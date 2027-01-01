# MA7 engine decompilation & recompilation sources

Sources reconstructed from the Yamaha ATS-MA7-SMAF 2005 engine DLLs (32-bit x86 PE,
imagebase `0x10000000`):

| DLL | Size | SHA-256 (shipped 2005 DLL) | IDA procedures | Recompiled sections |
|---|---|---|---|---|
| `M7_EmuSmw7.dll` | 8,200,192 B | `9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4` | 7,413 | `.text` assembled (786,722 insns) + `.rdata/.data/.rsrc/.reloc` data |
| `M7_EmuHw.dll` | 2,260,992 B | `d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165` | 631 | `.text` assembled (74,049 insns) + `.text1/.rdata/.data/.data1/_RDATA/.rsrc/.reloc` data |

The proprietary DLLs themselves remain untracked in the repo root (see root `README.md`).

## Layout

- `decompiled/M7_EmuSmw7/`, `decompiled/M7_EmuHw/` — complete IDA Pro 9.5 Hex-Rays
  pseudocode export (`functions/<va>.c` + `decompile-index.json` with names, addresses,
  ranges, failures and per-file SHA-256). 7,402/7,413 Smw7 and 626/631 Hw functions
  decompiled; the 11 + 5 failures are provider decompiler failures (CRT exception helpers,
  `_strchr`/`_mbschr`, a few large functions) recorded in the indexes; all exports are present.
- `recompiled/M7_EmuSmw7/`, `recompiled/M7_EmuHw/` — self-contained buildable source:
  - `manifest.json` — PE header template (DOS/NT headers, section table, export/import/
    resource/reloc directory data), section layout (RVA/raw offset/size), original SHA-256,
    and per-section source path.
  - `sections/text.s` (and `sections/text1.bin` for Hw) — GNU assembler Intel-syntax
    reconstruction of every code section. Function boundaries are labelled
    (`.L_f_<va>` + comment with IDA name). Instructions are emitted as mnemonics when GNU
    `as` encodes them identically to the original bytes (571,427 Smw7 / 52,095 Hw);
    alternate-encoding forms and data gaps are emitted as exact `.byte` directives with
    disassembly comments (215,295 Smw7 / 21,954 Hw fallbacks). Assembling reproduces the
    original section bytes exactly.
  - `sections/*.bin` — non-code section data (tone/sample tables, register data, resources,
    relocations).

## Rebuild

Requires Python 3 and GNU binutils `as`/`objcopy` (32-bit x86 capable; MSYS2 mingw32 on
Windows, `binutils` on Linux). From the repo root:

```bash
python ma7/tools/build_recomp.py --out build-recomp/engine
# or via CMake (optional target, not in ALL):
cmake --build build-mingw32 --target recomp_engine
```

Each rebuilt DLL's SHA-256 is checked against the manifest original hash; the build fails if
it differs. For an intentionally modified engine (e.g. a customized sound-bank `data.bin`),
pass `--no-verify` to `build_recomp.py`; the build report records the new hash. `--src-root`
builds from a copied/modified source tree (the GUI tone-bank builder uses this).
Static recompiled-core build (no engine DLLs at runtime): configure harnesses with
`-DMA7_STATIC_ENGINE=ON` (and optionally `-DMA7_ENGINE_DLL_DIR=<recompiled-dir>` with prebuilt
DLLs; otherwise CMake runs `build_recomp.py` into `<build>/recompiled_engine`). On Windows
`ma7/tools/build_static_engine.py` converts the recompiled PE32 images into a COFF object with
relocations/IAT thunks linked directly into each EXE (`ma7/prototype/ma7_static_engine.c`
supplies wrappers); on Linux the images are embedded via generated `.incbin` blobs and loaded
in-process by `ma7_linux_pe.c`. Static EXEs still honor `MA7_ENGINE_DIR`/external engine DLLs
as an override. Use the replacement DLLs with the harnesses via `MA7_ENGINE_DIR`:

```bash
MA7_ENGINE_DIR=$PWD/build-recomp/engine ma7/prototype/ma7player.exe ma7/samples/minimal.mid --out out.wav --maxsecs 2
MA7_ENGINE_DIR=$PWD/build-recomp/engine ma7/prototype/ma7live.exe --selftest
python ma7/tools/equiv_engines.py --new-dir build-recomp/engine
```

## Provenance / tooling

- Decompilation: IDA Pro 9.5 idalib Hex-Rays (same backend as REA/IDA MCP). Scripts tracked in
  `ma7/tools/`: `idalib_decompile_all.py` (exports all functions), `ida_dump_boundaries.py`
  (instruction boundaries), `reassemble_section.py` (boundary -> exact GAS assembly),
  `build_recomp.py` (assemble + PE rebuilder), `equiv_engines.py` (A/B WAV equivalence),
  `soundbank_inspect.py` (tone-bank/MMF/setup blob inspector, port-3 encoder, `patch-tone`),
  `build_static_engine.py` (COFF static-link object + import thunks generator), and the tracked
  test suite under `ma7/tests/` (`test_engine.py` dynamic/static/override, editor tests).
- Sound-bank/custom MIDI path: built-in 64 KiB tone bank extracted from `M7_EmuHw.dll @0x20F0E0`
  (= tracked `recompiled/M7_EmuHw/sections/data.bin @0x110E0`) with 192 K records (130 core-A FM /
  62 core-B PCM); MMF embedded voices upload to runtime high-K tone RAM (K `0x10000..0x13FFF`,
  16 KiB at `0x10222EA0`). Map/schema: `.work/ledgers/M4_soundbank_structures.md` +
  `M4_soundbank_schema.json` and `ma7/FINDINGS.md` §8. GUI editor (`ma7/gui/soundbank.py` +
  `static/editor.html`) edits the bank, saves `ma7/gui/cache/custom_soundbank_64k.bin`, builds
  `ma7/gui/cache/custom_engine/` via `build_recomp.py --src-root ... --no-verify`, and renders
  with `engine=custom`; editor ledger/tests in `.work/ledgers/M6_blob_editor.md` and
  `.work/re/blobedit/test_soundbank_editor.py`.
- Full pathway maps and stage ledgers (Smw7 player/live, Hw engine, soundbank structures,
  recomp plumbing) live in the untracked working ledger `.work/ledgers/` (M0–M6), with deeper
  reverse-engineering notes in `ma7/FINDINGS.md`.

## Known limits

- Hex-Rays pseudocode is analysis output, not directly compilable C (jump-table asm, MFC/CRT
  remnants, unresolved globals); the buildable reconstruction is the exact GAS assembly +
  data sections, which reproduces the original binaries byte-for-byte.
- `M7_EmuSmw7.dll` contains six engine variants (`f0c` 0..5); the recompiled binary preserves
   all six. Harnesses use variant 0 and its fixed offsets (`0x799e40` singleton, `0x24610`
   port4 writer, `Hw_WriteReg` slot `+0x2f0`).
- Custom tone-bank editor covers the built-in low-K bank records (`0x800..0x26de`) and raw bytes;
  core-B record decode is 39 B while built-in spacings overlap (14/30/40 B), MMF high-K voices are
  read-only (MTR event grammar open), and 2-op FM records are untested.

## Decompiler failure fallback

The few functions Hex-Rays failed on (5 in Hw: `_CreateFrameInfo`, `IsExceptionObjectToBeDestroyed`,
`_FindAndUnlinkFrame`, `FrameUnwindFilter`, `_strchr`; 11 in Smw7: 6 large sub_* functions +
5 CRT helpers) have capstone x86 disassembly fallbacks at `functions/<va>.disasm` and the
`disassembly_path` field in each `decompile-index.json`. Every procedure in both DLLs is
therefore covered by either Hex-Rays pseudocode or disassembly, and all are covered by the
recompiled assembly sources.
