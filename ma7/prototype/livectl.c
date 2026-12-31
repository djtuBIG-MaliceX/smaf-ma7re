/* live4.c - MA7 live-synth driver prototype: engine init + fixed setup replay + per-note port-4 stream injection.
 * Scripted demonstration: plays scale, chord, velocity test, program change; writes WAV. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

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
typedef int (__stdcall *PFN_EmuGenerate)(void*, int);
typedef int (__stdcall *PFN_DevCtrlEx)(unsigned, int, void*);
typedef int (__cdecl *PFN_SetMode)(int);
typedef int (__cdecl *PFN_Void)(void);
typedef int (__cdecl *PFN_HwWrite)(int, int);
typedef int (__cdecl *PFN_Port4)(unsigned char*, int);
static PFN_EmuGenerate pGenerate; static PFN_Port4 pPort4; static PFN_HwWrite pRawWrite;
static char g_dir[MAX_PATH + 2];
static void init_g_dir(void) {
    if (g_dir[0]) return;
    GetModuleFileNameA(NULL, g_dir, MAX_PATH);
    char *s = strrchr(g_dir, '\\');
    if (s) s[1] = 0;
}

static int rate = 48000, chunk = 480;

/* ---- synth state ---- */
#define NVOICES 32
typedef struct { int used; int ch; int note; int prog; int vel; } Voice;
static Voice voices[NVOICES];
static unsigned char table[128][128][11];
static unsigned char cctab[128 + 128 + 16384*2];
static int cc_vol[16], cc_pan[16];
static int chunk_prog[16];   /* current program per MIDI channel */

static unsigned char *read_file(const char *name, int *plen) {
    init_g_dir();
    char path[512]; snprintf(path, sizeof path, "%s%s", g_dir, name);
    FILE *f = fopen(path, "rb"); if (!f) return 0;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    unsigned char *b = (unsigned char*)malloc(n); if (fread(b, 1, n, f) != (size_t)n) { fclose(f); free(b); return 0; }
    fclose(f); if (plen) *plen = (int)n; return b;
}
#include "hw_stereo.h"
static void replay_blob(const unsigned char *b, int len) {
    for (int i = 0; i + 1 < len; i += 2) pRawWrite(b[i], b[i+1]);
}
static int live_init(const char *hw_blob, const char *start_blob) {
    set_engine_dir();
    HMODULE h = LoadLibraryA("M7_EmuSmw7.dll"); if (!h) return -1;
#define GP(n) GetProcAddress(h, n)
    PFN_EmuInit pEmuInit=(PFN_EmuInit)GP("Mapi_EmuInitialize");
    PFN_Void pInit=(PFN_Void)GP("Mapi_Initialize");
    PFN_DevCtrlEx pDevCtrl=(PFN_DevCtrlEx)GP("Mapi_DeviceControlEx");
    PFN_SetMode pSetMode=(PFN_SetMode)GP("Mapi_SetMode");
    pGenerate=(PFN_EmuGenerate)GP("Mapi_EmuGenerate");
    pPort4=(PFN_Port4)((unsigned char*)h + 0x24610);
    EmuCfg cfg; init_cfg(&cfg, rate, 0, 0);
    if (pEmuInit(1, &cfg, 0, 0, 0, 0)) return -2;
    if (pInit()) return -3;
    { unsigned char v9[4]={0,0,0,0}; int v10=2, v11=0;
      pDevCtrl(0x10000,0,0); pDevCtrl(0x10010,0,v9); pDevCtrl(0x10010,2,v9); pDevCtrl(0x10010,1,v9);
      pDevCtrl(0x10018,0,&v10); pDevCtrl(0x1001A,0,&v11); pDevCtrl(0x10018,1,&v10); pDevCtrl(0x1001A,1,&v11); }
    pSetMode(1);
    void **slots = (void**)((unsigned char*)h + 0x799e40);
    pRawWrite = (PFN_HwWrite)slots[0x2f0/4];
    int slen = 0; unsigned char *sb = read_file(hw_blob, &slen);
    if (!sb) return -4;
    replay_blob(sb, slen); free(sb);
    { int tlen = 0; unsigned char *tb = read_file("table.bin", &tlen); if (tb && tlen >= (int)sizeof table) memcpy(table, tb, sizeof table); if (tb) free(tb); }
    { int clen = 0; unsigned char *cb = read_file("cctab.bin", &clen); if (cb && clen >= (int)sizeof cctab) memcpy(cctab, cb, sizeof cctab); if (cb) free(cb); }
    for (int i = 0; i < 16; i++) { cc_vol[i] = 100; cc_pan[i] = 64; }
    /* start port-4 command stream 0 and send sequencer/voice-timing blob */
    pRawWrite(1, 0x0b); pRawWrite(2, 0x01);
    int blen = 0; unsigned char *bb = read_file(start_blob, &blen);
    if (bb) { replay_blob(bb, blen); free(bb); }
    hw_stereo_fix(); /* switch strips from direct-route/3D bus to stereo pan path */
    return 0;
}
static int alloc_voice(int ch, int note) {
    for (int i = 0; i < NVOICES; i++) if (!voices[i].used) return i;
    /* steal first */
    return 0;
}
static void live_note_on(int ch, int note, int vel) {
    int prog = chunk_prog[ch & 15];
    int v = alloc_voice(ch, note);
    memset(&voices[v], 0, sizeof voices[v]);
    voices[v].used = 1; voices[v].ch = ch; voices[v].note = note; voices[v].prog = prog; voices[v].vel = vel;
    const unsigned char *r = table[prog & 127][note & 127];
    unsigned char out[32]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x80; out[n++] = (unsigned char)((r[0] & 0xc0) | v);
    out[n++] = 0x80; out[n++] = 0x8a; out[n++] = 0x90;
    out[n++] = 0x80; out[n++] = 0x81;
    for (int i = 1; i <= 9; i++) out[n++] = (i == 6) ? (unsigned char)vel : r[i];
    out[n++] = 0xc0;
    pPort4(out, n);
}
static void live_note_off(int ch, int note) {
    for (int v = 0; v < NVOICES; v++) {
        if (voices[v].used && voices[v].ch == ch && voices[v].note == note) {
            unsigned char out[16]; int n = 0;
            const unsigned char *r = table[voices[v].prog & 127][voices[v].note & 127];
            out[n++] = 0x80; out[n++] = 0x80; out[n++] = (unsigned char)((r[0] & 0xc0) | v);
            out[n++] = 0x80; out[n++] = 0x8a; out[n++] = 0x80;
            pPort4(out, n);
            voices[v].used = 0;
            break;
        }
    }
}
static void live_set_program(int ch, int prog) { chunk_prog[ch & 15] = prog & 127; }
static int *bL, *bR; static void *desc[8];
static void write_wav(const char *path, short *pcm, int frames) {
    FILE *f = fopen(path, "wb"); if (!f) return;
    unsigned char hdr[44] = {0};
    memcpy(hdr, "RIFF", 4); *(int*)(hdr+4) = 36 + frames*4; memcpy(hdr+8, "WAVEfmt ", 8);
    *(int*)(hdr+16) = 16; *(short*)(hdr+20) = 1; *(short*)(hdr+22) = 2; *(int*)(hdr+24) = rate;
    *(int*)(hdr+28) = rate*4; *(short*)(hdr+32) = 4; *(short*)(hdr+34) = 16; memcpy(hdr+36, "data", 4); *(int*)(hdr+40) = frames*4;
    fwrite(hdr, 1, 44, f); fwrite(pcm, 4, frames, f); fclose(f);
}
static void set_vol(int ch, int cc7) {
    cc_vol[ch] = cc7;
    unsigned char out[16]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(ch & 0x3f); out[n++] = cctab[cc7 & 127];
    pPort4(out, n);
}
static void set_pan(int ch, int cc10) {
    cc_pan[ch] = cc10;
    unsigned char out[16]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x3f));
    out[n++] = 0x80; out[n++] = 0x8d; out[n++] = cctab[128 + (cc10 & 127)];
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x3f));
    pPort4(out, n);
}
static void set_bend(int ch, int bend14) {
    unsigned char out[16]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x3f));
    out[n++] = 0x80; out[n++] = 0x90; out[n++] = cctab[256 + bend14*2]; out[n++] = cctab[256 + bend14*2 + 1];
    pPort4(out, n);
}
static short segbuf[16][48000*2]; static int seglen[8];
static int seg_idx = 0;
static void capture_seg(int total) {
    int frames = 0;
    while (frames < total) {
        pGenerate(desc, chunk);
        for (int i = 0; i < chunk; i++) { segbuf[seg_idx][(frames+i)*2] = (short)(bL[i]&0xffff); segbuf[seg_idx][(frames+i)*2+1] = (short)(bR[i]&0xffff); }
        frames += chunk;
    }
    seglen[seg_idx] = total; seg_idx++;
}
int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    int r = live_init("setup.bin", "startblob.bin");
    printf("live_init -> %d\n", r); if (r) return 1;
    bL=(int*)malloc(chunk*4+64); bR=(int*)malloc(chunk*4+64); memset(desc,0,sizeof(desc)); desc[0]=bL; desc[1]=bR;
    int N = rate * 2 / 5; /* 0.4s */
    live_note_on(0, 60, 100);
    capture_seg(N);                 /* 0: prog0 baseline */
    set_vol(0, 0); capture_seg(N);  /* 1: vol cc7=0 */
    set_vol(0, 127); capture_seg(N);/* 2: vol cc7=127 */
    set_vol(0, 100);
    set_pan(0, 0); capture_seg(N);  /* 3: pan 0 */
    set_pan(0, 127); capture_seg(N);/* 4: pan 127 */
    set_pan(0, 64); capture_seg(N); /* 5: pan 64 */
    set_bend(0, 0); capture_seg(N); /* 6: bend min */
    set_bend(0, 8192); capture_seg(N); /* 7: bend center */
    set_bend(0, 16383); capture_seg(N);/* 8: bend max */
    set_bend(0, 8192);
    live_note_off(0, 60);
    capture_seg(N);                 /* 9: after note-off (silence) */
    live_set_program(0, 40);        /* core A voice */
    live_note_on(0, 60, 100);
    capture_seg(N);                 /* 10: prog40 baseline */
    set_pan(0, 0); capture_seg(N);  /* 11: prog40 pan 0 */
    set_pan(0, 127); capture_seg(N);/* 12: prog40 pan 127 */
    set_pan(0, 64);
    set_bend(0, 16383); capture_seg(N);/* 13: prog40 bend max */
    int total = 0; short *all = (short*)malloc((size_t)N*14*4);
    for (int k = 0; k < 14; k++) { memcpy(all + (size_t)k*N*2, segbuf[k], (size_t)N*4); total += N; }
    { char wpath[MAX_PATH + 32]; init_g_dir(); snprintf(wpath, sizeof wpath, "%slivectl.wav", g_dir); write_wav(wpath, all, total); }
    printf("wrote livectl.wav segs=%d N=%d\n", seg_idx, N);
    return 0;
}
