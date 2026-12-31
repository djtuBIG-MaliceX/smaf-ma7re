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
            unsigned char out[8]; int n = 0;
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
int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    int testmode = argc > 2;
    int r = live_init("setup.bin", "startblob.bin");
    printf("live_init -> %d\n", r); if (r) return 1;
    bL=(int*)malloc(chunk*4+64); bR=(int*)malloc(chunk*4+64); memset(desc,0,sizeof(desc)); desc[0]=bL; desc[1]=bR;
    int total = (int)(3.0 * rate); short *pcm = (short*)calloc((size_t)total, 4);
    int frames = 0; int step = 0;
    /* scripted events at times (seconds) */
    struct { double t; int type; int a; int b; int c; } ev[] = {
        {0.00, 0, 60, 100, 0},   /* C4 program 0 (piano) */
        {0.50, 1, 60, 0, 0},
        {0.50, 2, 40, 0, 0},     /* program change -> 40 (violin) */
        {0.50, 0, 60, 100, 0},   /* C4 program 40 */
        {1.00, 1, 60, 0, 0},
        {1.00, 2, 0, 0, 0},      /* back to piano */
        {1.00, 0, 67, 100, 0},   /* G4 */
        {1.50, 1, 67, 0, 0},
        {1.50, 0, 60, 100, 0},   /* chord C4+E4+G4 */
        {1.50, 0, 64, 100, 0},
        {1.50, 0, 67, 100, 0},
        {2.00, 1, 60, 0, 0}, {2.00, 1, 64, 0, 0}, {2.00, 1, 67, 0, 0},
        {2.00, 0, 60, 30, 0},    /* quiet C4 vel 30 */
        {2.50, 1, 60, 0, 0},
    };
    int nev = sizeof(ev)/sizeof(ev[0]), ei = 0;
    if (testmode) { live_set_program(0, atoi(argv[1])); live_note_on(0, atoi(argv[2]), argc > 3 ? atoi(argv[3]) : 100); total = rate; }
    while (frames < total) {
        while (ei < nev && ev[ei].t * rate <= frames + chunk/2) {
            if (!testmode) {
                if (ev[ei].type == 0) live_note_on(0, ev[ei].a, ev[ei].b);
                else if (ev[ei].type == 1) live_note_off(0, ev[ei].a);
                else if (ev[ei].type == 2) live_set_program(0, ev[ei].a);
            }
            ei++;
        }
        pGenerate(desc, chunk);
        for (int i = 0; i < chunk; i++) {
            pcm[(frames+i)*2] = (short)(bL[i] & 0xffff);
            pcm[(frames+i)*2+1] = (short)(bR[i] & 0xffff);
        }
        frames += chunk;
    }
    { int peak=0; double sq=0; for (int i=0;i<frames*2;i++){int v=pcm[i]; int a=v<0?-v:v; if(a>peak) peak=a; sq+=(double)v*v;} printf("rms=%.1f peak=%d\n", sqrt(sq/(frames*2.0)), peak); }
    { char wpath[MAX_PATH + 32]; init_g_dir(); snprintf(wpath, sizeof wpath, "%slive4.wav", g_dir); write_wav(wpath, pcm, frames); }
    return 0;
}
