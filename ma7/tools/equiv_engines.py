#!/usr/bin/env python3
"""A/B compare original MA7 engine DLLs against a candidate engine directory.

Runs ma7player (MIDI + MMF) and ma7live --selftest in separate processes with
MA7_ENGINE_DIR pointing at each engine directory, then compares the WAV output.

Usage (from repo root):
  python ma7/tools/equiv_engines.py --new-dir path/to/recompiled_engine [options]

Defaults compare:
  * all *.mmf files in D:/Downloads (all 8 reference MMFs present there)
  * ma7/samples/*.mid plus a few small real MIDI files from D:/Downloads
Every case renders 5 s at 48 kHz mono/stereo as produced by ma7player; live selftest
uses ma7live --selftest (2.6 s scripted live-injection path).
"""
import argparse
import hashlib
import json
import math
import os
import shutil
import struct
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PROTO = os.path.join(ROOT, "ma7", "prototype")
PLAYER = os.path.join(PROTO, "ma7player.exe")
LIVE = os.path.join(PROTO, "ma7live.exe")
LIVE4 = os.path.join(PROTO, "live4.exe")


def read_wav(path):
    b = open(path, "rb").read()
    if len(b) < 44 or b[:4] != b"RIFF" or b[8:12] != b"WAVE":
        return None
    # locate data chunk
    pos = 12
    fmt = None
    data = None
    while pos + 8 <= len(b):
        cid = b[pos:pos + 4]
        size = struct.unpack_from("<I", b, pos + 4)[0]
        body = b[pos + 8:pos + 8 + size]
        if cid == b"fmt ":
            fmt = struct.unpack_from("<HHIIHH", body, 0)
        elif cid == b"data":
            data = body
        pos += 8 + size + (size & 1)
    if fmt is None or data is None:
        return None
    return {"fmt": fmt, "pcm": data}


def stats(pcm):
    if not pcm:
        return {"bytes": 0, "peak": 0, "rms": 0.0}
    samples = struct.unpack("<%dh" % (len(pcm) // 2), pcm[:len(pcm) // 2 * 2])
    peak = max((abs(s) for s in samples), default=0)
    rms = math.sqrt(sum(s * s for s in samples) / max(1, len(samples)))
    return {"bytes": len(pcm), "peak": peak, "rms": round(rms, 3)}


def compare_wav(a_path, b_path):
    a = read_wav(a_path) if os.path.exists(a_path) else None
    b = read_wav(b_path) if os.path.exists(b_path) else None
    res = {"orig_exists": bool(a), "new_exists": bool(b)}
    if a and b:
        res["orig"] = stats(a["pcm"])
        res["new"] = stats(b["pcm"])
        res["orig_sha256"] = hashlib.sha256(a["pcm"]).hexdigest()
        res["new_sha256"] = hashlib.sha256(b["pcm"]).hexdigest()
        res["exact"] = (a["pcm"] == b["pcm"])
        if not res["exact"]:
            n = min(len(a["pcm"]), len(b["pcm"])) // 2
            if n:
                sa = struct.unpack("<%dh" % n, a["pcm"][:n * 2])
                sb = struct.unpack("<%dh" % n, b["pcm"][:n * 2])
                diff = [abs(x - y) for x, y in zip(sa, sb)]
                res["max_abs_diff"] = max(diff)
                res["mean_abs_diff"] = round(sum(diff) / n, 3)
                va = sum(x * x for x in sa)
                vb = sum(y * y for y in sb)
                if va and vb:
                    dot = sum(x * y for x, y in zip(sa, sb))
                    res["corr"] = round(dot / math.sqrt(va * vb), 6)
            res["len_diff_bytes"] = len(a["pcm"]) - len(b["pcm"])
    return res


def run_case(label, exe, args, engine_dir, env_extra=None):
    env = os.environ.copy()
    env["MA7_ENGINE_DIR"] = engine_dir
    if env_extra:
        env.update(env_extra)
    p = subprocess.run([exe] + args, cwd=ROOT, env=env, capture_output=True, text=True)
    return {"rc": p.returncode, "stdout": p.stdout, "stderr": p.stderr}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--orig-dir", default=ROOT)
    ap.add_argument("--new-dir", required=True)
    ap.add_argument("--out-dir", default=os.path.join(ROOT, ".work", "equiv"))
    ap.add_argument("--secs", type=float, default=5.0)
    ap.add_argument("--rate", type=int, default=48000)
    ap.add_argument("--no-live", action="store_true")
    ap.add_argument("--inputs", nargs="*", help="explicit input files (default: Downloads MMFs + sample MIDIs)")
    a = ap.parse_args()

    orig_dir = os.path.abspath(a.orig_dir)
    new_dir = os.path.abspath(a.new_dir)
    out_dir = os.path.abspath(a.out_dir)
    os.makedirs(out_dir, exist_ok=True)
    # Refuse to run if either engine dir lacks the DLL pair: otherwise an invalid
    # MA7_ENGINE_DIR could silently fall back to the repo-root DLLs and false-pass.
    for label, d in (("orig", orig_dir), ("new", new_dir)):
        for fn in ("M7_EmuSmw7.dll", "M7_EmuHw.dll"):
            if not os.path.isfile(os.path.join(d, fn)):
                print(f"error: {label} engine dir {d} missing {fn}", file=sys.stderr)
                return 2

    inputs = []
    if a.inputs:
        inputs = [os.path.abspath(x) for x in a.inputs]
    else:
        dl = r"D:\Downloads"
        if os.path.isdir(dl):
            mmfs = sorted(f for f in os.listdir(dl) if f.lower().endswith(".mmf"))
            inputs += [os.path.join(dl, f) for f in mmfs]
        sdir = os.path.join(ROOT, "ma7", "samples")
        inputs += [os.path.join(sdir, f) for f in sorted(os.listdir(sdir)) if f.lower().endswith((".mid", ".mmf"))]
        for f in ["005.MID", "008-Boss04.mid", "(revision 4) [SC-8820] doodle.mid"]:
            p = os.path.join(dl, f)
            if os.path.exists(p):
                inputs.append(p)

    report = {"orig_dir": orig_dir, "new_dir": new_dir, "cases": [], "live": None}
    for inp in inputs:
        name = os.path.basename(inp)
        stem = hashlib.sha1(inp.encode("utf-8", "replace")).hexdigest()[:10]
        wo = os.path.join(out_dir, stem + "_orig.wav")
        wn = os.path.join(out_dir, stem + "_new.wav")
        args_o = [inp, "--out", wo, "--maxsecs", str(a.secs), "--transpose", "0", "--volume", "127", "--mode", "0", "--rate", str(a.rate)]
        args_n = [inp, "--out", wn, "--maxsecs", str(a.secs), "--transpose", "0", "--volume", "127", "--mode", "0", "--rate", str(a.rate)]
        ro = run_case("orig", PLAYER, args_o, orig_dir)
        rn = run_case("new", PLAYER, args_n, new_dir)
        cmp = compare_wav(wo, wn) if ro["rc"] == 0 and rn["rc"] == 0 else {}
        case = {"input": inp, "name": name, "orig": ro, "new": rn, "compare": cmp}
        report["cases"].append(case)
        status = "EXACT" if cmp.get("exact") else ("OK?" if cmp.get("orig_exists") and cmp.get("new_exists") else "FAIL")
        print(f"{status:5s} {name:40s} orig_rc={ro['rc']} new_rc={rn['rc']} "
              f"peak {cmp.get('orig',{}).get('peak')}->{cmp.get('new',{}).get('peak')} "
              f"rms {cmp.get('orig',{}).get('rms')}->{cmp.get('new',{}).get('rms')}"
              + (f" maxdiff={cmp.get('max_abs_diff')} corr={cmp.get('corr')}" if cmp and not cmp.get("exact") else ""),
              flush=True)

    if not a.no_live:
        selftest = os.path.join(PROTO, "live_selftest.wav")
        live = {}
        for tag, d in (("orig", orig_dir), ("new", new_dir)):
            if os.path.exists(selftest):
                os.remove(selftest)
            r = run_case("live_selftest", LIVE, ["--selftest"], d)
            dest = os.path.join(out_dir, f"live_selftest_{tag}.wav")
            if os.path.exists(selftest):
                shutil.copyfile(selftest, dest)
                try:
                    os.remove(selftest)
                except OSError:
                    pass
            live[tag] = {"run": r, "wav": dest}
        live["compare"] = compare_wav(live["orig"]["wav"], live["new"]["wav"])
        report["live"] = live
        c = live["compare"]
        print(f"LIVE selftest: rc {live['orig']['run']['rc']}->{live['new']['run']['rc']} exact={c.get('exact')} "
              f"peak {c.get('orig',{}).get('peak')}->{c.get('new',{}).get('peak')} "
              f"rms {c.get('orig',{}).get('rms')}->{c.get('new',{}).get('rms')}", flush=True)

    rp = os.path.join(out_dir, "report.json")
    json.dump(report, open(rp, "w"), indent=1)
    print("report:", rp)
    bad = [c for c in report["cases"] if not c["compare"].get("exact")]
    if bad:
        print(f"non-exact cases: {len(bad)}/{len(report['cases'])}")
        sys.exit(1 if any(c["new"]["rc"] != 0 for c in report["cases"]) else 0)
    print("all cases exact")
    return 0


if __name__ == "__main__":
    sys.exit(main())
