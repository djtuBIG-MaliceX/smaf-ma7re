/* render.c - MA7 (M7_EmuSmw7.dll) offline renderer, 32-bit host.
 * Verified working sequence (matches MCP-MA7 2005 init + play path):
 *   Mapi_EmuInitialize -> Mapi_Initialize -> DeviceControlEx init sequence
 *   -> Mapi_SetMode(1) -> Mapi_Melody_Load(fmt=4 SMF/1 SMAF)
 *   -> OpenArgInit/Open/Standby/WaitReady -> volume -> Start
 *   -> loop Mapi_EmuGenerate(desc, chunk) (mode 0: manual PCM pull)
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

typedef struct {
    int kind; int sample_rate; unsigned char mode; unsigned char pad[3]; int f0c;
    int f10, f14, f18;
    short f1c, f1e, f20, f22; short f24, f26, f28, f2a;
    short f2c, f2e, f30, f32; short f34, f36, f38, f3a;
    int f3c, f40; unsigned char f44;
} EmuCfg;

static void init_cfg(EmuCfg *c, int rate, int mode, int f0c) {
    memset(c, 0, sizeof(*c));
    c->kind = 2; c->sample_rate = rate; c->mode = (unsigned char)mode; c->f0c = f0c;
    c->f10 = 15; c->f14 = 1; c->f18 = 1;
    c->f1c = c->f1e = c->f20 = c->f22 = 120;
    c->f24 = 480; c->f26 = 640; c->f28 = 480; c->f2a = 640;
    c->f2c = c->f2e = c->f30 = c->f32 = 12;
    c->f34 = c->f36 = 16; c->f38 = c->f3a = 24;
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
typedef int (__cdecl *PFN_MelControl)(int, unsigned, void*);
typedef int (__cdecl *PFN_Void)(void);

static int g_events = 0, g_end_event = 0;
static void __cdecl evcb(unsigned a, unsigned b, unsigned c) {
    g_events++;
    if (b == 1) g_end_event = 1;
    printf("[ev] #%d slot=%u code=%u param=%u\n", g_events, a, b, c); fflush(stdout);
}
static unsigned char *read_file(const char *path, int *plen) {
    FILE *f = fopen(path, "rb"); if (!f) { perror(path); return NULL; }
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    unsigned char *b = (unsigned char*)malloc(n?n:1);
    if (fread(b,1,n,f) != (size_t)n) { fclose(f); free(b); return NULL; }
    fclose(f); *plen = (int)n; return b;
}
static void write_wav(const char *path, short *pcm, int frames, int rate) {
    FILE *f = fopen(path, "wb"); if (!f) return;
    int data_bytes = frames * 4;
    unsigned char hdr[44] = {'R','I','F','F',0,0,0,0,'W','A','V','E','f','m','t',' ',16,0,0,0,1,0,2,0,0,0,0,0,0,0,0,0,4,0,16,0,'d','a','t','a',0,0,0,0};
    *(int*)(hdr+4) = 36 + data_bytes; *(int*)(hdr+24) = rate; *(int*)(hdr+28) = rate*4; *(int*)(hdr+40) = data_bytes;
    fwrite(hdr,1,44,f); fwrite(pcm,1,data_bytes,f); fclose(f);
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
    if (argc < 3) { printf("usage: render <mid|mmf> <out.wav> [mode=0] [rate=48000] [fmt=4|1] [secs=5] [f0c=0] [dir]\n"); return 2; }
    const char *file = argv[1], *out = argv[2];
    char inAbs[MAX_PATH], outAbs[MAX_PATH];
    GetFullPathNameA(file, MAX_PATH, inAbs, NULL); file = inAbs;
    GetFullPathNameA(out, MAX_PATH, outAbs, NULL); out = outAbs;
    int mode = argc > 3 ? atoi(argv[3]) : 0;
    int rate = argc > 4 ? atoi(argv[4]) : 48000;
    int fmt = argc > 5 ? atoi(argv[5]) : 4;
    double secs = argc > 6 ? atof(argv[6]) : 5.0;
    int f0c = argc > 7 ? atoi(argv[7]) : 0;
    if (argc > 8) SetCurrentDirectoryA(argv[8]); else set_engine_dir();
    HMODULE h = LoadLibraryA("M7_EmuSmw7.dll"); if (!h) { printf("LoadLibrary failed %lu\n", GetLastError()); return 1; }
#define GP(n) GetProcAddress(h, n)
    PFN_EmuInit pEmuInit = (PFN_EmuInit)GP("Mapi_EmuInitialize");
    PFN_Void pInit = (PFN_Void)GP("Mapi_Initialize");
    PFN_DevCtrlEx pDevCtrl = (PFN_DevCtrlEx)GP("Mapi_DeviceControlEx");
    PFN_SetMode pSetMode = (PFN_SetMode)GP("Mapi_SetMode");
    PFN_MelLoad pLoad = (PFN_MelLoad)GP("Mapi_Melody_Load");
    PFN_MelUnload pUnload = (PFN_MelUnload)GP("Mapi_Melody_Unload");
    PFN_MelOpenArgInit pOpenArgInit = (PFN_MelOpenArgInit)GP("Mapi_Melody_OpenArgInit");
    PFN_MelOpen pOpen = (PFN_MelOpen)GP("Mapi_Melody_Open");
    PFN_MelClose pClose = (PFN_MelClose)GP("Mapi_Melody_Close");
    PFN_MelStandby pStandby = (PFN_MelStandby)GP("Mapi_Melody_Standby");
    PFN_MelWaitReady pWaitReady = (PFN_MelWaitReady)GP("Mapi_Melody_WaitReady");
    PFN_MelStart pStart = (PFN_MelStart)GP("Mapi_Melody_Start");
    PFN_MelStop pStop = (PFN_MelStop)GP("Mapi_Melody_Stop");
    PFN_MelControl pControl = (PFN_MelControl)GP("Mapi_Melody_Control");
    PFN_EmuGenerate pGenerate = (PFN_EmuGenerate)GP("Mapi_EmuGenerate");
    PFN_Void pTerm = (PFN_Void)GP("Mapi_Terminate");
    PFN_Void pEmuTerm = (PFN_Void)GP("Mapi_EmuTerminate");

    EmuCfg cfg; init_cfg(&cfg, rate, mode, f0c);
    int r;
    r = pEmuInit(1, &cfg, 0, 0, 0, 0); printf("EmuInitialize -> %d\n", r); if (r) return 1;
    r = pInit(); printf("Initialize -> %d\n", r); if (r) return 1;
    /* MCP-MA7 DeviceControlEx init sequence (required for audible output) */
    { unsigned char v9[4] = {0,0,0,0}; int v10 = 2, v11 = 0;
      pDevCtrl(0x10000, 0, 0);
      pDevCtrl(0x10010, 0, v9); pDevCtrl(0x10010, 2, v9); pDevCtrl(0x10010, 1, v9);
      pDevCtrl(0x10018, 0, &v10); pDevCtrl(0x1001A, 0, &v11);
      pDevCtrl(0x10018, 1, &v10); pDevCtrl(0x1001A, 1, &v11);
    }
    pSetMode(1);
    int len = 0; unsigned char *buf = read_file(file, &len); if (!buf) return 1;
    int hMel = pLoad(buf, len, fmt, 1); printf("Melody_Load(len=%d,fmt=%d) -> %d\n", len, fmt, hMel);
    if (hMel < 0) return 1;
    unsigned char arg[0x40]; memset(arg, 0, sizeof(arg));
    pOpenArgInit(arg);
    *(void**)(arg + 0x04) = (void*)evcb;
    *(void**)(arg + 0x08) = 0;
    *(int*)(arg + 0x10) = (((hMel & 0xf) << 4) | 0) << 8;
    r = pOpen(hMel, arg); printf("Melody_Open -> %d\n", r); if (r < 0) return 1;
    pStandby(hMel, 0, 0); pWaitReady(hMel, -1);
    { int z = 0; pControl(hMel, 0x11110030, &z); }
    { int vol = 127; pControl(hMel, 0x1111002c, &vol); }
    r = pStart(hMel); printf("Melody_Start -> %d\n", r); if (r < 0) return 1;
    { int vol = 127; pControl(hMel, 0x1111002c, &vol); }

    int chunk = rate / 100;
    int total = (int)(secs * rate);
    short *pcm = (short*)malloc((size_t)total * 4);
    int *bufL = (int*)malloc(chunk * 4 + 64), *bufR = (int*)malloc(chunk * 4 + 64);
    void *desc[8] = {bufL, bufR, 0,0,0,0,0,0};
    int frames = 0, peak = 0; double sumsq = 0;
    while (frames < total) {
        int n = chunk; if (frames + n > total) n = total - frames;
        r = pGenerate(desc, n); if (r != 0) { printf("EmuGenerate -> %d\n", r); break; }
        for (int i = 0; i < n; i++) {
            short l = (short)(bufL[i] & 0xffff), rr = (short)(bufR[i] & 0xffff);
            pcm[(frames+i)*2] = l; pcm[(frames+i)*2+1] = rr;
            int al = l < 0 ? -l : l; if (al > peak) peak = al;
            int ar = rr < 0 ? -rr : rr; if (ar > peak) peak = ar;
            sumsq += (double)l*l + (double)rr*rr;
        }
        frames += n;
    }
    double rms = sqrt(sumsq / (frames * 2.0));
    printf("rendered frames=%d (%.2fs) peak=%d rms=%.1f events=%d end_event=%d\n", frames, frames/(double)rate, peak, rms, g_events, g_end_event);
    write_wav(out, pcm, frames, rate);
    pStop(hMel); pClose(hMel); pUnload(hMel); pTerm(); pEmuTerm();
    return 0;
}
