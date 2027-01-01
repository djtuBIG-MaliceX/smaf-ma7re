#!/usr/bin/env python3
"""Engine/harness integration tests for the original/recompiled MA7 cores.

Modes:
  --mode dynamic --engine-dir <dir>
      Run the dynamically-linked executables from ma7/prototype with MA7_ENGINE_DIR
      pointing at a recompiled engine directory (M7_EmuSmw7.dll + M7_EmuHw.dll).
  --mode static [--override-dir <dir>]
      Copy the statically-linked executables + runtime blobs to an isolated temp dir
      with MA7_ENGINE_DIR unset and no engine DLLs, verifying the linked/embedded cores
      work standalone.  If --override-dir is supplied, also verify MA7_ENGINE_DIR
      external override of a static executable.
"""
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
PROTO = os.path.join(ROOT, "ma7", "prototype")
SAMPLES = os.path.join(ROOT, "ma7", "samples")
EXE_SUFFIX = ".exe" if os.name == "nt" else ""

HARNESSES = ["ma7player", "ma7live", "live4", "livectl", "cbprobe", "render", "gen_table", "gen_cc"]
BLOBS = ["setup.bin", "startblob.bin", "table.bin", "drum.bin", "cctab.bin"]
ENGINE_SHA = {
    "M7_EmuSmw7.dll": "9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4",
    "M7_EmuHw.dll": "d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165",
}
CCTAB_SHA = "135eb31677248963ee15e486e1c6f292122367bbe32da798b5d1f61e5d206801"
EXPECTED_WAV = {
    "minimal.mid": {
        "secs": 5, "frames": 67200, "peak": 10417, "rms": 2007.4, "end_callback": 1,
        "sha256": "de5e87ce9ebc88eabc9b9b39466d4611ee71f9655496c5be14e05bd10d036b3a",
    },
    "sample2.mmf": {
        "secs": 2, "frames": 96000, "peak": 31361, "rms": 7339.5, "end_callback": -1,
        "sha256": "e290fda5f5177cc321c89ef44007d1b9bf897481df97f409645c5c1b5a30817b",
    },
}


def exe_path(dirpath, name):
    return os.path.join(dirpath, name + EXE_SUFFIX)


def sha_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def check_engine_dir(path):
    path = os.path.abspath(path)
    for fn, expected in ENGINE_SHA.items():
        p = os.path.join(path, fn)
        if not os.path.isfile(p):
            raise RuntimeError("engine dir missing %s: %s" % (fn, p))
        got = sha_file(p)
        if got != expected:
            raise RuntimeError("%s hash mismatch: %s != %s" % (fn, got, expected))
    return path


def run(exe, args, cwd, env, timeout=120):
    p = subprocess.run([exe] + [str(a) for a in args], cwd=cwd, env=env,
                       capture_output=True, text=True, timeout=timeout)
    return p


def require_engine_log(p, label):
    if "[ma7] engine:" not in p.stderr:
        raise RuntimeError("%s did not report the loaded engine on stderr: %s" % (label, p.stderr[-500:]))


def last_json(stdout):
    for line in reversed(stdout.splitlines()):
        line = line.strip()
        if line.startswith("{"):
            try:
                return json.loads(line)
            except Exception:
                pass
    raise RuntimeError("no JSON line in output:\n" + stdout[-1000:])


def validate_wav(path, frames=None):
    with open(path, "rb") as f:
        head = f.read(12)
        size = os.fstat(f.fileno()).st_size
    if len(head) < 12 or head[:4] != b"RIFF" or head[8:12] != b"WAVE":
        raise RuntimeError("not a RIFF/WAVE file: " + path)
    if frames is not None and size < 44 + int(frames) * 4:
        raise RuntimeError("short WAV %s: %d bytes for %d frames" % (path, size, frames))
    return size


def remove_if_exists(path):
    try:
        if os.path.exists(path):
            os.remove(path)
    except OSError:
        pass


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mode", choices=["dynamic", "static"], default="dynamic")
    ap.add_argument("--engine-dir", default=os.environ.get("MA7_ENGINE_DIR", ""))
    ap.add_argument("--override-dir", default="")
    a = ap.parse_args()

    work = tempfile.mkdtemp(prefix="ma7_engine_test_")
    created_wavs = []
    checks = {}
    try:
        env = os.environ.copy()
        if a.mode == "dynamic":
            if not a.engine_dir:
                raise RuntimeError("--mode dynamic requires --engine-dir or MA7_ENGINE_DIR")
            engine_dir = check_engine_dir(a.engine_dir)
            env["MA7_ENGINE_DIR"] = engine_dir
            bin_dir = PROTO
            checks["engine_dir_verified"] = True
        else:
            env.pop("MA7_ENGINE_DIR", None)
            bin_dir = work
            for name in HARNESSES:
                src = exe_path(PROTO, name)
                if not os.path.isfile(src):
                    raise RuntimeError("missing built harness: " + src)
                shutil.copy2(src, exe_path(work, name))
            for blob in BLOBS:
                shutil.copy2(os.path.join(PROTO, blob), os.path.join(work, blob))
            for fn in ENGINE_SHA:
                if os.path.exists(os.path.join(work, fn)):
                    raise RuntimeError("static isolated directory unexpectedly contains " + fn)
            checks["static_isolated_executables"] = True

        # ma7player: all sample fixtures (and exact checks for minimal.mid / sample2.mmf)
        sample_files = sorted(f for f in os.listdir(SAMPLES)
                              if f.lower().endswith((".mid", ".mmf", ".smf", ".spf", ".saf")))
        if len(sample_files) < 16:
            raise RuntimeError("expected >=16 sample fixtures, got %d" % len(sample_files))
        sample_results = {}
        for i, fn in enumerate(sample_files):
            inp = os.path.join(SAMPLES, fn)
            exp = EXPECTED_WAV.get(fn)
            secs = exp["secs"] if exp else 1
            out = os.path.join(work, "sample_%02d.wav" % i)
            created_wavs.append(out)
            p = run(exe_path(bin_dir, "ma7player"),
                    [inp, "--out", out, "--maxsecs", str(secs), "--transpose", "0", "--volume", "127", "--mode", "0", "--rate", "48000"], work, env)
            require_engine_log(p, "ma7player")
            if p.returncode != 0:
                raise RuntimeError("ma7player failed on %s rc=%d: %s %s" % (fn, p.returncode, p.stdout[-300:], p.stderr[-300:]))
            js = last_json(p.stdout)
            if not js.get("ok"):
                raise RuntimeError("ma7player not ok on %s: %s" % (fn, js))
            validate_wav(out, js.get("frames"))
            h = sha_file(out)
            if exp:
                if js.get("frames") != exp["frames"] or js.get("peak") != exp["peak"] or js.get("end_callback") != exp["end_callback"]:
                    raise RuntimeError("ma7player unexpected stats %s: %s" % (fn, js))
                if abs(float(js.get("rms", 0)) - exp["rms"]) > 0.1:
                    raise RuntimeError("ma7player unexpected rms %s: %s" % (fn, js))
                if h != exp["sha256"]:
                    raise RuntimeError("ma7player WAV hash mismatch %s: %s != %s" % (fn, h, exp["sha256"]))
            sample_results[fn] = {"fmt": js.get("fmt"), "frames": js.get("frames"), "peak": js.get("peak"), "sha256": h}
            remove_if_exists(out)
        checks["ma7player_all_samples"] = True
        checks["ma7player_exact_fixtures"] = True
        # --play without --out must be accepted and must not require/write a WAV file (maxsecs 0 avoids audio output)
        p = run(exe_path(bin_dir, "ma7player"),
                [os.path.join(SAMPLES, "minimal.mid"), "--play", "--maxsecs", "0"], work, env)
        require_engine_log(p, "ma7player --play")
        if p.returncode != 0:
            raise RuntimeError("ma7player --play without --out failed rc=%d out=%s err=%s" % (p.returncode, p.stdout[-300:], p.stderr[-300:]))
        js = last_json(p.stdout)
        if not js.get("ok") or js.get("frames") != 0:
            raise RuntimeError("ma7player --play without --out unexpected stats: %s" % js)
        checks["ma7player_play_without_out"] = True

        # ma7live --selftest
        selftest_wav = os.path.join(bin_dir, "live_selftest.wav")
        created_wavs.append(selftest_wav)
        p = run(exe_path(bin_dir, "ma7live"), ["--selftest"], bin_dir, env, timeout=120)
        require_engine_log(p, "ma7live")
        if p.returncode != 0 or "selftest rms=1512.0 peak=12415" not in p.stdout:
            raise RuntimeError("ma7live --selftest failed rc=%d out=%s err=%s" % (p.returncode, p.stdout[-500:], p.stderr[-300:]))
        validate_wav(selftest_wav)
        remove_if_exists(selftest_wav)
        checks["ma7live_selftest"] = True

        # live4
        p = run(exe_path(bin_dir, "live4"), [], bin_dir, env)
        require_engine_log(p, "live4")
        if p.returncode != 0 or "rms=1526.3 peak=11209" not in p.stdout:
            raise RuntimeError("live4 failed rc=%d out=%s" % (p.returncode, p.stdout[-500:]))
        live4_wav = os.path.join(bin_dir, "live4.wav")
        validate_wav(live4_wav)
        remove_if_exists(live4_wav)
        checks["live4"] = True

        # livectl
        p = run(exe_path(bin_dir, "livectl"), [], bin_dir, env)
        require_engine_log(p, "livectl")
        if p.returncode != 0 or "wrote livectl.wav segs=14 N=19200" not in p.stdout:
            raise RuntimeError("livectl failed rc=%d out=%s" % (p.returncode, p.stdout[-500:]))
        livectl_wav = os.path.join(bin_dir, "livectl.wav")
        validate_wav(livectl_wav)
        remove_if_exists(livectl_wav)
        checks["livectl"] = True

        # cbprobe
        out = os.path.join(work, "cb.wav")
        created_wavs.append(out)
        p = run(exe_path(bin_dir, "cbprobe"),
                [os.path.join(SAMPLES, "sample2.mmf"), out, 1, 0, 127], work, env)
        require_engine_log(p, "cbprobe")
        if p.returncode != 0 or "[cb] frame=0 slot=1 code=0 param=0" not in p.stdout or "frame=47520" not in p.stdout:
            raise RuntimeError("cbprobe failed rc=%d out=%s" % (p.returncode, p.stdout[-800:]))
        js = last_json(p.stdout)
        validate_wav(out, js.get("frames"))
        remove_if_exists(out)
        checks["cbprobe"] = True

        # render
        out = os.path.join(work, "render.wav")
        created_wavs.append(out)
        p = run(exe_path(bin_dir, "render"),
                [os.path.join(SAMPLES, "minimal.mid"), out, 0, 48000, 4, 2, 0], work, env)
        require_engine_log(p, "render")
        if p.returncode != 0 or "rendered frames=96000" not in p.stdout or "end_event=1" not in p.stdout:
            raise RuntimeError("render failed rc=%d out=%s" % (p.returncode, p.stdout[-800:]))
        validate_wav(out, 96000)
        remove_if_exists(out)
        checks["render"] = True

        # gen_table partial probe (writes full 128x128x11 table, one entry checked)
        out = os.path.join(work, "gt.bin")
        p = run(exe_path(bin_dir, "gen_table"), [out, 0, 0, 60, 60], work, env)
        require_engine_log(p, "gen_table")
        if p.returncode != 0 or "done ok=1 fail=0" not in p.stdout:
            raise RuntimeError("gen_table failed rc=%d out=%s" % (p.returncode, p.stdout[-800:]))
        if os.path.getsize(out) != 180224:
            raise RuntimeError("gen_table output wrong size")
        ref = open(os.path.join(PROTO, "table.bin"), "rb").read()
        got = open(out, "rb").read()
        off = (0 * 128 + 60) * 11
        if got[off:off + 11] != ref[off:off + 11]:
            raise RuntimeError("gen_table prog0 note60 mismatch: %s != %s" % (got[off:off + 11].hex(), ref[off:off + 11].hex()))
        remove_if_exists(out)
        checks["gen_table"] = True

        # gen_cc full probe (~10s) reproduces shipped cctab.bin
        out = os.path.join(work, "gc.bin")
        p = run(exe_path(bin_dir, "gen_cc"), [out], work, env, timeout=180)
        require_engine_log(p, "gen_cc")
        if p.returncode != 0 or "ok cc7=128 cc10=128 bend=16384" not in p.stdout:
            raise RuntimeError("gen_cc failed rc=%d out=%s" % (p.returncode, p.stdout[-800:]))
        if os.path.getsize(out) != 33024 or sha_file(out) != CCTAB_SHA:
            raise RuntimeError("gen_cc output mismatch")
        remove_if_exists(out)
        checks["gen_cc"] = True

        # Static build: optional external dynamic override via MA7_ENGINE_DIR
        if a.mode == "static" and a.override_dir:
            override_dir = check_engine_dir(a.override_dir)
            env2 = env.copy()
            env2["MA7_ENGINE_DIR"] = override_dir
            out = os.path.join(work, "override.wav")
            created_wavs.append(out)
            p = run(exe_path(bin_dir, "ma7player"),
                    [os.path.join(SAMPLES, "minimal.mid"), "--out", out, "--maxsecs", "5",
                     "--transpose", "0", "--volume", "127", "--mode", "0", "--rate", "48000"], work, env2)
            require_engine_log(p, "ma7player static override")
            if "EXTERNAL" not in p.stderr:
                raise RuntimeError("static override did not report EXTERNAL engine load: %s" % p.stderr[-500:])
            if p.returncode != 0:
                raise RuntimeError("static exe external override failed rc=%d out=%s" % (p.returncode, p.stdout[-500:]))
            js = last_json(p.stdout)
            if not js.get("ok") or js.get("frames") != 67200 or js.get("peak") != 10417:
                raise RuntimeError("static override unexpected stats: %s" % js)
            if sha_file(out) != EXPECTED_WAV["minimal.mid"]["sha256"]:
                raise RuntimeError("static override WAV hash mismatch")
            remove_if_exists(out)
            checks["static_external_override"] = True

        print(json.dumps({"ok": True, "mode": a.mode, "checks": checks,
                          "samples": sample_results}, indent=1))
        return 0
    finally:
        for path in created_wavs:
            remove_if_exists(path)
        shutil.rmtree(work, ignore_errors=True)


if __name__ == "__main__":
    sys.exit(main())
