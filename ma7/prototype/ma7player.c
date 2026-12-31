/* ma7player.c - MA7 (Yamaha ATS MA7 SMAF) playback CLI built on M7_EmuSmw7.dll Mapi API.
 * Usage: ma7player <in.mid|in.mmf|in.spf|in.saf> <out.wav> [maxsecs=30] [transpose=0] [volume=127] [mode=0] [rate=48000]
 * Auto-detects SMF (MThd -> fmt 4) / SMAF MMF (MMMD -> fmt 1); renders PCM via Mapi_EmuGenerate (mode 0),
 * stops after the sequence-end callback plus a short tail, writes 16-bit stereo WAV, prints one JSON line. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "hw_stereo.h"

typedef struct {
    int kind, sample_rate; unsigned char mode, pad[3]; int f0c;
    int f10, f14, f18;
    short f1c, f1e, f20, f22; short f24, f26, f28, f2a;
    short f2c, f2e, f30, f32; short f34, f36, f38, f3a;
    int f3c, f40; unsigned char f44;
} EmuCfg;
static void init_cfg(EmuCfg *c, int rate, int mode, int f0c) {
    memset(c, 0, sizeof(*c));
    c->kind = 2; c->sample_rate = rate; c->mode = (unsigned char)mode; c->f0c = f0c;
    c->f10 = 15; c->f14 = 1; c->f18 = 1;
    c->f1c = c->f1e = c->f20 = c->f22 = 120; c->f24 = 480; c->f26 = 640; c->f28 = 480; c->f2a = 640;
    c->f2c = c->f2e = c->f30 = c->f32 = 12; c->f34 = c->f36 = 16; c->f38 = c->f3a = 24;
    c->f40 = 0xddd; c->f44 = 1;
}
typedef int (__stdcall *PFN_EmuInit)(int, EmuCfg*, void*, void*, void*, int);
typedef int (__stdcall *PFN_EmuGenerate)(void*, int);
typedef int (__stdcall *PFN_DevCtrlEx)(unsigned, int, void*);
typedef int (__cdecl *PFN_SetMode)(int);
typedef int (__cdecl *PFN_MelLoad)(void*, int, int, int);
typedef int (__cdecl *PFN_MelUnload)(int);
typedef int (__cdecl *PFN_MelOpenArgInit)(void*);
typedef int (__cdecl *PFN_MelOpen)(int, void*);
typedef int (__cdecl *PFN_MelClose)(int);
typedef int (__cdecl *PFN_MelStandby)(int, int, int);
typedef int (__cdecl *PFN_MelWaitReady)(int, int);
typedef int (__cdecl *PFN_MelStart)(int);
typedef int (__cdecl *PFN_MelStop)(int);
typedef int (__cdecl *PFN_MelSeek)(int, int);
typedef int (__cdecl *PFN_MelControl)(int, unsigned, void*);
typedef int (__cdecl *PFN_Void)(void);

static int g_callbacks = 0, g_end_seen = 0, g_end_code = -1, g_fmt = 0;
static void __cdecl evcb(unsigned a, unsigned b, unsigned c) {
    (void)a; g_callbacks++;
    /* SMF (fmt 4): callback code 1 = end/loop point. MMF (fmt 1): engine emits code 0 at start/stop,
       not at sequence end, so MMF playback is bounded by maxsecs instead. */
    if (g_fmt == 4 && b == 1 && !g_end_seen) { g_end_seen = 1; g_end_code = (int)b; (void)c; }
}
static unsigned char *read_file(const char *path, int *plen) {
    FILE *f = fopen(path, "rb"); if (!f) return 0;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    unsigned char *b = (unsigned char*)malloc(n ? n : 1); if (!b) { fclose(f); return 0; }
    if (fread(b, 1, n, f) != (size_t)n) { fclose(f); free(b); return 0; }
    fclose(f); if (plen) *plen = (int)n; return b;
}
static int detect_fmt(const char *path, const unsigned char *b, int len) {
    if (len >= 4 && !memcmp(b, "MThd", 4)) return 4;   /* Standard MIDI File -> Mapi type 3 */
    if (len >= 4 && !memcmp(b, "MMMD", 4)) return 1;   /* SMAF MMF */
    const char *e = strrchr(path, '.'); if (e) {
        if (!_stricmp(e, ".spf")) return 13;
        if (!_stricmp(e, ".saf")) return 14;
    }
    return 4;
}
static void write_wav(const char *path, short *pcm, int frames, int rate) {
    FILE *f = fopen(path, "wb"); if (!f) return;
    unsigned char hdr[44] = {0};
    memcpy(hdr, "RIFF", 4); *(int*)(hdr+4) = 36 + frames*4; memcpy(hdr+8, "WAVEfmt ", 8);
    *(int*)(hdr+16) = 16; *(short*)(hdr+20) = 1; *(short*)(hdr+22) = 2;
    *(int*)(hdr+24) = rate; *(int*)(hdr+28) = rate*4; *(short*)(hdr+32) = 4; *(short*)(hdr+34) = 16;
    memcpy(hdr+36, "data", 4); *(int*)(hdr+40) = frames*4;
    fwrite(hdr, 1, 44, f); fwrite(pcm, 4, frames, f); fclose(f);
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
    if (argc < 3) { printf("usage: ma7player <in> <out.wav> [maxsecs] [transpose] [volume] [mode] [rate]\n"); return 2; }
    char inAbs[MAX_PATH], outAbs[MAX_PATH];
    const char *file = argv[1], *out = argv[2];
    { char tmp[MAX_PATH]; GetFullPathNameA(argv[1], MAX_PATH, inAbs, NULL); file = inAbs; GetFullPathNameA(argv[2], MAX_PATH, outAbs, NULL); out = outAbs; (void)tmp; }
    double maxsecs = argc > 3 ? atof(argv[3]) : 30.0;
    int transpose = argc > 4 ? atoi(argv[4]) : 0;
    int volume = argc > 5 ? atoi(argv[5]) : 127;
    int mode = argc > 6 ? atoi(argv[6]) : 0;
    int rate = argc > 7 ? atoi(argv[7]) : 48000;
    int start_tick = argc > 8 ? atoi(argv[8]) : 0;
    if (transpose < -12) transpose = -12; if (transpose > 12) transpose = 12;
    if (volume < 0) volume = 0; if (volume > 127) volume = 127;
    set_engine_dir();
    HMODULE h = LoadLibraryA("M7_EmuSmw7.dll"); if (!h) { printf("{\"error\":\"load M7_EmuSmw7.dll failed\"}\n"); return 1; }
#define GP(n) GetProcAddress(h, n)
    PFN_EmuInit pEmuInit=(PFN_EmuInit)GP("Mapi_EmuInitialize");
    PFN_Void pInit=(PFN_Void)GP("Mapi_Initialize");
    PFN_DevCtrlEx pDevCtrl=(PFN_DevCtrlEx)GP("Mapi_DeviceControlEx");
    PFN_SetMode pSetMode=(PFN_SetMode)GP("Mapi_SetMode");
    PFN_MelLoad pLoad=(PFN_MelLoad)GP("Mapi_Melody_Load");
    PFN_MelUnload pUnload=(PFN_MelUnload)GP("Mapi_Melody_Unload");
    PFN_MelOpenArgInit pOpenArgInit=(PFN_MelOpenArgInit)GP("Mapi_Melody_OpenArgInit");
    PFN_MelOpen pOpen=(PFN_MelOpen)GP("Mapi_Melody_Open");
    PFN_MelClose pClose=(PFN_MelClose)GP("Mapi_Melody_Close");
    PFN_MelStandby pStandby=(PFN_MelStandby)GP("Mapi_Melody_Standby");
    PFN_MelWaitReady pWaitReady=(PFN_MelWaitReady)GP("Mapi_Melody_WaitReady");
    PFN_MelStart pStart=(PFN_MelStart)GP("Mapi_Melody_Start");
    PFN_MelStop pStop=(PFN_MelStop)GP("Mapi_Melody_Stop");
    PFN_MelSeek pSeek=(PFN_MelSeek)GP("Mapi_Melody_Seek");
    PFN_MelControl pControl=(PFN_MelControl)GP("Mapi_Melody_Control");
    PFN_EmuGenerate pGenerate=(PFN_EmuGenerate)GP("Mapi_EmuGenerate");
    PFN_Void pTerm=(PFN_Void)GP("Mapi_Terminate");
    PFN_Void pEmuTerm=(PFN_Void)GP("Mapi_EmuTerminate");
    int len = 0; unsigned char *buf = read_file(file, &len);
    if (!buf) { printf("{\"error\":\"cannot read input\"}\n"); return 1; }
    int fmt = detect_fmt(file, buf, len); g_fmt = fmt;
    EmuCfg cfg; init_cfg(&cfg, rate, mode, 0);
    int r = pEmuInit(1, &cfg, 0, 0, 0, 0); if (r) { printf("{\"error\":\"EmuInitialize %d\"}\n", r); return 1; }
    r = pInit(); if (r) { printf("{\"error\":\"Initialize %d\"}\n", r); return 1; }
    { unsigned char v9[4]={0,0,0,0}; int v10=2, v11=0;
      pDevCtrl(0x10000,0,0); pDevCtrl(0x10010,0,v9); pDevCtrl(0x10010,2,v9); pDevCtrl(0x10010,1,v9);
      pDevCtrl(0x10018,0,&v10); pDevCtrl(0x1001A,0,&v11); pDevCtrl(0x10018,1,&v10); pDevCtrl(0x1001A,1,&v11); }
    pSetMode(1);
    int hMel = pLoad(buf, len, fmt, 1);
    if (hMel < 0) { printf("{\"error\":\"Melody_Load %d\"}\n", hMel); return 1; }
    unsigned char arg[0x40]; memset(arg, 0, sizeof(arg));
    pOpenArgInit(arg);
    *(void**)(arg + 0x04) = (void*)evcb;
    *(int*)(arg + 0x10) = (((hMel & 0xf) << 4) | 0) << 8;
    r = pOpen(hMel, arg);
    if (r < 0) { printf("{\"error\":\"Melody_Open %d\"}\n", r); return 1; }
    hw_stereo_fix(); /* engine Open sets direct-route/3D bus channel setup (mono fold); switch strips to dry L/R pan path */
    pStandby(hMel, 0, 0); pWaitReady(hMel, -1);
    if (start_tick > 0) { int sr = pSeek(hMel, start_tick); printf("seek(%d) -> %d\n", start_tick, sr); pWaitReady(hMel, -1); }
    { int t = transpose; pControl(hMel, 0x11110030, &t); }
    { int v = volume; pControl(hMel, 0x1111002c, &v); }
    r = pStart(hMel);
    if (r < 0) { printf("{\"error\":\"Melody_Start %d\"}\n", r); return 1; }
    { int v = volume; pControl(hMel, 0x1111002c, &v); }
    int chunk = rate / 100;
    int maxframes = (int)(maxsecs * rate);
    int cap = maxframes + chunk, frames = 0;
    short *pcm = (short*)malloc((size_t)cap * 4);
    int *bufL = (int*)malloc(chunk * 4 + 64), *bufR = (int*)malloc(chunk * 4 + 64);
    void *desc[8] = {bufL, bufR, 0,0,0,0,0,0};
    int end_frame = -1;
    while (frames < maxframes) {
        int n = chunk; if (frames + n > maxframes) n = maxframes - frames;
        r = pGenerate(desc, n); if (r != 0) break;
        for (int i = 0; i < n; i++) {
            pcm[(frames+i)*2] = (short)(bufL[i] & 0xffff);
            pcm[(frames+i)*2+1] = (short)(bufR[i] & 0xffff);
        }
        frames += n;
        if (g_end_seen && end_frame < 0) end_frame = frames;
        if (end_frame >= 0 && frames - end_frame >= rate * 4 / 10) break; /* 0.4s tail after end callback */
    }
    int peak = 0; double sumsq = 0;
    for (int i = 0; i < frames * 2; i++) { int v = pcm[i]; int a = v < 0 ? -v : v; if (a > peak) peak = a; sumsq += (double)v * v; }
    write_wav(out, pcm, frames, rate);
    printf("{\"ok\":true,\"fmt\":%d,\"rate\":%d,\"frames\":%d,\"seconds\":%.3f,\"peak\":%d,\"rms\":%.1f,\"end_callback\":%d,\"callbacks\":%d,\"ended\":%s}\n",
           fmt, rate, frames, frames / (double)rate, peak, sqrt(sumsq / (frames ? frames * 2.0 : 1.0)), g_end_code, g_callbacks, end_frame >= 0 ? "true" : "false");
    pStop(hMel); pClose(hMel); pUnload(hMel); pTerm(); pEmuTerm();
    return 0;
}
