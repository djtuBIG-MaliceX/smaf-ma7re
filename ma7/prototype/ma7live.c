/* ma7live.c - live MIDI / keyboard -> MA7 core synth (proven port-4 register-stream note injection).
 * Usage: ma7live.exe [--selftest]
 *   -selftest: scripted note sequence, writes live_selftest.wav, prints statistics, exits.
 *   default  : opens WinMM MIDI input device 0 (if present) and PC keyboard fallback, streams realtime audio via waveOut.
 * Keyboard: Z S X D C V G B H N J M = C4..B4, Q 2 W 3 E R 5 T 6 Y 7 U = C5..B5, ESC quits.
 * MIDI in : Note On/Off, Program Change (uses probed (program,note) voice table); CC123/All Notes Off releases all voices. */
#include <windows.h>
#include <mmsystem.h>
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

#pragma comment(lib, "winmm.lib")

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

#define NVOICES 32
typedef struct { int used; int ch; int note; int prog; int vel; int pending_off; } Voice;
static Voice voices[NVOICES];
static unsigned char table[128][128][11];
static unsigned char cctab[128 + 128 + 16384 * 2];  /* 0..127: cc7->reg0x0c, 128..255: cc10->reg0x0d, 256..: bend14 -> (reg0x10,reg0x11) */
static int chunk_prog[16];
static int sustain[16];
static unsigned char *read_file(const char *name, int *plen) {
    init_g_dir();
    char path[512]; snprintf(path, sizeof path, "%s%s", g_dir, name);
    FILE *f = fopen(path, "rb"); if (!f) return 0;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    unsigned char *b = (unsigned char*)malloc(n ? n : 1); if (fread(b, 1, n, f) != (size_t)n) { fclose(f); free(b); return 0; }
    fclose(f); if (plen) *plen = (int)n; return b;
}
static void replay_blob(const unsigned char *b, int len) {
    for (int i = 0; i + 1 < len; i += 2) pRawWrite(b[i], b[i+1]);
}
static int live_init(void) {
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
    int slen = 0; unsigned char *sb = read_file("setup.bin", &slen); if (!sb) return -4;
    replay_blob(sb, slen); free(sb);
    int tlen = 0; unsigned char *tb = read_file("table.bin", &tlen);
    if (tb && tlen >= (int)sizeof table) memcpy(table, tb, sizeof table);
    if (tb) free(tb);
    int clen = 0; unsigned char *cb = read_file("cctab.bin", &clen);
    if (cb && clen >= (int)sizeof cctab) memcpy(cctab, cb, sizeof cctab);
    if (cb) free(cb);
    pRawWrite(1, 0x0b); pRawWrite(2, 0x01);
    int blen = 0; unsigned char *bb = read_file("startblob.bin", &blen);
    if (bb) { replay_blob(bb, blen); free(bb); }
    return 0;
}
static int alloc_voice(int ch, int note) {
    for (int i = 0; i < NVOICES; i++) if (!voices[i].used) return i;
    int v = rand() % NVOICES;
    /* release stolen voice first */
    return v;
}
static void live_note_on(int ch, int note, int vel) {
    int prog = chunk_prog[ch & 15];
    int v = alloc_voice(ch, note);
    if (voices[v].used) { /* steal: send off for old note on its core */
        const unsigned char *old = table[voices[v].prog & 127][voices[v].note & 127];
        unsigned char off[8]; int k = 0;
        off[k++] = 0x80; off[k++] = 0x80; off[k++] = (unsigned char)((old[0] & 0xc0) | v);
        off[k++] = 0x80; off[k++] = 0x8a; off[k++] = 0x80;
        pPort4(off, k);
    }
    memset(&voices[v], 0, sizeof voices[v]);
    voices[v].used = 1; voices[v].ch = ch & 15; voices[v].note = note & 127; voices[v].prog = prog; voices[v].vel = vel & 127;
    const unsigned char *r = table[prog & 127][note & 127];
    unsigned char out[32]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x80; out[n++] = (unsigned char)((r[0] & 0xc0) | v);
    out[n++] = 0x80; out[n++] = 0x8a; out[n++] = 0x90;
    out[n++] = 0x80; out[n++] = 0x81;
    for (int i = 1; i <= 9; i++) out[n++] = (i == 6) ? (unsigned char)(vel & 127) : r[i];
    out[n++] = 0xc0;
    pPort4(out, n);
}
static void voice_release(int v) {
    const unsigned char *r = table[voices[v].prog & 127][voices[v].note & 127];
    unsigned char out[8]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x80; out[n++] = (unsigned char)((r[0] & 0xc0) | v);
    out[n++] = 0x80; out[n++] = 0x8a; out[n++] = 0x80;
    pPort4(out, n);
    voices[v].used = 0; voices[v].pending_off = 0;
}
static void live_note_off(int ch, int note) {
    for (int v = 0; v < NVOICES; v++) {
        if (voices[v].used && voices[v].ch == (ch & 15) && voices[v].note == (note & 127)) {
            if (sustain[ch & 15]) { voices[v].pending_off = 1; }
            else voice_release(v);
            break;
        }
    }
}
static void live_sustain(int ch, int on) {
    ch &= 15; sustain[ch] = on ? 1 : 0;
    if (!on) {
        for (int v = 0; v < NVOICES; v++)
            if (voices[v].used && voices[v].ch == ch && voices[v].pending_off) voice_release(v);
    }
}
static void live_set_volume(int ch, int cc7) {
    unsigned char out[8]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(ch & 0x3f); out[n++] = cctab[cc7 & 127];
    pPort4(out, n);
}
static void live_set_pan(int ch, int cc10) {
    /* register encoding verified from engine capture; note: default Hw routing keeps L==R in this emulator build */
    unsigned char out[12]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x3f));
    out[n++] = 0x80; out[n++] = 0x8d; out[n++] = cctab[128 + (cc10 & 127)];
    pPort4(out, n);
}
static void live_pitch_bend(int ch, int bend14) {
    if (bend14 < 0) bend14 = 0; if (bend14 > 16383) bend14 = 16383;
    unsigned char out[12]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x3f));
    out[n++] = 0x80; out[n++] = 0x90; out[n++] = cctab[256 + bend14 * 2]; out[n++] = cctab[256 + bend14 * 2 + 1];
    pPort4(out, n);
}
static void live_all_notes_off(void) {
    for (int v = 0; v < NVOICES; v++) if (voices[v].used) live_note_off(voices[v].ch, voices[v].note);
}
static void live_set_program(int ch, int prog) { chunk_prog[ch & 15] = prog & 127; printf("[prog] ch%d -> %d\n", (ch & 15) + 1, prog & 127); }
static void midi_message(unsigned char st, unsigned char a, unsigned char b) {
    int hi = st & 0xf0, ch = st & 0x0f;
    if (hi == 0x90 && b > 0) { live_note_on(ch, a, b); printf("[on ] ch%d note %d vel %d\n", ch + 1, a, b); }
    else if (hi == 0x80 || (hi == 0x90 && b == 0)) { live_note_off(ch, a); printf("[off] ch%d note %d\n", ch + 1, a); }
    else if (hi == 0xc0) live_set_program(ch, a);
    else if (hi == 0xe0) {
        int bend14 = ((b & 0x7f) << 7) | (a & 0x7f);
        live_pitch_bend(ch, bend14); printf("[bend] ch%d %d\n", ch + 1, bend14);
    }
    else if (hi == 0xb0) {
        if (a == 123 || a == 120) { for (int i=0;i<16;i++) sustain[i]=0; live_all_notes_off(); printf("[cc ] ch%d all-notes-off(%d)\n", ch + 1, a); }
        else if (a == 7) { live_set_volume(ch, b); printf("[cc ] ch%d vol %d\n", ch + 1, b); }
        else if (a == 10) { live_set_pan(ch, b); printf("[cc ] ch%d pan %d\n", ch + 1, b); }
        else if (a == 64) { live_sustain(ch, b >= 64); printf("[cc ] ch%d sustain %d\n", ch + 1, b >= 64); }
    }
}
/* ---- MIDI input ring ---- */
#define QRING 256
static volatile unsigned int q_w = 0, q_r = 0;
static DWORD g_midiMsg[QRING];
static void CALLBACK midi_cb(HMIDIIN h, UINT msg, DWORD_PTR inst, DWORD_PTR p1, DWORD_PTR p2) {
    (void)h; (void)inst; (void)p2;
    if (msg == MIM_DATA) { unsigned int n = (q_w + 1) % QRING; if (n != q_r) { g_midiMsg[q_w] = (DWORD)p1; q_w = n; } }
}
static void drain_midi(void) {
    while (q_r != q_w) {
        DWORD d = g_midiMsg[q_r]; q_r = (q_r + 1) % QRING;
        unsigned char st = d & 0xff, a = (d >> 8) & 0x7f, b = (d >> 16) & 0x7f;
        midi_message(st, a, b);
    }
}
static void write_wav(const char *path, short *pcm, int frames) {
    FILE *f = fopen(path, "wb"); if (!f) return;
    unsigned char hdr[44] = {0};
    memcpy(hdr, "RIFF", 4); *(int*)(hdr+4) = 36 + frames*4; memcpy(hdr+8, "WAVEfmt ", 8);
    *(int*)(hdr+16) = 16; *(short*)(hdr+20) = 1; *(short*)(hdr+22) = 2; *(int*)(hdr+24) = rate;
    *(int*)(hdr+28) = rate*4; *(short*)(hdr+32) = 4; *(short*)(hdr+34) = 16; memcpy(hdr+36, "data", 4); *(int*)(hdr+40) = frames*4;
    fwrite(hdr, 1, 44, f); fwrite(pcm, 4, frames, f); fclose(f);
}
static int *bL, *bR; static void *desc[8];
static void gen_block(void) { pGenerate(desc, chunk); }

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    int selftest = argc > 1 && !strcmp(argv[1], "--selftest");
    int r = live_init();
    if (r) { printf("live_init failed: %d\n", r); return 1; }
    chunk_prog[0] = 0;
    bL=(int*)malloc(chunk*4+64); bR=(int*)malloc(chunk*4+64); memset(desc,0,sizeof(desc)); desc[0]=bL; desc[1]=bR;
    if (selftest) {
        /* scripted: verify note/velocity/program/volume/bend through the live register-stream path */
        double secs = 2.6; int totalf = (int)(secs*rate); short *pcm=(short*)calloc((size_t)totalf,4); int frames=0;
        struct { double t; int ty, a, b; } ev[] = {
            {0.00, 0, 60, 100},          /* note on C4 prog 0 */
            {0.40, 5, 0, 0},             /* CC7 = 0 */
            {0.80, 5, 0, 127},           /* CC7 = 127 */
            {1.20, 6, 16383, 0},         /* pitch bend max (+2 semitones) */
            {1.60, 6, 8192, 0},          /* bend center */
            {1.60, 1, 60, 0},            /* note off */
            {2.00, 2, 40, 0},            /* program 40 (violin, core A) */
            {2.00, 0, 60, 100},          /* note on C4 prog 40 */
            {2.40, 1, 60, 0},            /* note off */
        };
        int nev = sizeof(ev)/sizeof(ev[0]), ei=0;
        while (frames < totalf) {
            while (ei<nev && ev[ei].t*rate <= frames+chunk/2) {
                if (ev[ei].ty==0) live_note_on(0, ev[ei].a, ev[ei].b);
                else if (ev[ei].ty==1) live_note_off(0, ev[ei].a);
                else if (ev[ei].ty==2) live_set_program(0, ev[ei].a);
                else if (ev[ei].ty==5) live_set_volume(0, ev[ei].b);
                else if (ev[ei].ty==6) live_pitch_bend(0, ev[ei].a);
                ei++;
            }
            gen_block();
            for (int i=0;i<chunk;i++){ pcm[(frames+i)*2]=(short)(bL[i]&0xffff); pcm[(frames+i)*2+1]=(short)(bR[i]&0xffff); }
            frames += chunk;
        }
        int peak=0; double sq=0; for (int i=0;i<frames*2;i++){int v=pcm[i]; int a=v<0?-v:v; if(a>peak) peak=a; sq+=(double)v*v;}
        printf("selftest rms=%.1f peak=%d\n", sqrt(sq/(frames*2.0)), peak);
        { char wpath[MAX_PATH + 32]; init_g_dir(); snprintf(wpath, sizeof wpath, "%slive_selftest.wav", g_dir); write_wav(wpath, pcm, frames); }
        return 0;
    }
    /* realtime mode: MIDI input + keyboard + waveOut */
    int ndev = midiInGetNumDevs();
    printf("MIDI input devices: %d\n", ndev);
    for (UINT i = 0; i < (UINT)ndev && i < 8; i++) {
        MIDIINCAPSA caps; if (!midiInGetDevCapsA(i, &caps, sizeof caps)) printf("  [%u] %s\n", i, caps.szPname);
    }
    HMIDIIN hmi = 0;
    if (ndev > 0) {
        if (midiInOpen(&hmi, 0, (DWORD_PTR)midi_cb, 0, CALLBACK_FUNCTION) == MMSYSERR_NOERROR) {
            midiInStart(hmi); printf("MIDI input 0 opened.\n");
        } else { printf("midiInOpen failed; using keyboard only.\n"); hmi = 0; }
    } else printf("No MIDI input device; using PC keyboard fallback.\n");
    WAVEFORMATEX wfx; memset(&wfx, 0, sizeof wfx);
    wfx.wFormatTag = WAVE_FORMAT_PCM; wfx.nChannels = 2; wfx.nSamplesPerSec = rate; wfx.wBitsPerSample = 16;
    wfx.nBlockAlign = 4; wfx.nAvgBytesPerSec = rate * 4;
    HWAVEOUT hwo = 0;
    MMRESULT wr = waveOutOpen(&hwo, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    if (wr != MMSYSERR_NOERROR) { printf("waveOutOpen failed (%u) - running silent render loop for 2s.\n", (unsigned)wr); hwo = 0; }
    #define NBUF 4
    short wbuf[NBUF][480*2]; WAVEHDR whdr[NBUF]; int wq[NBUF] = {0,0,0,0};
    if (hwo) {
        for (int i=0;i<NBUF;i++){ memset(&whdr[i],0,sizeof whdr[i]); whdr[i].lpData=(LPSTR)wbuf[i]; whdr[i].dwBufferLength=480*4; waveOutPrepareHeader(hwo,&whdr[i],sizeof(WAVEHDR)); }
    }
    printf("Playing. Keyboard: Z S X D C V G B H N J M = C4..B4, Q 2 W 3 E R 5 T 6 Y 7 U = C5..B5. ESC to quit.\n");
    const int keyVK[24] = {'Z','S','X','D','C','V','G','B','H','N','J','M','Q','2','W','3','E','R','5','T','6','Y','7','U'};
    const int keyNote[24] = {60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83};
    int keyDown[24] = {0}; int baseNote = 0;
    int run = 1; int frameCount = 0;
    while (run) {
        drain_midi();
        for (int k=0;k<24;k++) {
            int down = (GetAsyncKeyState(keyVK[k]) & 0x8000) != 0;
            if (down && !keyDown[k]) { live_note_on(0, keyNote[k], 100); printf("[key] on %d\n", keyNote[k]); }
            else if (!down && keyDown[k]) { live_note_off(0, keyNote[k]); printf("[key] off %d\n", keyNote[k]); }
            keyDown[k] = down;
        }
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000) run = 0;
        if (hwo) {
            for (int i=0;i<NBUF;i++) {
                if (!wq[i] || (whdr[i].dwFlags & WHDR_DONE)) {
                    gen_block();
                    for (int j=0;j<480;j++){ wbuf[i][j*2]=(short)(bL[j]&0xffff); wbuf[i][j*2+1]=(short)(bR[j]&0xffff); }
                    whdr[i].dwFlags &= ~WHDR_DONE;
                    waveOutWrite(hwo, &whdr[i], sizeof(WAVEHDR));
                    wq[i] = 1;
                }
            }
            Sleep(2);
        } else {
            gen_block(); frameCount += chunk;
            if (frameCount >= rate*2) run = 0;
            Sleep(2);
        }
    }
    if (hwo) { waveOutReset(hwo); waveOutUnprepareHeader(hwo, &whdr[0], sizeof(WAVEHDR)); waveOutClose(hwo); }
    if (hmi) { midiInStop(hmi); midiInClose(hmi); }
    return 0;
}
