/* ma7live.c - live MIDI / keyboard -> MA7 core synth (proven port-4 register-stream note injection).
 * Usage: ma7live.exe [--midi-device N] [--no-midi] [--no-keyboard] [--buffer-ms N] [--buffers N]
 *        ma7live.exe --list            list WinMM MIDI input devices and exit
 *        ma7live.exe --selftest        offline scripted test, writes live_selftest.wav, exits
 *   default  : opens WinMM MIDI input device 0 (if present) and PC keyboard fallback, streams realtime audio via waveOut.
 * Keyboard: Z S X D C V G B H N J M = C4..B4, Q 2 W 3 E R 5 T 6 Y 7 U = C5..B5, ESC quits.
 * MIDI in : Note On/Off, Program Change (uses probed (program,note) voice table); all CCs the engine's SMF warp maps
 *           (CC1/7/10/11/64/71/74/90/91/93/121 + all-notes-off), pitch bend. Every channel writes its own cast strip. */
#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "hw_stereo.h"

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
static unsigned char drum[128][11];   /* GM channel 9 (MIDI ch10) drum kit: per-note engine voice bytes (from drum.bin) */
static int drum_ok = 0;
static unsigned char cctab[128 + 128 + 16384 * 2];  /* 0..127: cc7->reg0x0c, 128..255: cc10->reg0x0d, 256..: bend14 -> (reg0x10,reg0x11) */
static int chunk_prog[16];
static int sustain[16];
static int ch_cc7[16], ch_cc11[16];   /* engine channel state: volume CC7 (default 100) and expression CC11 (default 127) */
/* engine CC90/91/93 (X=0x17/0x15/0x16 send level) 7-bit -> 5-bit table, probed from the engine's own SMF warp */
static const unsigned char cc_send[128] = {
 0, 2, 4, 5, 5, 6, 7, 7, 8, 8, 9, 9, 9,10,10,11,11,11,12,12,12,13,13,13,13,14,14,14,15,15,15,15,
16,16,16,16,17,17,17,17,17,18,18,18,18,19,19,19,19,19,20,20,20,20,20,21,21,21,21,21,21,22,22,22,
22,22,23,23,23,23,23,23,24,24,24,24,24,24,25,25,25,25,25,25,25,26,26,26,26,26,26,27,27,27,27,27,
27,27,28,28,28,28,28,28,28,29,29,29,29,29,29,29,29,30,30,30,30,30,30,30,30,31,31,31,31,31,31,31 };
static int g_reverb = -1;   /* --reverb N override (0..127); -1 keeps setup.bin default */
static void live_pitch_bend(int ch, int bend14);
static void live_all_notes_off(void);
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
    int dlen = 0; unsigned char *db = read_file("drum.bin", &dlen);
    if (db && dlen >= (int)sizeof drum) { memcpy(drum, db, sizeof drum); drum_ok = 1; }
    if (db) free(db);
    pRawWrite(1, 0x0b); pRawWrite(2, 0x01);
    int blen = 0; unsigned char *bb = read_file("startblob.bin", &blen);
    if (bb) { replay_blob(bb, blen); free(bb); }
    hw_stereo_fix(); /* switch strips from direct-route/3D bus to stereo pan path */
    for (int i = 0; i < 16; i++) { ch_cc7[i] = 100; ch_cc11[i] = 127; }  /* engine defaults (setup.bin strip vol 0xbd = cctab[100]) */
    if (g_reverb >= 0) {  /* --reverb N: override initial reverb send (CC91) on all 16 strips */
        for (int s = 0; s < 16; s++) {
            unsigned char out[8]; int n = 0;
            out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (s & 0x0f));
            out[n++] = 0x80; out[n++] = 0x95; out[n++] = (unsigned char)(0x80 | (cc_send[g_reverb & 127] << 2));
            pPort4(out, n);
        }
    }
    return 0;
}
/* Engine voice bytes for (channel, program, note). GM channel 9 uses the program-independent drum map
 * (notes 35..81; engine emits a stream with reg9=0x09 and drum tone indices K=0x22xx..0x26xx, and is
 * silent for notes outside that range: r[9]==0 -> returns 0, caller skips the note). */
static const unsigned char *voice_params(int ch, int prog, int note) {
    if ((ch & 15) == 9 && drum_ok) {
        const unsigned char *r = drum[note & 127];
        return r[9] ? r : 0;
    }
    return table[prog & 127][note & 127];
}
static int alloc_voice(int ch, int note) {
    for (int i = 0; i < NVOICES; i++) if (!voices[i].used) return i;
    int v = rand() % NVOICES;
    /* release stolen voice first */
    return v;
}
static void live_note_on(int ch, int note, int vel) {
    int prog = chunk_prog[ch & 15];
    const unsigned char *r = voice_params(ch, prog, note);
    if (!r) return; /* GM ch9 note outside drum range 35..81 */
    int v = alloc_voice(ch, note);
    if (voices[v].used) { /* steal: send off for old note on its core */
        const unsigned char *old = voice_params(voices[v].ch, voices[v].prog, voices[v].note);
        if (old) {
            unsigned char off[8]; int k = 0;
            off[k++] = 0x80; off[k++] = 0x80; off[k++] = (unsigned char)((old[0] & 0xc0) | v);
            off[k++] = 0x80; off[k++] = 0x8a; off[k++] = 0x80;
            pPort4(off, k);
        }
    }
    memset(&voices[v], 0, sizeof voices[v]);
    voices[v].used = 1; voices[v].ch = ch & 15; voices[v].note = note & 127; voices[v].prog = prog; voices[v].vel = vel & 127;
    unsigned char out[32]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x80; out[n++] = (unsigned char)((r[0] & 0xc0) | v);
    out[n++] = 0x80; out[n++] = 0x8a; out[n++] = 0x90;
    out[n++] = 0x80; out[n++] = 0x81;
    /* voice reg 9 (X=0x09) = channel byte: low 6 bits select the cast strip (TableA) used for pan/volume/sends/bend
     * (Hw 0x1002f100 writes strip index to voice[0x1a0e]); bit6=0x40 for melodic channels, 0x09 for the drum kit.
     * table.bin/drum.bin were probed on a single SMF channel so r[9] must be rebuilt with the real channel here. */
    unsigned char cbyte = (unsigned char)((r[9] & 0xc0) | (ch & 0x0f));
    for (int i = 1; i <= 9; i++) out[n++] = (i == 6) ? (unsigned char)(vel & 127) : (i == 9 ? cbyte : r[i]);
    out[n++] = 0xc0;
    pPort4(out, n);
}
static void voice_release(int v) {
    const unsigned char *r = voice_params(voices[v].ch, voices[v].prog, voices[v].note);
    if (!r) { voices[v].used = 0; voices[v].pending_off = 0; return; }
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
/* select cast strip ch and write one strip register (X, payload; payload's bit7 terminates the port-4 run) */
static void live_strip_write(int ch, int X, unsigned char payload) {
    unsigned char out[8]; int n = 0;
    out[n++] = 0x80; out[n++] = 0x8b; out[n++] = (unsigned char)(0x80 | (ch & 0x0f));
    out[n++] = 0x80; out[n++] = (unsigned char)(0x80 | X); out[n++] = payload;
    pPort4(out, n);
}
/* engine combines CC7 and CC11 into one strip volume byte: cctab[(cc7*cc11)/127], defaults cc7=100/cc11=127 */
static void live_update_volume(int ch) {
    int idx = (ch_cc7[ch & 15] * ch_cc11[ch & 15]) / 127; if (idx < 0) idx = 0; if (idx > 127) idx = 127;
    live_strip_write(ch, 0x0c, cctab[idx]);
}
static void live_set_volume(int ch, int cc7) { ch &= 15; int v = cc7 & 127; if (v < 0) v = 0; ch_cc7[ch] = v; live_update_volume(ch); }
static void live_set_pan(int ch, int cc10) {
    /* register encoding verified from engine capture; note: default Hw routing keeps L==R in this emulator build */
    live_strip_write(ch, 0x0d, cctab[128 + (cc10 & 127)]);
}
static void live_cc(int ch, int cc, int val) {
    ch &= 15; int v = val & 127;
    switch (cc) {
    case 1:  /* modulation: engine maps 1..31->1, 32..63->2, 64..95->4, 96..127->6, 0->0 */
        live_strip_write(ch, 0x0f, (unsigned char)(v == 0 ? 0x80 : (v >= 32 ? (0x80 | ((v >> 5) << 1)) : 0x81)));
        break;
    case 7:  live_set_volume(ch, v); break;
    case 10: live_set_pan(ch, v); break;
    case 11: ch_cc11[ch] = v; live_update_volume(ch); break;
    case 64: live_sustain(ch, v >= 64); live_strip_write(ch, 0x0e, (unsigned char)(0x90 | (v >= 64))); break;
    case 71: live_strip_write(ch, 0x12, (unsigned char)(0x80 | ((v & 0x7e) ^ 0x40))); break;
    case 74: live_strip_write(ch, 0x13, (unsigned char)(0x80 | (v ^ 0x40))); break;
    case 90: live_strip_write(ch, 0x17, (unsigned char)(0x80 | (cc_send[v] << 2))); break;   /* dry/main send */
    case 91: live_strip_write(ch, 0x15, (unsigned char)(0x80 | (cc_send[v] << 2))); break;   /* reverb send */
    case 93: live_strip_write(ch, 0x16, (unsigned char)(0x80 | (cc_send[v] << 2))); break;   /* chorus send */
    case 121:  /* reset all controllers (engine sequence): vol, mod, sustain, bend center, vol */
        ch_cc7[ch] = 100; ch_cc11[ch] = 127; live_update_volume(ch);
        live_strip_write(ch, 0x0f, 0x80);
        live_sustain(ch, 0); live_strip_write(ch, 0x0e, 0x90);
        live_pitch_bend(ch, 8192);
        break;
    case 120: case 123:  /* all sound off / all notes off */
        for (int i = 0; i < 16; i++) sustain[i] = 0;
        live_all_notes_off();
        break;
    default: break;  /* CC0/32 bank select etc.: engine ignores these for strip state */
    }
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
        live_cc(ch, a, b);
        if (a == 123 || a == 120) printf("[cc ] ch%d all-notes-off(%d)\n", ch + 1, a);
        else printf("[cc ] ch%d cc%d %d\n", ch + 1, a, b);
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

static void print_usage(const char *prog) {
    printf("Usage: %s [options]\n"
           "  --selftest            offline scripted test, writes live_selftest.wav, exits\n"
           "  --list                list WinMM MIDI input devices and exit\n"
           "  --midi-device N, -d N MIDI input device index (default 0)\n"
           "  --no-midi             do not open a MIDI input device\n"
           "  --no-keyboard, -K     disable PC/QWERTY keyboard note input (ESC still quits)\n"
           "  --buffer-ms N         waveOut buffer size in ms (default 10, range 4..250)\n"
           "  --buffers N           queued waveOut buffers (default 6, range 2..32)\n"
           "  --reverb N            initial per-channel reverb send (CC91), 0..127 (0 = dry; default: setup.bin value ~17/31)\n"
           "  --help, -h            show this help\n"
           "Output queue = buffer-ms x buffers (+ one generation block).\n", prog);
}

static int list_midi_devices(void) {
    UINT ndev = midiInGetNumDevs();
    printf("MIDI input devices: %u\n", ndev);
    for (UINT i = 0; i < ndev; i++) {
        MIDIINCAPSA caps;
        if (!midiInGetDevCapsA(i, &caps, sizeof caps)) printf("  [%u] %s\n", i, caps.szPname);
    }
    return (int)ndev;
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    int selftest = 0, list_only = 0, no_midi = 0, no_keyboard = 0, midi_dev = 0, midi_dev_set = 0;
    int buf_ms = 10, nbuf = 6;
    int reverb = -1;
    for (int i = 1; i < argc; i++) {
        const char *a = argv[i];
        if (!strcmp(a, "--selftest")) selftest = 1;
        else if (!strcmp(a, "--list")) list_only = 1;
        else if (!strcmp(a, "--no-midi")) no_midi = 1;
        else if (!strcmp(a, "--no-keyboard") || !strcmp(a, "-K")) no_keyboard = 1;
        else if (!strcmp(a, "--midi-device") || !strcmp(a, "-d")) {
            if (i + 1 >= argc) { printf("missing value for %s\n", a); return 2; }
            midi_dev = atoi(argv[++i]); midi_dev_set = 1;
        }
        else if (!strcmp(a, "--buffer-ms")) {
            if (i + 1 >= argc) { printf("missing value for %s\n", a); return 2; }
            buf_ms = atoi(argv[++i]);
        }
        else if (!strcmp(a, "--buffers")) {
            if (i + 1 >= argc) { printf("missing value for %s\n", a); return 2; }
            nbuf = atoi(argv[++i]);
        }
        else if (!strcmp(a, "--reverb")) {
            if (i + 1 >= argc) { printf("missing value for %s\n", a); return 2; }
            reverb = atoi(argv[++i]);
            if (reverb < 0 || reverb > 127) { printf("--reverb must be 0..127\n"); return 2; }
        }
        else if (!strcmp(a, "--help") || !strcmp(a, "-h")) { print_usage(argv[0]); return 0; }
        else { printf("unknown argument: %s\n", a); print_usage(argv[0]); return 2; }
    }
    if (list_only) { list_midi_devices(); return 0; }
    if (buf_ms < 4) buf_ms = 4;
    if (buf_ms > 250) buf_ms = 250;
    if (nbuf < 2) nbuf = 2;
    if (nbuf > 32) nbuf = 32;
    g_reverb = reverb;
    if (!selftest) chunk = rate * buf_ms / 1000;
    if (chunk < 64) chunk = 64;
    int r = live_init();
    if (r) { printf("live_init failed: %d\n", r); return 1; }
    chunk_prog[0] = 0;
    bL=(int*)malloc(chunk*4+64); bR=(int*)malloc(chunk*4+64); memset(desc,0,sizeof(desc)); desc[0]=bL; desc[1]=bR;
    if (selftest) {
        /* scripted: verify note/velocity/program/volume/bend through the live register-stream path */
        double secs = 2.6; int totalf = (int)(secs*rate); short *pcm=(short*)calloc((size_t)totalf,4); int frames=0;
        struct { double t; int ty, a, b, ch; } ev[] = {
            {0.00, 0, 60, 100, 0},          /* note on C4 prog 0 */
            {0.40, 5, 0, 0, 0},             /* CC7 = 0 */
            {0.80, 5, 0, 127, 0},           /* CC7 = 127 */
            {1.20, 6, 16383, 0, 0},         /* pitch bend max (+2 semitones) */
            {1.60, 6, 8192, 0, 0},          /* bend center */
            {1.60, 1, 60, 0, 0},            /* note off */
            {2.00, 2, 40, 0, 0},            /* program 40 (violin, core A) */
            {2.00, 0, 60, 100, 0},          /* note on C4 prog 40 */
            {2.40, 1, 60, 0, 0},            /* note off */
            {2.40, 0, 36, 100, 9},          /* GM ch9 drum: bass drum 1 (drum.bin row, reg9=0x09) */
            {2.55, 1, 36, 0, 9},            /* drum note off */
        };
        int nev = sizeof(ev)/sizeof(ev[0]), ei=0;
        while (frames < totalf) {
            while (ei<nev && ev[ei].t*rate <= frames+chunk/2) {
                if (ev[ei].ty==0) live_note_on(ev[ei].ch, ev[ei].a, ev[ei].b);
                else if (ev[ei].ty==1) live_note_off(ev[ei].ch, ev[ei].a);
                else if (ev[ei].ty==2) live_set_program(ev[ei].ch, ev[ei].a);
                else if (ev[ei].ty==5) live_cc(ev[ei].ch, 7, ev[ei].b);
                else if (ev[ei].ty==6) live_pitch_bend(ev[ei].ch, ev[ei].a);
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
    HMIDIIN hmi = 0;
    if (no_midi) {
        printf("MIDI input disabled (--no-midi).\n");
        if (no_keyboard) { printf("error: both MIDI input and keyboard input are disabled.\n"); return 2; }
    } else {
        int ndev = list_midi_devices();
        if (ndev <= 0) {
            printf("No MIDI input device; %s\n", no_keyboard ? "and keyboard disabled -> nothing to play." : "using PC keyboard fallback.");
            if (midi_dev_set || no_keyboard) return 1;
        } else if (midi_dev < 0 || midi_dev >= ndev) {
            printf("error: --midi-device %d out of range (0..%d)\n", midi_dev, ndev - 1);
            return 1;
        } else if (midiInOpen(&hmi, (UINT)midi_dev, (DWORD_PTR)midi_cb, 0, CALLBACK_FUNCTION) != MMSYSERR_NOERROR) {
            printf("midiInOpen(%d) failed; %s\n", midi_dev, (midi_dev_set || no_keyboard) ? "aborting." : "using keyboard only.");
            hmi = 0;
            if (midi_dev_set || no_keyboard) return 1;
        } else {
            midiInStart(hmi);
            printf("MIDI input %d opened.\n", midi_dev);
        }
    }
    /* 1 ms timer resolution so Sleep(1) really wakes ~1 ms (default Windows quantum is ~15.6 ms,
       which is longer than one audio buffer and was the cause of buffer underruns). */
    timeBeginPeriod(1);
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
    WAVEFORMATEX wfx; memset(&wfx, 0, sizeof wfx);
    wfx.wFormatTag = WAVE_FORMAT_PCM; wfx.nChannels = 2; wfx.nSamplesPerSec = rate; wfx.wBitsPerSample = 16;
    wfx.nBlockAlign = 4; wfx.nAvgBytesPerSec = rate * 4;
    HWAVEOUT hwo = 0;
    MMRESULT wr = waveOutOpen(&hwo, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    if (wr != MMSYSERR_NOERROR) { printf("waveOutOpen failed (%u) - running silent render loop for 2s.\n", (unsigned)wr); hwo = 0; }
    int buf_bytes = chunk * 4;
    short *wbuf = (short*)calloc((size_t)nbuf * chunk * 2, sizeof(short));
    WAVEHDR *whdr = (WAVEHDR*)calloc((size_t)nbuf, sizeof(WAVEHDR));
    int *queued = (int*)calloc((size_t)nbuf, sizeof(int));
    if (hwo) {
        for (int i = 0; i < nbuf; i++) {
            whdr[i].lpData = (LPSTR)(wbuf + (size_t)i * chunk * 2);
            whdr[i].dwBufferLength = buf_bytes;
            waveOutPrepareHeader(hwo, &whdr[i], sizeof(WAVEHDR));
        }
        printf("Audio: %d x %d ms buffers (%d ms queue), %d Hz stereo.\n", nbuf, buf_ms, nbuf * buf_ms, rate);
    }
    if (!no_keyboard)
        printf("Playing. Keyboard: Z S X D C V G B H N J M = C4..B4, Q 2 W 3 E R 5 T 6 Y 7 U = C5..B5. ESC to quit.\n");
    else
        printf("Playing (keyboard input disabled). ESC to quit.\n");
    const int keyVK[24] = {'Z','S','X','D','C','V','G','B','H','N','J','M','Q','2','W','3','E','R','5','T','6','Y','7','U'};
    const int keyNote[24] = {60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83};
    int keyDown[24] = {0};
    int run = 1, frameCount = 0, underruns = 0, write_fail = 0, started = 0;
    while (run) {
        drain_midi();
        if (!no_keyboard) {
            for (int k=0;k<24;k++) {
                int down = (GetAsyncKeyState(keyVK[k]) & 0x8000) != 0;
                if (down && !keyDown[k]) { live_note_on(0, keyNote[k], 100); printf("[key] on %d\n", keyNote[k]); }
                else if (!down && keyDown[k]) { live_note_off(0, keyNote[k]); printf("[key] off %d\n", keyNote[k]); }
                keyDown[k] = down;
            }
        }
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000) run = 0;
        if (hwo) {
            int any_queued = 0;
            for (int i = 0; i < nbuf; i++) {
                if (queued[i] && (whdr[i].dwFlags & WHDR_DONE)) queued[i] = 0;
                if (queued[i]) any_queued = 1;
            }
            if (started && !any_queued) underruns++;
            for (int i = 0; i < nbuf; i++) {
                if (!queued[i]) {
                    gen_block();
                    short *dst = (short*)whdr[i].lpData;
                    for (int j = 0; j < chunk; j++) { dst[j*2] = (short)(bL[j]&0xffff); dst[j*2+1] = (short)(bR[j]&0xffff); }
                    whdr[i].dwFlags &= ~WHDR_DONE;
                    if (waveOutWrite(hwo, &whdr[i], sizeof(WAVEHDR)) == MMSYSERR_NOERROR) { queued[i] = 1; started = 1; }
                    else write_fail++;
                }
            }
            Sleep(1);
        } else {
            gen_block(); frameCount += chunk;
            if (frameCount >= rate*2) run = 0;
            Sleep(1);
        }
    }
    if (hwo) {
        printf("audio: %d buffers x %d ms (%d ms queue), underruns=%d, write_fail=%d\n", nbuf, buf_ms, nbuf * buf_ms, underruns, write_fail);
        waveOutReset(hwo);
        for (int i = 0; i < nbuf; i++) waveOutUnprepareHeader(hwo, &whdr[i], sizeof(WAVEHDR));
        waveOutClose(hwo);
    }
    if (hmi) { midiInStop(hmi); midiInClose(hmi); }
    timeEndPeriod(1);
    free(wbuf); free(whdr); free(queued); free(bL); free(bR);
    return 0;
}
