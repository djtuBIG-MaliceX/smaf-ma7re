#!/usr/bin/env python3
"""Runtime data-blob parser/encoder for the MA7 live path (Python 3 stdlib only).

Blobs live in ma7/prototype/ and are consumed by the live harnesses:
- setup.bin     : 39,984 B = 19,992 order-sensitive (reg,val) pairs replayed via Hw_WriteReg
- startblob.bin :    680 B =    340 (reg,val) pairs (reg1 latch + reg2 write, map 0x31..0x38)
- table.bin     : 180,224 B = 128 programs x 128 notes x 11 voice bytes (reg0, r1..r10)
- drum.bin      :   1,408 B = 128 notes x 11 voice bytes (GM ch9 drum map)
- cctab.bin     :  33,024 B = 128 CC7->reg0x0c + 128 CC10->reg0x0d + 16384 x 2 bend14->(reg0x10,reg0x11)
"""
import os
import tempfile
import hashlib

HERE = os.path.dirname(os.path.abspath(__file__))
PROTO = os.path.join(os.path.dirname(HERE), "prototype")
ORIG_DIR = os.path.join(HERE, "cache", "blob_originals")

GM_NAMES = ["Acoustic Grand Piano","Bright Acoustic Piano","Electric Grand Piano","Honky-tonk Piano","Electric Piano 1","Electric Piano 2","Harpsichord","Clavi","Celesta","Glockenspiel","Music Box","Vibraphone","Marimba","Xylophone","Tubular Bells","Dulcimer","Drawbar Organ","Percussive Organ","Rock Organ","Church Organ","Reed Organ","Accordion","Harmonica","Tango Accordion","Acoustic Guitar (nylon)","Acoustic Guitar (steel)","Electric Guitar (jazz)","Electric Guitar (clean)","Electric Guitar (muted)","Overdriven Guitar","Distortion Guitar","Guitar Harmonics","Acoustic Bass","Electric Bass (finger)","Electric Bass (pick)","Fretless Bass","Slap Bass 1","Slap Bass 2","Synth Bass 1","Synth Bass 2","Violin","Viola","Cello","Contrabass","Tremolo Strings","Pizzicato Strings","Orchestral Harp","Timpani","String Ensemble 1","String Ensemble 2","SynthStrings 1","SynthStrings 2","Choir Aahs","Voice Oohs","Synth Voice","Orchestra Hit","Trumpet","Trombone","Tuba","Muted Trumpet","French Horn","Brass Section","SynthBrass 1","SynthBrass 2","Soprano Sax","Alto Sax","Tenor Sax","Baritone Sax","Oboe","English Horn","Bassoon","Clarinet","Piccolo","Flute","Recorder","Pan Flute","Blown Bottle","Shakuhachi","Whistle","Ocarina","Lead 1 (square)","Lead 2 (sawtooth)","Lead 3 (calliope)","Lead 4 (chiff)","Lead 5 (charang)","Lead 6 (voice)","Lead 7 (fifths)","Lead 8 (bass + lead)","Pad 1 (new age)","Pad 2 (warm)","Pad 3 (polysynth)","Pad 4 (choir)","Pad 5 (bowed)","Pad 6 (metallic)","Pad 7 (halo)","Pad 8 (sweep)","FX 1 (rain)","FX 2 (soundtrack)","FX 3 (crystal)","FX 4 (atmosphere)","FX 5 (brightness)","FX 6 (goblins)","FX 7 (echoes)","FX 8 (sci-fi)","Sitar","Banjo","Shamisen","Koto","Kalimba","Bagpipe","Fiddle","Shanai","Tinkle Bell","Agogo","Steel Drums","Woodblock","Taiko Drum","Melodic Tom","Synth Drum","Reverse Cymbal","Guitar Fret Noise","Breath Noise","Seashore","Bird Tweet","Telephone Ring","Helicopter","Applause","Gunshot"]

DRUM_NAMES = {
    35: "Acoustic Bass Drum", 36: "Bass Drum 1", 37: "Side Stick", 38: "Acoustic Snare",
    39: "Hand Clap", 40: "Electric Snare", 41: "Low Floor Tom", 42: "Closed Hi-Hat",
    43: "High Floor Tom", 44: "Pedal Hi-Hat", 45: "Low Tom", 46: "Open Hi-Hat",
    47: "Low-Mid Tom", 48: "Hi-Mid Tom", 49: "Crash Cymbal 1", 50: "High Tom",
    51: "Ride Cymbal 1", 52: "Chinese Cymbal", 53: "Ride Bell", 54: "Tambourine",
    55: "Splash Cymbal", 56: "Cowbell", 57: "Crash Cymbal 2", 58: "Vibraslap",
    59: "Ride Cymbal 2", 60: "Hi Bongo", 61: "Low Bongo", 62: "Mute Hi Conga",
    63: "Open Hi Conga", 64: "Low Conga", 65: "High Timbale", 66: "Low Timbale",
    67: "High Agogo", 68: "Low Agogo", 69: "Cabasa", 70: "Maracas",
    71: "Short Whistle", 72: "Long Whistle", 73: "Short Guiro", 74: "Long Guiro",
    75: "Claves", 76: "Hi Wood Block", 77: "Low Wood Block", 78: "Mute Cuica",
    79: "Open Cuica", 80: "Mute Triangle", 81: "Open Triangle",
}

NOTE_NAMES = ["C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B"]

TRIGGER_NAMES = {0x80: "key-off", 0x90: "prepare", 0xb0: "release", 0xc0: "key-on"}

# Hw register-map addresses used by setup.bin/startblob.bin (annotation only)
MAP_ADDR_NAMES = {
    0x00: "control/serial",
    0x0a: "stream-0 descriptor",
    0x0b: "stream-0 control (bit0 start, bit4 reset)",
    0x0c: "strip volume (CC7)",
    0x0d: "strip pan (CC10)",
    0x0e: "strip sustain/CC64",
    0x0f: "strip modulation",
    0x10: "pitch bend MSB",
    0x11: "pitch bend LSB",
    0x12: "strip CC71",
    0x13: "strip CC74",
    0x14: "strip route (master ch + direct-route + bus)",
    0x15: "reverb send",
    0x16: "chorus send",
    0x17: "dry/main send",
    0x31: "voice-timing 0x31",
    0x32: "voice-timing 0x32",
    0x33: "voice-timing 0x33",
    0x34: "voice-timing 0x34",
    0x35: "voice-timing 0x35",
    0x36: "voice-timing 0x36",
    0x37: "voice-timing 0x37",
    0x38: "voice-timing 0x38",
    0x64: "volume/amp 0x64",
    0x65: "volume/amp 0x65",
    0x66: "volume/amp 0x66",
    0x67: "volume/amp 0x67",
    0x68: "volume/amp 0x68",
    0x69: "volume/amp 0x69",
    0x72: "master channel select",
    0x73: "master TableB byte0",
    0x74: "master TableB byte1",
    0x75: "master TableB byte2",
    0x76: "master TableB byte3",
    0x77: "master TableB byte4",
    0x78: "master TableB byte5",
    0x79: "master route (byte6 + route bytes)",
    0x7a: "3D/position 0x7a",
    0x7b: "3D/position 0x7b",
    0x7c: "3D/position 0x7c",
    0x86: "routing ch0 mode",
    0x87: "routing ch0 value",
    0x8c: "routing ch1 mode",
    0x8d: "routing ch1 value",
}

BLOB_SPECS = {
    "setup.bin": {
        "kind": "pairs",
        "size": 39984,
        "pairs": 19992,
        "description": "Fixed Hw register replay captured from engine Load+Open (setup.bin): 19,992 order-sensitive (reg,val) Hw_WriteReg pairs. Affects live-path Hw register setup.",
        "regs": [0, 1, 2, 3, 10],
    },
    "startblob.bin": {
        "kind": "pairs",
        "size": 680,
        "pairs": 340,
        "description": "Sequencer/voice-timing block replay: 340 (reg,val) pairs, reg1 latch + reg2 write to Hw map 0x31..0x38. Required for live-path voice output.",
        "regs": [1, 2],
    },
    "table.bin": {
        "kind": "voice_table",
        "size": 180224,
        "programs": 128,
        "notes": 128,
        "fields": 11,
        "description": "Per-(program,note) voice blocks [reg0, r1..r10] for ma7live direct port-4 note injection (128 GM programs x 128 notes x 11 bytes).",
    },
    "drum.bin": {
        "kind": "drum_table",
        "size": 1408,
        "notes": 128,
        "fields": 11,
        "description": "GM channel-9 drum map: 128 notes x 11 voice bytes (notes 35..81 mapped, reg9=0x09); program-independent.",
    },
    "cctab.bin": {
        "kind": "cctab",
        "size": 33024,
        "description": "Live CC tables: 128 CC7->reg0x0c volume, 128 CC10->reg0x0d pan, 16,384 bend14->(reg0x10,reg0x11) pairs (33,024 bytes).",
    },
}

BLOB_ORDER = ["setup.bin", "startblob.bin", "table.bin", "drum.bin", "cctab.bin"]


def note_name(n):
    return "%s%d" % (NOTE_NAMES[n % 12], n // 12 - 1)


def addr_name(a):
    if a is None:
        return None
    return MAP_ADDR_NAMES.get(a, "map 0x%02x" % a)


def blob_spec(name):
    if name not in BLOB_SPECS:
        raise ValueError("unknown blob: %r" % (name,))
    return BLOB_SPECS[name]


def blob_path(name):
    blob_spec(name)
    return os.path.join(PROTO, name)


def backup_path(name):
    blob_spec(name)
    return os.path.join(ORIG_DIR, name)


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def read_blob(name):
    path = blob_path(name)
    if not os.path.isfile(path):
        raise FileNotFoundError("blob not found: " + name)
    with open(path, "rb") as f:
        return f.read()


def read_backup(name):
    p = backup_path(name)
    if not os.path.isfile(p):
        return None
    with open(p, "rb") as f:
        return f.read()


def _atomic_write(path, data):
    d = os.path.dirname(os.path.abspath(path))
    os.makedirs(d, exist_ok=True)
    fd, tmp = tempfile.mkstemp(prefix=".blobtmp_", dir=d)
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


def validate_blob_bytes(name, data):
    spec = blob_spec(name)
    if not isinstance(data, (bytes, bytearray)):
        raise ValueError("blob data must be bytes")
    if len(data) != spec["size"]:
        raise ValueError("%s: expected %d bytes, got %d" % (name, spec["size"], len(data)))
    return True


def blob_state(name):
    spec = blob_spec(name)
    path = blob_path(name)
    exists = os.path.isfile(path)
    cur = read_blob(name) if exists else b""
    bk = read_backup(name)
    cur_sha = sha256(cur) if exists else None
    bk_sha = sha256(bk) if bk is not None else None
    return {
        "name": name,
        "kind": spec["kind"],
        "description": spec["description"],
        "expected_size": spec["size"],
        "exists": exists,
        "size": len(cur) if exists else 0,
        "sha256": cur_sha,
        "valid": exists and len(cur) == spec["size"],
        "backup_exists": bk is not None,
        "original_sha256": bk_sha if bk_sha is not None else cur_sha,
        "modified": (bk is not None and cur_sha != bk_sha),
    }


def list_blobs():
    return [blob_state(n) for n in BLOB_ORDER]


def _atomic_blob_write(name, data):
    validate_blob_bytes(name, data)
    path = blob_path(name)
    if not os.path.isfile(path):
        raise FileNotFoundError("blob not found: " + name)
    created = False
    bp = backup_path(name)
    if not os.path.isfile(bp):
        orig = open(path, "rb").read()
        _atomic_write(bp, orig)
        created = True
    _atomic_write(path, data)
    st = blob_state(name)
    st.update({"ok": True, "backup_created": created})
    return st


def restore_blob(name):
    blob_spec(name)
    bk = read_backup(name)
    if bk is None:
        raise ValueError("no original backup to restore for " + name)
    path = blob_path(name)
    if os.path.isfile(path):
        cur = open(path, "rb").read()
        if cur == bk:
            st = blob_state(name)
            st.update({"ok": True, "restored": True, "changed": False})
            return st
    _atomic_write(path, bk)
    st = blob_state(name)
    st.update({"ok": True, "restored": True, "changed": True})
    return st


# ---------------------------------------------------------------------------
# register-pair blobs (setup.bin, startblob.bin)
# ---------------------------------------------------------------------------

def decode_pairs(data):
    if len(data) % 2:
        raise ValueError("register-pair blob has odd byte length")
    out = []
    latch = None
    for i in range(0, len(data), 2):
        reg, val = data[i], data[i + 1]
        p = {"index": i // 2, "reg": reg, "val": val}
        if reg == 0:
            p["role"] = "pulse"
            p["detail"] = "pulse 0x%02x" % val
        elif reg == 1:
            latch = val
            p["role"] = "latch"
            p["addr"] = val
            p["addr_name"] = addr_name(val)
        elif reg == 2:
            p["role"] = "map_write"
            p["addr"] = latch
            if latch is not None:
                p["addr_name"] = addr_name(latch)
        elif reg == 3:
            p["role"] = "port3_fifo"
            p["detail"] = "port-3 FIFO byte"
        elif reg == 10:
            p["role"] = "addr10"
            p["detail"] = "21-bit address builder byte"
        else:
            p["role"] = "write_reg_%d" % reg
            p["detail"] = "Hw_WriteReg(%d, 0x%02x)" % (reg, val)
        out.append(p)
    return out


def summarize_pairs(pairs):
    reg_counts = {}
    role_counts = {}
    addr_counts = {}
    pulse_counts = {}
    for p in pairs:
        r = str(p["reg"])
        reg_counts[r] = reg_counts.get(r, 0) + 1
        role_counts[p["role"]] = role_counts.get(p["role"], 0) + 1
        if p.get("addr") is not None:
            a = p["addr"]
            addr_counts[a] = addr_counts.get(a, 0) + 1
        if p["role"] == "pulse":
            v = p["val"]
            pulse_counts["0x%02x" % v] = pulse_counts.get("0x%02x" % v, 0) + 1
    addrs = [
        {"addr": a, "addr_hex": "0x%02x" % a, "name": addr_name(a), "count": c}
        for a, c in sorted(addr_counts.items())
    ]
    return {
        "pair_count": len(pairs),
        "reg_counts": reg_counts,
        "role_counts": role_counts,
        "pulse_counts": pulse_counts,
        "map_addr_counts": addrs,
    }


def _parse_int_filter(v, what):
    if v is None or v == "":
        return None
    if isinstance(v, int):
        return v
    s = str(v).strip().lower()
    try:
        return int(s, 16) if s.startswith("0x") else int(s, 10)
    except ValueError:
        raise ValueError("invalid %s filter: %r" % (what, v))


def parse_pairs_blob(name, data, start=None, count=None, reg=None, addr=None, role=None):
    decode_pairs(data)  # validate even length
    pairs = decode_pairs(data)
    total = len(pairs)
    filt_reg = _parse_int_filter(reg, "reg")
    filt_addr = _parse_int_filter(addr, "addr")
    if filt_reg is not None or filt_addr is not None or role:
        pairs = [p for p in pairs
                 if (filt_reg is None or p["reg"] == filt_reg)
                 and (filt_addr is None or p.get("addr") == filt_addr)
                 and (not role or p["role"] == role)]
    total_matching = len(pairs)
    s = _parse_int_filter(start, "start") or 0
    c = _parse_int_filter(count, "count")
    if s < 0:
        raise ValueError("start must be >= 0")
    if c is not None and c < 0:
        raise ValueError("count must be >= 0")
    if s or c is not None:
        pairs = pairs[s:s + c] if c is not None else pairs[s:]
    return {
        "name": name,
        "kind": "pairs",
        "size": len(data),
        "pair_count": total,
        "filtered": bool(filt_reg is not None or filt_addr is not None or role or s or c is not None),
        "total_matching": total_matching,
        "returned": len(pairs),
        "summary": summarize_pairs(decode_pairs(data)),
        "pairs": pairs,
    }


def _int_range(v, lo, hi, label):
    if isinstance(v, bool) or not isinstance(v, int):
        raise ValueError("%s must be an integer" % label)
    if v < lo or v > hi:
        raise ValueError("%s out of range %d..%d: %d" % (label, lo, hi, v))
    return v


def encode_pairs(name, payload):
    spec = blob_spec(name)
    pairs = payload.get("pairs") if isinstance(payload, dict) else payload
    if not isinstance(pairs, list):
        raise ValueError("pairs must be a list of [reg,val] or {reg,val}")
    if len(pairs) != spec["pairs"]:
        raise ValueError("%s: expected %d pairs, got %d" % (name, spec["pairs"], len(pairs)))
    out = bytearray()
    latch = None
    for i, p in enumerate(pairs):
        if isinstance(p, dict):
            r, v = p.get("reg"), p.get("val")
        elif isinstance(p, (list, tuple)) and len(p) >= 2:
            r, v = p[0], p[1]
        else:
            raise ValueError("pair %d: expected [reg,val] or {reg,val}" % i)
        r = _int_range(r, 0, 15, "pair %d reg" % i)
        v = _int_range(v, 0, 255, "pair %d val" % i)
        if name == "setup.bin" and r not in (0, 1, 2, 3, 10):
            raise ValueError("pair %d: setup.bin reg %d not in decoded roles {0,1,2,3,10}" % (i, r))
        if name == "startblob.bin":
            if r not in (1, 2):
                raise ValueError("pair %d: startblob.bin reg must be 1 (latch) or 2 (write), got %d" % (i, r))
            if r == 1:
                if not (0x31 <= v <= 0x38):
                    raise ValueError("pair %d: startblob.bin latch address 0x%02x outside 0x31..0x38" % (i, v))
                latch = v
            elif latch is None or not (0x31 <= latch <= 0x38):
                raise ValueError("pair %d: startblob.bin write without valid 0x31..0x38 latch" % i)
        out += bytes((r, v))
    return bytes(out)


# ---------------------------------------------------------------------------
# voice tables (table.bin, drum.bin)
# ---------------------------------------------------------------------------

def decode_voice_bytes(bs):
    if len(bs) != 11:
        raise ValueError("voice block must be 11 bytes")
    r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10 = bs
    # Hw voice reg3 carries K bits 7..1 (K is a byte offset into the tone table; bit0 = 0)
    k = ((r1 & 0x03) << 15) | ((r2 & 0x7f) << 8) | ((r3 & 0x7f) << 1)
    p = ((r4 & 0x3f) << 7) | (r5 & 0x7f)
    f_low10 = ((r7 & 0x07) << 7) | (r8 & 0x7f)
    f_hi = (r7 >> 3) & 7
    f = (f_hi << 10) | f_low10
    return {
        "reg0": r0,
        "core": "B" if (r0 & 0x40) else "A",
        "voice_sel": r0 & 0x3f,
        "K": k,
        "K_hex": "0x%x" % k,
        "P": p,
        "F": f,
        "F_low10": f_low10,
        "Fhi": f_hi,
        "vel": r6,
        "r9": r9,
        "strip": r9 & 0x3f,
        "routing": "drum" if r9 == 0x09 else ("melodic" if (r9 & 0x40) else "direct"),
        "trig": r10,
        "trigger": TRIGGER_NAMES.get(r10, "0x%02x" % r10),
    }


def _voice_row(note, bs, kind="table"):
    row = {
        "note": note,
        "note_name": note_name(note),
        "bytes": list(bs),
        "decoded": decode_voice_bytes(bs),
    }
    if kind == "drum":
        row["drum_name"] = DRUM_NAMES.get(note, "")
        row["mapped"] = any(b != 0 for b in bs)
    return row


def _validate_rows(rows, expected, label, width=11):
    if not isinstance(rows, list) or len(rows) != expected:
        raise ValueError("%s: expected %d rows" % (label, expected))
    out = bytearray()
    for ri, row in enumerate(rows):
        if isinstance(row, dict):
            row = row.get("bytes")
        if not isinstance(row, (list, tuple)) or len(row) != width:
            raise ValueError("%s row %d: expected %d bytes" % (label, ri, width))
        for ci, b in enumerate(row):
            out.append(_int_range(b, 0, 255, "%s row %d col %d" % (label, ri, ci)))
    return bytes(out)


def parse_table(data, prog=None, gm_names=None):
    if len(data) != BLOB_SPECS["table.bin"]["size"]:
        raise ValueError("table.bin: expected 180224 bytes, got %d" % len(data))
    names = gm_names or GM_NAMES
    if prog is None:
        programs = []
        core_b_total = 0
        for p in range(128):
            base = p * 128 * 11
            core_b = sum(1 for n in range(128) if data[base + n * 11] & 0x40)
            core_b_total += core_b
            programs.append({
                "prog": p,
                "name": names[p] if p < len(names) else "Program %d" % p,
                "core_b_notes": core_b,
                "core_a_notes": 128 - core_b,
            })
        return {
            "name": "table.bin",
            "kind": "voice_table",
            "size": len(data),
            "program_count": 128,
            "note_count": 128,
            "field_count": 11,
            "core_b_notes_total": core_b_total,
            "programs": programs,
        }
    if isinstance(prog, bool) or not isinstance(prog, int) or not (0 <= prog <= 127):
        raise ValueError("prog must be 0..127")
    base = prog * 128 * 11
    rows = []
    for n in range(128):
        off = base + n * 11
        rows.append(_voice_row(n, data[off:off + 11], "table"))
    core_b = sum(1 for r in rows if r["bytes"][0] & 0x40)
    trig_counts = {}
    for r in rows:
        t = "0x%02x" % r["bytes"][10]
        trig_counts[t] = trig_counts.get(t, 0) + 1
    return {
        "name": "table.bin",
        "kind": "voice_table",
        "size": len(data),
        "prog": prog,
        "program_name": names[prog] if prog < len(names) else "Program %d" % prog,
        "core_b_notes": core_b,
        "core_a_notes": 128 - core_b,
        "trigger_counts": trig_counts,
        "rows": rows,
    }


def parse_drum(data):
    if len(data) != BLOB_SPECS["drum.bin"]["size"]:
        raise ValueError("drum.bin: expected 1408 bytes, got %d" % len(data))
    rows = [_voice_row(n, data[n * 11:(n + 1) * 11], "drum") for n in range(128)]
    mapped = [r["note"] for r in rows if r["mapped"]]
    return {
        "name": "drum.bin",
        "kind": "drum_table",
        "size": len(data),
        "note_count": 128,
        "field_count": 11,
        "mapped_count": len(mapped),
        "mapped_notes": mapped,
        "rows": rows,
    }


def encode_voice_table(name, payload, current):
    if isinstance(payload, dict) and "hex" in payload:
        try:
            data = bytes.fromhex(payload["hex"])
        except ValueError as e:
            raise ValueError("invalid hex: %s" % e)
        validate_blob_bytes(name, data)
        return data
    if isinstance(payload, dict) and "data" in payload:
        rows = payload["data"]
        if not isinstance(rows, list) or len(rows) != BLOB_SPECS[name]["size"]:
            raise ValueError("%s: data must be %d bytes" % (name, BLOB_SPECS[name]["size"]))
        return bytes(_int_range(b, 0, 255, "byte %d" % i) for i, b in enumerate(rows))
    if name == "table.bin":
        if not isinstance(payload, dict) or "prog" not in payload or "rows" not in payload:
            raise ValueError("table.bin save requires {prog, rows} or {hex}")
        prog = payload["prog"]
        if isinstance(prog, bool) or not isinstance(prog, int) or not (0 <= prog <= 127):
            raise ValueError("prog must be 0..127")
        if len(current) != BLOB_SPECS[name]["size"]:
            raise ValueError("current table.bin has invalid size")
        rows_data = _validate_rows(payload["rows"], 128, "table.bin prog %d" % prog)
        out = bytearray(current)
        off = prog * 128 * 11
        out[off:off + 128 * 11] = rows_data
        return bytes(out)
    # drum.bin
    if not isinstance(payload, dict) or "rows" not in payload:
        raise ValueError("drum.bin save requires {rows} or {hex}")
    return _validate_rows(payload["rows"], 128, "drum.bin")


# ---------------------------------------------------------------------------
# cctab.bin
# ---------------------------------------------------------------------------

def parse_cctab(data, bstart=None, bcount=None):
    if len(data) != BLOB_SPECS["cctab.bin"]["size"]:
        raise ValueError("cctab.bin: expected 33024 bytes, got %d" % len(data))
    cc7 = list(data[0:128])
    cc10 = list(data[128:256])
    bend = data[256:33024]
    pairs = [(bend[i], bend[i + 1]) for i in range(0, len(bend), 2)]
    distinct = len(set(pairs))
    res = {
        "name": "cctab.bin",
        "kind": "cctab",
        "size": len(data),
        "cc7": {
            "register": "0x0c",
            "count": 128,
            "values": cc7,
            "min": min(cc7),
            "max": max(cc7),
            "unique": len(set(cc7)),
        },
        "cc10": {
            "register": "0x0d",
            "count": 128,
            "values": cc10,
            "min": min(cc10),
            "max": max(cc10),
            "unique": len(set(cc10)),
        },
        "bend": {
            "registers": ["0x10", "0x11"],
            "count": 16384,
            "center_index": 8192,
            "distinct_pairs": distinct,
            "min_pair": [pairs[0][0], pairs[0][1]],
            "center_pair": [pairs[8192][0], pairs[8192][1]],
            "max_pair": [pairs[16383][0], pairs[16383][1]],
            "bend_hex": bend.hex(),
        },
    }
    if bstart is not None or bcount is not None:
        s = _parse_int_filter(bstart, "bstart") if bstart is not None else 0
        if s is None:
            s = 0
        if s < 0 or s > 16383:
            raise ValueError("bstart must be 0..16383")
        c = _parse_int_filter(bcount, "bcount")
        if c is not None and c < 0:
            raise ValueError("bcount must be >= 0")
        end = 16384 if c is None else min(16384, s + c)
        res["bend"]["window"] = {
            "start": s,
            "count": end - s,
            "pairs": [[pairs[i][0], pairs[i][1]] for i in range(s, end)],
        }
    return res


def _bend_bytes_from_payload(value):
    if isinstance(value, str):
        try:
            b = bytes.fromhex(value)
        except ValueError as e:
            raise ValueError("invalid bend_hex: %s" % e)
        if len(b) != 32768:
            raise ValueError("bend_hex must encode 32768 bytes (16384 pairs)")
        return b
    if isinstance(value, list):
        if len(value) == 32768:
            return bytes(_int_range(x, 0, 255, "bend byte %d" % i) for i, x in enumerate(value))
        if len(value) == 16384:
            out = bytearray()
            for i, pair in enumerate(value):
                if not isinstance(pair, (list, tuple)) or len(pair) != 2:
                    raise ValueError("bend pair %d must be [b0,b1]" % i)
                out.append(_int_range(pair[0], 0, 255, "bend pair %d b0" % i))
                out.append(_int_range(pair[1], 0, 255, "bend pair %d b1" % i))
            return bytes(out)
    raise ValueError("bend must be a 16384-pair list, 32768-byte list, or hex string")


def encode_cctab(payload, current):
    if isinstance(payload, dict) and "hex" in payload:
        try:
            data = bytes.fromhex(payload["hex"])
        except ValueError as e:
            raise ValueError("invalid hex: %s" % e)
        validate_blob_bytes("cctab.bin", data)
        return data
    if isinstance(payload, dict) and "data" in payload:
        rows = payload["data"]
        if not isinstance(rows, list) or len(rows) != 33024:
            raise ValueError("cctab.bin: data must be 33024 bytes")
        return bytes(_int_range(b, 0, 255, "byte %d" % i) for i, b in enumerate(rows))
    out = bytearray(current) if len(current) == 33024 else bytearray(33024)
    if not isinstance(payload, dict):
        raise ValueError("cctab.bin save requires an object payload")
    if "cc7" in payload:
        vals = payload["cc7"]
        if not isinstance(vals, list) or len(vals) != 128:
            raise ValueError("cc7 must be a list of 128 values")
        out[0:128] = bytes(_int_range(v, 0, 255, "cc7[%d]" % i) for i, v in enumerate(vals))
    if "cc10" in payload:
        vals = payload["cc10"]
        if not isinstance(vals, list) or len(vals) != 128:
            raise ValueError("cc10 must be a list of 128 values")
        out[128:256] = bytes(_int_range(v, 0, 255, "cc10[%d]" % i) for i, v in enumerate(vals))
    if "bend_hex" in payload:
        out[256:33024] = _bend_bytes_from_payload(payload["bend_hex"])
    if "bend" in payload:
        out[256:33024] = _bend_bytes_from_payload(payload["bend"])
    if "bend_window" in payload:
        w = payload["bend_window"]
        if not isinstance(w, dict):
            raise ValueError("bend_window must be an object {start, pairs}")
        start = _int_range(w.get("start"), 0, 16383, "bend_window.start")
        pairs = w.get("pairs")
        if not isinstance(pairs, list):
            raise ValueError("bend_window.pairs must be a list of [b0,b1]")
        if start + len(pairs) > 16384:
            raise ValueError("bend_window exceeds 16384 entries")
        off = 256 + start * 2
        for i, pair in enumerate(pairs):
            if not isinstance(pair, (list, tuple)) or len(pair) != 2:
                raise ValueError("bend_window pair %d must be [b0,b1]" % i)
            out[off + i * 2] = _int_range(pair[0], 0, 255, "bend pair %d b0" % (start + i))
            out[off + i * 2 + 1] = _int_range(pair[1], 0, 255, "bend pair %d b1" % (start + i))
    return bytes(out)


# ---------------------------------------------------------------------------
# top-level encode/save
# ---------------------------------------------------------------------------

def encode_blob(name, payload):
    spec = blob_spec(name)
    kind = spec["kind"]
    if kind == "pairs":
        return encode_pairs(name, payload)
    cur = read_blob(name) if os.path.isfile(blob_path(name)) else b""
    if kind in ("voice_table", "drum_table"):
        return encode_voice_table(name, payload, cur)
    if kind == "cctab":
        return encode_cctab(payload, cur)
    raise ValueError("unsupported blob kind: " + kind)


def save_blob(name, payload):
    data = encode_blob(name, payload)
    validate_blob_bytes(name, data)
    st = _atomic_blob_write(name, data)
    st["saved"] = True
    return st


def download_blob(name):
    return blob_path(name), read_blob(name)
