#!/usr/bin/env python3
"""MA7 sound-bank / setup-blob inspector & encoder (tracked tool).

Covers:
  * M7_EmuHw.dll register-map blob formats (setup.bin, startblob.bin)
  * Hw tone table + PCM/ADPCM sample region extraction / patching
  * ma7/prototype voice tables (table.bin, drum.bin, cctab.bin)
  * SMAF MMF chunk walker (CNTI/OPDA/MTR/MSTR/ATR/GTR)
  * port-3 / port-4 byte-command encoders for live tone uploads

All addresses are VAs of the 2005 ATS build M7_EmuHw.dll (imagebase 0x10000000).
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
from pathlib import Path

IMAGEBASE = 0x10000000
# --- M7_EmuHw.dll data locations (see M4 ledger) ---------------------------
HW_TONE_SRC_VA = 0x1020F0E0        # 64 KiB built-in tone bank source image (copied by 0x10032664)
HW_TONE_MAIN_VA = 0x10226FA0       # lookup base for K<=0xFFFF (byte table, after init copy)
HW_TONE_HIGH_VA = 0x10212EA0       # lookup base for K=0x10000..0x13FFF -> effective 0x10222EA0
HW_TONE_RAM_VA = 0x10222EA0        # 16 KiB tone/sample RAM (K 0x10000..0x13FFF), zeroed at init
HW_TONE_RAM_SIZE = 0x4000
HW_TABLEA_VA = 0x10220300          # 64 strips * 32 bytes
HW_TABLEB_VA = 0x10220B00          # 16 master channels * 20 bytes
HW_STRIP_SHADOW_VA = 0x10237500    # 64 strips * 12 bytes (raw X=0x0b..0x17 shadows)
HW_MASTER_SHADOW_VA = 0x10237800   # 16 masters * 7 bytes (raw X=0x72..0x78 shadows)

# K-space layout of the built-in 64 KiB tone bank (see tone_index.json)
TONE_BANK_REGIONS = [
    (0x0000, 0x0800, "wave/control table (BE u16; 2 x 256+ entries; semantics open)"),
    (0x0800, 0x2700, "tone records (core A FM 2/4-op; core B PCM/ADPCM descriptors; packed)"),
    (0x2700, 0x10000, "sample data referenced by core B records (4-bit ADPCM / 16-bit PCM)"),
    (0x10000, 0x14000, "tone/sample RAM uploaded at runtime by MMF embedded voice data (port-3 block writes)"),
]

# --- Hw register map addresses (Hw_WriteReg(1,addr); Hw_WriteReg(2,val)) ---
REGMAP_NAMES = {
    0x00: "control (bit7 start/reset, bit6 core B clock, bit5 ...)",
    0x01: "stream/global reset & source enable (bit7,6,5,4)",
    0x02: "status/mask byte",
    0x08: "stream/timer config (bit fields)",
    0x0a: "stream-0 descriptor",
    0x0b: "stream-0 control (bit0 start/stop, bit4 reset counters)",
    0x10: "reserved/no-op",
    0x14: "stream select (0..3?)",
    0x18: "timer/seq value low", 0x19: "timer/seq value high",
    0x1a: "wave-memory/timing pointer low", 0x1b: "wave-memory/timing pointer high",
    0x1c: "wave-memory/timing size/count",
    0x1d: "timer/seq divider/rate",
    0x20: "mixer/config A", 0x22: "mixer/config B", 0x23: "mixer/config C",
    0x29: "LFO/config",
    0x2c: "seq byte 0", 0x2d: "seq byte 1", 0x2e: "seq byte 2",
    0x2f: "seq/mixer command (updates 0x3f,0x2c..2e)",
    0x30: "table/timing control (bit0 mode, bits6/7)",
    0x31: "table/timing index high (10-bit idx = 0x31<<8 | 0x32)",
    0x32: "table/timing index low",
    0x33: "voice/timing table slot byte 0",
    0x34: "voice/timing table slot byte 1",
    0x35: "voice/timing table slot byte 2",
    0x36: "voice/timing table slot byte 3",
    0x37: "voice/timing table/timing word high",
    0x38: "voice/timing table/timing word low",
    0x3a: "sequencer/LFO config (bits)",
    0x3b: "sequencer/LFO enable",
    0x3c: "effect/timing byte0", 0x3d: "effect/timing byte1",
    0x3e: "effect/timing mode byte",
    0x40: "LFO table entry 0", 0x41: "LFO table entry 1", 0x42: "LFO table entry 2",
    0x43: "LFO table entry 3", 0x44: "LFO table entry 4", 0x45: "LFO table entry 5",
    0x46: "LFO table entry 6", 0x47: "LFO table entry 7", 0x48: "LFO table entry 8",
    0x49: "LFO/eq coef byte", 0x4a: "LFO/eq enable", 0x4b: "effect/timing byte2",
    0x4c: "effect/timing byte3",
    0x64: "master volume / fade (0x66 special trigger 0x1000705C)",
    0x65: "master volume mirror",
    0x66: "master volume/level (trigger at 0x66)",
    0x67: "master volume ramp/related",
    0x68: "master tempo/timing low", 0x69: "master tempo/timing high",
    0x6c: "master control A", 0x6d: "master control B",
    0x72: "master channel select (0..15, +0x40 reset)",
    0x73: "master channel level A raw (shadow)",
    0x74: "master channel level B raw (shadow)",
    0x75: "master channel field C raw (shadow)",
    0x76: "master channel pan/field D raw (shadow)",
    0x77: "master channel field E raw (shadow)",
    0x78: "master channel field F raw (shadow)",
    0x79: "master channel route (byte0=(v>>5)&3, byte1=v&3; route=(b0<<6)|b1)",
    0x7e: "3D/mixer setup", 0x7f: "3D/mixer setup",
    0x86: "routing/FX 0x86", 0x87: "routing/FX 0x86/0x87 pair",
    0x8c: "routing/FX 0x8c", 0x8d: "routing/FX 0x8d (3D/pan table select)",
    0xa0: "3D/pan table index 0 (followed by 0xa1..0xa3 data)",
    0xa1: "3D/pan table data 1", 0xa2: "3D/pan table data 2",
    0xa3: "3D/pan table data 3 (0x7c default)",
    0xa5: "3D/mixer A", 0xa6: "3D/mixer B", 0xa7: "3D/mixer C",
    0xa8: "3D/pan curve A (table 0x100456e0)", 0xa9: "3D/pan curve B",
    0xaa: "3D/pan curve C", 0xab: "3D/pan curve D",
}

# X-register map (indexed demo/control register space, written via port-3/port-4
# indexed runs and 0x10007356/f1)
XREG_INFO = {
    "strip": {
        "0x0b": "select strip (val&0x3f; bit6=1 reset strip defaults)",
        "0x0c": "CC7 volume raw (shadow[0]=val&0x7c/&0x7d; TableA+0x0c=((val>>2)&0x1F)|(val<<31))",
        "0x0d": "CC10 pan raw (shadow[1]=val&0x7d; TableA+0x10=((val>>2)&0x1F)|(val<<31))",
        "0x0e": "sustain/damper (shadow[2]=val&0x71; TableA+4=val&1, TableA+5=map((val>>4)&7))",
        "0x0f": "CC1 modulation (shadow[3]=val&0x5f; TableA+3=((val>>6)&1)<<7|remap5(val&0x1f))",
        "0x10": "pitch-bend low 7 bits (shadow[4]=val&0x7f)",
        "0x11": "pitch-bend high 7 bits (shadow[5]=val&0x7f; TableA+0x1c=(shadow[5]<<7|shadow[4])<<6)",
        "0x12": "CC71 (shadow[6]=val&0xfe; TableA+0x14=((val>>1)&0x3f)^0x20)",
        "0x13": "CC74 (shadow[7]=val&0x7f; TableA+0x18=val^0x40)",
        "0x14": "route: TableA+0=val&0xF master ch, +1=(val>>6)&1 direct-route, +2=(val>>4)&3 bus; shadow[8]=val&0x7f",
        "0x15": "CC91 reverb send (shadow[9]=val&0x7c; TableA+6=(val>>2)&0x1f)",
        "0x16": "CC93 chorus send (shadow[0xa]=val&0x7c; TableA+7=(val>>2)&0x1f)",
        "0x17": "CC90 dry/main send (shadow[0xb]=val&0x7c; TableA+8=(val>>2)&0x1f)",
    },
    "master": {
        "0x72": "select master channel (val&0xf; bit6=reset defaults)",
        "0x73": "master level A raw (shadow[0]=val&0x7d; TableB+4=((val>>2)&0x1F)|(val<<31))",
        "0x74": "master level B raw (shadow[1]=val&0x7d; TableB+8=...)" ,
        "0x75": "master field C raw (shadow[2]=val&0x1F)",
        "0x76": "master pan/field D raw (shadow[3]=val&0x7f; TableB+0x0c=(shadow[3]<<7|shadow[2])<<6)",
        "0x77": "master field E raw (shadow[4]=val&0x1F)",
        "0x78": "master field F raw (shadow[5]=val&0x7f; TableB+0x10=(shadow[5]<<7|shadow[4])<<6)",
        "0x79": "master route byte (TableB+0=(val>>5)&3; TableB+1=val&3; route=(byte0<<6)|byte1)",
    },
    "voice": {
        "0x80..0xbf": "voice select: bits5..0 voice id, bit6 core (0=core A 64 voices, 1=core B 32 voices)",
        "0x01": "K bits 16..15 (2 bits)",
        "0x02": "K bits 14..8 (7 bits)",
        "0x03": "K bits 7..1 (7 bits); write triggers tone lookup 0x10032640(K) and voice load",
        "0x04": "pitch P bits 12..7",
        "0x05": "pitch P bits 6..0",
        "0x06": "velocity/level 0..127 (stored val&0x7d; table 0x10033284)",
        "0x07": "pitch/frequency F bits 12..10 + bits 9..7",
        "0x08": "F bits 6..0",
        "0x09": "channel/routing byte: 0x40|midiChannel melodic, 0x09 drums; bits5..0=strip, bit6=pitch-scaling flag",
        "0x0a": "trigger: 0x90 prepare, 0xc0 key-on, 0x80 key-off, 0xb0 release/free (also 0x10/0x20/0x40 mode bits)",
    },
}


# ===========================================================================
# tone index / K helpers
# ===========================================================================
def k_from_regs(regs: bytes | bytearray | list[int]) -> int:
    """K from the 11-byte voice block [reg0, r1..r10] (or from r1..r3 slice)."""
    if len(regs) >= 4 and len(regs) == 11:
        r1, r2, r3 = regs[1], regs[2], regs[3]
    else:
        r1, r2, r3 = regs[0], regs[1], regs[2]
    return ((r1 & 3) << 15) | ((r2 & 0x7F) << 8) | ((r3 & 0x7F) << 1)


def set_k_in_regs(block: bytearray, k: int) -> bytearray:
    """Patch reg1..3 of an 11-byte [reg0,r1..r10] block to address tone K."""
    if not (0 <= k <= 0x13FFF):
        raise ValueError("K out of 0..0x13FFF")
    block = bytearray(block)
    block[1] = (block[1] & 0x7C) | ((k >> 15) & 3)
    block[2] = (k >> 8) & 0x7F
    block[3] = (k >> 1) & 0x7F
    return block


def set_k_in_regs_run(r1r3: bytearray, k: int) -> bytearray:
    """Patch raw regs1..3 bytes (3 bytes) to K."""
    out = bytearray(r1r3)
    out[0] = (out[0] & 0xFC) | ((k >> 15) & 3)
    out[1] = (k >> 8) & 0x7F
    out[2] = (k >> 1) & 0x7F
    return out


def read_hw_blob(dll_path: str | Path) -> bytes:
    """Read the built-in 64 KiB tone-bank source image from M7_EmuHw.dll."""
    raw = Path(dll_path).read_bytes()
    foff = _va_to_file_offset(raw, HW_TONE_SRC_VA)
    return raw[foff:foff + 0x10000]


def _va_to_file_offset(raw: bytes, va: int) -> int:
    """Minimal PE32 section mapper (VA -> file offset) without pefile."""
    pe = struct.unpack_from("<I", raw, 0x3C)[0]
    nsec = struct.unpack_from("<H", raw, pe + 6)[0]
    opt_size = struct.unpack_from("<H", raw, pe + 20)[0]
    sec_off = pe + 24 + opt_size
    rva = va - IMAGEBASE
    for i in range(nsec):
        o = sec_off + 40 * i
        vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", raw, o + 8)
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return roff + (rva - vaddr)
    raise ValueError(f"VA {va:#x} not mapped")


# ===========================================================================
# tone record parsers (faithful to Hw core A 0x10002900 / core B 0x10039b98)
# ===========================================================================
def parse_tone_record(blob: bytes, k: int) -> dict:
    """Parse raw tone record at byte offset K of the 64K bank (K<0x10000)."""
    if k >= 0x10000:
        raise ValueError("record is in runtime RAM (0x10000..0x13FFF), see tone_ram_after_load.bin")
    v = blob[k:k + 58]
    if len(v) < 2:
        raise ValueError("K past end of bank")
    h0, h1 = v[0], v[1]
    core_b = h0 in (0x78, 0x7A, 0x7B, 0x7C, 0x7D) and (h0 & 7) != 1
    rec: dict = {"k": k, "h0": h0, "h1": h1, "core": "B" if core_b else "A"}
    if not core_b:
        bit3 = (h1 >> 3) & 1
        alg = bit3 * 8 + (h1 & 7)
        nops = 2 if (h1 & 7) < 2 else 4
        env_off = 2 + 10 * nops
        # Empirical (patch + render on 2005 Hw DLL):
        #   bit3 == 1 -> record is 58 bytes: header + 4 ops (40) + live 16-byte env block at +42
        #   bit3 == 0 -> record is 42 bytes: header + 4 ops only; parser still reads 16 bytes
        #                at K+42 (next record's bytes) but the synth ignores them for algos 2..7.
        env_live = bool(bit3)
        rec_size = env_off + 16 if bit3 else env_off
        rec.update({
            "format": "coreA_fm",
            "class": h0 >> 3, "h0_bits": h0 & 3,
            "b1_hi2": h1 >> 6, "b1_5": (h1 >> 5) & 1, "b1_4": (h1 >> 4) & 1,
            "b1_3": bit3, "b1_lo3": h1 & 7, "algorithm": alg,
            "operators": nops, "env_live": env_live, "record_size": rec_size,
            "raw_size": rec_size,
        })
        ops = []
        for i in range(nops):
            b = v[2 + 10 * i: 12 + 10 * i]
            ops.append({
                "raw": b.hex(),
                # decoded by sub_10002A34 (operator block -> temp+20 bytes)
                "b0_b3_0": (b[0] >> 3) & 1, "b0_b2_0": (b[0] >> 2) & 1,
                "b0_b1_0": (b[0] >> 1) & 1, "b0_b0": b[0] & 1,
                "b1": b[1], "b2": b[2], "b3": b[3], "b4": b[4],
                "b5": b[5], "b6": b[6], "b7": b[7], "b8": b[8], "b9": b[9],
            })
        rec["operator_blocks"] = ops
        e = v[env_off:env_off + 16]
        if env_live and len(e) == 16:
            rec["env_raw"] = e.hex()
            # decoded by sub_10002BB4 (pitch/key envelope block -> temp+0x68..)
            rec["env"] = {
                "b0_lo5": e[0] & 0x1F, "b1_hi5": e[1] >> 5, "b1_4": (e[1] >> 4) & 1,
                "b1_3": (e[1] >> 3) & 1, "b1_lo3": e[1] & 7,
                "w13": [((e[o] << 8 | e[o + 1]) & 0x7FFF) for o in (2, 4, 6, 8, 10)],
                "flags": {"b12_hi": e[12] >> 7, "b12_lo5": e[12] & 0x1F,
                          "b13_hi": e[13] >> 7, "b13_lo5": e[13] & 0x1F,
                          "b14_hi": e[14] >> 7, "b14_lo5": e[14] & 0x1F,
                          "b15_hi": e[15] >> 7, "b15_lo5": e[15] & 0x1F},
            }
        return rec
    # core B (PCM/ADPCM) record: faithful parse of 0x10039b98 (reads up to v[38])
    v39 = blob[k:k + 39]
    if len(v39) < 39:
        v39 = v39 + b"\0" * (39 - len(v39))
    sub_k = (v39[8] << 9) | (v39[9] << 1)
    w10 = ((v39[10] << 8) | v39[11]) & 0x7FFF
    w12 = ((v39[12] << 8) | v39[13]) & 0x7FFF
    fmt = "adpcm4" if ((h1 >> 4) & 1) == 0 else ("pcm16" if (h1 >> 6) == 0 else "special")
    rec.update({
        "format": "coreB_pcm", "h0_class": h0 >> 3, "h0_bits": h0 & 7,
        "f5": h1 >> 6, "f1": (h1 >> 5) & 1, "f2": (h1 >> 4) & 1, "f4": (h1 >> 3) & 1,
        "f9": (h1 >> 2) & 1, "f6": h1 & 3,
        "f36": (v39[2] >> 2) & 1, "f7": (v39[2] >> 3) & 1, "f8": (v39[2] >> 1) & 1, "f10": v39[2] & 1,
        "env4": ((v39[7] >> 1) & 1) | ((v39[2] >> 3) & 0x1E),
        "env5": (v39[7] & 1) | ((v39[3] >> 3) & 0x1E),
        "env3": ((v39[7] >> 2) & 1) | ((2 * v39[3]) & 0x1E),
        "env2": ((v39[7] >> 3) & 1) | ((v39[4] >> 3) & 0x1E),
        "env16": v39[4] & 0xF, "env17": v39[5] >> 2, "env11": v39[5] & 3,
        "env20": (v39[6] >> 5) & 3, "env21": (v39[6] >> 4) & 1,
        "env18": (v39[6] >> 1) & 3, "env19": v39[6] & 1,
        "sample_ptr_k": sub_k,
        "w10": w10, "w12": w12,
        "sample_format": fmt,
        "five13": [((v39[o] << 8) | v39[o + 1]) & 0x1FFF for o in (16, 18, 20, 22, 24)],
        "tail26_29": v39[26:30].hex(), "tail30_38": v39[30:39].hex(),
        "tail13": v39[14] & 0x1F,
        "f15": {"hi3": v39[15] >> 5, "b4": (v39[15] >> 4) & 1,
                "b3": (v39[15] >> 3) & 1, "lo3": v39[15] & 7},
        "notes": "core B parser reads 39 bytes; K spacings observed 14/30/40 for packed entries",
    })
    return rec


# ===========================================================================
# voice tables: table.bin / drum.bin / cctab.bin
# ===========================================================================
def load_voice_table(path: str | Path) -> bytes:
    return Path(path).read_bytes()


def voice_block(table: bytes, prog: int, note: int) -> bytes:
    if len(table) == 128 * 128 * 11:
        o = (prog * 128 + note) * 11
    elif len(table) == 128 * 11:
        o = note * 11
    else:
        raise ValueError("table size must be 180224 (128*128*11) or 1408 (128*11)")
    return table[o:o + 11]


def decode_voice_stream(block: bytes) -> bytes:
    """Build the 18-byte port-4 delta-0 note-on stream for an 11-byte voice block.

    block = [reg0, r1..r10]; reg10 (trigger) is replaced by 0xc0 key-on.
    Stream: delta=0(0x80) X=0(0x80) reg0 | X=0x0a(0x8a) 0x90 | X=1(0x81) r1..r10(key-on).
    Note: last byte of indexed run must have bit7 set (0xc0 already does).
    """
    r = bytearray(block)
    r[10] = 0xC0
    return bytes([0x80, 0x80, r[0], 0x80, 0x8A, 0x90, 0x80, 0x81]) + bytes(r[1:11])


def decode_voice_off_stream(reg0: int, reg10: int = 0x80) -> bytes:
    """6-byte key-off stream for voice selector reg0 (core bit + voice id)."""
    return bytes([0x80, 0x80, reg0 & 0xFF, 0x80, 0x8A, reg10 & 0xFF])


def cctab_encode(cc: int, value: int) -> bytes:
    """Encode a CC/parameter into its strip X-register payload when using cctab.bin."""
    if cc in (7, 11):
        return bytes([0x0C, 0x00])  # placeholder, see cctab_* helpers below
    raise ValueError("use cctab_cc7/cctab_cc10/cctab_bend")


def cctab_cc7(cctab: bytes, cc7: int) -> int:
    """CC7 0..127 -> payload byte for X=0x0c (volume)."""
    return cctab[cc7 & 0x7F]


def cctab_cc10(cctab: bytes, cc10: int) -> int:
    """CC10 0..127 -> payload byte for X=0x0d (pan)."""
    return cctab[128 + (cc10 & 0x7F)]


def cctab_bend(cctab: bytes, bend14: int) -> tuple[int, int]:
    """14-bit bend 0..16383 (center 8192) -> (X=0x10 low byte, X=0x11 high byte)."""
    bend14 &= 0x3FFF
    return cctab[256 + bend14 * 2], cctab[256 + bend14 * 2 + 1]


def cctab_cc_send(cc_value: int) -> int:
    """Engine-probed 7-bit -> 5-bit send mapping (CC90/91/93) payload: 0x80 | (send<<2)."""
    table = [
        0, 2, 4, 5, 5, 6, 7, 7, 8, 8, 9, 9, 9, 10, 10, 11, 11, 11, 12, 12, 12, 13, 13, 13, 13,
        14, 14, 14, 15, 15, 15, 15, 16, 16, 16, 16, 17, 17, 17, 17, 17, 18, 18, 18, 18, 19, 19,
        19, 19, 19, 20, 20, 20, 20, 20, 21, 21, 21, 21, 21, 21, 22, 22, 22, 22, 22, 23, 23, 23,
        23, 23, 23, 24, 24, 24, 24, 24, 24, 25, 25, 25, 25, 25, 25, 25, 26, 26, 26, 26, 26, 26,
        27, 27, 27, 27, 27, 27, 27, 28, 28, 28, 28, 28, 28, 28, 29, 29, 29, 29, 29, 29, 29, 29,
        30, 30, 30, 30, 30, 30, 30, 30, 31, 31, 31, 31, 31, 31, 31,
    ]
    return 0x80 | (table[cc_value & 0x7F] << 2)


# ===========================================================================
# setup.bin / startblob.bin (Hw_WriteReg reg,val pair streams)
# ===========================================================================
def read_pairs(path: str | Path) -> list[tuple[int, int]]:
    d = Path(path).read_bytes()
    if len(d) % 2:
        raise ValueError("blob length not even")
    return [(d[i], d[i + 1]) for i in range(0, len(d), 2)]


def write_pairs(path: str | Path, pairs: list[tuple[int, int]]) -> None:
    Path(path).write_bytes(b"".join(bytes((r & 0xFF, v & 0xFF)) for r, v in pairs))


def decode_setup_pairs(pairs: list[tuple[int, int]]) -> dict:
    """Decode a Hw_WriteReg pair stream into its logical streams.

    Returns dict with:
      map_writes: list of (addr,val,index) from reg1(latch)+reg2(val)
      port3_bytes: raw bytes written to reg3 (Hw port-3 command stream)
      port10_bytes: raw bytes written to reg10 (Hw port-10 read-command stream)
      reg0: list of (val,index)
      other: list of (reg,val,index)
    """
    latch = None
    res = {"map_writes": [], "port3_bytes": bytearray(), "port10_bytes": bytearray(),
           "reg0": [], "other": []}
    for i, (r, v) in enumerate(pairs):
        if r == 1:
            latch = v
        elif r == 2:
            res["map_writes"].append((latch if latch is not None else -1, v, i))
        elif r == 3:
            res["port3_bytes"].append(v)
        elif r == 10:
            res["port10_bytes"].append(v)
        elif r == 0:
            res["reg0"].append((v, i))
        else:
            res["other"].append((r, v, i))
    return res


def decode_port3(bs: bytes | bytearray) -> list[dict]:
    """Exact Hw port-3 parser (0x100052F4) decode.

    Grammar:
      varint addr (1/2 bytes, last byte bit7 set -> indexed run;
                   3 bytes with third byte bit7 *not* required -> block write)
      indexed run : payload bytes to X = addr&0xFF (low byte!) via 0x10007356 until byte bit7 set inclusive
      block write : varint count (last bit7 set) then count bytes to tone RAM addr via 0x100325F4
    Note: for indexed runs only addr&0xFF is used by the Hw call.
    """
    i, n, out = 0, len(bs), []
    while i < n:
        start = i
        addr, sh, nb = 0, 0, 0
        while i < n and nb < 3:
            x = bs[i]; i += 1; nb += 1
            addr |= (x & 0x7F) << sh; sh += 7
            if x & 0x80:
                break
        if nb == 3 and not (bs[i - 1] & 0x80):
            cnt, sh = 0, 0
            while i < n:
                x = bs[i]; i += 1
                cnt |= (x & 0x7F) << sh; sh += 7
                if x & 0x80:
                    break
            if cnt == 0:
                out.append({"kind": "run", "addr": addr & 0xFF, "data": b"", "offset": start})
                continue
            data = bytes(bs[i:i + cnt]); i += cnt
            out.append({"kind": "block", "addr": addr, "data": data, "offset": start})
        else:
            data = bytearray()
            while i < n:
                x = bs[i]; i += 1
                data.append(x)
                if x & 0x80:
                    break
            out.append({"kind": "run", "addr": addr & 0xFF, "data": bytes(data), "offset": start})
    return out


def encode_port3_run(x: int, data: bytes | bytearray) -> bytes:
    """Encode an indexed run (X = 0..0xFF) terminated by setting bit7 on last byte.

    Only the low byte of X is transmitted; callers must use X<=0xFF for port-3 runs.
    """
    if not data:
        raise ValueError("empty run")
    d = bytearray(b & 0x7F for b in data)
    d[-1] |= 0x80
    return bytes([(x & 0x7F) | 0x80]) + bytes(d)


def encode_port3_block(addr: int, data: bytes | bytearray) -> bytes:
    """Encode a tone-RAM block write (addr 0x10000..0x13FFF) for port-3."""
    if not (0x10000 <= addr <= 0x13FFF):
        raise ValueError("tone RAM addr must be 0x10000..0x13FFF")
    if len(data) == 0:
        return b""
    hdr = bytes([addr & 0x7F, (addr >> 7) & 0x7F, (addr >> 14) & 0x7F])
    cnt = len(data)
    c = bytearray()
    while True:
        b = cnt & 0x7F; cnt >>= 7
        c.append(b | (0x80 if cnt == 0 else 0))
        if cnt == 0:
            break
    return hdr + bytes(c) + bytes(data)


def decode_port10(bs: bytes | bytearray) -> list[dict]:
    """Decode Hw reg-10 read-command stream (parser 0x100054C0).

    addr varint (1..3 bytes, last bit7 set); op byte: bit0=1 skip, else read
    register/tone byte (0x10003E24).  setup.bin: 24 reads addr 0x00..0x17.
    """
    i, n, out = 0, len(bs), []
    while i < n:
        addr, sh = 0, 0
        while i < n:
            x = bs[i]; i += 1
            addr |= (x & 0x7F) << sh; sh += 7
            if x & 0x80:
                break
            if sh >= 21:
                break
        op = bs[i] if i < n else 0
        if i < n:
            i += 1
        out.append({"addr": addr & 0x1FFFF, "op": op, "read": (op & 1) == 0})
    return out


def decode_startblob(pairs: list[tuple[int, int]]) -> list[dict]:
    """Expand a reg1/reg2 pair stream (startblob.bin) into (addr,val) writes."""
    out = []
    latch = None
    for r, v in pairs:
        if r == 1:
            latch = v
        elif r == 2 and latch is not None:
            out.append({"addr": latch, "val": v})
    return out


# ===========================================================================
# SMAF MMF chunk walker
# ===========================================================================
def walk_mmf(d: bytes) -> list[dict]:
    """Walk top-level MMMD sub-chunks (big-endian sizes)."""
    out = []
    if d[:4] != b"MMMD":
        raise ValueError("not MMF (expected MMMD)")
    off, end = 8, len(d)
    while off + 8 <= end:
        cid = d[off:off + 4]
        # SMAF ids are 4 printable bytes except MTR whose 4th byte is a
        # version/track-count byte (0x05/0x06/0x07 observed in real files).
        ok = all(32 <= c <= 126 for c in cid) or (cid[:3] == b"MTR" and cid[3] in range(1, 32))
        if not ok:
            out.append({"offset": off, "id": cid.hex(), "size": None, "error": "bad id"})
            break
        sz = struct.unpack_from(">I", d, off + 4)[0]
        c = {"offset": off,
             "id": (cid[:3].decode("latin1") + "+" + hex(cid[3])) if cid[:3] == b"MTR" else cid.decode("latin1"),
             "id_raw": cid.hex(), "size": sz, "payload_offset": off + 8}
        if cid[:3] == b"MTR":
            c["mtr_variant"] = cid[3]
            c["mtr_header20"] = d[off + 8:off + 28].hex()
        if sz == 0 or off + 8 + sz > end:
            out.append(c)
            break
        out.append(c)
        off += 8 + sz
    return out


# ===========================================================================
# Hw tone RAM upload image / patch support
# ===========================================================================
def build_tone_ram_image(blocks: list[tuple[int, bytes]], base: int = 0x10000, size: int = 0x4000) -> bytes:
    mem = bytearray(size)
    for addr, data in blocks:
        o = addr - base
        if o < 0 or o + len(data) > size:
            raise ValueError("block outside tone RAM")
        mem[o:o + len(data)] = data
    return bytes(mem)


def describe_tone_ram_image(mem: bytes, base: int = 0x10000) -> list[dict]:
    """Scan a 16 KiB tone-RAM image for leading record headers."""
    out = []
    i = 0
    while i < len(mem):
        if mem[i] == 0:
            i += 1
            continue
        out.append({"k": base + i, "h0": mem[i], "head": mem[i:i + 16].hex()})
        i += 1
    return out


# ===========================================================================
# Core B 4-bit ADPCM sample decoder (preview approximation of 0x1003711C)
# ===========================================================================
ADPCM4_STEP_MUL = [14720, 14720, 14720, 14720, 19648, 26176, 0x8000, 39296]


def decode_coreb_adpcm4(blob: bytes, sub_k: int, n_samples: int = 2048) -> list[int]:
    """Decode n_samples signed 16-bit samples from 4-bit ADPCM at blob[sub_k:].

    Mirrors kernel 0x1003711C: low nibble first, step init 127, predictor init 0.
    NOTE: preview-grade (state init estimated from 0x100380F8); verify against renderer.
    """
    step, pred, out = 127, 0, []
    for i in range(n_samples):
        nib = blob[sub_k + (i >> 1)]
        nib = (nib >> 4) if (i & 1) else (nib & 0xF)
        mag = nib & 7
        delta = (step >> 3) + ((step >> 2) if (nib & 1) else 0) \
            + ((step >> 1) if (nib & 2) else 0) + (step if (nib & 4) else 0)
        if nib & 8:
            delta = -delta
        pred = max(-32768, min(32767, pred + delta))
        step = max(127, min(24576, (step * ADPCM4_STEP_MUL[mag]) >> 14))
        out.append(pred)
    return out


# ===========================================================================
# CLI
# ===========================================================================
def _cmd_setup(a):
    pairs = read_pairs(a.path)
    dec = decode_setup_pairs(pairs)
    p3 = decode_port3(dec["port3_bytes"])
    p10 = decode_port10(dec["port10_bytes"])
    summary = {
        "file": str(a.path),
        "pairs": len(pairs),
        "map_writes": len(dec["map_writes"]),
        "port3_bytes": len(dec["port3_bytes"]),
        "port3_commands": len(p3),
        "port3_blocks": sum(1 for c in p3 if c["kind"] == "block"),
        "port10_bytes": len(dec["port10_bytes"]),
        "port10_reads": len(p10),
        "reg0_writes": len(dec["reg0"]),
        "map_addr_histogram": {},
    }
    from collections import Counter
    summary["map_addr_histogram"] = {f"{k:#04x}": v for k, v in sorted(Counter(x[0] for x in dec["map_writes"]).items())}
    if a.json:
        obj = dict(summary)
        obj["map_writes"] = [[a_, v] for a_, v, _ in dec["map_writes"]]
        obj["port3_commands"] = [
            {"kind": c["kind"], "addr": c["addr"], "data": c["data"].hex()} for c in p3
        ]
        obj["port10"] = p10
        Path(a.json).write_text(json.dumps(obj, indent=1))
    print(json.dumps(summary, indent=1))
    if a.verbose:
        for c in p3:
            if c["kind"] == "block":
                print(f"BLOCK {c['addr']:#x} len={len(c['data'])} {c['data'][:16].hex()}")
            else:
                print(f"RUN   X={c['addr']:#04x} data={c['data'].hex()}")


def _cmd_startblob(a):
    pairs = read_pairs(a.path)
    writes = decode_startblob(pairs)
    print(json.dumps({"file": str(a.path), "pairs": len(pairs), "writes": len(writes),
                      "first": writes[:20], "last": writes[-10:]}, indent=1))


def _cmd_table(a):
    t = load_voice_table(a.path)
    if a.export_json:
        out = []
        for p in (range(128) if len(t) == 128 * 128 * 11 else [0]):
            for n in range(128):
                b = voice_block(t, p, n)
                if any(b):
                    out.append({"prog": p, "note": n, "regs": b.hex(), "k": k_from_regs(b),
                                "stream": decode_voice_stream(b).hex()})
        Path(a.export_json).write_text(json.dumps(out))
        print(f"exported {len(out)} voice blocks -> {a.export_json}")
        return
    prog = a.prog if len(t) == 128 * 128 * 11 else 0
    b = voice_block(t, prog, a.note)
    print(json.dumps({"prog": prog, "note": a.note, "regs": b.hex(), "k": hex(k_from_regs(b)),
                      "reg0": hex(b[0]), "core": "B" if b[0] & 0x40 else "A",
                      "stream": decode_voice_stream(b).hex()}, indent=1))
    if a.set_k is not None:
        nb = set_k_in_regs(b, int(a.set_k, 0))
        print("patched block:", nb.hex())


def _cmd_cctab(a):
    c = Path(a.path).read_bytes()
    print(json.dumps({
        "size": len(c),
        "cc7": {str(v): c[v] for v in (0, 50, 100, 127)},
        "cc10": {str(v): c[128 + v] for v in (0, 64, 127)},
        "bend_center": list(cctab_bend(c, 8192)),
        "bend_min": list(cctab_bend(c, 0)),
        "bend_max": list(cctab_bend(c, 16383)),
        "cc_send_0_127_payload": [cctab_cc_send(v) for v in (0, 64, 100, 127)],
    }, indent=1))


def _cmd_blob(a):
    blob = read_hw_blob(a.dll)
    if a.out:
        Path(a.out).write_bytes(blob)
        print(f"wrote {a.out} ({len(blob)} bytes)")
    if a.list_k:
        try:
            idx = json.loads(Path(a.list_k).read_text())
        except Exception:
            idx = [{"k": k} for k in []]
        for e in idx[:20]:
            print(e)
    print("blob sha256/first bytes:", blob[:32].hex())


def _cmd_patch(a):
    """Patch the built-in tone bank inside a copy of M7_EmuHw.dll.

    --blob-file replaces whole 64K bank; --k/--set-hex patches a tone record at K;
    --pcm-file/--pcm-k writes raw sample bytes into the bank at K offset.
    """
    src = Path(a.dll).read_bytes()
    foff = _va_to_file_offset(src, HW_TONE_SRC_VA)
    buf = bytearray(src)
    if a.blob_file:
        blob = Path(a.blob_file).read_bytes()
        if len(blob) != 0x10000:
            raise ValueError("blob-file must be 64 KiB")
        buf[foff:foff + 0x10000] = blob
    if a.k is not None and a.set_hex:
        k = int(a.k, 0)
        data = bytes.fromhex(a.set_hex)
        if k + len(data) > 0x10000:
            raise ValueError("patch past 64K bank")
        buf[foff + k:foff + k + len(data)] = data
    if a.pcm_file is not None and a.pcm_k is not None:
        k = int(a.pcm_k, 0)
        data = Path(a.pcm_file).read_bytes()
        if k + len(data) > 0x10000:
            raise ValueError("PCM patch past 64K bank")
        buf[foff + k:foff + k + len(data)] = data
    Path(a.out).write_bytes(buf)
    print(f"patched DLL copy -> {a.out} (bank file offset {foff:#x})")


def _cmd_sample(a):
    blob = read_hw_blob(a.dll)
    sub_k = int(a.sub_k, 0)
    rec = None
    if a.k is not None:
        rec = parse_tone_record(blob, int(a.k, 0))
        sub_k = rec.get("sample_ptr_k", sub_k)
        if a.via_k:
            sub_k = int(a.via_k, 0)
    fmt = a.fmt
    if rec and fmt == "auto":
        fmt = rec.get("sample_format", "adpcm4")
    if fmt == "auto":
        fmt = "adpcm4"
    n = a.count
    if fmt == "pcm16":
        vals = list(struct.unpack_from("<" + "h" * n, blob, sub_k))
    else:
        vals = decode_coreb_adpcm4(blob, sub_k, n)
    out = {"sub_k": hex(sub_k), "format": fmt, "samples": n,
           "min": min(vals), "max": max(vals), "head": vals[:32]}
    if a.wav:
        import wave
        with wave.open(a.wav, "wb") as w:
            w.setnchannels(1); w.setsampwidth(2); w.setframerate(a.rate)
            w.writeframes(b"".join(struct.pack("<h", v) for v in vals))
        out["wav"] = a.wav
    print(json.dumps(out, indent=1))


def _cmd_mmf(a):
    d = Path(a.path).read_bytes()
    chunks = walk_mmf(d)
    print(json.dumps({"file": str(a.path), "size": len(d), "chunks": chunks}, indent=1))


def _cmd_port3(a):
    if a.block_addr is not None:
        data = Path(a.data_file).read_bytes() if a.data_file else bytes.fromhex(a.data_hex or "")
        enc = encode_port3_block(int(a.block_addr, 0), data)
    else:
        data = Path(a.data_file).read_bytes() if a.data_file else bytes.fromhex(a.data_hex or "")
        enc = encode_port3_run(int(a.x, 0), data)
    print(enc.hex())


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)

    p = sub.add_parser("setup", help="decode setup.bin")
    p.add_argument("path"); p.add_argument("--json"); p.add_argument("-v", "--verbose", action="store_true")
    p.set_defaults(func=_cmd_setup)

    p = sub.add_parser("startblob", help="decode startblob.bin")
    p.add_argument("path"); p.set_defaults(func=_cmd_startblob)

    p = sub.add_parser("table", help="inspect table.bin/drum.bin voice table")
    p.add_argument("path"); p.add_argument("--prog", type=int, default=0); p.add_argument("--note", type=int, default=60)
    p.add_argument("--export-json"); p.add_argument("--set-k")
    p.set_defaults(func=_cmd_table)

    p = sub.add_parser("cctab", help="inspect cctab.bin")
    p.add_argument("path"); p.set_defaults(func=_cmd_cctab)

    p = sub.add_parser("blob", help="extract 64K tone bank from Hw DLL")
    p.add_argument("dll"); p.add_argument("--out"); p.add_argument("--list-k")
    p.set_defaults(func=_cmd_blob)

    p = sub.add_parser("patch-tone", help="patch tone bank in a copy of the Hw DLL")
    p.add_argument("dll"); p.add_argument("out")
    p.add_argument("--blob-file"); p.add_argument("--k"); p.add_argument("--set-hex")
    p.add_argument("--pcm-file"); p.add_argument("--pcm-k")
    p.set_defaults(func=_cmd_patch)

    p = sub.add_parser("sample", help="preview core B PCM/ADPCM sample from built-in bank")
    p.add_argument("dll"); p.add_argument("--k", help="tone record K (resolves sample_ptr_k)")
    p.add_argument("--sub-k", default="0x0"); p.add_argument("--via-k", help="override sample K")
    p.add_argument("--fmt", choices=["auto", "adpcm4", "pcm16"], default="auto")
    p.add_argument("--count", type=int, default=2048); p.add_argument("--rate", type=int, default=44100)
    p.add_argument("--wav")
    p.set_defaults(func=_cmd_sample)

    p = sub.add_parser("mmf", help="dump MMF chunks")
    p.add_argument("path"); p.set_defaults(func=_cmd_mmf)

    p = sub.add_parser("port3", help="encode port-3 run/block command")
    p.add_argument("--x", default="0x0b"); p.add_argument("--block-addr"); p.add_argument("--data-file")
    p.add_argument("--data-hex"); p.set_defaults(func=_cmd_port3)

    a = ap.parse_args(argv)
    a.func(a)


if __name__ == "__main__":
    main()
