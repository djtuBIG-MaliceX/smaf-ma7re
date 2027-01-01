# Yamaha MA7 SMAF/SMF emulation core — reverse engineering findings & frontend plan

Target: Yamaha ATS-MA7-SMAF 2005 install (`M7_EmuSmw7.dll` 2005-12-26, `M7_EmuHw.dll` 2005-12-27, `MCP-MA7.exe`). Tracked artifacts live under `ma7/`; raw RE evidence stays in the untracked `.work/` working area. The two engine DLLs are not committed — see README for SHA-256.

## 0. TL;DR — what is proven to work

| Capability | Status | Proof |
|---|---|---|
| Play `.mid` (SMF) through MA7 emulation core, offline PCM | **Working** | `prototype/ma7player.exe`, `render.c`; verified peak/rms + FFT |
| Play `.mmf` (SMAF) through MA7 emulation core | **Working** | `sample1/2.mmf` + **all 8 real `.mmf` files from `D:\Downloads`** render audio (30 s render peak 32767, rms 10k–14k); `ma7player.exe` |
| Seek / transpose / volume control | **Working** | `Mapi_Melody_Seek(h, ms)`, `Mapi_Melody_Control(0x11110030 / 0x1111002c)` |
| **Live MIDI input → MA7 core (polyphonic, velocity, program, CC7 volume, pitch bend, sustain, note-off)** | **Working** | `prototype/ma7live.exe` (WinMM MIDI-in + waveOut), `live4.c` demo; FFT: C4 261.9 / E4 331.0 / G4 392.9 Hz, chord 3 fundamentals; livectl/selftest: CC7=0 rms 2056→168, bend max +2 st 262.9→294.3 Hz; MIDI loopback log `[on ] [cc ] [bend] [prog] [sustain] [off] [cc123]` |
| Player frontend CLI (auto SMF/MMF, WAV export, mode 1 realtime DirectSound, `--play`, `--help`, JSON stats, end detection, stereo pan) | **Working** | `prototype/ma7player.c` → `ma7player.exe` |
| Real-world validation (`D:\Downloads`) | **Working** | 8/8 `.mmf` files (dl_mmf/) and 14/14 `.mid` files (dl_mid/) play through the MA7 core; SMF metadata parser handles up to 7972 notes / 16 channels |
| Web GUI prototype (instruments, notes, keyboard, piano roll, channels, playback params) | **Working** | `gui/serve.py` + `gui/static/index.html`, verified in Chromium |
| MMF note-level metadata parsing | **Not implemented** (engine playback works; metadata = title strings/chunk list) | — |

---

## 1. Emulation architecture

Two 32-bit DLLs implement a virtual Yamaha MA7-class SMAF synthesizer:

* **`M7_EmuHw.dll`** (2.26 MB) — the emulated **hardware chip**: sample-rate generator, command-stream receivers (port 3/4/5 byte FIFOs), two synth cores (A/B, 64/32 voices), FX/mixer, timing/timer registers, and a small 8-bit register map. Exports (cdecl):
  `Hw_Initialize(rate, reserved=0, cb)`, `Hw_Terminate()`, `Hw_GetInfo()`, `Hw_SetInfo()`, `Hw_Generate()`, `Hw_GenerateEx(desc, frames, mode)`, `Hw_ReadReg(reg)`, `Hw_WriteReg(reg, val)`.
  Valid rates: 22050, 24000, 32000, 44100, 48000 (0x5622, 0x5dc0, 0x7d00, 0xac44, 0xbb80).
* **`M7_EmuSmw7.dll`** (8.2 MB) — the **MaSmw "firmware"/driver**: parses SMF/MMF/SMAF data, schedules events, and drives the Hw chip by issuing register writes and byte streams (`Hw_WriteReg` via singleton slot table `singleton+0x2d8..0x2f4`). Exports 129 `Mapi_*`, `MaSmw_*`, `MaSound_*` functions.

The player in `MCP-MA7.exe` (2005) is a thin wrapper: `Mapi_EmuInitialize` → `Mapi_Initialize` → `Mapi_DeviceControlEx` init sequence → `Mapi_SetMode` → `Mapi_Melody_Load/Open/Standby/WaitReady/Start` → `Mapi_EmuGenerate` (mode 0 pull) or DirectSound thread (mode 1/0x81). The ATS `MCP-MA7.exe` itself cannot start because localization DLLs (`MCP-MA7ENU.dll`/`LOC`) are absent — all behavior was derived from its decompilation + live Frida/buslog traces + the API itself.

### 1.1 Minimum working playback sequence (mode 0, verified)

```c
EmuCfg cfg = { kind=2, rate=48000, mode=0, f0c=0, f10=15, f14=1, f18=1,
               f1c..f22=120, f24=480,f26=640,f28=480,f2a=640,
               f2c..f32=12, f34=f36=16, f38=f3a=24, f40=0xddd, f44=1 };   // 72 bytes
Mapi_EmuInitialize(1, &cfg, 0,0,0, 0);   // returns 0
Mapi_Initialize();                        // returns 0
// MANDATORY device-control sequence (omitting it -> silent output):
Mapi_DeviceControlEx(0x10000,0,0);
Mapi_DeviceControlEx(0x10010,0,{0,0,0,0}); (0x10010,2,..); (0x10010,1,..);
Mapi_DeviceControlEx(0x10018,0,&2); Mapi_DeviceControlEx(0x1001A,0,&0);
Mapi_DeviceControlEx(0x10018,1,&2); Mapi_DeviceControlEx(0x1001A,1,&0);
Mapi_SetMode(1);                          // required even for manual pull
int h = Mapi_Melody_Load(buf,len,fmt,1);  // fmt=4 SMF(MThd), 1 MMF(MMMD), 13 SPF, 14 SAF
Mapi_Melody_OpenArgInit(arg); *(arg+4)=evcb; *(arg+8)=0; *(arg+0x10)=(((h&0xf)<<4)|0)<<8;
Mapi_Melody_Open(h,arg);
Mapi_Melody_Standby(h,0,0); Mapi_Melody_WaitReady(h,-1);
Mapi_Melody_Control(h,0x11110030,&transpose);   // -12..12, default 0
Mapi_Melody_Control(h,0x1111002c,&volume);      // 0..127, default 127
Mapi_Melody_Start(h);
loop: Mapi_EmuGenerate(desc, n); // desc = {int *bufL, int *bufR, 0..}; low 16 bits of each int = stereo S16
```
* Callback `evcb(slot, code, param)`: **SMF: code 1** = end/loop point (engine loops by default; renderer stops after callback + 0.4 s tail). **MMF: code 0 fires at start (frame 0) and again at stop — NOT at sequence end** (verified with `cbprobe.exe`: callback at frame 0 and frame N only when stop/cleanup runs; music continues indefinitely). MMF playback is therefore bounded by the caller's duration (fixed-length render), and the engine loops the MMF too.
* Position query `Mapi_Melody_Control(h, 0x1111002b, &int)` returns engine position units ≈ **milliseconds**; `Mapi_Melody_Seek(h, ms)` seeks to that unit (verified: `cowbell.mid` note at 208.83 s plays after `Seek(h, 208500)`).
* Other accepted controls: 0x29/0x2d/0x2e/0x2f; 0x30 transpose; 0x2c volume; 0x2b position. Unsupported for SMF: 0x81/0x86/0xa4/0x9e/0x11110034 (return -1/-2).
* `Mapi_EmuInitialize` cfg byte `+0x08` = mode (0/1/0x81 accepted; 2 needs `SMAFMMS7EMU.dll`, absent in ATS), `+0x0c` = variant 0..5 (engine copy selector; variant 0 default).
* Only **one SMF melody slot can be active at a time**: `Mapi_Melody_Load` (fmt 4) checks engine guard bytes `0x1076715c/5d/5e` and returns -3 when busy; the 9-slot handle table behind it doesn't help because of these guards (verified: clearing them still yields -2 downstream). → Live polyphony must use raw hardware stream injection (section 3), not multiple melodies.

### 1.2 Why the hardware layer matters

`M7_EmuSmw7` (8 MB firmware) converts SMF/MMF events into byte streams for the Hw chip; observing Hw register traffic (`.work/prototype/buslog.exe`, `.work/re/buslog_*.txt` — untracked RE tools) revealed:

* Every note-on from the engine is a **30-byte byte-command stream** written to port 4 (with `Hw_WriteReg(4, byte)` wrapped by engine helper `0x10024610(buf,len)` which also pulses reg 0 = 0x80/0x00).
* These bytes encode **timed register writes** to the emulated chip's two voice cores. The format and semantics were fully decoded (below), which enables direct note injection for live MIDI.

---

## 2. Hw chip register/stream model (M7_EmuHw.dll)

### 2.1 `Hw_WriteReg(reg, val)` map (jump table 0x10045580)

| reg | meaning |
|---|---|
| 0 | interrupt/status ack / DSP flags (`0x10005285`) |
| 1 | latch 8-bit register-map address (`[0x10221508]`) |
| 2 | write register-map `addr` ← `val` (`0x1000675c`) |
| 3 | port-3 byte FIFO (second command-stream parser `0x100052f4`, state @ `0x1022150c`) |
| 4 | **port-4 byte FIFO** stream 0 (`0x10007ea4(0,byte)`, 0x400-byte ring at `0x102215b8`) |
| 5 | port-5 byte FIFO stream 1 (0x80-byte ring) |
| 6–9 | four extra byte inputs (`0x10008f64`) |
| 10 | 21-bit address builder (`0x100054c0`) |
| 11–14 | interrupt mask / value registers |
| 15 | no-op |

Register-map highlights: `0x00` control/serial; `0x0a` stream-0 descriptor; **`0x0b` stream-0 control** (bit0=1 start, bit0=0 stop, bit4=1 reset counters); `0x31..0x38` "sequencer/voice-timing" block (must be written as a complete set for voice output; engine writes it at Start — captured as `startblob.bin`); `0x64..0x69` volume, `0x79..0x7c` 3D, `0x86/87/8c/8d` routing.

### 2.2 Port-4 command stream format (state machine @ `0x100080f4`)

```
command := varint(delta) varint(X) payload
varint(v)  : little-endian 7-bit groups, LAST byte has bit7 set  (0x80 = zero)
X          : 17-bit register index target
  if X encoded in 1–2 bytes (last byte bit7=1)  -> "indexed byte run" (state 8):
       following bytes are data:  reg[X]=b; X++; ... until a byte with bit7=1 (included)
  else X encoded in 3 bytes (17-bit)            -> "block write" (state 9):
       varint(count) then count bytes -> 0x100325f4(X, byte) (32-bit register block write)
delta      : 21-bit time delta in **4 ms units** (delta 125 = 500 ms = gate 480 ticks @120BPM/480tpq)
```
The chip's current stream time advances with generated audio (1 unit per 4 ms at 48 kHz); commands with delta 0 execute immediately on the next generate call (≤10 ms block latency). The parser stops consuming when `target_time + delta > now` and resumes when audio advances. Stream start (`reg map 0x0b=0x01`) activates parsing of stream 0; `0x0b=0x10` resets; `0x0b=0x00` stops.

### 2.3 Voice model (decoded from `0x10007348` → core A `0x100026d4` / core B `0x100399b4`)

Port-4 indexed stream writes to **reg 0 first**: `reg[0]` = 8-bit "port 0" selector:
* bits 5..0 = **voice index** (core A: 0..63, core B: 0..31), bit 6 selects core: **0 = core A (`[0x10221480]`)**, **1 = core B (`[0x10238624]`)** (bit 7 masked off on write).
* Then a 10-byte run at X=1 writes **voice registers 1..10** (layout identical in both cores):

| reg | bits | meaning |
|---|---|---|
| 1 | 2 | tone index K bits 16..15 |
| 2 | 7 | tone index K bits 14..8 |
| 3 | 7 | tone index K bits 7..1  (writing reg3 triggers tone lookup `0x10032640(K+base)`) |
| 4 | 6 | pitch P bits 12..7  (P = 13-bit, **P = clamp((note-36)*42, 0, 8191)**) |
| 5 | 7 | pitch P bits 6..0 |
| 6 | 7 | **velocity/level** (0..127, stored val&0x7d; drives level table via 0x10033284) |
| 7 | 6 | pitch/frequency field F bits 12..10 (high 3) + F bits 9..7 (low 3) |
| 8 | 7 | F bits 6..0 |
| 9 | 7 | channel/routing byte: `0x40 \| midiChannel` for melodic ch0..15, `0x09` for GM ch9 (drums) |
| 10 | 7 | trigger/command: **0x90 prepare**, **0xc0 key-on**, **0x80 key-off**, **0xb0 release/free** |

**Tone lookup:** `K` index into the packed tone table at `0x10226fa0` (K≤0xffff) / `0x10212ea0` (K=0x10000..0x13fff); 145 distinct K values across GM programs 0..127 (multi-zone instruments like piano have per-note-range K zones: prog 0 → 0x800 / 0x81e / 0x83c / 0x85a / 0x878 at note 0/53/58/78/94). Reg0 core selection: 9 GM programs use core B (0xc0), the other 119 use core A (0x80).

A complete note-on stream (delta 0, per voice) as emitted by the engine — 30 bytes with trailing gate/release:
```
80 80 <reg0>                      ; delta0, X=0, reg0 = (core base 0x80|0xc0) | voice
80 8a 90                          ; delta0, X=0x0a, reg10 = 0x90 (prepare)
80 81 r1 r2 r3 r4 r5 r6 r7 r8 r9 c0  ; delta0, X=1, regs 1..10 (r10=0xc0 key-on ends run)
fd 80 <reg0> 80 8a 80             ; +500ms: reg10=0x80 key-off
fd 80 <reg0> 80 8a b0             ; +500ms (next event): reg10=0xb0 release
```
Channel-strip registers via X=0x0b.. (core A space): `0x0b/0x0c` volume (cc7, 0xbd at 100), `0x0d` pan (cc10, 0xc1 at centre), `0x10/0x11` pitch bend; written by CC events (engine prefix stream *before* the note stream). The engine also sends a 398/428-byte port-4 stream at Start setting all 16 channel strips (`80 8b 00 3c 41 10 ...` pattern) — not required for basic voice playback once `setup.bin` + `startblob.bin` are replayed.

---

## 3. Live MIDI through the MA7 core — solved path & proof

### 3.1 The problem
The MaSmw firmware only plays preloaded SMF/MMF timelines; only one SMF melody can be loaded (`0x1076715c/5d/5e` guards → -3), and it has no "note on" control command (MaSmw_Ctrl commands 0x0b,0x0a,0x11,0x21–0x38,0x40/41/50/51,0x60–0x66 are register/transport controls, not note events). Multiple melody handles, prebuilt single-note SMFs, and Mapi_Phrase are all timeline players.

### 3.2 Solution: direct port-4 register-stream note injection (proven)
All note/voice parameters for (program, note) are deterministic; we probe them once from the engine and inject our own delta-0 port-4 streams at runtime:

1. **`setup.bin`** (39 984 bytes = 19 992 writes): fixed Hw initialization traffic captured from engine `Load`+`Open` of a template SMF (lines 1..20253 of `re/buslog_c4_100.txt`): DevCtrl init, tone/channel/master/FX setup, stream-0 reset. Replay via `Hw_WriteReg` through the engine singleton Hw table `singleton+0x2f0`.
2. **`startblob.bin`** (680 bytes = 340 writes): the fixed register-map set `addr 0x31..0x38` written by `Mapi_Melody_Start`/controls; required for voice output (subset tests: all of 0x31..0x38 needed together). Replay + stream start `reg1/2: 0x0b=0x01`.
3. **`table.bin`** (180 224 bytes = 128 programs × 128 notes × 11 bytes): per-(program,note) voice block `[reg0, r1..r10]`, probed automatically from the engine via `prototype/gen_table.c` (1-note SMF with program change → `Load → Open → Standby`, parse port-4 capture; 16 384 probes in **6.7 s**, 0 failures). **`drum.bin`** (1 408 bytes = 128 notes × 11 bytes): GM channel-9 drum kit, same probe with a channel-9 SMF (`gen_table.exe drum.bin 0 0 0 127 9`; program-independent, notes 35..81 mapped, `reg9=0x09`, drum tone indices `K=0x22xx..0x26xx`, silent outside 35..81; probed over all 128 programs, byte-identical).
4. **Runtime**: on Note On: allocate voice 0..31, emit 18-byte stream (above, reg6=velocity, regs from table); on Note Off: 6-byte stream `80 80 <reg0> 80 8a 80`; on Program Change: update channel program (used at next note-on). Stream is pushed with the engine's own stream writer `M7_EmuSmw7 + 0x24610` (`port4_write(buf,len)` — wraps reg0 pulses and `Hw_WriteReg(4,byte)`); the engine's `Mapi_EmuGenerate` blocks drive Hw parsing.

### 3.3 Verification evidence
* `prototype/live4.exe` scripted performance → `live4.wav`:
  * prog 0 C4 → FFT peak **261.9 Hz** (C4), harmonics; prog 40 (violin, core A) C4 → **261.9 Hz**, different spectrum (centroid 1036 → 1762 Hz);
  * E4 → **331.0 Hz**, G4 → **392.9 Hz**;
  * C4+E4+G4 chord → FFT peaks **261.9 + 331.0 + 392.9** (3 simultaneous voices), rms 3020 vs ~1870 single;
  * vel 30 note → rms 407 over 0.5 s vs ~1860 at vel 100 (velocity control).
* `prototype/live2/live3` bisect logs: every ingredient verified (setup replay, start blob 0x31–0x38, stream start `0x0b=0x01`, reg0/core selection, note stream layout).
* `prototype/ma7live.exe` (interactive): opens WinMM MIDI-in device (`midiInOpen`, `--midi-device N`, default 0; `--no-midi`; `--no-keyboard` disables QWERTY note keys), `waveOut` real-time loop (default 6×480-frame buffers; `--buffer-ms N` / `--buffers N`; 1 ms timer via `timeBeginPeriod(1)`, prints underrun count on exit). **MIDI loopback test** (send to "Default Basic App Loopback" output device): log shows `[on ] ch1 note 60 vel 100`, `[cc ] ch1 vol 0/127`, `[bend] ch1 16256/8192`, `[prog] ch1 -> 40`, `[cc ] ch1 sustain 1`, `[off]`, `[cc ] ch1 sustain 0`, `[cc ] ch1 all-notes-off(123)`.
* **Live CC/volume/bend/sustain** (`gen_cc.exe` probes 128+128+16384 cases in 6.8 s → `cctab.bin`, 33 024 bytes): channel-strip encoder verified via `livectl.exe` and `ma7live --selftest`:
  - CC7 volume: stream `80 8b <ch> <volbyte>` — rms 2056→168 at CC7=0, restored to 894 at CC7=127;
  - Pitch bend: stream `80 8b (0x80|ch)` + `80 90 <b0> <b1>` — bend min/center/max → 232.5/262.5/295.0 Hz (GM ±2 semitones), works on both core A and core B voices;
  - Sustain (CC64): software sustain in `ma7live.c` (deferred note-off); CC120/123 all-notes-off.
  - CC10 pan: register write `80 8b (0x80|ch)` + `80 8d <panbyte>` is encoded (probed `cctab[128..]`). In the engine's default direct-route/3D bus routing the pan ramp is computed but bypassed (L==R, see §6); after `hw_stereo.h` switches strips to the dry stereo path pan is audible (livectl pan segments differ in L/R; pan127.mid hard-right).
* Program/pitch table sanity: P formula verified against engine for all 16 384 entries except clamp at notes ≥118; K/F exact from engine captures.

### 3.4 Limitations / next work for live MIDI
* GM channel 9 drums: engine emits `reg9=0x09` (bit6=0, strip 9) with drum tone indices (`K=0x2000+`) and ignores notes outside 35..81 (silent). `ma7live` loads `drum.bin` (`drum[note][0..10]`, program-independent) for channel 9 via `voice_params()`; notes with `r[9]==0` are skipped. Without `drum.bin` it falls back to the melodic `table.bin` (old behavior).
* Velocity: reg6=vel; full velocity curve applied by chip (0..127).
* Implemented live controls: note on/off, velocity, program change, CC7 volume, CC11 expression, CC10 pan, pitch bend (±2 semitones), CC1 modulation, CC64 sustain (software + X=0x0e), CC71/CC74, CC90/CC91/CC93 sends (dry/main X=0x17, reverb X=0x15, chorus X=0x16), CC121 reset, CC120/123 all-notes-off. All probed against the engine's own SMF warp (3rd SMF parser CC table: CC map at `0x10042f28`, handlers `0x10042810+`).
* **Per-channel strip fix**: Hw voice reg 9 (X=0x09) = channel byte; `0x1002f100` stores `val&0x3f` into `voice[0x1a0e]` (strip used for `TableA` lookups: pan/volume/sends/bend); `(val>>6)&1` goes to `voice[0x1a0f]` (pitch-scaling flag). Melodic engine streams emit `0x40|ch`, drums `0x09`. `table.bin`/`drum.bin` (probed on one SMF channel) have `r[9]=0x40`/`0x09`, so `ma7live` rebuilds the byte as `(r[9]&0xc0)|ch` in `live_note_on` — before this fix all voices attached to strip 0 and per-channel CC/bend on channels != 0 did nothing (bend/CC7/CC10 all write strip `ch` via X=0x0b select).
* **Reverb control**: per-strip 5-bit sends in `TableA`: X=0x15 (CC91, reverb), X=0x16 (CC93, chorus), X=0x17 (CC90, dry/main). `setup.bin` port-3 stream sets X=0x15=0xc4 (field 17), X=0x16=0x80 (0), X=0x17=0xfc (31) — same defaults as the engine's SMF strip init at Open. Reverb can therefore be controlled per channel with CC91 (live) or globally with `ma7live --reverb N` (0..127, 0 = dry; maps via the probed `cc_send[]` table).
* Not yet implemented: portamento/legato, per-note aftertouch, RPN/NRPN, SysEx, CC0/32 bank select (engine warp ignores them for strip state).
* Voice allocation is simple first-free/random-steal (32 voices). Core A supports 64 voice ids; use a 64-voice pool if needed.
* Latency in the proof tools ≈ one generate block (default 10 ms) + waveOut queue (default 6×480 frames = 60 ms, tunable via `--buffer-ms` / `--buffers`); real product could use 128–256 frame blocks (~5 ms) and WASAPI/ASIO for lower latency.
* The host must load the ATS 2005 DLLs; the standalone 2007 `M7_EmuSmw7.dll` has a different internal layout (hardcoded addresses/offsets differ) — the live path's `setup.bin`/`table.bin` are specific to the 2005 ATS DLL pair. Re-probing with `gen_table` on another build would regenerate tables (setup blob would need re-capture).

---

## 4. Player frontend prototype (delivered)

`prototype/ma7player.exe` (32-bit C, source `ma7player.c`):
```
ma7player <in.mid|in.mmf|in.spf|in.saf> [--out out.wav] [--maxsecs 30] [--transpose 0] [--volume 127] [--mode 0] [--rate 48000] [--seek-ms 0] [--play]
ma7player --help
```
* Auto-detects SMF (`MThd` → fmt 4) vs SMAF MMF (`MMMD` → fmt 1) vs extension; full Mapi init sequence above; seek/transpose/volume; **SMF** ends on end callback + 0.4 s tail, **MMF** renders fixed maxsecs (MMF callback code 0 is start/stop, not end — earlier 0.41 s truncation fixed); writes 16-bit stereo WAV to `--out` (optional with `--play`: if omitted, no WAV is written); prints a JSON stats line (fmt, frames, seconds, peak, rms, end_callback, callbacks, ended).
* **Mode 1 = realtime**: enables the engine's internal DirectSound thread (cfg.mode=1). `Mapi_EmuGenerate` is a no-op in that mode (export guard `[sing+0xa4] != 0`), so ma7player does not pull PCM and writes no WAV; it waits for the SMF end callback (+0.4 s tail) or `maxsecs` (MMF), prints `{"ok":true,...,"mode":1,"realtime":true,"seconds":...,"end_callback":...,"callbacks":...,"ended":...}` and exits via `TerminateProcess` (engine teardown after DirectSound playback can deadlock joining the DirectSound thread). `--play` in mode 0 plays the rendered PCM through WinMM `PlaySound` (SND_MEMORY|SND_ASYNC) before printing the JSON line; `--out` is optional with `--play` (no WAV file written when omitted). The input file is the only positional argument; all options use `--flags`. Every engine-loading EXE prints a `[ma7] engine:` line on stderr naming the exact source loaded (STATIC EMBEDDED / EXTERNAL path / DYNAMIC path).
* Tested: `minimal.mid` 1.4 s peak 11149; `positive01.mid` (11 tracks, 1584 notes) 20 s peak 32767 rms 6632; `sample2.mmf` 3 s peak 32767 rms 10958; `103493.mmf` 5 s rms 12079; `cowbell.mid` seek 208.5 s gives audio; transpose/volume affect output (peak 20674 rms 3567 at +5/100 on positive01).
* **Real files from `D:\Downloads`** (copied to `samples/dl_mmf/`, `samples/dl_mid/`): all 8 `.mmf` files (103493, 107831, 208430, 208458, 208459, 78830, 94449, GI_LY_B2) render audio (5 s rms 2851–14130; 30 s render of 103493 peak 32767 rms 14020). All 14 `.mid` files play; 12 are audible in the first 5 s (rms 792–7350), `dl11` (`04Orch.mid`, first note 2.17 s vel 1; 12 s render rms 7773) and `dl14` (`09NylonG.mid`, first note 6.19 s; 9 s render rms 870) audio starts later. SMF parser handles up to 7972 notes / 16 channels / 270 s files.

### 4.1 GUI prototype (web, delivered)
* `gui/serve.py` — Python stdlib HTTP bridge (127.0.0.1:8765): `/api/files`, `/api/info`, `/api/render` (runs `ma7player.exe`, caches WAV), `/api/live` (runs `live4.exe`), `/wav/...`, static `gui/static/index.html`.
* `gui/static/index.html` — single-page dark GUI:
  * file list (SMF/SMAF badges), metadata pills (fmt, tracks, tpq, tempo, length, notes, channels, tempo changes; SMAF: chunks/title strings);
  * transport (play/pause/stop, timeline, time), render controls: start-at (s → ms seek), render length, transpose (-12..12), volume (0..127), sample rate, auto-render on file select;
  * **Instruments & Channels** cards: channel, GM program # + instrument name, note count, note range, volume/pan/reverb, live activity highlight + bar driven by playhead;
  * **Keyboard preview**: piano keyboard with notes sounding at playhead highlighted;
  * **Piano roll**: canvas roll (time × pitch, per-channel colors, velocity alpha, time grid, live playhead) synced to audio position;
  * **Tracks & programs** list; **Notes table** (time/dur/ch/note/vel/track/program);
  * **Live-injection demo** button plays the `live4.exe` port-4 note-injection demo WAV.
* Verified in Chromium (screenshots): `positive01.mid` rendered 44.98 s (peak 32767, rms 6804), playing with channels 9/10 active and keyboard/roll playhead moving; `sample2.mmf` rendered 0.41 s (peak 32767, rms 11923) showing SMAF metadata + title string.

Run: `python ma7/gui/serve.py 8765` → open `http://127.0.0.1:8765/`.

### 4.2 GUI/player product plan
1. **Core host**: keep `ma7player.exe` (or convert to `ma7core.dll`) as the single rendering engine wrapper; add loop control, pause/resume (stop/start at saved position), drag-seek, WAV/MP3 export, and real-time DirectSound/waveOut output (mode 0 pull → waveOut; or engine mode 1 DirectSound thread).
2. **Bridge API** (already prototyped): `open(path)`, `info()`, `render{seek,secs,transpose,volume,rate}`, `render_wav`, `note_on/off/program/cc` (live synth host), `position()`, `loop(bool)`. Native GUI (Win32/ImGui or Electron/Tauri) can reuse the same API; browser prototype shows the required views.
3. **Metadata**: complete SMF parser already in bridge (format 0/1/2, tempo map, notes, programs, CCs, tracks). Add SMAF (MMF) track parser (MTR chunks: sequence/audio; SMAF event codes) to expose MMF notes/instruments; until then MMF shows header/chunks/title + engine playback.
4. **Visualization**: channel strips (program/GM name, vol/pan/reverb, activity), keyboard, piano roll (with zoom/scroll per track), tempo/position display, active-voice counter, per-channel mute/solo (map to CC7=0 or engine controls), lyric/karaoke chunk (`Mapi_GetKaraokeData`) optional.
5. **Live panel**: embed `ma7live` synth host in the app process (or separate host with IPC): 32/64-voice polyphony, program change with per-channel GM names, velocity, pitch bend/volume/pan via probed strip registers, sustain, voice meter, on-screen keyboard + QWERTY mapping, MIDI-in device selection; per-note stream injection uses `table.bin` (probe once per DLL build via `gen_table.c`).

---

## 5. File index

* `ma7/prototype/` (tracked)
  * `render.c/.exe` — first working MA7 offline renderer (basis of everything).
  * `ma7player.c/.exe` — player CLI (auto format, seek, transpose, volume, end-detect, JSON stats; mode 1 DirectSound realtime playback, `--play`, `--help`; stereo pan via `hw_stereo.h`).
  * `ma7live.c/.exe` — live MIDI-in/keyboard → MA7 synth (WinMM MIDI-in + waveOut; `--list`, `--midi-device N`, `--no-midi`, `--no-keyboard`, `--buffer-ms N`, `--buffers N`, `--selftest`).
  * `live4.c/.exe` — live-note injection scripted demo (uses table.bin/setup.bin/startblob.bin).
  * `gen_table.c/.exe` — tone/voice parameter prober (produces `table.bin`, 16 384 probes in ~7 s; `[out] [pmin] [pmax] [nmin] [nmax] [chan]` — `chan=9` writes compact 128×11 `drum.bin` for the GM ch9 drum kit).
  * `gen_cc.c/.exe` — CC7 volume / CC10 pan / 14-bit pitch-bend register encoder prober → `cctab.bin` (33 024 bytes, 16 640 probes in 6.8 s).
  * `livectl.c/.exe` — verifies live CC7 volume, pan, bend (±2 st) on both cores (pan audible after `hw_stereo.h` fix).
  * `cbprobe.c/.exe` — callback timing probe (SMF vs MMF).
  * `hw_stereo.h` — shared helper: re-dispatches Hw port-4 strip/master routing after engine Open / setup replay to switch channels from the engine's default direct-route/3D bus channel setup (mono fold) to the stereo pan path.
  * `setup.bin`, `startblob.bin`, `table.bin`, `drum.bin`, `cctab.bin` — live-synth data blobs (from 2005 ATS DLL Hw traffic + probes).
  * `miditest.py` — sends MIDI note on/off/CC/bend/program/sustain to loopback output device (live MIDI input test helper).
* `ma7/samples/` (tracked) — small test inputs (minimal/chord/note/t113/t80/cowbell/piano1/positive01/pan* MID; sample1/2 MMF).
* `ma7/gui/` (tracked) — `serve.py`, `static/index.html`; `cache/` is generated at runtime.
* `ma7/FINDINGS.md` — this document.
* `.work/` (untracked working area) — RE evidence in `.work/re/` (REA/IDA decompiles `ma7_player_dec*.txt/json`, `dec_*.json`, `mcpma7_procs.json`, `api_slots.json`, `api_wrappers.json`, Frida traces `trace_*.js`, `buslog_*.txt` captures), research harnesses in `.work/prototype/` (`buslog`, `getstream`, `getstream_fast`, `bench`, `live1..3`, `hwdbg`, `hwreplay`, `slotmap`, `dumpslots`, `probe1..12`), downloaded validation files (`.work/samples/dl_mmf/`, `dl_mid/`) and rendered WAVs.

### Build (CMake from repo root; 32-bit x86 required)
```
/c/msys64/usr/bin/bash.exe -lc 'export PATH=/mingw32/bin:$PATH; cd /d/Projects/Other/smaf-ma7re; cmake -S . -B build-mingw32 -G "MinGW Makefiles" && cmake --build build-mingw32'
```
Must use a 32-bit x86 compiler; 64-bit is not supported (CMake enforces `CMAKE_SIZEOF_VOID_P == 4`). Executables land in `ma7/prototype/` and are git-ignored (`*.exe`). Runs on 64-bit Windows (32-bit PE via WOW64); the tools resolve the engine directory by walking up from the executable to the repo root (where `M7_EmuSmw7.dll` + `M7_EmuHw.dll` live; see README for SHA-256). `render`/`buslog`/`probe10` also accept an optional `dir` override.

### Key engine addresses (M7_EmuSmw7.dll variant 0, ATS 2005, base 0x10000000)
Singleton `0x10799e40`; Hw slot table `+0x2d8..+0x2f4` (Init, Terminate, Generate, GenerateEx, GetInfo, SetInfo, WriteReg, ReadReg). `Mapi` implementation slots at `singleton+0x100..` (Load=+0x124, OpenArgInit=+0x12c, Open=+0x130, Seek=+0x13c, Start=+0x140). Port-4 stream writer `0x10024610(buf,len)`; flush `0x1001a2c0`. SMF guards `0x1076715c/5d/5e`; melody slots `0x10767254 + i*0x2c`.
M7_EmuHw (base varies, use `GetModuleHandleA`/slot): port-4 FIFO struct `0x10221580` (ch0: active+0, fifo+0x38, read idx +0x43c, write idx +0x440, state +0x444, C8 +0x448, X +0x44c, d0 +0x450); parser `0x100080f4`; stream start/stop `0x1000800c`; register map `0x1000675c`; indexed reg writer `0x10007348`; core A `[0x10221480]` (64 voices), core B `[0x10238624]` (32 voices, stride 0x8140); voice register handlers core A `0x100026d4`, core B `0x100399b4`; tone table `0x10226fa0`/`0x10212ea0`.

---

## 6. Stereo / pan: why the engine output was mono, and the fix

### 6.1 Output path (verified)
* `Hw_GenerateEx(arg3=0)` copies the 13 internal mix buses (`0x1022153c..0x1022156c`) as: `desc[0] = bus[0]` (L), `desc[1] = bus[1]` (R). `Mapi_EmuGenerate` then takes the low 16 bits of each (interleaved stereo pair); raw ints `L == R` in the default engine state for `103493.mmf`, `pan127.mid`, `sample2.mmf` (mono), on both 2005 and 2007 DLLs and in mode 0/1 (DirectSound thread too).
* Both synth cores implement the dry stereo mixer: `sample × gainL → bus[0]`, `sample × gainR → bus[1]` (core A `0x1002f742`, core B `0x10039303`), gains from the pan ramp `0x10007b9c` (out tables core A `0x10222ca0`/`0x10222c20`, core B `0x10238420`/`0x102383a0`).
* Pan math `0x10007b9c`: `ecx = clamp((chanPan&0x1f) + (stripPan&0x1f) - 0x20 + (voice v0c) - 0x10, -16, 15)` (stripPan skipped if voice+0x0d != 0, v0c skipped if voice+0x0e != 0); targets from table `0x100457a0` (32 dwords: `T[p+16]` L, `T[15-p]` R; center `0x3030000`/`0x3030000`, full right L=0x60000000/0, full left 0/0x60000000); per-sample gain from attenuation table `0x10045820` indexed by `ramped>>20` (`0x7fff` full).
* Routing byte per voice (core A `0x1002f63b..0x1002f6b9`, core B `0x1003851b..0x1003859c`):
  * `TableA[strip].byte1 == 1` → `route = 0x80 | (TableA[strip].byte2 & 3)` → voice summed into **bus[5 + bus]** (`0x1002fa37`/`0x10039681`..), bypassing the pan gains; DSP stage `0x10001d04`→`0x10018584` then mixes buses 2/5.. into buses 0/1 — equal L/R at center → **mono fold**.
  * `TableA[strip].byte1 == 0` → `route = (TableB[mc].byte0 << 6) | TableB[mc].byte1`; `0x00..0x03` → **dry stereo** through the pan gains (`bus[0]`/`bus[1]`).

### 6.2 Engine channel setup during `Mapi_Melody_Open`
`Mapi_Melody_Open` sets, for every melody channel strip: `TableA[strip].byte1 = 1` (direct route) and `TableB[mc].byte0 = 0x02, dw04 = 0x80000019` (route `0x80` → bus 5). Observed for both `.mid` (`pan127.mid`) and `.mmf` (`103493.mmf`), is independent of `Mapi_DeviceControlEx` 0x10010/0x10018/0x1001A and of the Melody_Control sequence; the engine's own live strip writes (CC7 `X=0x0c`, CC10 `X=0x0d`) only touch `TableA` volume/pan and never clear byte1. So an open melody plays through the positioned bus and the stereo pan mixer is never used.

### 6.3 Override (`ma7/prototype/hw_stereo.h`)
Re-dispatch Hw port-4 register commands through the X dispatcher (signature-matched: RVA `0x7348` in 2005 `M7_EmuHw.dll`, `0x7340` in 2007) right after `Mapi_Melody_Open` (player) / after `setup.bin`+`startblob.bin` replay (live):
* per strip `s` 0..15: `X=0x0b: s` (select strip), `X=0x14: s` → handler `0x1000139c`: `byte0 = s` (master channel), `byte1 = 0` (direct-route off), `byte2 = 0`.
* per master channel `mc` 0..15: `X=0x72: mc` (select, bit6=0 → no reset, keeps engine dw04/dw08), `X=0x79: 0x00` → handler `0x10001574`: `byte0 = byte1 = 0` → route `0x00` (dry stereo).

Verified results (same build, both DLL versions; `MA7_STEREO` hack prove by env in `.work`):
* `pan127.mid` (CC10=127): sum|L| 16.1M vs sum|R| 93.7M (hard right pan; previously L==R).
* `103493.mmf` 5 s: stereo, sum|L-R| 428M (previously L==R exactly); `sample2.mmf`: stereo; `livectl.exe`: pan now audible (sum|L-R| 90.7M vs 0 before).
* Center-panned material stays `L==R` (`minimal.mid`, `ma7live --selftest`); dry-path gain is slightly lower than the positioned-bus path (`minimal.mid` peak 11149→10417, `sample2.mmf` rms 10950→7340).

---

## 7. Full engine decompilation & recompiled replacement DLLs

Scope: the 2005 ATS-MA7-SMAF DLL pair in the repo root (`M7_EmuSmw7.dll` SHA-256 `9e032c…45df4`, `M7_EmuHw.dll` `d1aec3…20165`) used by all harnesses and the `setup.bin`/`table.bin` blobs. The 2007 DLL copies under `.work/dll2007/` remain untracked research artifacts and are not part of this recompilation.

### 7.1 Coverage and tooling
- **M7_EmuHw.dll** (631 IDA procedures): 626 Hex-Rays pseudocode files + 5 disassembly fallbacks (CRT exception helpers, `_strchr`). Exports intact (8).
- **M7_EmuSmw7.dll** (7,413 IDA procedures): 7,402 Hex-Rays pseudocode files + 11 disassembly fallbacks (6 large `sub_*` functions + CRT helpers). Exports intact (129).
- Tracked sources: `ma7/engine/decompiled/<dll>/functions/<va>.c` (+ `.disasm`) and `decompile-index.json`.
- Backend: IDA Pro 9.5 via REA + IDA MCP adapter. REA `decompile_all`/`rea decompile-all` stalls after thunks that leave `ida_auto.auto_is_ok()` false (Hex-Rays triggers a pending analysis pass that the adapter does not `auto_wait`); bulk export uses `ma7/tools/idalib_decompile_all.py` (same IDA idalib, calls `ida_auto.auto_wait()` after each function). REA/IDA MCP remains the backend for per-function evidence and pathway ledgers (`.work/ledgers/M0..M6`).
- Instruction boundaries from IDA (`ma7/tools/ida_dump_boundaries.py`) feed `ma7/tools/reassemble_section.py`, which emits GAS Intel-syntax assembly using mnemonics only where GNU `as` produces identical bytes (571,427 of 786,722 Smw7 instructions; 52,095 of 74,049 Hw) and exact `.byte` fallbacks + disassembly comments otherwise. Assembled `.text` matches original bytes exactly.
- `ma7/engine/recompiled/<dll>/` contains a PE manifest (headers, section table, export/import/resource directories), `sections/text.s` (with function labels from IDA names), and data section blobs. `ma7/tools/build_recomp.py` (or CMake target `recomp_engine`) rebuilds both DLLs and checks SHA-256 against the shipped 2005 binaries (both match: `9e032c…45df4`, `d1aec3…20165`).

### 7.2 Harness integration & equivalence
- `ma7_set_engine_dir()` honors `MA7_ENGINE_DIR`: chdir there directly instead of walking up to the repo root. Runtime blobs remain exe-relative.
- `ma7/tools/equiv_engines.py` renders each input under original vs candidate engine dir with `ma7player`, compares WAV PCM (exact hash/peak/rms/correlation), and compares `ma7live --selftest` WAV.
- Verified against both-rebuilt engine dir: 27/27 `ma7player` cases exact (all 8 reference `.mmf` files from `D:\Downloads`: `103493`, `107831`, `208430`, `208458`, `208459`, `78830`, `94449`, `GI_LY_B2`; all `ma7/samples` fixtures; 3 real MIDI files) and `ma7live --selftest` exact (peak 12415, rms 1511.985). Also exact WAV/behavior for `live4.exe`, `livectl.exe`, `render.exe`, `cbprobe.exe`; `ma7player` mode 1 realtime completes normally.
- Because the recompiled DLLs reassemble byte-identically, all fixed-ABI consumers keep working unchanged: Smw7 singleton RVA `0x799e40` (+ Hw slot table `+0x2d8..+0x2f4`, `Hw_WriteReg` at `+0x2f0`), variant-0 `port4_write` RVA `0x24610`, six variant copies, Hw 27-byte X-dispatcher signature at RVA `0x7348`.

### 7.3 Decompilation pathways (summary; full maps in `.work/ledgers/`)
- **ma7player pathway (M1)**: export thunks → singleton (`0x10799e40`) → variant-0 dispatch table (`+0xf0..+0x2d4`, built by `sub_10002280`): Mapi_EmuInitialize → Mapi_Initialize (`sub_1000bf30`) → DeviceControlEx (`0x10000/0x10010/0x10018/0x1001A`) → Mapi_SetMode(1) → Mapi_Melody_Load/OpenArgInit/Open/Standby/WaitReady/Seek/Control/Start/Stop → Mapi_EmuGenerate (`sub_10001e30`) → `Hw_GenerateEx` → status callback → SMF/MMF sequencer streams → `port4_write` → Hw register/voice stream model. SMF end callback code 1; MMF callback code 0 only at start/stop (bounded by maxsecs).
- **ma7live pathway (M2)**: same init; Hw DLL bound via `LoadLibraryExA…8` into slots `+0x2d8..+0x2f4`; `port4_write` (`0x10024610`, variant 0) is `int __cdecl(buf,len)`: refcount guard pulses `Hw_WriteReg(0,0x00)` before first byte and `Hw_WriteReg(0,0x80)` after last, writes bytes via `Hw_WriteReg(4,byte)`; requires Mapi_Initialize (sets `dword_107cf8fc`). Mode-0 `Mapi_EmuGenerate` chunks by `rate/100` and calls `Hw_GenerateEx(desc, chunk, singleton+0x330)` with 32-bit L/R buffers (low 16 bits = S16). Mode 1 uses DirectSound callback thread. `hw_stereo.h` locates dispatcher at Hw RVA `0x7348` (`0x10007348`/body `0x10007356`) and issues strip `X=0x0b/0x14`, master `X=0x72/0x79=0` to switch from direct-route/3D bus to dry stereo.
- **Hw pathway (M3)**: exports → register dispatch (`Hw_WriteReg` reg 0..15; port 3/4/5 FIFOs; map write `sub_1000675C`), port-4 parser `sub_100080F4`, X dispatcher (`0x10007348`), strip/master/voice handlers (cores A/B `sub_100026D4`/`sub_100399B4`), tone lookup 0x10226FA0/0x10212EA0, synthesis cores and 13 mix buses → Hw_GenerateEx output.
- **Sound bank/data structures (M4)** and **blob/tone-bank editor (M6)**: see sections 8–9 below (from `M4_soundbank_structures.md` / `M6_blob_editor.md`).


---

## 8. Sound-bank data structures & MMF embedded voices (M4)

Full field map/schema: `.work/ledgers/M4_soundbank_structures.md` + `M4_soundbank_schema.json`; helper
`ma7/tools/soundbank_inspect.py` (extract/patch tone bank, dump MMF chunks, decode blobs).

### 8.1 Hw tone bank
- Source image: 65,536 B at Hw `.data` VA `0x1020F0E0` (file offset `0x20F0E0`), copied at Hw_Initialize
  (`0x10032664`) to `0x10226FA0`; K≤0xFFFF lookup `0x10032640(K) = 0x10226FA0 + K`.
- Runtime tone RAM for K `0x10000..0x13FFF`: 16 KiB at `0x10222EA0` (zeroed at init; `0x10032640(K)` returns
  `0x10222EA0 + (K-0x10000)`); writable via port-3 block-write parser `0x100052F4` state 9 → `0x100325F4`.
- Voice regs 1..3 encode K as `((r1&3)<<15) | ((r2&0x7F)<<8) | ((r3&0x7F)<<1)` (bit0 always 0; reg3 = K bits
  7..1). `table.bin`+`drum.bin` reference **192 distinct K** (145 melodic programs K `0x0800..0x20B2`, 47 drums
  K `0x224E..0x26DE`); 9 GM programs use core B `{0,1,44,48,49,117,122,125,126}`, 119 use core A. Multi-zone
  programs (e.g. prog0 zones `0x800/0x81e/0x83c/0x85a/0x878`, prog1 `0x896..0x90e`, prog44 `0x10f0..0x111a`)
  are stored per (program,note) in `table.bin` (regs1..3); remapping K in `table.bin` is the safest preset edit.
- **Core A FM records** (`0x10002900`, operator decode `0x10002A34`, envelope `0x10002BB4`): 2-byte header
  (`class = h0>>3`, `h0&3`, flags, `mode = h1&7`, `algorithm = ((h1>>3)&1)*8+mode`), then 10-byte operator
  blocks (2 ops if mode<2 else 4) and envelope/pitch block (5 big-endian 15-bit words + bits). Algorithms 0..15
  select 16 render kernels (`0x1001A6A8..0x1002D240`). Record size is selected by header byte1 bit3: **42 B**
  (bit3=0: header + 4×10 ops, no inline envelope; parser's K+0x2A read is the next record and is ignored by
  the synth for these algorithms) or **58 B** (bit3=1: +16-byte live envelope at K+42). Verified by DLL patch
  + render: zeroing K+42..K+57 silences bit3=1 programs and leaves bit3=0 programs bit-identical. The GM
  built-in bank contains 46 bit3=1 58-byte records and 84 bit3=0 42-byte core-A records (+31 core-B).
- **Core B PCM records** (`0x100039B98`, apply `0x10037C18`): 39-byte parse: header/flags at +0..+7,
  sample pointer `subK = (v8<<9)|(v9<<1)` via `0x10032640(subK)`, big-endian 15-bit length metrics `w10`
  (+10..+11) and `w12` (+12..+13), format bit `(v1>>4)&1` (0 = 4-bit ADPCM kernel `0x1003711C`; 1 with
  `v1>>6==0` = 16-bit LE PCM kernel `0x100363B8`; 1 with `v1>>6!=0` = special generator `0x10036244`),
  envelope fields +16..+38. Bounds: `subK + extent ≤ 0x13FFF`. Built-in bank layout: `0x000..0x7FF`
  control/wave ramps, `0x0800..0x26FF` tone records, `0x2700..0xFFFF` PCM samples (built-in ADPCM samples at
  `0x31F2..0xBBCA`).
- Custom bank workflow: edit the 64 KiB image (FM operators, PCM sample bytes/pointers/lengths) or remap K in
  `table.bin`; rebuild Hw via `ma7/tools/build_recomp.py --no-verify` (or `soundbank_inspect.py patch-tone` for
  a DLL copy); runtime-only custom voices can instead upload to high-K tone RAM via port-3 block writes.

### 8.2 MMF embedded FM/PCM voices
- Top-level MMF chunks: `MMMD` header → `CNTI` (5 B) → `OPDA` (text/metadata) → `MTR<5|6|7>` (bulk sequence) →
  optional `MSTR`; all 8 `D:\Downloads` MMFs follow this layout (`.work/re/soundbank/mmf_chunks.json`).
- MTR event decoder `0x10034ED0` → category handler `0x10033C00`: case 5 = tone data → `0x10019610`
  (raw `0x100247B0`, packed 7-bit `0x10024BD0`, expanded `0x100248E0`/`0x10024A60`), case 9 = wave/PCM data →
  `0x10019450`, case 12 = FM voice definition, case 6 = wave register, control cmds via `0x10031AD0`.
- All uploads become **port-3 FIFO** byte streams landing in high-K tone RAM `0x10222EA0` (K 0x10000..0x13FFF):
  e.g. 42-byte FM records at 0x10000/0x1002a/0x10054, 14-byte PCM records, sample blocks 500–4128 B
  (captured `.work/re/soundbank/tone_ram_after_load.bin`, `mmf_tone_block.bin`). Notes then reference K≥0x10000
  (`reg1` bits 16..15). Exact MTR event grammar remains an open item (M4 §9).

## 9. Data blob / tone-bank editor (M6)

`ma7/gui/blobedit.py` + `ma7/gui/soundbank.py` + `ma7/gui/static/editor.html` + endpoints in
`ma7/gui/serve.py` (full detail in `.work/ledgers/M6_blob_editor.md`; framework verification
`.work/re/blobedit/test_blob_editor.py` and `.work/re/blobedit/test_soundbank_editor.py` both pass).

### 9.1 Runtime blobs
- Fixed-size, validated, atomic save with original backup under `ma7/gui/cache/blob_originals/`:
  - `setup.bin` 19,992 order-sensitive `(reg,val)` writes decoded into roles: reg0 pulse (407), reg1 latch
    (9,436), reg2 map write (9,356; annotated by register-map address/name), reg3 port-3 FIFO (745), reg10
    address-builder (48).
  - `startblob.bin` 340 pairs (170 latch+write to map 0x31..0x38 timing/host block).
  - `table.bin` 128×128×11 voice blocks decoded: core A/B, K `((r1&3)<<15)|((r2&0x7f)<<8)|((r3&0x7f)<<1)`,
    pitch P `((r4&0x3f)<<7)|(r5&0x7f)`, velocity r6, frequency F low10 `((r7&7)<<7)|(r8&0x7f)` / Fhi
    `(r7>>3)&7`, channel/routing reg9, trigger reg10; per-program editing.
  - `drum.bin` 128×11 GM ch9 map (47 mapped notes 35..81, reg9=0x09).
  - `cctab.bin` 128 CC7→reg0x0c, 128 CC10→reg0x0d, 16,384×2 bend→(reg0x10,0x11).
- HTTP API: `GET /editor`, `GET /api/blobs`, `GET /api/blob?name=&...` (filter/paging, `prog=` for table, bend
  window for cctab), `GET /api/blob/download`, `POST /api/blob/save`, `POST /api/blob/restore` (whitelist-only,
  400/404/413 errors).
- Scope: `table.bin`/`drum.bin`/`cctab.bin` drive `ma7live` live port-4 injection; `setup.bin`/`startblob.bin`
  replay raw Hw register writes; `ma7player` file playback uses the engine's internal tone bank/PCM (9.2).

### 9.2 Built-in tone bank & custom engine (MIDI customization)
- Template: tracked `ma7/engine/recompiled/M7_EmuHw/sections/data.bin` offset `0x110E0` (64 KiB; Hw `.data`
  RVA `0x1FE000` + `0x110E0` = `0x20F0E0`/VA `0x1020F0E0`), verified byte-identical to root
  `M7_EmuHw.dll` file offset `0x20F0E0` (segment SHA `9de9d9…6904`). Never modified by the editor.
- 192 unique K from `table.bin`+`drum.bin` (`0x800..0x26de`): 130 core-A FM / 62 core-B PCM. FM records decode
  header/operators/envelope with semantic length 42 B (h1 bit3=0) or 58 B (bit3=1, +16 B inline env; 2-op
  22/38 B); PCM records decode header flags, `subK=(v8<<9)|(v9<<1)`, 15-bit BE `w10`/`w12`, format
  ADPCM4/PCM16/special, extents/bounds and envelope fields. Sample-region/control-table/high-K summaries
  are exposed read-only (control/wave tables 0x000..0x7FF, tone records 0x800..0x26FF, samples
  0x2700..0xFFFF, high-K MMF RAM 0x10000..0x13FFF).
- `GET /api/soundbank` → bank/custom-engine state + 192 decoded records + summaries.
  `POST /api/soundbank/save` (record patches `{k,bytes_hex}` and/or full 65,536-byte `bank_hex`) writes
  `ma7/gui/cache/custom_soundbank_64k.bin` atomically; `POST /api/soundbank/restore` removes custom bank and
  custom engine; `POST /api/soundbank/build` copies tracked recompiled sources to a temp tree under cache,
  patches `M7_EmuHw/sections/data.bin@0x110E0`, runs `build_recomp.py --src-root <tmp> --out
  ma7/gui/cache/custom_engine --no-verify`, and returns hashes.
- `/api/render?...&engine=custom` requires the built custom engine, sets `MA7_ENGINE_DIR` for `ma7player`,
  and keys cache entries with engine mode + custom bank SHA + custom Hw SHA. Default `engine=original`.
- UI "Tone bank (MIDI)" tab (`editor.html`): bank state/template verification, filterable 192-record list,
  editable FM header/operators/raw bytes and PCM subK/w10/w12/format/raw bytes (overlap highlighted),
  Save/Restore/Build actions with hashes, test-render sample MIDI with audio via `engine=custom`.
- Verified: original-bank custom build reproduces exact original Hw `d1aec3…20165` and Smw7 `9e032c…45df4`
  with byte-identical render; PCM length edit at K `0x83c` yields custom Hw `4ccb5b…2eb2` whose `minimal.mid`
  render differs from original while original render stays unchanged; restore removes custom artifacts;
  tracked `data.bin`, root DLLs and all 5 prototype blobs remain unchanged. Scope limits in §9.3.

### 9.3 Limits
- Built-in low-K bank records only (`0x800..0x26de`), plus full-bank patches; sample data at `subK` can be
  edited via raw bytes/`bank_hex` but there is no waveform/ADPCM preview. Core-B semantic length is 39 B while
  built-in record spacing is 14/30/40 B, so bytes past `safe_len` overlap the next record (UI highlights).
- MMF embedded FM/PCM voices upload to runtime high-K tone RAM (K `0x10000..0x13FFF`, 16 KiB at
  `0x10222EA0`) and are read-only in the editor; exact MTR event grammar remains open (M4 §9). Custom engine
  builds require GNU `as`/`objcopy` and affect `ma7player` MIDI only; outputs stay under git-ignored
  `ma7/gui/cache/`.
