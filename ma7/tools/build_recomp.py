#!/usr/bin/env python3
"""Build the recompiled M7_EmuSmw7.dll / M7_EmuHw.dll from reconstructed assembly sources.

The sources under `ma7/engine/recompiled/<dll>/` consist of a PE manifest (headers,
section table, export/import/resource directories) and per-section source files:
  * `.text` section: GNU assembler Intel-syntax source (`sections/text.s`) generated from
    the complete IDA disassembly; assembled with GNU as.
  * remaining sections: data blobs (`sections/*.bin`) copied into the rebuilt PE image.
The rebuilt DLL is verified against the manifest SHA-256 of the shipped 2005 ATS DLL;
a match proves the assembly sources reassemble byte-for-byte to the original engine.

Usage (from repo root):
  python ma7/tools/build_recomp.py [--out DIR] [--dll hw|smw7|all] [--no-verify]

Defaults: out = <repo>/build-recomp/engine, dll = all.
Requires GNU binutils `as` and `objcopy` (x86 capable). Set MA7_AS / MA7_OBJCOPY or put
MSYS2 mingw32 bin on PATH; on Windows it also looks in C:\\msys64\\mingw32\\bin.
"""
import argparse
import base64
import hashlib
import json
import os
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SRC_ROOT = os.path.join(ROOT, "ma7", "engine", "recompiled")
DLLS = {
    "hw": "M7_EmuHw.dll",
    "smw7": "M7_EmuSmw7.dll",
}


def find_tool(env_name, names):
    p = os.environ.get(env_name)
    if p and os.path.exists(p):
        return p
    for n in names:
        p = shutil.which(n)
        if p:
            return p
    for d in (r"C:\msys64\usr\bin", r"C:\msys64\mingw32\bin", r"C:\msys64\mingw64\bin",
              r"C:\msys64\ucrt64\bin", r"C:\Program Files\Git\usr\bin",
              "/usr/bin", "/usr/local/bin"):
        for n in names:
            cand = os.path.join(d, n)
            if os.path.exists(cand):
                return cand
    return None


def build_one(key, out_dir, as_exe, objcopy_exe, verify=True, src_root=None):
    name = DLLS[key]
    root = src_root or SRC_ROOT
    dll_dir = os.path.join(root, name[:-4] if name.endswith(".dll") else name)
    # directories are M7_EmuHw / M7_EmuSmw7
    if not os.path.isdir(dll_dir):
        dll_dir = os.path.join(root, name.replace(".dll", ""))
    man_path = os.path.join(dll_dir, "manifest.json")
    if not os.path.exists(man_path):
        raise FileNotFoundError(man_path)
    man = json.load(open(man_path))
    buf = bytearray(man["size"])
    hdr = base64.b64decode(man["header_b64"])
    buf[:len(hdr)] = hdr
    report = {"name": name, "manifest": man_path, "sections": []}
    tmpdir = os.path.join(out_dir, "_tmp_" + key)
    os.makedirs(tmpdir, exist_ok=True)
    for s in man["sections"]:
        src = os.path.join(dll_dir, s["source"])
        if not os.path.exists(src):
            raise FileNotFoundError(src)
        if src.endswith(".s"):
            obj = os.path.join(tmpdir, os.path.basename(src) + ".o")
            binf = os.path.join(tmpdir, os.path.basename(src) + ".bin")
            r = subprocess.run([as_exe, "--32", "-o", obj, src], capture_output=True, text=True)
            if r.returncode != 0:
                raise RuntimeError(f"as failed for {src}:\n{r.stderr[:4000]}")
            secname = s["name"]
            r = subprocess.run([objcopy_exe, "-O", "binary", "-j", secname, obj, binf],
                               capture_output=True, text=True)
            if r.returncode != 0:
                raise RuntimeError(f"objcopy failed for {src}:\n{r.stderr[:2000]}")
            secbytes = open(binf, "rb").read()
            how = "assembled"
        else:
            secbytes = open(src, "rb").read()
            how = "data"
        if len(secbytes) != s["raw_size"]:
            raise RuntimeError(f"{name} section {s['name']} size {len(secbytes)} != expected {s['raw_size']}")
        n = min(len(secbytes), s["raw_size"])
        buf[s["raw_ptr"]:s["raw_ptr"] + n] = secbytes[:n]
        report["sections"].append({"name": s["name"], "how": how, "source": s["source"],
                                   "size": len(secbytes),
                                   "sha256": hashlib.sha256(secbytes).hexdigest()})
    out_path = os.path.join(out_dir, name)
    os.makedirs(out_dir, exist_ok=True)
    open(out_path, "wb").write(buf)
    got = hashlib.sha256(buf).hexdigest()
    report["out"] = out_path
    report["sha256"] = got
    report["expected_sha256"] = man.get("sha256")
    report["matches_original"] = (got == man.get("sha256"))
    if verify and not report["matches_original"]:
        raise RuntimeError(f"{name} rebuilt SHA mismatch: {got} != {man.get('sha256')}")
    shutil.rmtree(tmpdir, ignore_errors=True)
    return report


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=os.path.join(ROOT, "build-recomp", "engine"))
    ap.add_argument("--dll", choices=["all", "hw", "smw7"], default="all")
    ap.add_argument("--no-verify", action="store_true")
    ap.add_argument("--src-root", default=None, help="alternate recompiled source root (default ma7/engine/recompiled)")
    a = ap.parse_args()
    as_exe = find_tool("MA7_AS", ["as", "as.exe"])
    objcopy_exe = find_tool("MA7_OBJCOPY", ["objcopy", "objcopy.exe"])
    if not as_exe or not objcopy_exe:
        print("error: GNU as/objcopy not found (set MA7_AS/MA7_OBJCOPY or install MSYS2 mingw32 binutils)", file=sys.stderr)
        return 2
    keys = list(DLLS) if a.dll == "all" else [a.dll]
    reports = []
    for k in keys:
        r = build_one(k, a.out, as_exe, objcopy_exe, verify=not a.no_verify, src_root=a.src_root)
        reports.append(r)
        print(f"{r['name']}: built {r['out']} sha256={r['sha256']} matches_original={r['matches_original']}", flush=True)
    json.dump({"as": as_exe, "objcopy": objcopy_exe, "dlls": reports},
              open(os.path.join(a.out, "build-report.json"), "w"), indent=1)
    return 0


if __name__ == "__main__":
    sys.exit(main())
