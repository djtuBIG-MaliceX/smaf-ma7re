#!/usr/bin/env python3
"""Built-in 64 KiB tone-bank parser/editor + custom-engine builder (Python 3 stdlib only).

The built-in Hw tone bank source lives in the tracked recompiled data section:
  ma7/engine/recompiled/M7_EmuHw/sections/data.bin  offset 0x110E0, length 0x10000
which corresponds to Hw .data RVA 0x1FE000 + 0x110E0 = RVA 0x20F0E0 (VA 0x1020F0E0),
and is byte-identical to shipped M7_EmuHw.dll file offset 0x20F0E0.

Edits are stored as a custom 64 KiB bank in ma7/gui/cache/custom_soundbank_64k.bin
(never modifying tracked sources); a custom engine directory can be built under
ma7/gui/cache/custom_engine/ by patching a temp copy of the recompiled source tree
and running ma7/tools/build_recomp.py.
"""
import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
CACHE = os.path.join(HERE, "cache")
PROTO = os.path.join(ROOT, "ma7", "prototype")

RECOMP_SRC = os.path.join(ROOT, "ma7", "engine", "recompiled")
RECOMP_HW_DATA = os.path.join(RECOMP_SRC, "M7_EmuHw", "sections", "data.bin")
TEMPLATE_OFFSET = 0x110E0
TEMPLATE_SIZE = 0x10000
ROOT_HW_DLL = os.path.join(ROOT, "M7_EmuHw.dll")
ROOT_HW_BANK_OFFSET = 0x20F0E0

CUSTOM_BANK = os.path.join(CACHE, "custom_soundbank_64k.bin")
CUSTOM_ENGINE = os.path.join(CACHE, "custom_engine")
BUILD_SCRIPT = os.path.join(ROOT, "ma7", "tools", "build_recomp.py")

ORIGINAL_HW_SHA256 = "d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165"
ORIGINAL_SMW7_SHA256 = "9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4"

CORE_B_FM_HEADERS = (0x78, 0x7A, 0x7B, 0x7C, 0x7D)

HIGH_K_INFO = {
    "k_min": "0x10000",
    "k_max": "0x13fff",
    "k_count": 16384,
    "size": 16384,
    "ram_va": "0x10222ea0",
    "lookup": "K 0x10000..0x13FFF -> 0x10222EA0 + (K - 0x10000) (via 0x10212EA0 + K)",
    "init": "zeroed at Hw init (0x10032664)",
    "upload_path": "port-3 block writes (Hw_WriteReg(3,byte)) -> 0x100052F4 state 9 -> 0x100325F4(addr,byte); Smw7 upload helpers 0x10019000/0x10019450/0x10019610",
    "observed_mmf_upload": {
        "source": "M4 §1.5 / .work/re/buslog_prev.txt",
        "blocks": 35,
        "bytes": 8370,
        "addr_min": "0x10000",
        "addr_max": "0x12088",
        "record_sizes": [14, 22, 42],
        "sample_blocks": [500, 1744, 968, 4128],
    },
    "writable_in_custom_bank": False,
    "note": "MMF files upload their own FM/PCM voices and samples into runtime high-K tone RAM at load; built-in 64 KiB bank edits do not affect MMF playback.",
}


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def _read(path):
    with open(path, "rb") as f:
        return f.read()


def _atomic_write(path, data):
    d = os.path.dirname(os.path.abspath(path))
    os.makedirs(d, exist_ok=True)
    fd, tmp = tempfile.mkstemp(prefix=".sbtmp_", dir=d)
    try:
        with os.fdopen(fd, "wb") as f:
            f.write(data)
            f.flush()
            os.fsync(f.fileno())
        os.replace(tmp, path)
    except Exception:
        try:
            os.unlink(tmp)
        except OSError:
            pass
        raise


# ---------------------------------------------------------------------------
# bank source / state
# ---------------------------------------------------------------------------

def load_original_bank():
    if not os.path.isfile(RECOMP_HW_DATA):
        raise FileNotFoundError("recompiled Hw data section missing: " + RECOMP_HW_DATA)
    data = _read(RECOMP_HW_DATA)
    if len(data) < TEMPLATE_OFFSET + TEMPLATE_SIZE:
        raise ValueError("recompiled data.bin too small for tone-bank template at 0x110E0")
    return data[TEMPLATE_OFFSET:TEMPLATE_OFFSET + TEMPLATE_SIZE]


def verify_template():
    bank = load_original_bank()
    info = {
        "source_path": "ma7/engine/recompiled/M7_EmuHw/sections/data.bin",
        "source_offset": "0x110e0",
        "size": len(bank),
        "sha256": sha256(bank),
        "root_dll_path": None,
        "root_dll_bank_matches": None,
        "verified": None,
    }
    if os.path.isfile(ROOT_HW_DLL):
        raw = _read(ROOT_HW_DLL)
        seg = raw[ROOT_HW_BANK_OFFSET:ROOT_HW_BANK_OFFSET + TEMPLATE_SIZE]
        match = (len(seg) == TEMPLATE_SIZE and seg == bank)
        info["root_dll_path"] = "M7_EmuHw.dll"
        info["root_dll_offset"] = "0x20f0e0"
        info["root_dll_sha256"] = sha256(raw)
        info["root_dll_bank_matches"] = match
        info["verified"] = match
    return info


def load_active_bank():
    if os.path.isfile(CUSTOM_BANK):
        data = _read(CUSTOM_BANK)
        if len(data) == TEMPLATE_SIZE:
            return data, "custom"
    return load_original_bank(), "original"


def active_bank_sha256():
    bank, _ = load_active_bank()
    return sha256(bank)


def bank_state():
    orig = load_original_bank()
    orig_sha = sha256(orig)
    custom_exists = os.path.isfile(CUSTOM_BANK)
    custom_sha = sha256(_read(CUSTOM_BANK)) if custom_exists else None
    bank, source = load_active_bank()
    cur_sha = sha256(bank)
    templ = verify_template()
    return {
        "template": templ,
        "original_sha256": orig_sha,
        "custom_exists": custom_exists,
        "custom_sha256": custom_sha,
        "active_source": source,
        "bank_sha256": cur_sha,
        "size": len(bank),
        "modified": cur_sha != orig_sha,
        "custom_engine": custom_engine_state(),
    }


# ---------------------------------------------------------------------------
# K enumeration from table.bin / drum.bin
# ---------------------------------------------------------------------------

def k_from_voice_block(block):
    """K from an 11-byte [reg0, r1..r10] voice block (M4 §1.1)."""
    r1, r2, r3 = block[1], block[2], block[3]
    return ((r1 & 0x03) << 15) | ((r2 & 0x7F) << 8) | ((r3 & 0x7F) << 1)


def enumerate_k_usage(proto_dir=None):
    proto = proto_dir or PROTO
    table = _read(os.path.join(proto, "table.bin"))
    drum = _read(os.path.join(proto, "drum.bin"))
    if len(table) != 180224:
        raise ValueError("table.bin expected 180224 bytes, got %d" % len(table))
    if len(drum) != 1408:
        raise ValueError("drum.bin expected 1408 bytes, got %d" % len(drum))
    usage = {}

    def entry(k):
        return usage.setdefault(k, {
            "programs": set(), "notes": set(), "drum_notes": set(),
            "cores": set(), "prog_notes": {},
        })

    for p in range(128):
        base = p * 128 * 11
        for n in range(128):
            off = base + n * 11
            b = table[off:off + 11]
            k = k_from_voice_block(b)
            u = entry(k)
            u["programs"].add(p)
            u["notes"].add(n)
            u["cores"].add("B" if (b[0] & 0x40) else "A")
            u["prog_notes"].setdefault(p, set()).add(n)
    for n in range(128):
        b = drum[n * 11:n * 11 + 11]
        if any(b):
            k = k_from_voice_block(b)
            u = entry(k)
            u["drum_notes"].add(n)
            u["notes"].add(n)
            u["cores"].add("B" if (b[0] & 0x40) else "A")
    return usage


def _note_ranges(notes):
    ns = sorted(notes)
    if not ns:
        return []
    out = []
    a = b = ns[0]
    for n in ns[1:]:
        if n == b + 1:
            b = n
        else:
            out.append([a, b])
            a = b = n
    out.append([a, b])
    return out


# ---------------------------------------------------------------------------
# tone record parsers (faithful to M4 §1.3 / §1.4)
# ---------------------------------------------------------------------------

def decode_fm_record(bank, k):
    """Core A FM record at bank[K]. Semantic record length:
    42 B when header[1] bit3=0 (header + 4x10-byte operators, no inline envelope),
    58 B when header[1] bit3=1 (+16-byte inline envelope at +42).
    2-op variants (mode<2) are 22 B / 38 B respectively.
    """
    n = len(bank)
    h0, h1 = bank[k], bank[k + 1]
    mode = h1 & 7
    bit3 = (h1 >> 3) & 1
    algorithm = bit3 * 8 + mode
    nops = 2 if mode < 2 else 4
    base_len = 2 + 10 * nops
    env_inline = (bit3 == 1)
    record_len = base_len + (16 if env_inline else 0)
    raw = bytes(bank[k:k + record_len])
    if len(raw) < record_len:
        raw = raw + b"\x00" * (record_len - len(raw))
    ops = []
    for i in range(nops):
        o = 2 + 10 * i
        b = bank[k + o:k + o + 10]
        if len(b) < 10:
            b = b + b"\x00" * (10 - len(b))
        fields = [
            (b[0] >> 3) & 1, (b[0] >> 2) & 1, (b[0] >> 1) & 1, b[0] & 1,
            (((b[2] >> 3) & 0x1E) | ((b[5] >> 3) & 1)) if (b[2] & 0xF0) else 0,
            (((2 * b[1]) & 0x1E) | ((b[5] >> 2) & 1)) if (b[1] & 0x0F) else 0,
            (((b[0] >> 3) & 0x1E) | ((b[5] >> 1) & 1)) if (b[0] & 0xF0) else 0,
            (((b[1] >> 3) & 0x1E) | (b[5] & 1)) if (b[1] & 0xF0) else 0,
            b[2] & 0x0F, b[3] >> 2, b[3] & 3,
            (b[4] >> 5) & 3, (b[4] >> 4) & 1, (b[4] >> 1) & 3, b[4] & 1,
            b[9] >> 4, b[9] & 0x0F,
            b[6] >> 3, b[6] & 7, (b[7] >> 2) & 7,
            ((b[7] << 8) & 0x300) | b[8],
        ]
        ops.append({
            "index": i,
            "offset": o,
            "raw_hex": b.hex(),
            "raw": list(b),
            "op": fields,  # [op+0..op+20_dword] per Hw 0x10002A34 field mapping
        })
    env = None
    if env_inline:
        e = bank[k + base_len:k + base_len + 16]
        if len(e) < 16:
            e = bytes(e) + b"\x00" * (16 - len(e))
        env = {
            "offset": base_len,
            "raw_hex": e.hex(),
            "raw": list(e),
            "e0_lo5": e[0] & 0x1F,
            "e1_hi5": e[1] >> 5,
            "e1_bit4": (e[1] >> 4) & 1,
            "e1_bit3": (e[1] >> 3) & 1,
            "e1_lo3": e[1] & 7,
            "words13": [((e[o] << 8) | e[o + 1]) & 0x1FFF for o in (2, 4, 6, 8, 10)],
            "flags": [{"byte": e[i], "hi": e[i] >> 7, "lo5": e[i] & 0x1F} for i in (12, 13, 14, 15)],
        }
    decoded = {
        "kind": "fm",
        "h0": h0,
        "h1": h1,
        "h0_class": h0 >> 3,
        "h0_bits": h0 & 3,
        "h1_bits": {
            "bits7_6": h1 >> 6, "bit5": (h1 >> 5) & 1, "bit4": (h1 >> 4) & 1,
            "bit3": bit3, "mode": mode,
        },
        "mode": mode,
        "h1_bit3": bit3,
        "algorithm": algorithm,
        "op_count": nops,
        "base_len": base_len,
        "record_len": record_len,
        "envelope_inline": env_inline,
        "operators": ops,
        "envelope": env,
        "env_offset": base_len if env_inline else None,
        "note": (
            "header[1] bit3=0: 42-byte record (header+4x10 ops, no inline envelope); "
            "bit3=1: 58-byte record with 16-byte inline envelope at +42. 2-op records are 22/38 bytes. "
            "Parser reads envelope at K+base_len; for bit3=0 records that overlaps the next record (M4 §1.3 caveat)."
        ),
    }
    return decoded, raw


def decode_pcm_record(bank, k):
    """Core B PCM/ADPCM record at bank[K] (Hw 0x10039B98 reads up to 39 bytes)."""
    v = bank[k:k + 39]
    if len(v) < 39:
        v = bytes(v) + b"\x00" * (39 - len(v))
    h0, h1 = v[0], v[1]
    f5 = h1 >> 6
    f1 = (h1 >> 5) & 1
    f2 = (h1 >> 4) & 1
    f4 = (h1 >> 3) & 1
    f9 = (h1 >> 2) & 1
    f6 = h1 & 3
    sub_k = (v[8] << 9) | (v[9] << 1)
    w10 = ((v[10] << 8) | v[11]) & 0x7FFF
    w12 = ((v[12] << 8) | v[13]) & 0x7FFF
    fmt = "adpcm4" if f2 == 0 else ("pcm16" if f5 == 0 else "special")
    shift = 2 if f4 else 1
    ext10 = ((w10 << shift) + 1) >> 1
    ext12 = ((w12 << shift) + 1) >> 1
    bounds_ok = (sub_k <= 0x13FFF and sub_k + ext10 <= 0x13FFF and sub_k + ext12 <= 0x13FFF)
    decoded = {
        "kind": "pcm",
        "h0": h0,
        "h1": h1,
        "h0_class": h0 >> 3,
        "h0_bits": h0 & 7,
        "header": {
            "f5": f5, "f1": f1, "f2": f2, "f4": f4, "f9": f9, "f6": f6,
        },
        "v2": {
            "f7": (v[2] >> 3) & 1, "f36": (v[2] >> 2) & 1,
            "f8": (v[2] >> 1) & 1, "f10": v[2] & 1,
        },
        "sample_ptr_k": sub_k,
        "sample_ptr_k_hex": "0x%x" % sub_k,
        "subK": sub_k,
        "w10": w10,
        "w12": w12,
        "sample_format": fmt,
        "format_select": {"temp2": f2, "temp5": f5, "kernel": fmt},
        "sample_shift": shift,
        "extent_w10": ext10,
        "extent_w12": ext12,
        "end_w10": sub_k + ext10,
        "end_w12": sub_k + ext12,
        "bounds_ok": bounds_ok,
        "envelope": {
            "env4": ((v[7] >> 1) & 1) | ((v[2] >> 3) & 0x1E),
            "env5": (v[7] & 1) | ((v[3] >> 3) & 0x1E),
            "env3": ((v[7] >> 2) & 1) | ((2 * v[3]) & 0x1E),
            "env2": ((v[7] >> 3) & 1) | ((v[4] >> 3) & 0x1E),
            "env16": v[4] & 0x0F,
            "env17": v[5] >> 2,
            "env11": v[5] & 3,
            "env20": (v[6] >> 5) & 3,
            "env21": (v[6] >> 4) & 1,
            "env18": (v[6] >> 1) & 3,
            "env19": v[6] & 1,
            "v14_lo5": v[14] & 0x1F,
            "v15": {
                "hi3": v[15] >> 5, "bit4": (v[15] >> 4) & 1,
                "bit3": (v[15] >> 3) & 1, "lo3": v[15] & 7,
            },
            "five13": [((v[o] << 8) | v[o + 1]) & 0x1FFF for o in (16, 18, 20, 22, 24)],
            "tail26_29_hex": bytes(v[26:30]).hex(),
            "tail30_38_hex": bytes(v[30:39]).hex(),
        },
        "header_heuristic_coreB": (h0 in CORE_B_FM_HEADERS and (h0 & 7) != 1),
        "note": "Core B parser reads 39 bytes; built-in core B records are spaced 14/30/40 bytes (bytes beyond spacing overlap the next record).",
    }
    return decoded, bytes(v)


# ---------------------------------------------------------------------------
# record view / summaries
# ---------------------------------------------------------------------------

def records_view(bank=None, usage=None):
    if bank is None:
        bank, _ = load_active_bank()
    if usage is None:
        usage = enumerate_k_usage()
    ks = sorted(usage)
    out = []
    for i, k in enumerate(ks):
        nxt = ks[i + 1] if i + 1 < len(ks) else None
        u = usage[k]
        cores = sorted(u["cores"])
        if len(cores) == 1:
            core = cores[0]
        else:
            h0 = bank[k]
            core = "B" if (h0 in CORE_B_FM_HEADERS and (h0 & 7) != 1) else "A"
        if core == "B":
            decoded, raw = decode_pcm_record(bank, k)
            fmt = "coreB_pcm"
        else:
            decoded, raw = decode_fm_record(bank, k)
            fmt = "coreA_fm"
        rec_len = len(raw)
        dist = (nxt - k) if nxt is not None else None
        zones = []
        for p in sorted(u["prog_notes"]):
            for r in _note_ranges(u["prog_notes"][p]):
                zones.append({"program": p, "n0": r[0], "n1": r[1]})
        rec = {
            "k": k,
            "k_hex": "0x%x" % k,
            "format": fmt,
            "core": core,
            "cores": cores,
            "programs": sorted(u["programs"]),
            "notes": sorted(u["notes"]),
            "drum_notes": sorted(u["drum_notes"]),
            "zones": zones,
            "record_len": rec_len,
            "raw_hex": raw.hex(),
            "raw_bytes": list(raw),
            "next_k": nxt,
            "next_k_hex": ("0x%x" % nxt) if nxt is not None else None,
            "next_k_distance": dist,
            "overlaps_next": bool(dist is not None and rec_len > dist),
            "safe_len": min(rec_len, dist) if dist is not None else rec_len,
            "decoded": decoded,
        }
        out.append(rec)
    return out


def sample_regions_summary(bank, records):
    be = [((bank[i] << 8) | bank[i + 1]) for i in range(0, 0x800, 2)]
    control = {
        "start": "0x0000", "end": "0x0800", "size": 0x800,
        "role": "control/wave tables (BE u16 ramps; semantics open)",
        "u16_count": len(be),
        "u16_min": min(be), "u16_max": max(be),
        "first8": be[:8], "last4": be[-4:],
    }
    core_a = [r for r in records if r["core"] == "A"]
    core_b = [r for r in records if r["core"] == "B"]
    spacing = {}
    for r in records:
        d = r["next_k_distance"]
        if d is not None:
            spacing[str(d)] = spacing.get(str(d), 0) + 1
    tone = {
        "start": "0x0800", "end": "0x2700", "size": 0x2700 - 0x0800,
        "record_count": len(records),
        "core_a_fm": len(core_a),
        "core_b_pcm": len(core_b),
        "k_min": "0x%x" % min(r["k"] for r in records),
        "k_max": "0x%x" % max(r["k"] for r in records),
        "record_spacings": spacing,
    }
    # referenced sample extents from core B records
    raw_ranges = []
    sentinels = []
    bounds_fail = []
    fmt_counts = {"adpcm4": 0, "pcm16": 0, "special": 0}
    for r in core_b:
        d = r["decoded"]
        fmt_counts[d["sample_format"]] = fmt_counts.get(d["sample_format"], 0) + 1
        sub = d["sample_ptr_k"]
        ext = max(d["extent_w10"], d["extent_w12"])
        if not d["bounds_ok"]:
            bounds_fail.append(r["k_hex"])
        if sub == 0:
            sentinels.append(r["k_hex"])
            continue
        if ext <= 0:
            continue
        raw_ranges.append((sub, sub + ext))
    raw_ranges.sort()
    merged = []
    for s, e in raw_ranges:
        if merged and s <= merged[-1][1] + 1:
            if e > merged[-1][1]:
                merged[-1] = (merged[-1][0], e)
        else:
            merged.append((s, e))
    extends_past = [r["k_hex"] for r in core_b
                    if r["decoded"]["sample_ptr_k"] > 0 and
                    r["decoded"]["sample_ptr_k"] + max(r["decoded"]["extent_w10"], r["decoded"]["extent_w12"]) > 0x10000]
    ref_bytes_in_bank = 0
    for s, e in merged:
        if s >= 0x10000:
            continue
        ref_bytes_in_bank += max(0, min(e, 0x10000) - max(s, 0x2700))
    nonzero = sum(1 for b in bank[0x2700:0x10000] if b != 0)
    sample = {
        "start": "0x2700", "end": "0x10000", "size": 0x10000 - 0x2700,
        "role": "sample data referenced by core B records (ADPCM4 / PCM16)",
        "referenced_ranges": [
            {"start": "0x%x" % s, "end": "0x%x" % e, "size": e - s} for s, e in merged
        ],
        "referenced_range_count": len(merged),
        "referenced_bytes_in_bank": ref_bytes_in_bank,
        "extends_past_bank_end_k": extends_past,
        "nonzero_bytes_in_region": nonzero,
        "subK_min": "0x%x" % min((s for s, _ in raw_ranges), default=0),
        "subK_max_end": "0x%x" % max((e for _, e in raw_ranges), default=0),
        "core_b_format_counts": fmt_counts,
        "zero_subK_sentinel_k": sentinels,
        "bounds_fail_k": bounds_fail,
    }
    return {
        "regions": [
            {"start": "0x0000", "end": "0x0800", "size": 0x800, "role": "control/wave tables (BE u16)"},
            {"start": "0x0800", "end": "0x2700", "size": 0x2700 - 0x800, "role": "tone records (core A FM / core B PCM)"},
            {"start": "0x2700", "end": "0x10000", "size": 0x10000 - 0x2700, "role": "sample data"},
            {"start": "0x10000", "end": "0x14000", "size": 0x4000, "role": "runtime high-K tone RAM (MMF uploads; not in bank)"},
        ],
        "control_0x0000_0x07ff": control,
        "tone_records_0x0800_0x26ff": tone,
        "sample_data_0x2700_0xffff": sample,
    }


def high_k_info():
    return dict(HIGH_K_INFO)


def get_soundbank_view():
    bank, source = load_active_bank()
    orig = load_original_bank()
    usage = enumerate_k_usage()
    records = records_view(bank, usage)
    st = bank_state()
    st["custom_engine"] = custom_engine_state()
    core_counts = {"A": sum(1 for r in records if r["core"] == "A"),
                   "B": sum(1 for r in records if r["core"] == "B")}
    return {
        "state": st,
        "bank_source": source,
        "bank_sha256": sha256(bank),
        "original_sha256": sha256(orig),
        "modified": sha256(bank) != sha256(orig),
        "record_count": len(records),
        "core_counts": core_counts,
        "k_min": "0x%x" % min(r["k"] for r in records),
        "k_max": "0x%x" % max(r["k"] for r in records),
        "records": records,
        "sample_regions_summary": sample_regions_summary(bank, records),
        "high_k_info": high_k_info(),
    }


# ---------------------------------------------------------------------------
# save / restore custom bank
# ---------------------------------------------------------------------------

def save_bank(payload):
    if not isinstance(payload, dict):
        raise ValueError("soundbank save payload must be a JSON object")
    if "bank_hex" not in payload and "records" not in payload:
        raise ValueError("payload requires bank_hex and/or records")
    base = bytearray(load_active_bank()[0])
    source = "records"
    applied = []
    if "bank_hex" in payload:
        bh = payload["bank_hex"]
        if not isinstance(bh, str):
            raise ValueError("bank_hex must be a hex string")
        try:
            data = bytes.fromhex(bh)
        except ValueError as e:
            raise ValueError("invalid bank_hex: %s" % e)
        if len(data) != TEMPLATE_SIZE:
            raise ValueError("bank_hex must encode %d bytes, got %d" % (TEMPLATE_SIZE, len(data)))
        base = bytearray(data)
        source = "bank_hex"
        applied.append({"bank_hex": True, "len": len(data)})
    if "records" in payload:
        recs = payload["records"]
        if not isinstance(recs, list):
            raise ValueError("records must be a list of {k, bytes_hex}")
        known = set(enumerate_k_usage().keys())
        for i, rec in enumerate(recs):
            if not isinstance(rec, dict):
                raise ValueError("records[%d] must be an object" % i)
            k = rec.get("k")
            if isinstance(k, str):
                try:
                    k = int(k, 0)
                except ValueError:
                    raise ValueError("records[%d].k invalid" % i)
            if isinstance(k, bool) or not isinstance(k, int):
                raise ValueError("records[%d].k must be an integer" % i)
            if not (0 <= k < TEMPLATE_SIZE):
                raise ValueError("records[%d].k out of bank bounds: %s" % (i, k))
            if k not in known:
                raise ValueError("records[%d].k 0x%x is not in the known 192 K set" % (i, k))
            bh = rec.get("bytes_hex", rec.get("hex"))
            if not isinstance(bh, str):
                raise ValueError("records[%d] requires bytes_hex string" % i)
            try:
                data = bytes.fromhex(bh)
            except ValueError as e:
                raise ValueError("records[%d] invalid bytes_hex: %s" % (i, e))
            if len(data) < 1:
                raise ValueError("records[%d] bytes_hex is empty" % i)
            if len(data) > 58:
                raise ValueError("records[%d] bytes_hex too long (%d > 58)" % (i, len(data)))
            if k + len(data) > TEMPLATE_SIZE:
                raise ValueError("records[%d] patch exceeds 64 KiB bank (k=0x%x len=%d)" % (i, k, len(data)))
            base[k:k + len(data)] = data
            applied.append({"k": k, "k_hex": "0x%x" % k, "len": len(data)})
        if "bank_hex" in payload:
            source = "bank_hex+records"
    _atomic_write(CUSTOM_BANK, bytes(base))
    st = bank_state()
    st.update({"ok": True, "saved": True, "source": source, "applied": applied})
    return st


def restore_custom():
    removed_bank = False
    removed_engine = False
    if os.path.isfile(CUSTOM_BANK):
        os.remove(CUSTOM_BANK)
        removed_bank = True
    if os.path.isdir(CUSTOM_ENGINE):
        shutil.rmtree(CUSTOM_ENGINE, ignore_errors=True)
        removed_engine = True
    st = bank_state()
    st.update({"ok": True, "restored": True, "removed_bank": removed_bank, "removed_engine": removed_engine})
    return st


# ---------------------------------------------------------------------------
# custom engine build
# ---------------------------------------------------------------------------

def custom_engine_state():
    hw = os.path.join(CUSTOM_ENGINE, "M7_EmuHw.dll")
    smw = os.path.join(CUSTOM_ENGINE, "M7_EmuSmw7.dll")
    built = os.path.isfile(hw) and os.path.isfile(smw)
    out = {
        "built": built,
        "dir": CUSTOM_ENGINE,
        "dir_rel": "ma7/gui/cache/custom_engine",
    }
    if built:
        hwb = _read(hw)
        smwb = _read(smw)
        out["hw"] = {
            "path": hw, "size": len(hwb), "sha256": sha256(hwb),
            "expected_sha256": ORIGINAL_HW_SHA256,
            "matches_original": sha256(hwb) == ORIGINAL_HW_SHA256,
        }
        out["smw7"] = {
            "path": smw, "size": len(smwb), "sha256": sha256(smwb),
            "expected_sha256": ORIGINAL_SMW7_SHA256,
            "matches_original": sha256(smwb) == ORIGINAL_SMW7_SHA256,
        }
        out["hw_sha256"] = out["hw"]["sha256"]
        out["smw7_sha256"] = out["smw7"]["sha256"]
    return out


def build_custom_engine():
    src_root = RECOMP_SRC
    if not os.path.isdir(os.path.join(src_root, "M7_EmuHw")) or not os.path.isdir(os.path.join(src_root, "M7_EmuSmw7")):
        raise FileNotFoundError("recompiled source tree incomplete under " + src_root)
    if not os.path.isfile(BUILD_SCRIPT):
        raise FileNotFoundError("build_recomp.py missing: " + BUILD_SCRIPT)
    bank, source = load_active_bank()
    bank_sha = sha256(bank)
    os.makedirs(CACHE, exist_ok=True)
    tmp_src = os.path.join(CACHE, "_build_src")
    out_dir = CUSTOM_ENGINE
    if os.path.isdir(tmp_src):
        shutil.rmtree(tmp_src, ignore_errors=True)
    try:
        os.makedirs(tmp_src, exist_ok=True)
        for dll in ("M7_EmuHw", "M7_EmuSmw7"):
            shutil.copytree(os.path.join(src_root, dll), os.path.join(tmp_src, dll))
        data_path = os.path.join(tmp_src, "M7_EmuHw", "sections", "data.bin")
        data = bytearray(_read(data_path))
        if len(data) < TEMPLATE_OFFSET + TEMPLATE_SIZE:
            raise ValueError("temp data.bin too small for template patch")
        data[TEMPLATE_OFFSET:TEMPLATE_OFFSET + TEMPLATE_SIZE] = bank
        with open(data_path, "wb") as f:
            f.write(data)
        if os.path.isdir(out_dir):
            shutil.rmtree(out_dir, ignore_errors=True)
        cmd = [sys.executable, BUILD_SCRIPT, "--src-root", tmp_src, "--out", out_dir, "--no-verify"]
        p = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=900)
        if p.returncode != 0:
            shutil.rmtree(out_dir, ignore_errors=True)
            raise RuntimeError("build_recomp failed (rc=%d): %s %s" %
                               (p.returncode, (p.stdout or "")[-1200:], (p.stderr or "")[-1200:]))
    finally:
        shutil.rmtree(tmp_src, ignore_errors=True)
    report = None
    rp = os.path.join(out_dir, "build-report.json")
    if os.path.isfile(rp):
        try:
            report = json.load(open(rp))
        except Exception:
            report = None
    st = custom_engine_state()
    if not st["built"]:
        raise RuntimeError("build_recomp finished but custom engine DLLs are missing in " + out_dir)
    res = {
        "ok": True,
        "built": True,
        "engine_dir": out_dir,
        "engine_dir_rel": "ma7/gui/cache/custom_engine",
        "bank_source": source,
        "bank_sha256": bank_sha,
        "original_sha256": sha256(load_original_bank()),
        "hw": st["hw"],
        "smw7": st["smw7"],
        "hw_sha256": st["hw_sha256"],
        "smw7_sha256": st["smw7_sha256"],
        "hw_matches_original": st["hw"]["matches_original"],
        "smw7_matches_original": st["smw7"]["matches_original"],
        "build_report": report,
    }
    return res
