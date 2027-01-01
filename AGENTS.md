# AGENTS.md — MA7 / SMAF engine project guide

## What this repository is

Reverse-engineered harnesses for Yamaha's MA7 SMAF/SMF emulation core (2005 Yamaha ATS release: `M7_EmuSmw7.dll` + `M7_EmuHw.dll`). Delivered functionality:

1. **Player CLI** — offline render of `.mid` (SMF) and `.mmf` (SMAF) through the MA7 core to WAV (`ma7/prototype/ma7player.exe`).
2. **Live MIDI synth** — WinMM MIDI input (plus QWERTY fallback) → MA7 hardware register-stream injection → `waveOut` (`ma7/prototype/ma7live.exe`).
3. **Web GUI** — channel/instrument cards, keyboard preview, piano roll, tracks, notes table, playback transport, scripted live-injection demo (`ma7/gui/serve.py` + `ma7/gui/static/index.html`), plus data-blob editor (`ma7/gui/blobedit.py` + `static/editor.html`: setup.bin/startblob.bin/table.bin/drum.bin/cctab.bin) and built-in tone-bank editor/custom-engine builder (`ma7/gui/soundbank.py`: 192 K FM/PCM records, custom 64 KiB bank → recompiled custom Hw engine → `render?engine=custom`).
4. **Deep RE notes** — API map, register/FIFO decode, evidence and frontend plan (`ma7/FINDINGS.md`).
5. **Engine decompilation & recompiled cores** — full IDA Hex-Rays pseudocode + exact GAS assembly/data sources under `ma7/engine/`, rebuilt with `ma7/tools/build_recomp.py` (or CMake target `recomp_engine`) into dynamic replacement DLLs or statically linked/embedded into the executables via `-DMA7_STATIC_ENGINE=ON` (`ma7/tools/build_static_engine.py` on Windows; `.incbin` images on Linux), and A/B-verified with `ma7/tools/equiv_engines.py`; harnesses select an external engine dir via `MA7_ENGINE_DIR` (static EXEs use embedded cores by default and external dirs as override).
6. **Blob / sound-bank data editor** — `/editor` page in the GUI for the runtime blobs with decoded register/voice fields, validation, save/restore/backups, plus the "Tone bank (MIDI)" tab for the built-in 64 KiB Hw tone bank (FM/PCM records) with custom-bank save/restore, custom-engine build, and test-render. Sound-bank structure map: `ma7/FINDINGS.md` §8 + `.work/ledgers/M4*`; CLI helper `ma7/tools/soundbank_inspect.py`.

## Hard rules for agents

- **Never commit the Yamaha DLLs.** `M7_EmuSmw7.dll` and `M7_EmuHw.dll` in the repo root are proprietary, git-ignored, and documented by SHA-256 in `README.md`. Never modify or delete them, and never modify the Yamaha install directory. If they are missing from the working tree, the harnesses cannot run.
- **`ma7/` is the tracked project; `.work/` is untracked scratch.** Do not put needed/user-facing files under `.work/`. `.work/` holds RE captures (`re/`), research probe binaries, old caches, and downloaded validation files.
- **32-bit x86 target (Windows and Linux).** Windows builds are 32-bit PE executables (run on x64 via WOW64); Linux builds are native 32-bit ELF executables. **Must use a 32-bit x86 compiler; 64-bit builds are not supported** (the engine DLLs are 32-bit PE and the Linux loader is 32-bit only). Use CMake from the repo root (below); CMake fails if `CMAKE_SIZEOF_VOID_P` is not 4. For the MSYS2 mingw32 toolchain use the bash wrapper and `-G "MinGW Makefiles"`; calling `mingw32/bin/gcc.exe` directly fails because the mount prefix is missing.
- **Engine directory = repo root.** Every harness calls `ma7_set_engine_dir()` (shared in `ma7/prototype/ma7_win32.h`), which walks up from the executable's folder until it finds `M7_EmuSmw7.dll`, chdirs there and loads it; `M7_EmuSmw7.dll` dynamically loads `M7_EmuHw.dll` from the same folder during `Mapi_EmuInitialize`. Do not reintroduce hardcoded `C:\Program Files...` paths. On Linux the same PE DLLs are mapped into the 32-bit process by `ma7_linux_pe.c` (no Wine). Source files include `ma7_win32.h` instead of `<windows.h>`; Windows-only blocks (`ma7live` WinMM realtime, `ma7player` mode 1/`--play`) are guarded with `#ifdef _WIN32`.
- **Runtime data paths are exe-relative.** `setup.bin`, `startblob.bin`, `table.bin`, `drum.bin`, `cctab.bin` and generated WAVs (`live4.wav`, `live_selftest.wav`, `livectl.wav`) are resolved from the executable's own folder via `ma7_exe_dir()` (`GetModuleFileNameA(NULL, ...)` on Windows / `/proc/self/exe` on Linux), not from cwd or `.work/`.
- **Engine dir override:** `ma7_set_engine_dir()` honors `MA7_ENGINE_DIR` (chdir there without the walk-up search) so harnesses can load recompiled replacement DLLs from `build-recomp/engine` etc. Built DLLs stay out of git (`build-*` ignored); the tracked buildable sources are under `ma7/engine/`.
- **Generated outputs stay out of git**: `*.exe`, `*.wav`, `build/`, `build-*/`, `ma7/gui/cache/`, `__pycache__/`, and the extensionless Linux binaries in `ma7/prototype/` (`ma7player`, `ma7live`, `live4`, `livectl`, `cbprobe`, `render`, `gen_table`, `gen_cc`) are git-ignored. Never commit executable binaries; build outputs go into `ma7/prototype/`. When smoke-testing, delete generated WAVs afterwards.
- **GUI paths are structural, not absolute**: `serve.py` derives `WORK = dirname(HERE)` where `HERE = ma7/gui`, so `SAMPLES = ma7/samples`, `PROTO = ma7/prototype`, `CACHE = ma7/gui/cache`, `STATIC = ma7/gui/static`. Keep that layout if moving things.
- When moving/renaming files, update `README.md`, this file and `ma7/FINDINGS.md` together.

## Repository layout

```
M7_EmuSmw7.dll, M7_EmuHw.dll   engine DLLs in repo root (not tracked; SHA-256 in README.md)
CMakeLists.txt                 root CMake build (outputs x86 .exe files into ma7/prototype/, git-ignored)
README.md                      usage guide for every harness
AGENTS.md                      this guide
.gitignore
ma7/
  FINDINGS.md                  full RE write-up, register map, evidence, frontend plan
  engine/
    README.md                  decompilation/recompilation coverage, build & verify instructions
    decompiled/
      M7_EmuHw/                IDA Hex-Rays pseudocode for all Hw procedures + index (+ .disasm fallbacks)
      M7_EmuSmw7/              IDA Hex-Rays pseudocode for all Smw7 procedures + index (+ .disasm fallbacks)
    recompiled/
      M7_EmuHw/                PE manifest + sections/text.s + data blobs (buildable)
      M7_EmuSmw7/              PE manifest + sections/text.s + data blobs (buildable)
  tools/                       build_recomp.py, build_static_engine.py, equiv_engines.py, soundbank_inspect.py, IDA decompile/reassemble pipeline scripts
  tests/                       test_engine.py (all harnesses, dynamic/static/override), test_blob_editor.py, test_soundbank_editor.py
  prototype/
    ma7player.c                SMF/MMF player CLI: offline WAV render / mode 1 DirectSound realtime / --play / --help (JSON stats)
    ma7live.c                  live MIDI/keyboard synth (waveOut, 32 voices)
    live4.c                    scripted live-note injection demo (used by GUI /api/live)
    livectl.c                  CC7/pan/bend/note-off verification renderer
    cbprobe.c                  engine callback timing probe (SMF vs MMF)
    render.c                   minimal renderer (engine variant f0c, optional dir override)
    gen_table.c                regenerates table.bin (melodic) and drum.bin (GM ch9 drum map, chan arg)
    gen_cc.c                   regenerates cctab.bin (CC7/CC10/bend encodings)
    *.exe                      build outputs (not tracked; produced by CMake into this folder)
    hw_stereo.h                shared helper: re-dispatch Hw port-4 strip/master routing after engine Open
                               (engine sets direct-route/3D bus channel setup -> mono fold; clears it to L/R pan)
    ma7_win32.h                portable Win32/path compatibility header: shared engine-dir/exe-dir helpers,
                               Win32 declarations, minimal PE32 structs for the Linux build
    ma7_linux_pe.c             Linux x86 only: native 32-bit PE loader (map/relocate/imports/DllMain) + Win32
                               import shims letting the engine DLLs run without Wine; embedded static images
    ma7_static_engine.c        Windows static-core wrappers (module/export/import/resource wrappers; DllMain init)
    miditest.py                WinMM MIDI loopback sender (device 2 → live synth input 0)
    setup.bin, startblob.bin, table.bin, drum.bin, cctab.bin   runtime data blobs
    gui/
      serve.py                   stdlib HTTP bridge: SMF/MMF metadata parse, render, live, WAV cache, blob/tone-bank APIs
      blobedit.py                setup.bin/startblob.bin/table.bin/drum.bin/cctab.bin parse/encode/validate
      soundbank.py               built-in 64 KiB tone-bank parse/edit/save, custom engine build (recompiled sources)
      static/index.html          single-page web GUI
      static/editor.html         blob + tone-bank editor (setup/startblob/table/drum/cctab + Tone bank (MIDI))
  samples/                     small synthetic .mid/.mmf test fixtures
.work/                         untracked scratch (RE captures, probe harnesses, downloads, caches)
```

## Build

Optional: `cmake --build <builddir> --target recomp_engine` reassembles the recompiled replacement DLLs from `ma7/engine/recompiled/` into `<builddir>/recompiled_engine/` and verifies their SHA-256 against the shipped 2005 binaries (requires Python 3 + GNU `as`/`objcopy`; outputs never tracked). `python ma7/tools/equiv_engines.py --new-dir <dir>` A/B-compares original vs replacement engine WAVs (`MA7_ENGINE_DIR`). The GUI "Tone bank (MIDI)" tab builds a custom-bank engine via `ma7/tools/build_recomp.py --src-root <tmp> --out ma7/gui/cache/custom_engine --no-verify` (outputs only under git-ignored `ma7/gui/cache/`).

CMake is the build system; configure from the repo root. **A 32-bit x86 compiler is required; 64-bit builds are not supported** and CMake exits with an error when `CMAKE_SIZEOF_VOID_P` is not 4. Build outputs go into the build tree (e.g. `build-win32/Release/*.exe`) and are also copied to `ma7/prototype/` (all git-ignored) so the GUI finds them. Runtime blobs (`setup.bin`, `startblob.bin`, `table.bin`, `drum.bin`, `cctab.bin`) are copied next to the build-tree executables as well, so both locations are runnable.

Static recompiled-core build (no engine DLL files at runtime): `cmake -S . -B build-static -DMA7_STATIC_ENGINE=ON [-DMA7_ENGINE_DLL_DIR=<recompiled-dir>] && cmake --build build-static`. Windows converts the recompiled PE32 images into a COFF object via `ma7/tools/build_static_engine.py` and links them into each EXE (`ma7_static_engine.c` wrappers); Linux embeds the images via `.incbin` and loads them through `ma7_linux_pe.c`. If `MA7_ENGINE_DLL_DIR` is omitted CMake auto-runs `build_recomp.py --out <build>/recompiled_engine` at configure time (Python 3 + GNU `as`/`objcopy`). Static EXEs still honor `MA7_ENGINE_DIR`/external DLLs in the engine dir as an override. Tracked tests: `python ma7/tests/test_engine.py --mode dynamic --engine-dir <dir>` / `--mode static --override-dir <dir>`, plus `ma7/tests/test_blob_editor.py` and `test_soundbank_editor.py`. CI builds the recompiled DLLs in `recompiled-engine`, runs these tests on Windows MSVC and Linux with native recompiled cores, and packages static EXEs + `ma7/engine/recompiled_bin/` + sources/tools/tests in nightly archives.

Linux x86 (32-bit ELF, gcc-multilib; no Wine):

```bash
cmake -S . -B build-linux-x86 -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-linux-x86 --parallel
```

The CMakeLists defaults to `-m32` flags on Linux hosts; explicit `-DCMAKE_C_FLAGS=-m32 -DCMAKE_EXE_LINKER_FLAGS=-m32` also works. Linux outputs are extensionless in `ma7/prototype/` (git-ignored); `serve.py` selects the platform binary names. CI (`.github/workflows/nightly.yml`) has a `recompiled-engine` job that builds the DLLs only as static-link inputs, and `windows-x86-msvc`, `windows-x86-mingw32` and `linux-x86-gcc` jobs that **all build static harnesses** (`-DMA7_STATIC_ENGINE=ON`), run the tracked tests in static mode with no engine DLLs present, and package static EXEs + `ma7/engine/recompiled_bin/` + sources/tools/tests. CI publishes/updates the `nightly` GitHub release on `main` pushes and `workflow_dispatch`. To use original Yamaha DLLs with a static EXE/archive, place `M7_EmuSmw7.dll` + `M7_EmuHw.dll` next to the EXEs.

MSYS2 mingw32 (recommended):

```bash
/c/msys64/usr/bin/bash.exe -lc 'export PATH=/mingw32/bin:$PATH; cd /d/Projects/Other/smaf-ma7re; cmake -S . -B build-mingw32 -G "MinGW Makefiles" && cmake --build build-mingw32'
```

Visual Studio x86 (from a normal Windows terminal in the repo root):

```powershell
cmake -S . -B build
cmake --build build --config Release
```

- `CMakeLists.txt` defaults the Visual Studio generator to the `Win32` platform when `-A` is omitted; `-A x64` fails the 32-bit check.
- `ma7live` and `ma7player` link `winmm`; all harnesses link `m` on MinGW (math is in the CRT for MSVC).
- `gen_table.exe` / `gen_cc.exe` default to writing next to themselves (`ma7/prototype/`), as before.

## Smoke verification (run from repo root; the two root DLLs are required)

| Command | Expected |
|---|---|
| `ma7/prototype/ma7player.exe --help` | usage text: input positional, `--out`/`--maxsecs`/`--play` flags, mode 0/1, `--rate` 22050/32000/44100/48000 |
| `ma7/prototype/ma7player.exe ma7/samples/minimal.mid --out out.wav --maxsecs 5 --transpose 0 --volume 127` | JSON: `ok:true, fmt:4, frames:67200, seconds:1.4, peak:10417, rms:2007.4, end_callback:1, ended:true`; stderr shows `[ma7] engine: ...` loaded source |
| `ma7/prototype/ma7player.exe ma7/samples/pan127.mid --out out.wav --maxsecs 2 --transpose 0 --volume 127 --mode 1` | mode 1 realtime (DirectSound thread, no WAV): JSON `ok:true, fmt:4, rate:48000, mode:1, realtime:true, seconds≈1.9, end_callback:1, ended:true` |
| `ma7/prototype/ma7player.exe ma7/samples/sample2.mmf --out out.wav --maxsecs 2 --transpose 0 --volume 127` | `fmt:1, frames:96000, peak:31361, rms≈7340, end_callback:-1` (MMF renders full maxsecs) |
| `ma7/prototype/ma7player.exe ma7/samples/minimal.mid --play` | plays rendered PCM without requiring `--out`; no WAV written; JSON `ok:true` |
| `ma7/prototype/ma7live.exe --list` | `MIDI input devices: 6` + indexed names (`[0] Default Basic App Loopback`, ...) |
| `ma7/prototype/ma7live.exe --selftest` | `selftest rms=1512.0 peak=12415`, writes `ma7/prototype/live_selftest.wav` |
| `ma7/prototype/live4.exe` | `rms=1526.3 peak=11209`, writes `ma7/prototype/live4.wav` |
| `ma7/prototype/livectl.exe` | `wrote livectl.wav segs=14 N=19200` |
| `ma7/prototype/cbprobe.exe ma7/samples/sample2.mmf cb.wav 1 0 127` | `[cb] frame=0 slot=1 code=0 param=0`, then `frame=47520 ... code=0` |
| `python ma7/gui/serve.py 8765` + `GET /api/files` | list of the 16 sample fixtures |
| `GET /api/render?file=minimal.mid&secs=2&transpose=0&volume=127&seek=0&rate=48000` | `ok:true, peak:10417` |
| `GET /api/live` | `wav: /wav/live4.wav...`, `info: rms=1526.3 peak=11209` |

Root-DLL proof: if `M7_EmuHw.dll` is temporarily missing from the repo root, `ma7player.exe` returns `{"error":"EmuInitialize -3"}` (it loads from root, not from any install directory).

## Engine architecture (verified facts)

### Mapi layer (`M7_EmuSmw7.dll`) — file playback

1. `Mapi_EmuInitialize(1, &cfg, 0, 0, 0, 0)` with 72-byte `EmuCfg`:
   `kind=2; sample_rate=48000; mode=0; f0c=0; f10=15,f14=1,f18=1; f1c..f22=120; f24=480,f26=640,f28=480,f2a=640; f2c..f32=12; f34/f36=16; f38/f3a=24; f3c=0,f40=0xddd; f44=1`.
   `mode`: 0 = manual PCM pull via `Mapi_EmuGenerate`; 1/0x81 = internal DirectSound thread. `f0c` selects engine variant 0..5 (0 = default, matches MCP-MA7).
2. `Mapi_Initialize()` → 0.
3. **Mandatory `Mapi_DeviceControlEx` init** (without this output is silent even though the sequencer position advances):
   `(0x10000,0,0)`, `(0x10010,0|2|1,{0,0,0,0})`, `(0x10018,0,&2)`, `(0x1001A,0,&0)`, `(0x10018,1,&2)`, `(0x1001A,1,&0)`.
4. `Mapi_SetMode(1)`.
5. `Mapi_Melody_Load(buf, len, fmt, 1)`: fmt 4 = SMF (`.mid`), 1 = SMAF MMF (`.mmf`), 13 = Phrase, 14 = Audio. Only one SMF melody slot at a time (extra loads return -3).
6. `Mapi_Melody_OpenArgInit(arg)` → `arg+0x04 = callback`, `arg+0x08 = 0`, `arg+0x10 = ((hMel & 0xf) << 4) << 8`; `Mapi_Melody_Open(hMel, arg)`.
7. `Mapi_Melody_Standby(h,0,0)`; `Mapi_Melody_WaitReady(h,-1)`; optional `Mapi_Melody_Seek(h, ms)`; `Mapi_Melody_Control(h, 0x11110030, &semitones)` (transpose, ±12); `Mapi_Melody_Control(h, 0x1111002c, &volume)` (0..127); `Mapi_Melody_Start(h)`.
8. Loop `Mapi_EmuGenerate(desc, frames)` with `desc = {int* bufL, int* bufR, 0...}`; take the low 16 bits of each int as stereo s16 sample. Chunk = `rate/100`.
9. Callback `evcb(slot, code, param)`: **SMF** code 1 = end/loop point (engine loops unless stopped); **MMF** code 0 at start and stop only (no end event) → MMF must be bounded by caller duration. Stop early after SMF end callback + 0.4 s tail.
10. Do **not** call `Mapi_Melody_Control` 0x81/0x86/0xa4/0x9e/0x11110034 on SMF (returns -1/-2 and can silence output).

### Hardware layer (`M7_EmuHw.dll`) — registers, FIFOs and live note injection

- `Hw_WriteReg(reg, val)` cdecl: reg 0 = commit pulse (`0x80`), reg 1/2 = 8-bit register-map addr/data, reg 3/4/5 = byte FIFO data ports (reg 4 = FIFO 0), reg 10 = 3-byte 21-bit address port, reg 11..14 status.
- Engine helper `port4_write(buf, len)` = `M7_EmuSmw7.dll + 0x24610`; it pulses `Hw_WriteReg(0, 0x80)` and writes each byte via `Hw_WriteReg(4, byte)`. The Hw write function pointer lives at engine singleton `h + 0x799e40 + 0x2f0` (slot table `+0x2d8..+0x2f4`: Init, Terminate, Generate, GenerateEx, GetInfo, SetInfo, WriteReg, ReadReg).
- **Port-4 stream format**: `varint(delta in 4 ms units) + varint(X register) + payload`. If the first X byte has bit 7 set, an indexed run follows (`X low 7 bits | 0x80`, then run length | 0x80 if needed, then data bytes each with bit 7 set for continuation). The parser runs inside Hw's sequencer tick handler (`0x100080f4`).
- Two synth cores: core A `[h + 0x10221480]` (64 voices, programs 5..127) and core B `[h + 0x10238624]` (32 voices, 9 programs incl. piano 0, stride 0x8140). Program ranges decide which core a voice uses.
- `table.bin` entry layout: `table[program][note]` = 11 bytes = voice payload registers `r[0..10]` (17-bit tone index K in regs 1..3, 13-bit pitch P = `clamp((note-36)*42, 0, 8191)` in regs 4/5, velocity in reg 6, 13-bit frequency field F in regs 7/8, channel byte in reg 9 (`0x40|ch`, ch9 = `0x09`), trigger in reg 10 (`0x90` prepare, `0xc0` key-on, `0x80` key-off, `0xb0` release)).
- Live note-on (`ma7live.c` `live_note_on`): voice-select prefix `80 80 (r[0]&0xc0)|voice`, trigger `80 8a 90`, then indexed run `80 81` with `r[1..9]` (velocity substituted at index 6, channel byte at index 9 rebuilt as `(r[9]&0xc0)|ch`), then `c0` key-on. All written as one delta-0 stream via `port4_write`. Note-off/release: `80 80 voice`, `80 8a 80`.
- **Voice channel byte = strip selector**: voice reg 9 (X=0x09) low 6 bits are stored by Hw (`0x1002f100`) into `voice[0x1a0e]`, which selects the `TableA` strip used for pan/volume/sends/pitch-bend (values `0x40..0x7f` are invalid for TableA: bit6=0x40 marks melodic, drums use 0x09). `table.bin`/`drum.bin` were probed from a single-channel SMF so their `r[9]` is `0x40` for all entries — ma7live must rebuild the byte per MIDI channel, otherwise every voice uses strip 0 and per-channel CC/bend writes (which target strip `ch`) silently do nothing for ch != 0 (they all hit strip 0).
- Harness voice management: 32 voices (`NVOICES`), per-channel program (`chunk_prog[16]`), sustain flags; voice steal sends release to the old voice first. Program change just sets `chunk_prog[ch]` (no register write until next note).

### Live controls (`cctab.bin`)

- **CC7 volume / CC11 expression**: engine combines them into one strip volume byte `cctab[(cc7*cc11)/127]` (defaults cc7=100, cc11=127 → cctab[100]=0xbd, matching setup.bin strip init). Stream: `80 8b <ch> <volbyte>`.
- **Pitch bend** (±2 semitones): `80 8b (0x80|ch)`, `80 90 <cctab[256 + bend14*2]> <cctab[256 + bend14*2 + 1]>`.
- **CC10 pan**: `80 8b (0x80|ch)`, `80 8d <cctab[128 + cc10]>` — register encoding is probed and emitted; audible stereo L/R panning works once `hw_stereo.h` has switched strips to the dry stereo path (without it the engine's default direct-route/3D bus routing folds output to mono — see FINDINGS §6).
- **Engine SMF CC map replicated in ma7live** (probed with `.work/prototype/ccprobe.exe`, engine's own 3rd SMF parser CC table): CC1 → X=0x0f (`0→0x80; 1..31→0x81; 32..63→0x82; 64..95→0x84; 96..127→0x86`); CC64 → X=0x0e (`0x90|(v>=64)`); CC71 → X=0x12 (`0x80|((v&0x7e)^0x40)`); CC74 → X=0x13 (`0x80|(v^0x40)`); CC90 → X=0x17, CC91 → X=0x15, CC93 → X=0x16 (byte `0x80|(cc_send[v]<<2)`, 5-bit send level 0..31); CC121 → reset sequence (vol 0xbd, mod 0, sustain 0, bend center). CC7/11 → X=0x0c, CC10 → X=0x0d, bend → X=0x10/0x11. **Sends**: X=0x17 = dry/main send, X=0x15 = reverb send, X=0x16 = chorus send (verified on voice mix path: `voice[0x1a28/1a2c/1a30]` from `TableA+8/+6/+7` → mix buses/slots). Engine/setup defaults: dry/main 0xfc (31), reverb 0xc4 (17; ≈CC91 36), chorus 0x80 (0). CC0/32/15/30/31/47/79/94/126 are no-ops in the engine warp.
- **Default reverb**: `setup.bin`'s port-3 stream sets `X=0x15=0xc4` (reverb send 17/31) on strips 0..15 (identical to the engine's own SMF strip init at Open), so ma7live has reverb on until CC91 changes it. `--reverb N` (0..127, `--reverb 0` = dry) overrides the initial reverb send on all 16 strips after setup replay.
- **CC64 sustain**: software sustain in `ma7live.c` (`pending_off`; release deferred until sustain off) plus register write `X=0x0e`.
- **CC120/123 all-notes-off**: clear sustain and release all used voices.
- Global channels: `setup.bin` (19,992 writes) + `startblob.bin` (340 writes) are replayed at init before any live notes; values are from the 2005 ATS Hw traffic captures (`.work/re/buslog_*.txt`).

## Data blobs (`ma7/prototype/`)

| File | Size | Used by | Content / regenerate |
|---|---|---|---|
| `setup.bin` | 39,984 B | `ma7live`, `live4`, `livectl` | Hw register writes replayed after engine init (pairs `reg,val`) |
| `startblob.bin` | 680 B | `ma7live`, `live4`, `livectl` | 170 register-map latch/data pairs (`reg1`/`reg2`) for map 0x31..0x38 (voice setup/timing block) |
| `table.bin` | 180,224 B | `ma7live`, `live4` | `128×128×11` per-(program,note) voice bytes → `gen_table.exe` (≈7 s, deterministic) |
| `drum.bin` | 1,408 B | `ma7live` | GM channel 9 drum map `128 notes × 11` voice bytes, program-independent, reg9=0x09, notes 35..81 mapped (silent outside) → `gen_table.exe drum.bin 0 0 0 127 9` |
| `cctab.bin` | 33,024 B | `ma7live`, `livectl` | `128` CC7 bytes + `128` CC10 bytes + `16384×2` bend bytes → `gen_cc.exe` (≈7 s, deterministic) |

`gen_table.exe` / `gen_cc.exe` default to writing next to themselves; pass an explicit output path for partial/test runs so committed blobs are not clobbered.

## GUI architecture (`ma7/gui/`)

- `serve.py` — Python 3 stdlib only (`http.server`). Paths: `HERE = ma7/gui`; `WORK = dirname(HERE) = ma7`; `SAMPLES = ma7/samples`; `PROTO = ma7/prototype`; `CACHE = ma7/gui/cache` (auto-created); `STATIC = ma7/gui/static`; `PLAYER = ma7/prototype/ma7player[.exe]`; `LIVE = ma7/prototype/live4[.exe]` (`.exe` on Windows, extensionless on Linux).
- `blobedit.py` — stdlib parser/encoder/validator/summarizer for `setup.bin` (19,992 sequential `(reg,val)` writes with latch/map-write decode), `startblob.bin`, `table.bin` (128×128×11 voice blocks decoded K/P/F/core/routing/trigger; K `((r1&3)<<15)|((r2&0x7f)<<8)|((r3&0x7f)<<1)`, P `((r4&0x3f)<<7)|(r5&0x7f)`, F low10 `((r7&7)<<7)|(r8&0x7f)` / Fhi `(r7>>3)&7`), `drum.bin`, `cctab.bin` (CC7/CC10/bend sections). Atomic temp+replace writes; original backups under `gui/cache/blob_originals/` (git-ignored); state hashing/`modified` detection.
- `soundbank.py` — stdlib tone-bank parser/editor: template from tracked `ma7/engine/recompiled/M7_EmuHw/sections/data.bin @0x110E0` (64 KiB; equals root `M7_EmuHw.dll @0x20F0E0`), 192 unique K from `table.bin`+`drum.bin` (130 core-A FM / 62 core-B PCM), K→programs/notes/zones, FM decode (42 B bit3=0 / 58 B bit3=1 inline env; 2-op 22/38 B) and PCM decode (`subK=(v8<<9)|(v9<<1)`, 15-bit BE `w10`/`w12`, ADPCM4/PCM16/special, bounds), sample/control/high-K summaries. Custom bank at `cache/custom_soundbank_64k.bin` (git-ignored); `build_custom_engine()` patches a temp copy of tracked recompiled sources at `M7_EmuHw/sections/data.bin` offset `0x110E0` and runs `build_recomp.py --src-root ... --out cache/custom_engine --no-verify`.
- Parses SMF in Python: format 0/1/2, division, tempo map, notes (with track/channel/program/velocity), CC7/CC10/reverb, track names, GM program names, durations. MMF parser reads chunk headers (`MMMD`/`CNTI`/`OPDA`/`MTR`) and printable strings/title only.
- Rendering: `subprocess` call to `ma7player.exe <file> --out <cache.wav> --maxsecs <secs> --transpose <n> --volume <n> --mode 0 --rate <hz> --seek-ms <ms>`, cached as `ma7/gui/cache/<sha1>.wav/.json` keyed on `["v3", name, mtime, max_sec, transpose, volume, seek, rate]` (+ engine mode + custom bank SHA + custom Hw DLL SHA for `engine=custom`; requires built `cache/custom_engine/`, sets `MA7_ENGINE_DIR`). `/api/live` runs `live4.exe` and copies `ma7/prototype/live4.wav` into cache as `live4.wav`.
- Endpoints: `/` (index.html), `/editor` (editor.html), `/api/files`, `/api/info?file=`, `/api/render?...&engine=original|custom`, `/api/live`, `/wav/<name>`; blob editor API: `/api/blobs`, `/api/blob?name=...` (paging/filter/`prog=`/bend window), `/api/blob/download?name=...`, `POST /api/blob/save`, `POST /api/blob/restore` (whitelist-only names, 400/404/413 errors); tone bank API: `GET /api/soundbank`, `POST /api/soundbank/save`, `POST /api/soundbank/restore`, `POST /api/soundbank/build`.
- `static/index.html` — single-page dark UI; left file list; controls (start, length, transpose, volume, rate); transport + scrub against the rendered WAV; Instruments & Channels cards (active highlight during playback); Keyboard Preview (notes sounding at playhead); Piano Roll canvas with playhead; Tracks & Programs; Notes table; "Play live-injection demo" button (`/api/live`); sidebar link to `/editor`. All client state derived from `/api/info` + `/api/render` + audio `currentTime`.
- `static/editor.html` — blob/tone-bank editor: tabs for setup.bin/startblob.bin/table.bin/drum.bin/cctab.bin plus "Tone bank (MIDI)" (bank state/template verification, filterable 192-record list, editable FM/PCM fields + raw bytes, sample-region/control/high-K summaries, Save custom bank / Restore / Build custom Hw engine, test-render MIDI via `engine=custom`). Scope: table/drum/cctab feed `ma7live`; setup/startblob raw Hw register replay; tone bank edits apply to `ma7player` MIDI via built custom engine; MMF embedded voices upload to runtime high-K tone RAM (read-only here).

## Untracked working area (`.work/`)

- `.work/re/` — REA/IDA decompiles (`ma7_player_dec*.txt/json`, `dec_*.json`, `mcpma7_procs.json`, `api_slots.json`, `api_wrappers.json`), Frida traces (`trace_*.js`, `frida_*.json`), Hw buslog captures (`buslog_*.txt`, `buslog_c4_100.txt` etc.), `devctrl_v0.txt`, `melcontrol.txt`, full decompile exports (`decomp/hw_ida`, `decomp/smw7_ida`), instruction boundaries (`instr_hw.json`, `instr_smw7.json`).
- `.work/ledgers/` — staged task ledgers: M0 inventory/decompile pipeline, M1 Smw7 ma7player pathway, M2 Smw7 ma7live pathway, M3 Hw engine pathway, M4 soundbank structures (+ `M4_soundbank_schema.json`), M5 recomp plumbing, M6 blob/tone-bank editor.
- `.work/prototype/` — research harnesses not required to run the player/live/GUI: `buslog`, `getstream`, `getstream_fast`, `bench`, `dumpslots`, `slotmap`, `hwreplay`, `hwdbg`, `live1..3`, `probe1..12`.
- `.work/samples/` — downloaded validation files (`dl_mmf/`, `dl_mid/`) and rendered WAVs.
- `.work/gui/cache/` — old render cache.

## Known limitations / gotchas

- MMF note-level metadata is not parsed (engine plays MMF fine; GUI shows chunk/title metadata only). MMF callback code 0 is start/stop, not end.
- CC10 pan works (audible L/R) after the `hw_stereo.h` routing fix (engine sets direct-route/3D bus routing at Open, which folds to mono; see FINDINGS §6).
- Not implemented: aftertouch, portamento, RPN/NRPN, SysEx. GM channel 9 drums use `drum.bin` (engine-probed, program-independent; notes 35..81, silent outside the GM drum range).
- Engine allows only one SMF melody slot at a time.
- Linux x86 build: offline engine paths run natively through `ma7_linux_pe.c` (loader + Win32 shims); `ma7live` realtime WinMM MIDI/waveOut/keyboard mode, `ma7player` mode 1 (DirectSound) and `--play` are Windows-only.
- `ma7live` sample rate is fixed at 48 kHz (blobs probed at 48 kHz). Runtime CLI options: `--list`, `--midi-device N`/`-d N`, `--no-midi`, `--no-keyboard`/`-K`, `--buffer-ms N` (default 10, 4..250), `--buffers N` (default 6, 2..32), `--reverb N` (0..127, initial reverb send override; 0 = dry), `--selftest`, `--help`. Audio loop uses `timeBeginPeriod(1)` + `Sleep(1)` and prints `underruns=` / `write_fail=` on exit.
- `ma7live.c` `--selftest`, `live4.exe`, `livectl.exe` write their WAVs next to the exe (`ma7/prototype/*.wav`) — git-ignored; remove after testing.
- All harnesses are 32-bit x86 PE; Frida/RE tools noted in `ma7/FINDINGS.md` are not required at runtime.
- Static recompiled-core EXEs contain the engine images per executable (~14 MB per Windows EXE) and use them when no external engine DLLs are present; original Yamaha DLLs, dynamic recompiled DLLs, or a custom-bank engine can still be selected by placing the DLL pair next to the EXEs or via `MA7_ENGINE_DIR`. Every engine-loading EXE prints a `[ma7] engine:` line on stderr naming the exact source loaded (STATIC EMBEDDED recompiled core / EXTERNAL DLL with path / DYNAMIC DLL with path). Nightly archives include statically linked harnesses plus built recompiled DLLs under `ma7/engine/recompiled_bin/`.
- Tone-bank editor/custom engine limits: built-in low-K bank only (`0x800..0x26de`; sample bytes editable via `bank_hex`/record patch, no waveform preview); core-B record semantic length 39 B overlaps built-in spacings 14/30/40 B (safe-len/overlap flagged); MMF high-K voices (K `0x10000..0x13FFF`, 16 KiB at `0x10222EA0`) are read-only and exact MTR event grammar is still open (M4 §9); 2-op FM records untested; custom engine builds require GNU `as`/`objcopy` and outputs stay under git-ignored `ma7/gui/cache/`. Recompilation scope is the 2005 ATS DLL pair (2007 copies under `.work/dll2007/` are out of scope).

## Engine addresses (for deeper work; M7_EmuSmw7.dll variant 0, base 0x10000000)

- Singleton `h + 0x799e40`; Hw slot table `+0x2d8..+0x2f4`; Mapi slots `+0x100..` (`Load=+0x124`, `OpenArgInit=+0x12c`, `Open=+0x130`, `Seek=+0x13c`, `Start=+0x140`).
- Port-4 stream writer `0x10024610`; channel flush `0x1001a2c0`; SMF guards `0x1076715c/5d/5e`; melody slots `0x10767254 + i*0x2c`.
- M7_EmuHw: `Hw_Initialize(rate, 0, cb)`, `Hw_WriteReg(reg,val)`, `Hw_GenerateEx(desc, frames, 0)`; port-4 FIFO state base `0x10221580` (core A `[0x10221480]`, core B `[0x10238624]`); register map `0x1000675c`; indexed register writer `0x10007348`; voice register handlers `0x100026d4` (core A) / `0x100399b4` (core B).
- More detail and RE evidence: `ma7/FINDINGS.md`.
