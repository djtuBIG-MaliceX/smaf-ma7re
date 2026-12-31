/* gen_table.c - probe engine to extract per-(program,note) voice parameter bytes (regs1..10) for live-note injection.
 * For each program p (0..127) and note n (0..127): build 1-note SMF on channel <chan> (default 0), Load/Open/Standby
 * while hooking HwWrite reg4, capture the port-4 note stream emitted during Standby, parse it (delta0 reg0 voice
 * select; reg10=0x90; X=1 run of 10 bytes), store those 10 bytes (table[p][n][0]=reg0 voice/core byte, [1..10]=regs1..10).
 * Usage: gen_table [out] [pmin] [pmax] [nmin] [nmax] [chan]
 *   chan 0   -> writes full 128*128*11 table (table.bin, 180224 B)
 *   chan !=0 -> GM channel-9 drum kit probe (program-independent): writes compact 128*11 (drum.bin, 1408 B, notes 35..81 mapped) */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct { int kind, rate; unsigned char mode, pad[3]; int f0c, f10, f14, f18; short h[24]; int f3c, f40; unsigned char f44; } EmuCfg;
static void init_cfg(EmuCfg *c, int rate, int mode, int f0c) {
    memset(c, 0, sizeof(*c));
    c->kind = 2; c->rate = rate; c->mode = (unsigned char)mode; c->f0c = f0c;
    c->f10 = 15; c->f14 = 1; c->f18 = 1;
    c->h[0]=c->h[1]=c->h[2]=c->h[3]=120; c->h[4]=480; c->h[5]=640; c->h[6]=480; c->h[7]=640;
    c->h[8]=c->h[9]=c->h[10]=c->h[11]=12; c->h[12]=c->h[13]=16; c->h[14]=c->h[15]=24;
    c->f40 = 0xddd; c->f44 = 1;
}
typedef int (__stdcall *PFN_EmuInit)(int, EmuCfg*, void*, void*, void*, int);
typedef int (__stdcall *PFN_DevCtrlEx)(unsigned, int, void*);
typedef int (__cdecl *PFN_SetMode)(int);
typedef int (__cdecl *PFN_MelLoad)(void*, int, int, int);
typedef int (__cdecl *PFN_MelUnload)(int);
typedef int (__cdecl *PFN_MelOpenArgInit)(void*);
typedef int (__cdecl *PFN_MelOpen)(int, void*);
typedef int (__cdecl *PFN_MelClose)(int);
typedef int (__cdecl *PFN_MelStandby)(int, int, int);
typedef int (__cdecl *PFN_MelWaitReady)(int, int);
typedef int (__cdecl *PFN_MelStop)(int);
typedef int (__cdecl *PFN_Void)(void);
typedef int (__cdecl *PFN_HwWrite)(int, int);
static PFN_MelLoad pLoad; static PFN_MelUnload pUnload; static PFN_MelOpenArgInit pOpenArgInit; static PFN_MelOpen pOpen;
static PFN_MelClose pClose; static PFN_MelStandby pStandby; static PFN_MelWaitReady pWaitReady; static PFN_MelStop pStop;
static PFN_HwWrite g_orig_write; static int g_capture = 0;
static unsigned char g_cap[4096]; static int g_caplen = 0;
static int __cdecl hook_write(int reg, int val) {
    if (g_capture && reg == 4 && g_caplen < 4096) g_cap[g_caplen++] = (unsigned char)val;
    return g_orig_write(reg, val);
}
static int vlq(unsigned char *p, int v) { unsigned char b[5]; int n=0; b[n++]=v&0x7f; v>>=7; while(v){b[n++]=(v&0x7f)|0x80; v>>=7;} for(int i=0;i<n;i++) p[i]=b[n-1-i]; return n; }
static int build_smf(unsigned char *smf, int note, int vel, int gate, int chan, int prog) {
    unsigned char tr[512]; int t=0;
    tr[t++]=0; tr[t++]=0xff; tr[t++]=0x51; tr[t++]=3; tr[t++]=0x07; tr[t++]=0xa1; tr[t++]=0x20;
    tr[t++]=0; tr[t++]=0xc0|chan; tr[t++]=prog&0x7f;
    tr[t++]=0; tr[t++]=0x90|chan; tr[t++]=note&0x7f; tr[t++]=vel&0x7f;
    t += vlq(tr+t, gate);
    tr[t++]=0x80|chan; tr[t++]=note&0x7f; tr[t++]=0;
    t += vlq(tr+t, 480);
    tr[t++]=0xff; tr[t++]=0x2f; tr[t++]=0x00;
    int s=0;
    memcpy(smf,"MThd",4); s=4; smf[s++]=0;smf[s++]=0;smf[s++]=0;smf[s++]=6; smf[s++]=0;smf[s++]=0; smf[s++]=0;smf[s++]=1; smf[s++]=1;smf[s++]=0xe0;
    memcpy(smf+s,"MTrk",4); s+=4; smf[s++]=(t>>24)&0xff; smf[s++]=(t>>16)&0xff; smf[s++]=(t>>8)&0xff; smf[s++]=t&0xff;
    memcpy(smf+s,tr,t); s+=t; return s;
}
/* parse captured stream; find X=1 run of 10 bytes (note param block); return 1 on success */
static int extract_regs(const unsigned char *bs, int len, unsigned char out[11]) {
    int st=0, C8=0, X=0, i=0, runX=-1;
    unsigned char cur[12]; int clen=0, have0=0, have1=0;
    memset(cur, 0, sizeof cur);
    while (i < len) {
        int b = bs[i++];
        if (st == 0) { C8 = b & 0x7f; st = (b & 0x80) ? 3 : 1; }
        else if (st == 1) { C8 |= (b & 0x7f) << 7; st = (b & 0x80) ? 3 : 2; }
        else if (st == 2) { C8 |= (b & 0x7f) << 14; st = 3; }
        else if (st == 3) { X = b & 0x7f; if (b & 0x80) { st = 8; runX = X; clen = 0; } else st = 4; }
        else if (st == 4) { X |= (b & 0x7f) << 7; if (b & 0x80) { st = 8; runX = X; clen = 0; } else st = 5; }
        else if (st == 5) { X = (X | (b << 14)) & 0x1ffff; st = 6; }
        else if (st == 6) { int d0 = b & 0x7f; if (b & 0x80) { if (d0 == 0) st = 0; else st = 9; } else st = 7; }
        else if (st == 7) { int d0 = ((b & 0x7f) << 7); if (d0 == 0) st = 0; else st = 9; }
        else if (st == 8) {
            if (runX == 0 && clen == 0) { cur[0] = (unsigned char)b; have0 = 1; }
            if (runX == 1 && clen < 10) cur[1 + clen] = (unsigned char)b;
            clen++;
            X++;
            if (b & 0x80) {
                if (runX == 1 && clen == 10) have1 = 1;
                st = 0;
            }
        } else if (st == 9) { X++; }
    }
    if (have0 && have1) { memcpy(out, cur, 11); return 1; }
    return 0;
}
static void set_engine_dir(void) {
    char exe[MAX_PATH] = {0}, dir[MAX_PATH] = {0};
    if (GetModuleFileNameA(NULL, exe, MAX_PATH)) {
        strncpy(dir, exe, MAX_PATH - 1);
        for (int i = 0; i < 8; i++) {
            char *s = strrchr(dir, '\\');
            if (!s) break;
            *s = 0;
            char p[MAX_PATH];
            snprintf(p, sizeof p, "%s\\M7_EmuSmw7.dll", dir);
            if (GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES) { SetCurrentDirectoryA(dir); return; }
        }
    }
    SetCurrentDirectoryA("D:\\Projects\\Other\\smaf-ma7re");
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    char outbuf[MAX_PATH + 32];
    { GetModuleFileNameA(NULL, outbuf, MAX_PATH); char *s = strrchr(outbuf, '\\'); if (s) s[1] = 0; strncat(outbuf, "table.bin", sizeof(outbuf) - strlen(outbuf) - 1); }
    const char *outfn = argc > 1 ? argv[1] : outbuf;
    set_engine_dir();
    HMODULE h = LoadLibraryA("M7_EmuSmw7.dll"); if (!h) return 1;
#define GP(n) GetProcAddress(h, n)
    PFN_EmuInit pEmuInit=(PFN_EmuInit)GP("Mapi_EmuInitialize");
    PFN_Void pInit=(PFN_Void)GP("Mapi_Initialize");
    PFN_DevCtrlEx pDevCtrl=(PFN_DevCtrlEx)GP("Mapi_DeviceControlEx");
    PFN_SetMode pSetMode=(PFN_SetMode)GP("Mapi_SetMode");
    pLoad=(PFN_MelLoad)GP("Mapi_Melody_Load"); pUnload=(PFN_MelUnload)GP("Mapi_Melody_Unload");
    pOpenArgInit=(PFN_MelOpenArgInit)GP("Mapi_Melody_OpenArgInit"); pOpen=(PFN_MelOpen)GP("Mapi_Melody_Open");
    pClose=(PFN_MelClose)GP("Mapi_Melody_Close"); pStandby=(PFN_MelStandby)GP("Mapi_Melody_Standby");
    pWaitReady=(PFN_MelWaitReady)GP("Mapi_Melody_WaitReady"); pStop=(PFN_MelStop)GP("Mapi_Melody_Stop");
    EmuCfg cfg; init_cfg(&cfg, 48000, 0, 0);
    if (pEmuInit(1, &cfg, 0, 0, 0, 0)) { printf("emuinit fail\n"); return 1; }
    if (pInit()) { printf("init fail\n"); return 1; }
    { unsigned char v9[4]={0,0,0,0}; int v10=2, v11=0;
      pDevCtrl(0x10000,0,0); pDevCtrl(0x10010,0,v9); pDevCtrl(0x10010,2,v9); pDevCtrl(0x10010,1,v9);
      pDevCtrl(0x10018,0,&v10); pDevCtrl(0x1001A,0,&v11); pDevCtrl(0x10018,1,&v10); pDevCtrl(0x1001A,1,&v11); }
    pSetMode(1);
    void **slots = (void**)((unsigned char*)h + 0x799e40);
    g_orig_write = (PFN_HwWrite)slots[0x2f0/4]; slots[0x2f0/4] = (void*)hook_write;
    int pmin = argc > 2 ? atoi(argv[2]) : 0, pmax = argc > 3 ? atoi(argv[3]) : 127;
    int nmin = argc > 4 ? atoi(argv[4]) : 0, nmax = argc > 5 ? atoi(argv[5]) : 127;
    int chan = argc > 6 ? atoi(argv[6]) : 0;
    unsigned char table[128][128][11]; memset(table, 0, sizeof(table));
    
    int fail = 0, firstfailp = -1, firstfailn = -1, ok = 0;
    unsigned char smf[600], arg[0x40], regs[11];
    for (int p = pmin; p <= pmax; p++) {
        for (int n = nmin; n <= nmax; n++) {
            int s = build_smf(smf, n, 100, 480, chan, p);
            int hMel = pLoad(smf, s, 4, 1);
            if (hMel < 0) { fail++; continue; }
            memset(arg, 0, sizeof(arg)); pOpenArgInit(arg);
            *(void**)(arg+0x04)=0; *(int*)(arg+0x10)=(((hMel&0xf)<<4)|0)<<8;
            if (pOpen(hMel, arg) < 0) { printf("open fail p=%d n=%d\n", p, n); pUnload(hMel); fail++; continue; }
            g_caplen = 0; g_capture = 1;
            pStandby(hMel, 0, 0);
            g_capture = 0;
            
            if (extract_regs(g_cap, g_caplen, regs)) { memcpy(table[p][n], regs, 11); ok++;  }
            else if (firstfailp < 0) { firstfailp = p; firstfailn = n; printf("extract fail p=%d n=%d caplen=%d\n", p, n, g_caplen); }
            pStop(hMel); pClose(hMel); pUnload(hMel);
        }
        if ((p & 7) == 7) printf("progress p=%d ok=%d fail=%d\n", p, ok, fail);
    }
    printf("done ok=%d fail=%d firstfail=(%d,%d)\n", ok, fail, firstfailp, firstfailn);
    FILE *f = fopen(outfn, "wb");
    if (f) {
        if (chan) { fwrite(table[0], 1, sizeof(table[0]), f); fclose(f); printf("wrote %s (compact 128*11, chan %d)\n", outfn, chan); }
        else { fwrite(table, 1, sizeof(table), f); fclose(f); printf("wrote %s\n", outfn); }
    }
    return 0;
}
