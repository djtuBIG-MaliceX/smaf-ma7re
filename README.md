# MA7 / SMAF engine - reverse-engineered harnesses

Yamaha MA7 SMAF playback and live-MIDI prototype built on the Yamaha ATS 2005 emulation DLLs (`M7_EmuSmw7.dll` + `M7_EmuHw.dll`).
Deep technical notes, register/stream decode, evidence and frontend plan: `ma7/FINDINGS.md`. Contributor/agent guide: `AGENTS.md`.

## Layout

```
M7_EmuSmw7.dll          Yamaha ATS engine, 32-bit x86 (8,200,192 B, 2005-12-26)   NOT in git - see hashes below
M7_EmuHw.dll            Yamaha emulated hardware layer, 32-bit x86 (2,260,992 B)   NOT in git - see hashes below
CMakeLists.txt          root CMake build (outputs x86 .exe files into ma7/prototype/)
README.md               this file
AGENTS.md               project / agent guide
.gitignore
ma7/
  FINDINGS.md           full reverse-engineering write-up + frontend plan
  prototype/            C harness sources + data blobs + miditest.py (.exe / Linux build outputs are not tracked)
                        ma7_win32.h (portable Win32/path helpers), ma7_linux_pe.c (native 32-bit PE loader + Win32 shims)
  gui/                  serve.py (HTTP bridge) + static/index.html (web GUI)
  samples/              small test .mid/.mmf files
.work/                  untracked working area (RE captures, probe binaries, caches, downloads)
```

## Excluded Yamaha files (not in git)

The two Yamaha engine DLLs are proprietary and are **not committed**. Put them in this folder (repo root) next to `README.md`; the harnesses load them from there. Obtain them from a Yamaha ATS-MA7-SMAF install.

| File | Size (bytes) | SHA-256 |
|---|---|---|
| `M7_EmuSmw7.dll` | 8,200,192 | `9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4` |
| `M7_EmuHw.dll` | 2,260,992 | `d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165` |

Verify:

```
sha256sum M7_EmuSmw7.dll M7_EmuHw.dll
```

Both are required: `M7_EmuSmw7.dll` dynamically loads `M7_EmuHw.dll` during `Mapi_EmuInitialize` (missing Hw returns -3). No other Yamaha files are needed.

## Engine loading (repo root by default)

Each harness calls `ma7_set_engine_dir()` (shared helper in `ma7/prototype/ma7_win32.h`) at startup: it walks up from the executable's own folder until it finds `M7_EmuSmw7.dll`, changes to that directory and loads the engine. From `ma7/prototype/` this resolves to this repo root. On Linux the engine DLLs are mapped into the native 32-bit process by the PE loader in `ma7/prototype/ma7_linux_pe.c` (no Wine needed).

`render.exe` accepts an optional trailing `dir` argument to override the engine directory (e.g. another install).

Requirements: Windows x86 (32-bit executables run on x64 via WOW64) or Linux x86 (32-bit ELF via `gcc -m32`, gcc-multilib), plus Python 3 for the GUI server and `miditest.py` (stdlib only). Rebuilding requires CMake and a 32-bit x86 compiler (MSYS2 mingw32 gcc, 32-bit MSVC, or Linux `gcc -m32`). **64-bit builds are not supported** - the Yamaha engine DLLs are 32-bit x86 PE images and cannot be loaded by a 64-bit executable.

On Linux x86, `ma7/prototype/ma7_linux_pe.c` maps the same Windows PE DLLs into the 32-bit process, applies base relocations and resolves their Win32 imports against built-in shims. Offline rendering (`ma7player` mode 0, `render`, `cbprobe`), live-note demos (`live4`, `livectl`, `ma7live --selftest`), the blob generators (`gen_table`, `gen_cc`) and the GUI (`serve.py`) all run natively without Wine. Windows-only: `ma7live` realtime WinMM MIDI/waveOut/keyboard mode, `ma7player` mode 1 (DirectSound) and `--play` (WinMM `PlaySound`). Running the prebuilt Linux binaries needs the 32-bit x86 glibc runtime (e.g. `libc6:i386` on Debian/Ubuntu; `gcc-multilib` additionally for building), and Python 3 for the GUI server.

All examples below assume the current directory is the repo root (`D:\Projects\Other\smaf-ma7re`).

## 1. Player CLI - `ma7\prototype\ma7player.exe`

Offline render of a Standard MIDI File or SMAF MMF through the MA7 core to a 16-bit stereo WAV, or realtime playback.

```
ma7player.exe <in.mid|.mmf|.spf|.saf> <out.wav> [maxsecs=30] [transpose=0] [volume=127] [mode=0] [rate=48000] [seek_ms=0] [--play]
ma7player.exe --help
```

| Arg | Meaning |
|---|---|
| `in` | input file; format auto-detected (`MThd` → SMF fmt 4, `MMMD` → SMAF fmt 1) |
| `out.wav` | output WAV path |
| `maxsecs` | max render length. SMF stops at the engine end callback + 0.4 s tail; MMF renders the full `maxsecs` (engine callback code 0 fires at start/stop, not at MMF end) |
| `transpose` | -12..+12 semitones (clamped) |
| `volume` | 0..127 (clamped), engine master volume |
| `mode` | 0 = offline PCM pull via `Mapi_EmuGenerate` → WAV (default); 1 = realtime playback through the engine's internal DirectSound thread (no WAV written; waits for SMF end + 0.4 s tail or `maxsecs`, then exits) |
| `rate` | sample rate in Hz: 22050, 32000, 44100, 48000 (default 48000; also scales the internal FM synth) |
| `seek_ms` | optional start position in milliseconds (`Mapi_Melody_Seek`) |
| `--play` | after rendering (mode 0) also play the WAV in realtime through the default WinMM output device |
| `-h, --help` | detailed usage text |

Examples:

```
ma7\prototype\ma7player.exe ma7\samples\positive01.mid out.wav 30 0 127
ma7\prototype\ma7player.exe ma7\samples\sample2.mmf out2.wav 10
ma7\prototype\ma7player.exe ma7\samples\cowbell.mid out3.wav 5 0 127 0 48000 208500   (seek 208.5 s)
ma7\prototype\ma7player.exe ma7\samples\sample2.mmf out2.wav 10 0 127 1              (mode 1 realtime via DirectSound)
ma7\prototype\ma7player.exe ma7\samples\positive01.mid out.wav 20 --play            (render + play via WinMM)
```

Prints one JSON line, e.g.:
`{"ok":true,"fmt":4,"rate":48000,"frames":67200,"seconds":1.400,"peak":10417,"rms":2007.4,"end_callback":1,"callbacks":1,"ended":true}`

- `fmt`: 4 = SMF, 1 = SMAF MMF
- `end_callback`: 1 = SMF sequence-end reached; -1 = stopped by `maxsecs` first (always for MMF)

## 2. Live MIDI / keyboard synth - `ma7\prototype\ma7live.exe`

Real-time synth: WinMM MIDI input → MA7 core → `waveOut` (48 kHz stereo 16-bit; configurable buffers, default 6 × 10 ms = 60 ms queue).

```
ma7live.exe [options]
  --list                  list WinMM MIDI input devices (index + name) and exit
  --midi-device N, -d N   open MIDI input device N (default 0)
  --no-midi               don't open a MIDI input device
  --no-keyboard, -K       disable PC/QWERTY keyboard note input (ESC still quits)
  --buffer-ms N           waveOut buffer size in ms (default 10, range 4..250)
  --buffers N             queued waveOut buffers (default 6, range 2..32)
  --reverb N              initial per-channel reverb send (CC91), 0..127 (0 = dry; default: setup.bin value 0xc4 ≈ 17/31)
  --selftest              offline scripted test; writes ma7\prototype\live_selftest.wav; prints "selftest rms=... peak=..."
  --help, -h              show options
```

Examples:

```
ma7live.exe --list                          list MIDI inputs (e.g. [0] Default Basic App Loopback, [4] loopMIDI Port)
ma7live.exe --midi-device 4 --no-keyboard   use MIDI input 4, disable QWERTY note keys
ma7live.exe --buffer-ms 20 --buffers 4      larger output queue (80 ms) if underruns are reported
```

- QWERTY keys: `Z S X D C V G B H N J M` = C4..B4; `Q 2 W 3 E R 5 T 6 Y 7 U` = C5..B5; `ESC` quits (always). `--no-keyboard` disables the 24 note keys only.
- MIDI messages handled: Note On/Off (velocity), Program Change, Pitch Bend (±2 semitones, all channels), CC7 volume, CC10 pan (stereo L/R pan, after `hw_stereo.h` routing fix), CC11 expression (combined with CC7 like the engine), CC1 modulation, CC64 sustain, CC71/CC74, CC90/CC91/CC93 sends (dry / reverb / chorus), CC121 reset-all-controllers, CC120/123 all-notes-off. Every channel writes its own cast strip (voice reg 9 channel byte is rebuilt per MIDI channel). GM channel 9 (MIDI ch10) uses the engine-probed drum map `drum.bin` (program-independent, notes 35..81; out-of-range notes ignored).
- Output queue = `buffer-ms × buffers` (+ one generation block). The audio loop wakes at 1 ms (`timeBeginPeriod(1)`, `THREAD_PRIORITY_HIGHEST`); on exit it prints `audio: N buffers x M ms (...), underruns=K, write_fail=W`. `K > 0` means raise `--buffer-ms` or `--buffers`.
- Reads `setup.bin`, `startblob.bin`, `table.bin`, `drum.bin`, `cctab.bin` from its own folder (`ma7\prototype\`), resolved from the exe path.

Loopback test: run `ma7live.exe --no-keyboard` in one terminal and `python ma7\prototype\miditest.py` in another. `miditest.py` sends a fixed sequence to WinMM output device 2 (`Default Basic App Loopback` on this machine; edit the index in the script if yours differs): note on, CC7 0/127, bend max/center, program 40, sustain on, note off, sustain off, CC123. `ma7live.exe` logs `[on ] [off] [cc ] [bend] ...` as events arrive.

## 3. Web GUI - `ma7\gui\serve.py`

```
python ma7\gui\serve.py 8765
```

Open http://127.0.0.1:8765/ .

- File list: every `.mid`/`.mmf` under `ma7\samples` (subfolders shown as `dir/name`). Drop new files into `ma7\samples\` and reload.
- Controls: Start at (s), Render length (s, 0 = auto), Transpose, Volume, Sample rate, **Render & load**; transport (Play/Pause, Stop); scrub bar.
- Panels: Instruments & Channels (GM program name, note count/range, CC7 volume, CC10 pan, reverb, active highlight), Keyboard Preview (keys sounding at the playhead), Piano Roll (playhead), Tracks & Programs, Notes table. SMF metadata is parsed in Python (`serve.py`); MMF shows chunk/title metadata + engine-rendered audio (no note-level MMF parser yet).
- **Play live-injection demo** button runs `live4.exe` and plays its WAV.
- Rendering calls `ma7player.exe`; results are cached in `ma7\gui\cache\` (generated at runtime, git-ignored) keyed by file mtime + parameters.
- HTTP API: `/api/files`, `/api/info?file=`, `/api/render?file=&secs=&transpose=&volume=&seek=&rate=`, `/api/live`, `/wav/<name>`.

## 4. Scripted live demo - `ma7\prototype\live4.exe`

```
live4.exe                       3 s scripted performance: C4 (piano) -> program 40 -> C4 (violin) -> G4 -> C-E-G chord -> quiet C4 vel 30
live4.exe <program> <note> [vel=100]   1 s single-note test on channel 0
```

Writes `ma7\prototype\live4.wav`, prints `rms=... peak=...`. Used by the GUI live-demo button. Reads `setup.bin`, `startblob.bin`, `table.bin` from its own folder.

## 5. Supporting harnesses and tools

### `ma7\prototype\livectl.exe`
No args. Renders 14 × 0.4 s segments into `ma7\prototype\livectl.wav` (prog0 baseline; CC7=0; CC7=127; pan 0; pan 127; pan 64; bend min; bend center; bend max; note-off; prog40 baseline; prog40 pan 0; prog40 pan 127; prog40 bend max). Prints `wrote livectl.wav segs=14 N=19200`. Used to verify volume/bend/pan behaviour.

### `ma7\prototype\cbprobe.exe`
Same CLI as `ma7player.exe`. Prints `[cb] frame=... slot=... code=... param=...` whenever the engine callback fires (SMF end = code 1; MMF code 0 at start/stop), plus the usual JSON line.

```
ma7\prototype\cbprobe.exe ma7\samples\sample2.mmf cb.wav 1 0 127
```

### `ma7\prototype\render.exe`
```
render.exe <in> <out.wav> [mode=0] [rate=48000] [fmt=4|1] [secs=5] [f0c=0] [dir]
```
Minimal renderer (prints engine return codes, `[ev]` lines, `rendered frames=... peak=... rms=... events=... end_event=...`). Converts input/output to absolute paths before changing directory, so relative paths work. `f0c` selects engine variant 0..5 (0 = default, matches MCP-MA7). `dir` overrides the engine directory (default = repo root via `set_engine_dir()`).

### `ma7\prototype\gen_table.exe`
```
gen_table.exe [outfn=<exe dir>\table.bin] [pmin=0] [pmax=127] [nmin=0] [nmax=127] [chan=0]
```
Probes the engine for every (program, note) pair on channel `chan` and stores 11 voice-parameter bytes per entry. `chan=0` writes the full 128×128×11 = 180,224 B `table.bin` (full run ≈ 7 s, deterministic). For partial runs give a different `outfn` so the live table is not overwritten, e.g. `gen_table.exe t.bin 0 3 60 72`. `chan=9` probes the GM channel-9 drum kit (program-independent) and writes a compact 128×11 = 1,408 B `drum.bin` (`gen_table.exe drum.bin 0 0 0 127 9`; only notes 35..81 map to drum tone indices K=0x22xx..0x26xx, reg9=0x09).

### `ma7\prototype\gen_cc.exe`
```
gen_cc.exe [outfn=<exe dir>\cctab.bin]
```
Rebuilds `cctab.bin` (33,024 B): 128 bytes CC7→volume, 128 bytes CC10→pan, 16,384×2 bytes bend14→(reg0x10, reg0x11). ≈ 7 s.

### `ma7\prototype\miditest.py`
Run while `ma7live.exe` is running. Opens WinMM MIDI out device 2 and sends a fixed test sequence (note on/off, CC7, bend, program, sustain, CC123). Edit the `midiOutOpen(..., 2, ...)` index to match a loopback port on your machine.

## 6. Data files (`ma7\prototype\`)

| File | Size | Used by | Content / regenerate |
|---|---|---|---|
| `setup.bin` | 39,984 B | `ma7live`, `live4`, `livectl` | 19,992 Hw register writes replayed after engine init (from captured engine Load/Open/Standby traffic) |
| `startblob.bin` | 680 B | `ma7live`, `live4`, `livectl` | 340 writes - port-4/port-3 start block (voice setup register map 0x31..0x38) |
| `table.bin` | 180,224 B | `ma7live`, `live4` | 128 programs × 128 notes × 11 bytes voice parameters → `gen_table.exe` |
| `drum.bin` | 1,408 B | `ma7live` | 128 notes × 11 bytes GM channel-9 drum voice parameters (notes 35..81) → `gen_table.exe drum.bin 0 0 0 127 9` |
| `cctab.bin` | 33,024 B | `ma7live`, `livectl` | CC7→vol (128), CC10→pan (128), bend14→(b0,b1) (16,384×2) → `gen_cc.exe` |

## 7. Rebuilding

**You must use a 32-bit x86 compiler. 64-bit builds are not supported.** The engine DLLs are 32-bit x86 PE files, so a 64-bit executable cannot load them. CMake enforces this and stops with an error if `CMAKE_SIZEOF_VOID_P` is not 4 (i.e. if the compiler targets 64-bit). On x64 Windows the 32-bit executables run through WOW64.

The executables are build outputs, not tracked in git (`*.exe` is git-ignored). CMake builds all harnesses from the repo root, copies the binaries into `ma7\prototype\` so the GUI keeps finding them, and places the runtime data blobs (`setup.bin`, `startblob.bin`, `table.bin`, `drum.bin`, `cctab.bin`) next to the build-tree executables too, so files such as `build-win32\Release\ma7live.exe` are directly runnable from the repo root. Build out of source:

MSYS2 mingw32 (recommended; run outside MSYS2 terminals via the bash wrapper):

```
/c/msys64/usr/bin/bash.exe -lc 'export PATH=/mingw32/bin:$PATH; cd /d/Projects/Other/smaf-ma7re; cmake -S . -B build-mingw32 -G "MinGW Makefiles" && cmake --build build-mingw32'
```

Visual Studio x86 (from a normal Windows terminal in the repo root):

```
cmake -S . -B build
cmake --build build --config Release
```

Linux x86 (32-bit ELF, Debian/Ubuntu: `sudo apt-get install gcc-multilib cmake ninja-build`; no Wine required):

```
cmake -S . -B build-linux-x86 -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-linux-x86 --parallel
```

The CMakeLists defaults the Visual Studio generator to the `Win32` platform when `-A` is not given, so `cmake -S . -B build` produces 32-bit x86 binaries. On Linux hosts it defaults to `-m32` flags (you can also pass `-DCMAKE_C_FLAGS=-m32 -DCMAKE_EXE_LINKER_FLAGS=-m32` explicitly). Passing `-A x64`, or using a 64-bit gcc, fails the 32-bit check. With MinGW, CMake links `winmm` for `ma7live` and `ma7player` and `m` for all harnesses; with MSVC, `winmm` is linked for those two targets and the CRT provides math functions. On Linux, the harnesses link `m`, `Threads::Threads` and the native PE loader (`ma7_linux_pe.c`).

Build outputs: `ma7player.exe`, `ma7live.exe`, `live4.exe`, `livectl.exe`, `cbprobe.exe`, `render.exe`, `gen_table.exe`, `gen_cc.exe` in `ma7\prototype\` on Windows; extensionless `ma7player`, `ma7live`, `live4`, `livectl`, `cbprobe`, `render`, `gen_table`, `gen_cc` in `ma7/prototype/` on Linux (`serve.py` picks the suffix for the host platform). The GitHub Actions workflow `.github/workflows/nightly.yml` builds Windows x86 with MSVC and MinGW32 and Linux x86 with gcc, runs engine-free smoke tests, and updates the `nightly` release on pushes to `main`.

## 8. Known limitations

- MMF note-level metadata is not parsed (engine plays MMF fine; GUI shows chunk/title metadata only).
- CC10 pan is audible in stereo after the `hw_stereo.h` routing fix (the engine's default direct-route/3D bus channel setup folds output to mono; see FINDINGS §6).
- Not implemented: aftertouch, portamento, RPN/NRPN, SysEx. GM channel 10 drums use `drum.bin` (engine-probed, program-independent; notes 35..81, silent outside the GM drum range), as per MCP-MA7 playback.
- Engine allows only one SMF melody slot at a time.
- Linux x86 build: offline engine paths run natively via `ma7_linux_pe.c`; `ma7live` realtime MIDI/waveOut/keyboard mode, `ma7player` mode 1 (DirectSound) and `--play` are Windows-only.
- `ma7live` engine sample rate is fixed at 48 kHz (blobs probed at 48 kHz); MIDI/audio device, buffering and the initial reverb send are runtime CLI options (`--midi-device`, `--no-midi`, `--no-keyboard`, `--buffer-ms`, `--buffers`, `--reverb`). Default reverb send comes from `setup.bin` strip init (0xc4 → 17/31); `--reverb 0` gives a dry mix.
