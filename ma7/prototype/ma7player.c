/* ma7player.c - MA7 (Yamaha ATS MA7 SMAF) playback CLI built on M7_EmuSmw7.dll Mapi API.
 * Usage: ma7player <in.mid|in.mmf|in.spf|in.saf> [--out out.wav] [--maxsecs 30] [--transpose 0]
 *        [--volume 127] [--mode 0] [--rate 48000] [--seek-ms 0] [--play]
 * The input file is the only positional argument; all other parameters are --flags.
 * Auto-detects SMF (MThd -> fmt 4) / SMAF MMF (MMMD -> fmt 1); renders PCM via Mapi_EmuGenerate (mode 0),
 * stops after the sequence-end callback plus a short tail, optionally writes 16-bit stereo WAV, prints one JSON line. */
#include "ma7_win32.h"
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
typedef int (__cdecl *PFN_EmuInit)(int, EmuCfg*, void*, void*, void*, int);
typedef int (__cdecl *PFN_EmuGenerate)(void*, int);
typedef int (__cdecl *PFN_DevCtrlEx)(unsigned, int, void*);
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
        if (!ma7_stricmp(e, ".spf")) return 13;
        if (!ma7_stricmp(e, ".saf")) return 14;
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
static void print_help(const char *prog) {
    printf("ma7player - Yamaha MA7 (SMAF/SMF emulation core) offline renderer / realtime player\n"
           "\n"
           "Usage: %s <in> [--out <out.wav>] [--maxsecs 30] [--transpose 0] [--volume 127]\n"
           "           [--mode 0] [--rate 48000] [--seek-ms 0] [--play]\n"
           "\n"
           "The input file is the only positional argument; all other parameters are --flags.\n"
           "\n"
           "Input:\n"
           "  <in>              input file: .mid/.smf (auto-detected SMF), .mmf (MMMD SMAF), .spf (fmt 13), .saf (fmt 14)\n"
           "\n"
           "Options:\n"
           "  --out <out.wav>   output WAV path, 16-bit stereo (mode 0 only; ignored in mode 1).\n"
           "                    Required for normal mode 0 renders; optional with --play (if omitted, no WAV is written)\n"
           "  --maxsecs <sec>   render/playback limit in seconds (default 30; SMF stops 0.4 s after sequence-end callback)\n"
           "  --transpose <n>   key shift in semitones -12..12 (default 0; Mapi_Melody_Control 0x11110030)\n"
           "  --volume <n>      master volume 0..127 (default 127; Mapi_Melody_Control 0x1111002c)\n"
           "  --mode <n>        0 = offline render via Mapi_EmuGenerate into --out (default)\n"
           "                    1 = realtime playback through the engine's internal DirectSound thread (no WAV output;\n"
           "                        audio goes to the default DirectSound device, process exits after end/maxsecs)\n"
           "  --rate <hz>       engine sample rate: 22050, 32000, 44100 or 48000 (default 48000; also scales the FM synth)\n"
           "  --seek-ms <ms>    start offset in ms (Mapi_Melody_Seek, default 0; SMF/MMF)\n"
           "  --play            after rendering (mode 0) play the result in realtime through the default WinMM device;\n"
           "                    --out may be omitted, in which case no WAV file is written\n"
           "  -h, --help        show this help and exit\n"
           "\n"
           "Prints one JSON line. Mode 0: ok/fmt/rate/frames/seconds/peak/rms/end_callback/callbacks/ended.\n"
           "Mode 1: ok/fmt/rate/mode/realtime/seconds/end_callback/callbacks/ended.\n"
           "  end_callback: 1 = SMF sequence end reached; -1 = stopped by maxsecs (always for MMF).\n"
           "The engine source actually loaded is printed on stderr as a [ma7] engine: line.\n"
           "\n"
           "Examples:\n", prog);
    printf("  %s ma7\\samples\\sample2.mmf --out out.wav --maxsecs 10\n", prog);
    printf("  %s ma7\\samples\\pan127.mid --out out.wav --maxsecs 5 --transpose 0 --volume 127 --rate 48000\n", prog);
    printf("  %s ma7\\samples\\sample2.mmf --out out.wav --maxsecs 10 --mode 1\n", prog);
    printf("  %s ma7\\samples\\positive01.mid --out out.wav --maxsecs 20 --play\n", prog);
    printf("  %s ma7\\samples\\sample2.mmf --play              (play without writing a WAV)\n", prog);
}
/* Engine directory resolution is shared via ma7_win32.h (ma7_set_engine_dir). */

static int opt_value(const char *arg, const char *name, int *i, int argc, char **argv, const char **val) {
    size_t n = strlen(name);
    if (strcmp(arg, name) == 0) {
        if (*i + 1 >= argc) return -1;
        *val = argv[++(*i)];
        return 1;
    }
    if (strncmp(arg, name, n) == 0 && arg[n] == '=') {
        *val = arg + n + 1;
        return 1;
    }
    return 0;
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    int play = 0;
    const char *in_arg = 0, *out_arg = 0;
    double maxsecs = 30.0;
    int transpose = 0, volume = 127, mode = 0, rate = 48000, start_tick = 0;
    for (int i = 1; i < argc; i++) {
        const char *a = argv[i];
        const char *val = 0;
        int pr = 0;
        if (!strcmp(a, "-h") || !strcmp(a, "--help")) { print_help(argv[0]); return 0; }
        if (!strcmp(a, "--play")) { play = 1; continue; }
        if ((pr = opt_value(a, "--out", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--out requires a value\"}\n"); return 2; }
            out_arg = val;
            continue;
        }
        if ((pr = opt_value(a, "--maxsecs", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--maxsecs requires a value\"}\n"); return 2; }
            maxsecs = atof(val);
            continue;
        }
        if ((pr = opt_value(a, "--transpose", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--transpose requires a value\"}\n"); return 2; }
            transpose = atoi(val);
            continue;
        }
        if ((pr = opt_value(a, "--volume", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--volume requires a value\"}\n"); return 2; }
            volume = atoi(val);
            continue;
        }
        if ((pr = opt_value(a, "--mode", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--mode requires a value\"}\n"); return 2; }
            mode = atoi(val);
            continue;
        }
        if ((pr = opt_value(a, "--rate", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--rate requires a value\"}\n"); return 2; }
            rate = atoi(val);
            continue;
        }
        if ((pr = opt_value(a, "--seek-ms", &i, argc, argv, &val))) {
            if (pr < 0) { printf("{\"error\":\"--seek-ms requires a value\"}\n"); return 2; }
            start_tick = atoi(val);
            continue;
        }
        if (a[0] == '-' && a[1]) { printf("{\"error\":\"unknown option %s (try --help)\"}\n", a); return 2; }
        if (in_arg) { printf("{\"error\":\"unexpected positional argument %s (only input is positional; use --flags for options)\"}\n", a); return 2; }
        in_arg = a;
    }
    if (!in_arg) {
        printf("usage: ma7player <in> [--out <out.wav>] [--maxsecs 30] [--transpose 0] [--volume 127] [--mode 0] [--rate 48000] [--seek-ms 0] [--play]  (--help for details)\n");
        return 2;
    }
    char inAbs[MAX_PATH], outAbs[MAX_PATH];
    const char *file = in_arg, *out = 0;
    ma7_get_full_path(in_arg, inAbs, sizeof inAbs); file = inAbs;
    if (out_arg && out_arg[0]) { ma7_get_full_path(out_arg, outAbs, sizeof outAbs); out = outAbs; }
    if (mode != 0 && mode != 1) { printf("{\"error\":\"unsupported mode %d (0=offline WAV, 1=realtime DirectSound)\"}\n", mode); return 2; }
    if (!out && !play && mode == 0) {
        printf("{\"error\":\"--out <out.wav> is required in mode 0 unless --play is specified\"}\n");
        return 2;
    }
    if (transpose < -12) transpose = -12; if (transpose > 12) transpose = 12;
    if (volume < 0) volume = 0; if (volume > 127) volume = 127;
    ma7_set_engine_dir();
    HMODULE h = ma7_load_engine(); if (!h) { printf("{\"error\":\"load M7_EmuSmw7.dll failed\"}\n"); return 1; }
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
#ifdef _WIN32
    if (mode == 1) { for (int k = 0; k < 10; k++) { r = pInit(); if (r == 0) break; ma7_sleep_ms(100); } }
    else r = pInit();
#else
    r = pInit();
#endif
    if (r) { printf("{\"error\":\"Initialize %d\"}\n", r); return 1; }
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
    if (mode == 1) {
#ifdef _WIN32
        /* Mode 1: engine's internal DirectSound thread drives Hw_GenerateEx itself; Mapi_EmuGenerate is a no-op
           and returns no PCM. Wait for the SMF end callback (+0.4 s tail) or maxsecs (MMF has no end callback). */
        DWORD64 t0 = GetTickCount64(), end_t = 0;
        for (;;) {
            ma7_sleep_ms(10);
            DWORD64 now = GetTickCount64();
            if (g_end_seen && !end_t) end_t = now;
            if (end_t && now - end_t >= 400) break;
            if (now - t0 >= (DWORD64)(maxsecs * 1000.0)) break;
        }
        double elapsed = (GetTickCount64() - t0) / 1000.0;
        printf("{\"ok\":true,\"fmt\":%d,\"rate\":%d,\"mode\":1,\"realtime\":true,\"seconds\":%.3f,\"end_callback\":%d,\"callbacks\":%d,\"ended\":%s}\n",
               fmt, rate, elapsed, g_end_code, g_callbacks, g_end_seen ? "true" : "false");
        fflush(stdout);
        /* Engine teardown after DirectSound playback can deadlock joining the DirectSound thread; exit directly. */
        TerminateProcess(GetCurrentProcess(), 0);
        return 0;
#else
        printf("{\"error\":\"mode 1 realtime playback is Windows-only\"}\n");
        return 2;
#endif
    }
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
    if (out) write_wav(out, pcm, frames, rate);
    if (play && frames > 0) {
#ifdef _WIN32
        /* --play: play the rendered PCM in realtime through the default WinMM output device. */
        size_t pcmbytes = (size_t)frames * 4;
        unsigned char *wav = (unsigned char*)malloc(44 + pcmbytes);
        if (wav) {
            memset(wav, 0, 44);
            memcpy(wav, "RIFF", 4); *(int*)(wav + 4) = (int)(36 + pcmbytes); memcpy(wav + 8, "WAVEfmt ", 8);
            *(int*)(wav + 16) = 16; *(short*)(wav + 20) = 1; *(short*)(wav + 22) = 2;
            *(int*)(wav + 24) = rate; *(int*)(wav + 28) = rate * 4; *(short*)(wav + 32) = 4; *(short*)(wav + 34) = 16;
            memcpy(wav + 36, "data", 4); *(int*)(wav + 40) = (int)pcmbytes;
            memcpy(wav + 44, pcm, pcmbytes);
            if (PlaySoundA((LPCSTR)wav, NULL, SND_MEMORY | SND_ASYNC | SND_NODEFAULT)) {
                Sleep((DWORD)(frames * 1000.0 / rate) + 150);
                PlaySoundA(NULL, NULL, 0);
            }
            free(wav);
        }
#else
        fprintf(stderr, "ma7player: --play is Windows-only%s\n", out ? "; WAV written" : "");
#endif
    }
    printf("{\"ok\":true,\"fmt\":%d,\"rate\":%d,\"frames\":%d,\"seconds\":%.3f,\"peak\":%d,\"rms\":%.1f,\"end_callback\":%d,\"callbacks\":%d,\"ended\":%s}\n",
           fmt, rate, frames, frames / (double)rate, peak, sqrt(sumsq / (frames ? frames * 2.0 : 1.0)), g_end_code, g_callbacks, end_frame >= 0 ? "true" : "false");
    pStop(hMel); pClose(hMel); pUnload(hMel); pTerm(); pEmuTerm();
    return 0;
}
