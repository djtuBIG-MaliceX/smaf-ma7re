/* gen_cc.c - probe engine channel-strip register encodings for CC7 volume, CC10 pan, pitch bend.
 * Output cctab.bin = 128 bytes cc7->reg0x0c, 128 bytes cc10->reg0x0d, 16384*2 bytes bend->(reg0x10,reg0x11). */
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
typedef int (__cdecl *PFN_MelStop)(int);
typedef int (__cdecl *PFN_Void)(void);
typedef int (__cdecl *PFN_HwWrite)(int, int);
static PFN_MelLoad pLoad; static PFN_MelUnload pUnload; static PFN_MelOpenArgInit pOpenArgInit; static PFN_MelOpen pOpen;
static PFN_MelClose pClose; static PFN_MelStandby pStandby; static PFN_MelStop pStop;
static PFN_HwWrite g_orig_write; static int g_capture = 0;
static unsigned char g_cap[4096]; static int g_caplen = 0;
static int __cdecl hook_write(int reg, int val) {
    if (g_capture && reg == 4 && g_caplen < 4096) g_cap[g_caplen++] = (unsigned char)val;
    return g_orig_write(reg, val);
}
static int vlq(unsigned char *p, int v) { unsigned char b[5]; int n=0; b[n++]=v&0x7f; v>>=7; while(v){b[n++]=(v&0x7f)|0x80; v>>=7;} for(int i=0;i<n;i++) p[i]=b[n-1-i]; return n; }
/* build SMF with tempo, optional CC7/CC10/bend at tick 0, program 0, one note (C4) */
static int build_smf(unsigned char *smf, int hasCC7, int cc7, int hasCC10, int cc10, int hasBend, int bend14) {
    unsigned char tr[512]; int t=0;
    tr[t++]=0; tr[t++]=0xff; tr[t++]=0x51; tr[t++]=3; tr[t++]=0x07; tr[t++]=0xa1; tr[t++]=0x20;
    if (hasCC7) { tr[t++]=0; tr[t++]=0xb0; tr[t++]=7; tr[t++]=(unsigned char)(cc7 & 0x7f); }
    if (hasCC10) { tr[t++]=0; tr[t++]=0xb0; tr[t++]=10; tr[t++]=(unsigned char)(cc10 & 0x7f); }
    if (hasBend) { tr[t++]=0; tr[t++]=0xe0; tr[t++]=(unsigned char)(bend14 & 0x7f); tr[t++]=(unsigned char)((bend14 >> 7) & 0x7f); }
    tr[t++]=0; tr[t++]=0xc0; tr[t++]=0;
    tr[t++]=0; tr[t++]=0x90; tr[t++]=60; tr[t++]=100;
    t += vlq(tr+t, 480);
    tr[t++]=0x80; tr[t++]=60; tr[t++]=0;
    t += vlq(tr+t, 480);
    tr[t++]=0xff; tr[t++]=0x2f; tr[t++]=0x00;
    int s=0;
    memcpy(smf,"MThd",4); s=4; smf[s++]=0;smf[s++]=0;smf[s++]=0;smf[s++]=6; smf[s++]=0;smf[s++]=0; smf[s++]=0;smf[s++]=1; smf[s++]=0;smf[s++]=0x60; smf[s++]=1;smf[s++]=0xe0;
    memcpy(smf+s,"MTrk",4); s+=4; smf[s++]=(t>>24)&0xff; smf[s++]=(t>>16)&0xff; smf[s++]=(t>>8)&0xff; smf[s++]=t&0xff;
    memcpy(smf+s,tr,t); s+=t; return s;
}
/* parse captured port-4 stream; extract indexed runs (runX -> bytes). returns count */
static int find_run(const unsigned char *bs, int len, int wantX, unsigned char *out, int maxout) {
    int st=0, C8=0, X=0, i=0, runX=-1, clen=0; unsigned char cur[64];
    while (i < len) {
        int b = bs[i++];
        if (st == 0) { C8 = b & 0x7f; st = (b & 0x80) ? 3 : 1; }
        else if (st == 1) { C8 |= (b & 0x7f) << 7; st = (b & 0x80) ? 3 : 2; }
        else if (st == 2) { C8 |= (b & 0x7f) << 14; st = 3; }
        else if (st == 3) { X = b & 0x7f; if (b & 0x80) { st = 8; runX = X; clen = 0; } else st = 4; }
        else if (st == 4) { X |= (b & 0x7f) << 7; if (b & 0x80) { st = 8; runX = X; clen = 30; } else st = 5; }
        else if (st == 5) { X = (X | (b << 14)) & 0x1ffff; st = 6; }
        else if (st == 6) { int d0 = b & 0x7f; if (b & 0x80) { if (d0 == 0) st = 0; else st = 9; } else st = 7; }
        else if (st == 7) { int d0 = ((b & 0x7f) << 7); if (d0 == 0) st = 0; else st = 9; }
        else if (st == 8) {
            if (clen < 30) cur[clen] = (unsigned char)b;
            clen++;
            if (b & 0x80) {
                if (runX == wantX) { int n = clen < maxout ? clen : maxout; memcpy(out, cur, n); return n; }
                st = 0;
            }
        } else if (st == 9) { X++; }
    }
    return 0;
}
static int probe_case(unsigned char *smf, unsigned char *arg, int hasCC7, int cc7, int hasCC10, int cc10, int hasBend, int bend14, int wantX, unsigned char *out, int maxout) {
    int s = build_smf(smf, hasCC7, cc7, hasCC10, cc10, hasBend, bend14);
    int hMel = pLoad(smf, s, 4, 1); if (hMel < 0) return 0;
    memset(arg, 0, 0x40); pOpenArgInit(arg);
    *(void**)(arg+0x04)=0; *(int*)(arg+0x10)=(((hMel&0xf)<<4)|0)<<8;
    if (pOpen(hMel, arg) < 0) { pUnload(hMel); return 0; }
    g_caplen = 0; g_capture = 1; pStandby(hMel, 0, 0); g_capture = 0;
    int n = find_run(g_cap, g_caplen, wantX, out, maxout);
    pStop(hMel); pClose(hMel); pUnload(hMel);
    return n;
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
    { GetModuleFileNameA(NULL, outbuf, MAX_PATH); char *s = strrchr(outbuf, '\\'); if (s) s[1] = 0; strncat(outbuf, "cctab.bin", sizeof(outbuf) - strlen(outbuf) - 1); }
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
    pClose=(PFN_MelClose)GP("Mapi_Melody_Close"); pStandby=(PFN_MelStandby)GP("Mapi_Melody_Standby"); pStop=(PFN_MelStop)GP("Mapi_Melody_Stop");
    EmuCfg cfg; init_cfg(&cfg, 48000, 0, 0);
    if (pEmuInit(1, &cfg, 0, 0, 0, 0)) { printf("emuinit fail\n"); return 1; }
    if (pInit()) { printf("init fail\n"); return 1; }
    { unsigned char v9[4]={0,0,0,0}; int v10=2, v11=0;
      pDevCtrl(0x10000,0,0); pDevCtrl(0x10010,0,v9); pDevCtrl(0x10010,2,v9); pDevCtrl(0x10010,1,v9);
      pDevCtrl(0x10018,0,&v10); pDevCtrl(0x1001A,0,&v11); pDevCtrl(0x10018,1,&v10); pDevCtrl(0x1001A,1,&v11); }
    pSetMode(1);
    void **slots = (void**)((unsigned char*)h + 0x799e40);
    g_orig_write = (PFN_HwWrite)slots[0x2f0/4]; slots[0x2f0/4] = (void*)hook_write;
    static unsigned char cctab[128 + 128 + 16384 * 2];
    unsigned char smf[600], arg[0x40], tmp[32];
    int ok7=0, ok10=0, okb=0;
    for (int v = 0; v < 128; v++) {
        int n = probe_case(smf, arg, 1, v, 1, 64, 1, 8192, 0x0b, tmp, 4);
        if (n >= 2) { cctab[v] = tmp[1]; ok7++; }
    }
    for (int v = 0; v < 128; v++) {
        int n = probe_case(smf, arg, 1, 100, 1, v, 1, 8192, 0x0d, tmp, 4);
        if (n >= 1) { cctab[128 + v] = tmp[0]; ok10++; }
    }
    for (int b = 0; b < 16384; b++) {
        int n = probe_case(smf, arg, 1, 100, 1, 64, 1, b, 0x10, tmp, 4);
        if (n >= 2) { cctab[256 + b*2] = tmp[0]; cctab[256 + b*2 + 1] = tmp[1]; okb++; }
    }
    printf("ok cc7=%d cc10=%d bend=%d\n", ok7, ok10, okb);
    FILE *f = fopen(outfn, "wb"); if (f) { fwrite(cctab, 1, sizeof cctab, f); fclose(f); printf("wrote %s (%d bytes)\n", outfn, (int)sizeof cctab); }
    return 0;
}
