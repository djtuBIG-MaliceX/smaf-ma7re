# MA7 / SMAF engine - reverse-engineered harnesses

Yamaha MA7 SMAF playback and live-MIDI prototype for the Yamaha ATS 2005 engine (`M7_EmuSmw7.dll` + `M7_EmuHw.dll`). The original proprietary Yamaha DLLs are required **only** for the original-engine hook path (default harness runs and fixed-address hooks against the proprietary binaries) and A/B comparison; the recompiled cores under `ma7/engine/recompiled/` can be built either **dynamically** as replacement DLLs or **statically** linked/embedded into the executables, and require no Yamaha files.

Deep technical notes, register/stream decode, evidence and frontend plan: `ma7/FINDINGS.md`. Contributor/agent guide: `AGENTS.md`.

## Layout

```
M7_EmuSmw7.dll          Original Yamaha ATS engine (8,200,192 B, 2005-12-26)  NOT in git - only for original-engine hooks/A-B
M7_EmuHw.dll            Original Yamaha emulated hardware layer (2,260,992 B)  NOT in git - only for original-engine hooks/A-B
CMakeLists.txt          root CMake build (outputs x86 .exe files into ma7/prototype/)
README.md               this file
AGENTS.md               project / agent guide
.gitignore
  ma7/
   FINDINGS.md           full reverse-engineering write-up + frontend plan
   prototype/            C harness sources + data blobs + miditest.py (.exe / Linux build outputs are not tracked)
                         ma7_win32.h (portable Win32/path helpers), ma7_linux_pe.c (native 32-bit PE loader + Win32 shims),
                         ma7_static_engine.c (Windows wrappers for statically linked recompiled cores)
  gui/                  serve.py (HTTP bridge), blobedit.py (data blobs), soundbank.py (tone bank/custom engine),
                         static/index.html (web GUI), static/editor.html (blob/tone-bank editor)
  engine/               full engine decompilation + buildable recompiled DLL sources (README.md inside)
    decompiled/         IDA Pro 9.5 Hex-Rays pseudocode for every procedure (Hw 631 / Smw7 7,413; 16 .disasm fallbacks)
    recompiled/         manifest + exact GAS assembly (`sections/text.s`) + data blobs for both DLLs
  tools/                build_recomp.py, build_static_engine.py (Windows static COFF linker input), equiv_engines.py,
                         soundbank_inspect.py, IDA decompile/reassemble pipeline scripts
  tests/                tracked engine/editor test suite (test_engine.py, test_blob_editor.py, test_soundbank_editor.py)
  samples/              small test .mid/.mmf files
.work/                  untracked working area (RE captures, probe binaries, ledgers, caches, downloads)
```

## Excluded Yamaha files (not in git)

The two original Yamaha engine DLLs are proprietary and are **not committed**. **They are only required for the original-engine hook path and A/B checks — not for the recompiled cores in either dynamic or static form.**

| Use | Needs original Yamaha DLLs? |
|---|---|
| Default harness runs against the original engine (original-engine hook path) | **Yes** — both DLLs in repo root / engine dir |
| Recompiled cores, **dynamic** (`build_recomp.py` → replacement DLLs, loaded with `MA7_ENGINE_DIR=<dir>`) | **No** — self-contained DLLs built from tracked sources |
| Recompiled cores, **static** (`cmake -DMA7_STATIC_ENGINE=ON` → linked/embedded into each executable) | **No** — no engine DLL files are needed at runtime |
| Static executable with external DLLs (`MA7_ENGINE_DIR=<dir>` or `M7_EmuSmw7.dll` + `M7_EmuHw.dll` placed next to the executables / in the engine dir) | Only if that dir contains the original Yamaha DLLs; a dynamic recompiled/custom dir also works |
| A/B comparison (`equiv_engines.py`) | **Yes** — original side only; candidate side is the recompiled engine |
| GUI blob editor, tone-bank editor, custom-engine build/render | **No** — uses tracked blobs and tracked recompiled sources; root `M7_EmuHw.dll` template cross-check is optional |

### Original-engine hook path (Yamaha files required)

The harnesses reach engine internals through fixed-address hooks/offsets (Smw7 singleton `0x10799e40`, Hw slot table `+0x2d8..+0x2f4` including `Hw_WriteReg` at `+0x2f0`, variant-0 `port4_write` RVA `0x24610`, Hw X-dispatcher RVA `0x7348`, plus helpers such as `ma7/prototype/hw_stereo.h`). When running against the original proprietary DLLs, put both files next to the executables (e.g. in `ma7/prototype/`), in the repo root next to `README.md`, or in an engine dir passed via `MA7_ENGINE_DIR` / `render.exe`'s trailing `dir`. Obtain them from a Yamaha ATS-MA7-SMAF install.

For this original-engine path, both files are needed together: `M7_EmuSmw7.dll` dynamically loads `M7_EmuHw.dll` during `Mapi_EmuInitialize` (missing Hw returns -3; missing Smw7 fails with `load M7_EmuSmw7.dll failed`). No other Yamaha files are needed.

### Recompiled cores: dynamic or static (no Yamaha files required)

The recompiled cores do **not** require any Yamaha files to build or run. `ma7/engine/recompiled/` contains the complete PE manifests, assembly (`sections/*.s`) and data sections (`sections/*.bin`). Two build modes are supported:

- **Dynamic** (default harness build): `ma7/tools/build_recomp.py` (or CMake target `recomp_engine`) assembles the tracked sources into a self-contained `M7_EmuSmw7.dll` + `M7_EmuHw.dll` directory. Point the harnesses at that directory with `MA7_ENGINE_DIR=<dir>` (or place the two DLLs in the repo-root/engine dir); the original DLLs may be completely absent. The recompiled DLLs preserve the original fixed layout, so the same harness hooks work unchanged.
- **Static**: configure with `-DMA7_STATIC_ENGINE=ON` (optionally `-DMA7_ENGINE_DLL_DIR=<dir>` pointing at recompiled DLLs built by `build_recomp.py`; if omitted, CMake runs `build_recomp.py` automatically into `<build>/recompiled_engine`). The harness executables then contain the recompiled cores themselves and need **no engine DLL files** at runtime:
  - **Windows**: `ma7/tools/build_static_engine.py` converts the recompiled PE32 images into a COFF object (image sections + relocations + IAT thunks) that is linked directly into each EXE; `ma7/prototype/ma7_static_engine.c` supplies the module/export/import wrappers (the external Windows loader is not used for the cores).
  - **Linux**: the recompiled core images are embedded in each ELF executable (generated `.incbin` blobs) and loaded in-process by the native PE loader/shims in `ma7/prototype/ma7_linux_pe.c`.

Static executables still honor external overrides: if `MA7_ENGINE_DIR` is set, or external `M7_EmuSmw7.dll` / `M7_EmuHw.dll` files are found next to the executables or in the engine directory (for example the original Yamaha DLLs placed next to the EXEs, a dynamic recompiled dir, or the custom sound-bank engine built by the GUI), they load those DLLs instead of the embedded/linked cores. Without external DLLs they run entirely from the static cores.
Every harness executable prints a `[ma7] engine:` line on stderr when it loads the engine, showing exactly what is in use: `STATIC EMBEDDED recompiled core ...` (linked/embedded cores), `EXTERNAL DLL loaded: <path> (static build override)` (original/dynamic/custom DLLs loaded by a static EXE), or `DYNAMIC engine loaded: <path>` (default dynamic build).

Building static cores needs Python 3 (and GNU `as`/`objcopy` if `MA7_ENGINE_DLL_DIR` is not pre-populated and CMake has to run `build_recomp.py`). Windows static EXEs are larger (~14 MB each) because the recompiled core images are linked into each executable. Nightly release archives ship statically linked harnesses plus the built recompiled DLLs under `ma7/engine/recompiled_bin/` and the tracked sources/tools.

| File | Size (bytes) | Original SHA-256 |
|---|---|---|
| `M7_EmuSmw7.dll` | 8,200,192 | `9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4` |
| `M7_EmuHw.dll` | 2,260,992 | `d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165` |

If you have the original files, verify them with:

```
sha256sum M7_EmuSmw7.dll M7_EmuHw.dll
```

### What uses the original DLLs

- **Original-engine hook path**: default harness runs load the root Yamaha DLLs and exercise the fixed-address hooks/offsets listed above.
- **A/B equivalence oracle**: `ma7/tools/equiv_engines.py --new-dir <recompiled-engine>` renders with the original engine directory and the candidate engine directory and compares WAV PCM byte-for-byte. The original side requires the Yamaha DLLs; the candidate side does not.
- **Optional template cross-check**: `ma7/gui/soundbank.py` always reads its 64 KiB tone-bank template from tracked `ma7/engine/recompiled/M7_EmuHw/sections/data.bin @0x110E0`; if a root `M7_EmuHw.dll` is present it additionally verifies that template matches the original DLL at file offset `0x20F0E0`. Without the root DLL this check reports `verified: null` and the editor still works.

## Engine loading (original root DLLs, recompiled DLLs, or static cores)

Each **dynamic** harness calls `ma7_set_engine_dir()` (shared helper in `ma7/prototype/ma7_win32.h`) at startup: **by default** it walks up from the executable's own folder until it finds `M7_EmuSmw7.dll`, changes to that directory and loads the engine. From `ma7/prototype/` this resolves to this repo root, i.e. the **original-engine hook path** when the proprietary Yamaha DLLs are there. Set `MA7_ENGINE_DIR=<dir>` to load `M7_EmuSmw7.dll` + `M7_EmuHw.dll` from another folder (original Yamaha DLLs, dynamic recompiled DLLs, or a custom-bank engine). `render.exe` also accepts an optional trailing `dir` argument. An invalid `MA7_ENGINE_DIR` fails cleanly instead of silently falling back to the root DLLs.

A **static** harness contains the recompiled cores itself and needs no engine DLL files: with no external engine directory it uses the linked/embedded cores; if `MA7_ENGINE_DIR` is set, or external `M7_EmuSmw7.dll` / `M7_EmuHw.dll` files are present next to the executables or in the selected engine directory (e.g. original Yamaha DLLs placed next to the EXEs or in the repo/archive root), it loads those DLLs instead. To use original Yamaha DLLs with the static nightly archives, just place `M7_EmuSmw7.dll` + `M7_EmuHw.dll` next to the EXEs (in `ma7/prototype/`); the printout will show `EXTERNAL DLL loaded: ...` with the exact path.

On Linux the engine images are mapped into the native 32-bit process by the PE loader/shims in `ma7/prototype/ma7_linux_pe.c` (no Wine needed), for both dynamic DLLs and embedded static images.

Requirements: Windows x86 (32-bit executables run on x64 via WOW64) or Linux x86 (32-bit ELF via `gcc -m32`, gcc-multilib), plus Python 3 for the GUI server and `miditest.py` (stdlib only). Rebuilding requires CMake and a 32-bit x86 compiler (MSYS2 mingw32 gcc, 32-bit MSVC, or Linux `gcc -m32`). **64-bit builds are not supported** - both the original and recompiled engine images are 32-bit x86 PE images and cannot be loaded by a 64-bit executable.

## Using `ma7player` and `ma7live` with original or recompiled cores

`ma7player.exe` (Windows) / `ma7player` (Linux) and `ma7live.exe` / `ma7live` work with **any** of these engine configurations; the harness binary is chosen by the build mode (dynamic vs static), and the engine source is chosen as follows. Replace `.exe` with no extension on Linux.

| Engine source | Build harnesses | Run `ma7player` | Run `ma7live` |
|---|---|---|---|
| **Original Yamaha DLLs** (original hook path) | Default dynamic CMake build (or static build + DLLs next to EXEs) | Put `M7_EmuSmw7.dll` + `M7_EmuHw.dll` next to the EXEs or in repo root (or set `MA7_ENGINE_DIR=<orig-dir>`), then run `ma7/prototype/ma7player.exe ...` | Same engine placement, then `ma7/prototype/ma7live.exe` (or `--selftest`) |
| **Recompiled cores, dynamic DLLs** | Default dynamic CMake build (`MA7_STATIC_ENGINE=OFF`) | `python ma7/tools/build_recomp.py --out build-recomp/engine`, then `MA7_ENGINE_DIR=build-recomp/engine ma7/prototype/ma7player.exe ...` | `MA7_ENGINE_DIR=build-recomp/engine ma7/prototype/ma7live.exe --selftest` (or live MIDI mode on Windows) |
| **Recompiled cores, static** | `cmake -S . -B build-static -DMA7_STATIC_ENGINE=ON` then `cmake --build build-static` | Run `ma7/prototype/ma7player.exe ...` directly — no engine DLLs needed | Run `ma7/prototype/ma7live.exe --selftest`/live mode directly — no engine DLLs needed |
| **Static harness + external cores** | Static build above | Put original DLLs next to the EXEs, or use `MA7_ENGINE_DIR=<orig-or-recompiled-or-custom-dir> ma7/prototype/ma7player.exe ...` | Put original DLLs next to the EXEs, or use the same `MA7_ENGINE_DIR` setup with `ma7/prototype/ma7live.exe` |

Examples (repo root; add `.exe` on Windows):

```
# A. Original Yamaha DLLs: place both DLLs next to the EXEs or in repo root, build default dynamic harnesses
cmake -S . -B build && cmake --build build
ma7/prototype/ma7player ma7/samples/minimal.mid --out out.wav --maxsecs 5
ma7/prototype/ma7live --selftest

# B. Recompiled dynamic cores (default dynamic build)
python ma7/tools/build_recomp.py --out build-recomp/engine
MA7_ENGINE_DIR=$PWD/build-recomp/engine ma7/prototype/ma7player ma7/samples/minimal.mid --out out.wav --maxsecs 5
MA7_ENGINE_DIR=$PWD/build-recomp/engine ma7/prototype/ma7live --selftest

# C. Recompiled static cores (no engine DLLs at runtime; CMake runs build_recomp.py unless MA7_ENGINE_DLL_DIR is given)
cmake -S . -B build-static -DMA7_STATIC_ENGINE=ON
cmake --build build-static
ma7/prototype/ma7player ma7/samples/minimal.mid --out out.wav --maxsecs 5
ma7/prototype/ma7player ma7/samples/minimal.mid --play              (no WAV written)
ma7/prototype/ma7live --selftest

# D. Static harness loading original DLLs placed next to the EXEs (or via MA7_ENGINE_DIR for any external dir)
cp M7_EmuSmw7.dll M7_EmuHw.dll ma7/prototype/
ma7/prototype/ma7player ma7/samples/minimal.mid --out out.wav --maxsecs 5
MA7_ENGINE_DIR=$PWD/build-recomp/engine ma7/prototype/ma7player ma7/samples/minimal.mid --out out.wav --maxsecs 5
```

On Windows the default generated build uses WOW64 to run the 32-bit EXEs; on Linux use the 32-bit ELF harnesses from the CMake build (configure with `-DCMAKE_C_FLAGS=-m32 -DCMAKE_EXE_LINKER_FLAGS=-m32` if needed; CMake defaults to `-m32` on Linux hosts). `ma7live` realtime MIDI/waveOut/keyboard mode is Windows-only; `--selftest` works on both platforms, as do `ma7player` mode 0 and the offline harnesses in section 5.

On Linux x86, `ma7/prototype/ma7_linux_pe.c` maps the same Windows PE DLLs into the 32-bit process, applies base relocations and resolves their Win32 imports against built-in shims. Offline rendering (`ma7player` mode 0, `render`, `cbprobe`), live-note demos (`live4`, `livectl`, `ma7live --selftest`), the blob generators (`gen_table`, `gen_cc`) and the GUI (`serve.py`) all run natively without Wine. Windows-only: `ma7live` realtime WinMM MIDI/waveOut/keyboard mode, `ma7player` mode 1 (DirectSound) and `--play` (WinMM `PlaySound`). Running the prebuilt Linux binaries needs the 32-bit x86 glibc runtime (e.g. `libc6:i386` on Debian/Ubuntu; `gcc-multilib` additionally for building), and Python 3 for the GUI server.

All examples below assume the current directory is the repo root (`D:\Projects\Other\smaf-ma7re`).

## 1. Player CLI - `ma7\prototype\ma7player.exe`

Offline render of a Standard MIDI File or SMAF MMF through the MA7 core to a 16-bit stereo WAV, or realtime playback. The input file is the only positional argument; all other parameters must be specified with `--flags`.

```
ma7player.exe <in.mid|.mmf|.spf|.saf> [--out <out.wav>] [--maxsecs 30] [--transpose 0] [--volume 127] [--mode 0] [--rate 48000] [--seek-ms 0] [--play]
ma7player.exe --help
```

| Option | Meaning |
|---|---|
| `in` (positional) | input file; format auto-detected (`MThd` → SMF fmt 4, `MMMD` → SMAF fmt 1) |
| `--out <out.wav>` | output WAV path. Required for normal mode 0 renders; optional with `--play` (if omitted, no WAV is written); ignored in mode 1 |
| `--maxsecs <sec>` | max render length (default 30). SMF stops at the engine end callback + 0.4 s tail; MMF renders the full `--maxsecs` (engine callback code 0 fires at start/stop, not at MMF end) |
| `--transpose <n>` | -12..+12 semitones (clamped, default 0) |
| `--volume <n>` | 0..127 (clamped), engine master volume (default 127) |
| `--mode <n>` | 0 = offline PCM pull via `Mapi_EmuGenerate` → `--out` (default); 1 = realtime playback through the engine's internal DirectSound thread (no WAV written; waits for SMF end + 0.4 s tail or `--maxsecs`, then exits) |
| `--rate <hz>` | sample rate in Hz: 22050, 32000, 44100, 48000 (default 48000; also scales the internal FM synth) |
| `--seek-ms <ms>` | optional start position in milliseconds (`Mapi_Melody_Seek`) |
| `--play` | after rendering (mode 0) play the result in realtime through the default WinMM output device; `--out` may be omitted (no WAV written) |
| `-h, --help` | detailed usage text |

Examples:

```
ma7\prototype\ma7player.exe ma7\samples\positive01.mid --out out.wav --maxsecs 30 --transpose 0 --volume 127
ma7\prototype\ma7player.exe ma7\samples\sample2.mmf --out out2.wav --maxsecs 10
ma7\prototype\ma7player.exe ma7\samples\cowbell.mid --out out3.wav --maxsecs 5 --seek-ms 208500   (seek 208.5 s)
ma7\prototype\ma7player.exe ma7\samples\sample2.mmf --out out2.wav --maxsecs 10 --mode 1          (mode 1 realtime via DirectSound)
ma7\prototype\ma7player.exe ma7\samples\sample2.mmf --play                                       (play without writing a WAV)
ma7\prototype\ma7player.exe ma7\samples\positive01.mid --out out.wav --maxsecs 20 --play        (render + play via WinMM)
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
- **Blob / sound-bank editor** at `http://127.0.0.1:8765/editor` (sidebar link "Sound bank / Blob editor"): tabs for `setup.bin` (19,992 Hw register writes with decoded latch/map-write roles, filter/paging/inline edit/insert/delete), `startblob.bin` (170 latch/data pairs for map 0x31..0x38 timing block), `table.bin` (program selector + 128×11 decoded voice blocks: core/K/pitch/velocity/F/routing/trigger; K `((r1&3)<<15)|((r2&0x7f)<<8)|((r3&0x7f)<<1)`, pitch `((r4&0x3f)<<7)|r5`, F `((r7>>3)&7)<<10 | ((r7&7)<<7) | (r8&0x7f)`), `drum.bin` (GM ch9 map), `cctab.bin` (CC7/CC10/bend tables). Save is validated/atomic with original backups under `ma7\gui\cache\blob_originals\`; Restore reverts. Scope notes: table/drum/cctab feed `ma7live` direct injection; setup/startblob replay to Hw registers.
- **Tone bank (MIDI)** tab in the same editor: browses/edits the engine's built-in 64 KiB tone bank (192 K records referenced by `table.bin`+`drum.bin`: 130 core-A FM records with 42 B/58 B inline-envelope rule, 62 core-B PCM/ADPCM records; `ma7\gui\soundbank.py`). **Save custom bank** writes `ma7\gui\cache\custom_soundbank_64k.bin`; **Build custom Hw engine** patches a temporary copy of the tracked recompiled sources and runs `ma7\tools\build_recomp.py --src-root ... --no-verify` into `ma7\gui\cache\custom_engine\`; the tab can test-render a sample MIDI with `engine=custom` (`/api/render?...&engine=custom`). Building requires Python 3 + GNU `as`/`objcopy` (MSYS2 mingw32 fallback on Windows; ~3 s). MMF files upload their own embedded FM/PCM voices into runtime high-K tone RAM (K 0x10000..0x13FFF, read-only here; details `ma7/FINDINGS.md` §8).
- Rendering calls `ma7player.exe`; results are cached in `ma7\gui\cache\` (generated at runtime, git-ignored) keyed by file mtime + parameters (+ engine mode/custom bank/Hw hashes for `engine=custom`).
- HTTP API: `/api/files`, `/api/info?file=`, `/api/render?file=&secs=&transpose=&volume=&seek=&rate=&engine=original|custom`, `/api/live`, `/wav/<name>`; blob editor: `/api/blobs`, `/api/blob?name=`, `/api/blob/download?name=`, `POST /api/blob/save`, `POST /api/blob/restore`; tone bank: `GET /api/soundbank`, `POST /api/soundbank/save`, `POST /api/soundbank/restore`, `POST /api/soundbank/build`.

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
| `startblob.bin` | 680 B | `ma7live`, `live4`, `livectl` | 340 writes = 170 register-map latch/data pairs for map 0x31..0x38 (voice setup/timing block) |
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

Build outputs: `ma7player.exe`, `ma7live.exe`, `live4.exe`, `livectl.exe`, `cbprobe.exe`, `render.exe`, `gen_table.exe`, `gen_cc.exe` in `ma7\prototype\` on Windows; extensionless `ma7player`, `ma7live`, `live4`, `livectl`, `cbprobe`, `render`, `gen_table`, `gen_cc` in `ma7/prototype/` on Linux (`serve.py` picks the suffix for the host platform). CMake options for the engine mode: `-DMA7_STATIC_ENGINE=ON` links/embeds the recompiled cores into each executable (see the Engine loading table above); `-DMA7_ENGINE_DLL_DIR=<dir>` supplies prebuilt recompiled DLLs to embed; `-DMA7_BIN_DIR=<dir>` overrides the output copy directory (default `ma7/prototype/`).

Static recompiled-core build:

```
cmake -S . -B build-static -DMA7_STATIC_ENGINE=ON [-DMA7_ENGINE_DLL_DIR=<dir-with-M7_EmuSmw7.dll-and-M7_EmuHw.dll>]
cmake --build build-static
```

If `MA7_ENGINE_DLL_DIR` is omitted, CMake configure runs `ma7/tools/build_recomp.py --out <build>/recompiled_engine` automatically (Python 3 + GNU `as`/`objcopy` required). With a prebuilt directory, Windows static linking needs only Python 3 for `build_static_engine.py`; Linux embeds the DLL images directly.

The GitHub Actions workflow `.github/workflows/nightly.yml` has a `recompiled-engine` job that builds the recompiled DLLs (verified against their manifest hashes) and uploads them as static-link inputs; **every CI harness job is static** (`-DMA7_STATIC_ENGINE=ON`): Windows MSVC (`windows-x86-msvc`), Windows MinGW32 cross-build (`windows-x86-mingw32`), and Linux GCC (`linux-x86-gcc`) all link/embed the recompiled cores, run the tracked test suite in `--mode static` with no engine DLLs present (`ma7/tests/`), package static EXEs + `ma7/engine/recompiled_bin/` + sources/tools/tests, and update the `nightly` release on pushes to `main`. No dynamic harness build is run in CI.

## 8. Engine decompilation & recompiled replacement DLLs

Complete sources for both engine DLLs live under `ma7/engine/` (see `ma7/engine/README.md`). **The recompiled DLLs are self-contained and require no Yamaha files to build or run.** The original Yamaha DLLs are only needed for the original-engine hook path (fixed-address hooks against the proprietary binaries) and as the A/B oracle; the recompiled DLLs preserve the same fixed ABI/offsets, so the harness hooks work unchanged against either engine directory.

- `ma7/engine/decompiled/M7_EmuSmw7/` / `M7_EmuHw/` — IDA Pro 9.5 Hex-Rays pseudocode export for every
  analyzed procedure (`functions/<va>.c` + `decompile-index.json`; 7,413 Smw7 + 631 Hw procedures; the
  16 Hex-Rays failures have capstone `.disasm` fallbacks). Pathway maps/ledgers are in `.work/ledgers/`
  (M0–M6), raw RE evidence in `.work/re/`.
- `ma7/engine/recompiled/` — self-contained buildable source: PE manifest + per-section GNU assembler
  reconstruction (`sections/text.s`, exact bytes verified when assembled) + data section blobs.
  `python ma7/tools/build_recomp.py --out build-recomp/engine` (or optional CMake target
  `cmake --build build-mingw32 --target recomp_engine`) reassembles both DLLs with **no Yamaha DLLs
  required** and verifies SHA-256 against the recorded 2005 hashes in each `manifest.json` (byte-identical;
  the original Yamaha DLL files are not needed for this check). These DLLs are the **dynamic** form; for
  the **static** form configure harnesses with `-DMA7_STATIC_ENGINE=ON` (see the table in Engine loading):
  Windows links the images via `ma7/tools/build_static_engine.py` COFF output, Linux embeds them in the
  executables, and no engine DLL files are needed at runtime.
- A/B verify: `python ma7/tools/equiv_engines.py --new-dir build-recomp/engine` runs `ma7player` under
  original vs candidate engine on all 8 `.mmf` files in `D:\Downloads` (`103493`, `107831`, `208430`,
  `208458`, `208459`, `78830`, `94449`, `GI_LY_B2`), `ma7/samples` fixtures and real MIDI files, plus
  `ma7live --selftest`; WAV PCM is compared byte-for-byte (currently 27/27 cases + live selftest exact).
  The original Yamaha DLLs are required only on the original side of this check; use the rebuilt engine
  with the harnesses via `MA7_ENGINE_DIR=<dir>` (no Yamaha files needed on the candidate side).
- Recompiled-core test suite (tracked): `ma7/tests/test_engine.py` exercises all harnesses (`ma7player`,
  `ma7live --selftest`, `live4`, `livectl`, `cbprobe`, `render`, `gen_table`, `gen_cc`) with
  `--mode dynamic --engine-dir <dir>` or `--mode static --override-dir <dir>`; `ma7/tests/test_blob_editor.py`
  and `ma7/tests/test_soundbank_editor.py` test the GUI/editor APIs (the latter also builds and renders a
  custom-bank engine through the static/dynamic harness). CI runs these against the native recompiled
  cores using static harnesses only; dynamic builds remain available locally for comparison.

### Sound-bank data structures & custom MIDI playback
- `ma7/FINDINGS.md` §8 and `.work/ledgers/M4_soundbank_structures.md` (+ `M4_soundbank_schema.json`) map the
  built-in Hw tone bank (64 KiB at Hw VA `0x1020F0E0` / file offset `0x20F0E0`, tracked copy in
  `ma7/engine/recompiled/M7_EmuHw/sections/data.bin` at `0x110E0`), core-A FM records (42 B when header byte1
  bit3=0; 58 B with 16-byte live envelope when bit3=1), core-B PCM/ADPCM records (`subK=(v8<<9)|(v9<<1)`,
  `w10/w12` 15-bit BE lengths), and MMF embedded voice uploads into runtime high-K tone RAM
  (K `0x10000..0x13FFF`, 16 KiB at `0x10222EA0`, port-3 block writes). `table.bin`+`drum.bin` reference
  192 distinct K (145 melodic + 47 drums; 130 core-A FM + 62 core-B PCM). MTR event grammar for MMF custom
  voices remains an open RE item (M4 §9).
- `ma7/tools/soundbank_inspect.py` is the CLI helper: `setup`, `startblob`, `table`, `cctab`, `blob`
  (extract 64 KiB tone bank), `sample`, `patch-tone` (DLL-copy patch), `mmf` (chunk walker), `port3`
  (tone-RAM upload encoder). Example: `python ma7/tools/soundbank_inspect.py blob M7_EmuHw.dll --out bank64k.bin`.
- Customize MIDI playback via the GUI editor "Tone bank (MIDI)" tab (save custom bank → build custom engine →
  render with `engine=custom` / `MA7_ENGINE_DIR=ma7/gui/cache/custom_engine`) or directly with
  `build_recomp.py --src-root <patched-src> --no-verify`. The custom engine path is tracked-doc only;
  generated custom bank/engine files stay under git-ignored `ma7/gui/cache/` and are removed by Restore.

## 9. Known limitations

- MMF note-level metadata is not parsed (engine plays MMF fine; GUI shows chunk/title metadata only).
- CC10 pan is audible in stereo after the `hw_stereo.h` routing fix (the engine's default direct-route/3D bus channel setup folds output to mono; see FINDINGS §6).
- Not implemented: aftertouch, portamento, RPN/NRPN, SysEx. GM channel 10 drums use `drum.bin` (engine-probed, program-independent; notes 35..81, silent outside the GM drum range), as per MCP-MA7 playback.
- Engine allows only one SMF melody slot at a time.
- Linux x86 build: offline engine paths run natively via `ma7_linux_pe.c`; `ma7live` realtime MIDI/waveOut/keyboard mode, `ma7player` mode 1 (DirectSound) and `--play` are Windows-only.
- Recompiled cores are rebuilt from exact instruction-level assembly + original data sections and need
  **no original Yamaha DLLs** to build or run, in either dynamic (DLL) or static (linked/embedded)
  form; the original Yamaha files are only required for the original-engine hook path and the original
  side of A/B checks. Static executables are larger because each EXE contains the recompiled core
  images; they still accept `MA7_ENGINE_DIR` / external DLLs in the engine dir as an override. The
  Hex-Rays pseudocode is analysis output and not directly compilable C (jump-table asm / CRT / MFC
  remnants). Dynamic `MA7_ENGINE_DIR` is honored by `ma7_set_engine_dir()`; runtime blobs stay
  exe-relative in both modes.
- `ma7live` engine sample rate is fixed at 48 kHz (blobs probed at 48 kHz); MIDI/audio device, buffering and the initial reverb send are runtime CLI options (`--midi-device`, `--no-midi`, `--no-keyboard`, `--buffer-ms`, `--buffers`, `--reverb`). Default reverb send comes from `setup.bin` strip init (0xc4 → 17/31); `--reverb 0` gives a dry mix.
- Tone-bank editor scope: built-in low-K bank records (`0x800..0x26de`) and raw bytes at those K offsets (plus optional full-bank patch); sample data at `subK` can be edited via `bank_hex`/record bytes, but there is no dedicated waveform/ADPCM preview. Core-B records parse to 39 B while built-in spacings are 14/30/40 B, so bytes beyond `safe_len` overlap the next K record (UI highlights shared bytes). MMF embedded voices (high-K tone RAM) are read-only/not editable in the GUI and exact MTR event grammar is still open. 2-op FM records (mode<2) are untested. Custom engine builds need GNU `as`/`objcopy` and affect `ma7player` MIDI playback only; the 2005 ATS DLL pair is the recompilation target (2007 copies under `.work/dll2007/` are out of scope).
