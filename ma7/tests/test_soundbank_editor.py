#!/usr/bin/env python3
"""End-to-end test for soundbank editor + custom engine render path.

Leaves tracked sources/blobs/DLLs unchanged; custom outputs live under ma7/gui/cache/.
"""
import hashlib, json, os, socket, subprocess, sys, time, urllib.error, urllib.parse, urllib.request

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
PROTO = os.path.join(ROOT, "ma7", "prototype")
CACHE = os.path.join(ROOT, "ma7", "gui", "cache")
DATA_BIN = os.path.join(ROOT, "ma7", "engine", "recompiled", "M7_EmuHw", "sections", "data.bin")
HW_DLL = os.path.join(ROOT, "M7_EmuHw.dll")
SMW_DLL = os.path.join(ROOT, "M7_EmuSmw7.dll")

ORIG_HW_SHA = "d1aec3bbc9bbb0ec78982ea7ea4ed8682f9a99de9eb7d48e5a1dc7ca47820165"
ORIG_SMW_SHA = "9e032c141a3dc281d96578f1a065640cc8b7f669fc52553140215f40f5745df4"

def sha_bytes(b): return hashlib.sha256(b).hexdigest()
def sha_file(p): return sha_bytes(open(p, "rb").read())

def req(port, path, method="GET", body=None, raw=False):
    url = "http://127.0.0.1:%d%s" % (port, path)
    data = None; headers = {}
    if body is not None:
        data = json.dumps(body).encode(); headers["Content-Type"] = "application/json"
    r = urllib.request.Request(url, data=data, headers=headers, method=method)
    try:
        with urllib.request.urlopen(r, timeout=180) as resp:
            b = resp.read()
            return resp.status, (b if raw else json.loads(b.decode()))
    except urllib.error.HTTPError as e:
        b = e.read()
        try: b = json.loads(b.decode())
        except Exception: pass
        return e.code, b

def free_port():
    s = socket.socket(); s.bind(("127.0.0.1", 0)); p = s.getsockname()[1]; s.close(); return p

def main():
    root_dlls_present = os.path.isfile(HW_DLL) and os.path.isfile(SMW_DLL)
    tracked_before = {"data.bin": sha_file(DATA_BIN)}
    if root_dlls_present:
        tracked_before["M7_EmuHw.dll"] = sha_file(HW_DLL)
        tracked_before["M7_EmuSmw7.dll"] = sha_file(SMW_DLL)
    orig_bank = open(DATA_BIN, "rb").read()[0x110E0:0x110E0 + 0x10000]
    orig_bank_sha = sha_bytes(orig_bank)
    root_seg = open(HW_DLL, "rb").read()[0x20F0E0:0x20F0E0 + 0x10000] if root_dlls_present else None
    checks = {}
    port = free_port()
    proc = subprocess.Popen([sys.executable, os.path.join(ROOT, "ma7", "gui", "serve.py"), str(port)],
                            cwd=ROOT, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    try:
        for _ in range(100):
            try:
                st, _ = req(port, "/api/blobs")
                if st == 200: break
            except Exception: pass
            time.sleep(0.1)
        else:
            raise RuntimeError("server did not start: " + (proc.stdout.read() if proc.poll() is not None else "timeout"))

        # clean start
        req(port, "/api/soundbank/restore", "POST", {})

        st, html = req(port, "/editor", raw=True)
        checks["editor_has_tonebank_ui"] = (st == 200 and b"Tone bank (MIDI)" in html and b"/api/soundbank" in html and b"Build custom Hw engine" in html)
        checks["template_root_match"] = (root_seg is None or orig_bank_sha == sha_bytes(root_seg))

        # ---- GET /api/soundbank parse ----
        st, sb = req(port, "/api/soundbank")
        recs = {r["k"]: r for r in sb["records"]} if st == 200 else {}
        checks["get_soundbank_shape"] = (st == 200 and sb["record_count"] == 192 and len(sb["records"]) == 192
                                         and sb["core_counts"] == {"A": 130, "B": 62}
                                         and sb["k_min"] == "0x800" and sb["k_max"] == "0x26de"
                                         and sb["original_sha256"] == orig_bank_sha
                                         and sb["modified"] is False and sb["bank_source"] == "original"
                                         and (sb["state"]["template"]["verified"] is True if root_dlls_present else sb["state"]["template"]["verified"] is None))

        # K set matches table.bin + drum.bin using corrected K formula
        T = open(os.path.join(PROTO, "table.bin"), "rb").read()
        D = open(os.path.join(PROTO, "drum.bin"), "rb").read()
        def K_of(b): return ((b[1] & 3) << 15) | ((b[2] & 0x7f) << 8) | ((b[3] & 0x7f) << 1)
        expected_ks = set()
        for p in range(128):
            for n in range(128):
                o = (p * 128 + n) * 11
                expected_ks.add(K_of(T[o:o + 11]))
        for n in range(128):
            b = D[n * 11:n * 11 + 11]
            if any(b): expected_ks.add(K_of(b))
        checks["k_set_matches_table_drum"] = (expected_ks == set(recs.keys()) and len(expected_ks) == 192)

        # fixture: K 0x800 core B sample
        r800 = recs.get(0x800, {})
        d800 = r800.get("decoded", {})
        checks["k800_sampledecode"] = (r800.get("format") == "coreB_pcm" and r800.get("core") == "B"
                                       and 0 in r800.get("programs", [])
                                       and d800.get("sample_ptr_k") == 22030
                                       and d800.get("sample_format") == "adpcm4"
                                       and d800.get("w10") == 2090 and d800.get("w12") == 3438
                                       and d800.get("bounds_ok") is True
                                       and r800.get("record_len") == 39
                                       and r800.get("raw_hex")[:4] == "788b")

        r83c = recs.get(0x83c, {})
        d83c = r83c.get("decoded", {})
        checks["k83c_sampledecode"] = (r83c.get("format") == "coreB_pcm" and r83c.get("core") == "B"
                                       and 0 in r83c.get("programs", [])
                                       and d83c.get("sample_ptr_k") == 0x637e
                                       and d83c.get("sample_format") == "adpcm4")

        r92c = recs.get(0x92c, {})
        d92c = r92c.get("decoded", {})
        checks["k92c_fmdecode"] = (r92c.get("format") == "coreA_fm" and r92c.get("core") == "A"
                                   and 2 in r92c.get("programs", [])
                                   and d92c.get("algorithm") == 5 and d92c.get("mode") == 5
                                   and d92c.get("op_count") == 4 and len(d92c.get("operators", [])) == 4
                                   and d92c.get("h1_bit3") == 0 and d92c.get("envelope_inline") is False
                                   and d92c.get("record_len") == 42 and d92c.get("envelope") is None
                                   and len(r92c.get("raw_hex", "")) == 84
                                   and d92c["operators"][0].get("raw_hex") == r92c["raw_hex"][4:24])

        fm58 = [r for r in sb["records"] if r["core"] == "A" and r["decoded"]["h1_bit3"] == 1]
        fm42 = [r for r in sb["records"] if r["core"] == "A" and r["decoded"]["h1_bit3"] == 0]
        checks["fm_record_lengths"] = (len(fm58) > 0 and len(fm42) > 0 and
                                       all(r["record_len"] == 58 and r["decoded"]["envelope"] is not None and len(r["decoded"]["envelope"]["raw"]) == 16 for r in fm58) and
                                       all(r["record_len"] == 42 and r["decoded"]["envelope"] is None for r in fm42))

        # all raw hex lengths consistent & coreB bounds ok
        checks["records_consistent"] = all(
            len(r["raw_hex"]) == r["record_len"] * 2 and 2 <= r["record_len"] <= 58 and
            (r["core"] != "B" or r["decoded"]["bounds_ok"] is True)
            for r in sb["records"])

        sr = sb["sample_regions_summary"]
        checks["sample_regions_summary"] = (sr["control_0x0000_0x07ff"]["u16_count"] == 1024 and
                                            sr["tone_records_0x0800_0x26ff"]["record_count"] == 192 and
                                            sr["sample_data_0x2700_0xffff"]["nonzero_bytes_in_region"] > 0 and
                                            sr["sample_data_0x2700_0xffff"]["core_b_format_counts"]["adpcm4"] == 62 and
                                            len(sr["sample_data_0x2700_0xffff"]["zero_subK_sentinel_k"]) == 3)
        hk = sb["high_k_info"]
        checks["high_k_info"] = (hk["k_min"] == "0x10000" and hk["k_max"] == "0x13fff" and hk["size"] == 16384
                                 and hk["writable_in_custom_bank"] is False and hk["observed_mmf_upload"]["blocks"] == 35)

        # ---- validation errors ----
        st, err = req(port, "/api/soundbank/save", "POST", {"records": [{"k": 0x802, "bytes_hex": "00"}]})
        checks["reject_unknown_k"] = (st == 400 and "known" in err.get("error", ""))
        st, err = req(port, "/api/soundbank/save", "POST", {"records": [{"k": 0x83c, "bytes_hex": ""}]})
        checks["reject_empty_hex"] = (st == 400)
        st, err = req(port, "/api/soundbank/save", "POST", {"records": [{"k": 0x83c, "bytes_hex": "00" * 59}]})
        checks["reject_too_long"] = (st == 400)
        st, err = req(port, "/api/soundbank/save", "POST", {"bank_hex": "00" * 100})
        checks["reject_bad_bank_hex"] = (st == 400)
        st, err = req(port, "/api/soundbank/save", "POST", {})
        checks["reject_empty_payload"] = (st == 400)
        st, err = req(port, "/api/render?file=minimal.mid&secs=1&engine=custom")
        checks["render_custom_requires_build"] = (st != 200)

        # ---- save/readback/restore: records patch (K 0x83c w10/w12) ----
        r = recs[0x83c]
        b = bytearray(r["raw_bytes"])
        b[10], b[11] = 0x01, 0x00   # w10 = 0x0100 (was 0x0aa7=2727)
        b[12], b[13] = 0x02, 0x00   # w12 = 0x0200
        st, res = req(port, "/api/soundbank/save", "POST", {"records": [{"k": 0x83c, "bytes_hex": b.hex()}]})
        checks["save_records_ok"] = (st == 200 and res.get("ok") and res.get("modified") is True
                                     and res.get("active_source") == "custom" and res.get("bank_sha256") != orig_bank_sha
                                     and os.path.isfile(os.path.join(CACHE, "custom_soundbank_64k.bin"))
                                     and os.path.getsize(os.path.join(CACHE, "custom_soundbank_64k.bin")) == 65536)
        custom_bank = open(os.path.join(CACHE, "custom_soundbank_64k.bin"), "rb").read()
        st2, sb2 = req(port, "/api/soundbank")
        r2 = {x["k"]: x for x in sb2["records"]}.get(0x83c, {})
        checks["readback_records_edit"] = (st2 == 200 and sb2["modified"] is True and sb2["bank_source"] == "custom"
                                           and r2["decoded"]["w10"] == 0x0100 and r2["decoded"]["w12"] == 0x0200
                                           and r2["raw_bytes"][10:14] == [0x01, 0x00, 0x02, 0x00]
                                           and custom_bank[0x83c + 10:0x83c + 14] == bytes([0x01, 0x00, 0x02, 0x00]))

        # restore -> original
        st, rres = req(port, "/api/soundbank/restore", "POST", {})
        checks["restore_records"] = (st == 200 and rres.get("removed_bank") is True and rres.get("modified") is False
                                     and rres.get("bank_sha256") == orig_bank_sha
                                     and not os.path.exists(os.path.join(CACHE, "custom_soundbank_64k.bin")))

        # ---- save/readback/restore: full bank_hex patch ----
        full = bytearray(orig_bank)
        full[0x92c + 5] ^= 0x01
        st, res = req(port, "/api/soundbank/save", "POST", {"bank_hex": full.hex()})
        st2, sb3 = req(port, "/api/soundbank")
        r3 = {x["k"]: x for x in sb3["records"]}.get(0x92c, {})
        checks["save_bank_hex_roundtrip"] = (st == 200 and res.get("modified") is True and st2 == 200
                                             and r3["raw_bytes"][5] == full[0x92c + 5]
                                             and sb3["bank_sha256"] == sha_bytes(bytes(full)))
        req(port, "/api/soundbank/restore", "POST", {})

        # ---- build custom engine with ORIGINAL bank ----
        st, build0 = req(port, "/api/soundbank/build", "POST", {})
        checks["build_original_ok"] = (st == 200 and build0.get("ok") and build0.get("built")
                                       and build0.get("hw_sha256") == ORIG_HW_SHA and build0.get("smw7_sha256") == ORIG_SMW_SHA
                                       and build0.get("hw_matches_original") is True and build0.get("smw7_matches_original") is True
                                       and os.path.isfile(os.path.join(CACHE, "custom_engine", "M7_EmuHw.dll"))
                                       and os.path.isfile(os.path.join(CACHE, "custom_engine", "M7_EmuSmw7.dll")))

        # render original vs custom (original bank => identical output)
        st, r_orig = req(port, "/api/render?file=minimal.mid&secs=1&rate=48000")
        stc, r_cust0 = req(port, "/api/render?file=minimal.mid&secs=1&rate=48000&engine=custom")
        def wav_path(resp): return os.path.join(CACHE, os.path.basename(resp["wav"]))
        checks["render_original_vs_custom_originalbank"] = (st == 200 and stc == 200 and r_orig.get("ok") and r_cust0.get("ok")
                                                            and r_cust0.get("engine") == "custom"
                                                            and r_cust0.get("custom_engine_hw_sha256") == ORIG_HW_SHA
                                                            and r_cust0.get("custom_bank_sha256") == orig_bank_sha
                                                            and sha_file(wav_path(r_orig)) == sha_file(wav_path(r_cust0)))
        orig_wav_sha = sha_file(wav_path(r_orig))

        # ---- edit bank (PCM length) + build + custom render ----
        st, res = req(port, "/api/soundbank/save", "POST", {"records": [{"k": 0x83c, "bytes_hex": b.hex()}]})
        assert st == 200, res
        st, build1 = req(port, "/api/soundbank/build", "POST", {})
        checks["build_custom_ok"] = (st == 200 and build1.get("ok") and build1.get("built")
                                     and build1.get("hw_sha256") != ORIG_HW_SHA
                                     and build1.get("hw_matches_original") is False
                                     and build1.get("smw7_sha256") == ORIG_SMW_SHA
                                     and build1.get("smw7_matches_original") is True
                                     and build1.get("bank_sha256") == sha_bytes(custom_bank))
        stc, r_cust1 = req(port, "/api/render?file=minimal.mid&secs=1&rate=48000&engine=custom")
        custom_wav_sha = sha_file(wav_path(r_cust1)) if stc == 200 and r_cust1.get("wav") else None
        checks["render_with_custom_bank"] = (stc == 200 and r_cust1.get("ok") is True and r_cust1.get("engine") == "custom"
                                             and r_cust1.get("custom_engine_hw_sha256") == build1["hw_sha256"]
                                             and r_cust1.get("custom_bank_sha256") == sha_bytes(custom_bank)
                                             and os.path.getsize(wav_path(r_cust1)) > 1000)
        checks["custom_render_differs_or_loads"] = (custom_wav_sha is not None and custom_wav_sha != orig_wav_sha)
        # original render still unaffected / cached separately
        st, r_orig2 = req(port, "/api/render?file=minimal.mid&secs=1&rate=48000")
        checks["original_render_unchanged"] = (st == 200 and sha_file(wav_path(r_orig2)) == orig_wav_sha)

        # ---- restore removes custom bank + engine ----
        st, rres = req(port, "/api/soundbank/restore", "POST", {})
        st_b, sbf = req(port, "/api/soundbank")
        stc, rerr = req(port, "/api/render?file=minimal.mid&secs=1&rate=48000&engine=custom")
        checks["restore_cleans_custom"] = (st == 200 and rres.get("removed_bank") is True and rres.get("removed_engine") is True
                                           and st_b == 200 and sbf["modified"] is False and sbf["bank_source"] == "original"
                                           and sbf["state"]["custom_engine"]["built"] is False
                                           and not os.path.exists(os.path.join(CACHE, "custom_soundbank_64k.bin"))
                                           and not os.path.exists(os.path.join(CACHE, "custom_engine", "M7_EmuHw.dll"))
                                           and stc != 200)

        tracked_after = {"data.bin": sha_file(DATA_BIN)}
        if root_dlls_present:
            tracked_after["M7_EmuHw.dll"] = sha_file(HW_DLL)
            tracked_after["M7_EmuSmw7.dll"] = sha_file(SMW_DLL)
        template_seg_sha = sha_bytes(open(DATA_BIN, "rb").read()[0x110E0:0x110E0 + 0x10000])
        checks["tracked_files_unchanged"] = (tracked_after == tracked_before
                                             and template_seg_sha == "9de9d99125ad7d37234301bdb953b886475ce4586cf45f2c97be2a347aac6904"
                                             and (not root_dlls_present or
                                                  (tracked_after["M7_EmuHw.dll"] == ORIG_HW_SHA and
                                                   tracked_after["M7_EmuSmw7.dll"] == ORIG_SMW_SHA)))
        # blob hashes unchanged too
        blob_hashes = {n: sha_file(os.path.join(PROTO, n)) for n in ["setup.bin", "startblob.bin", "table.bin", "drum.bin", "cctab.bin"]}
        checks["blobs_unchanged"] = (blob_hashes["table.bin"] == "be23bfb4eea119cbed683f3e42fd2ac2b2126c8f0a6a6a1bd8911063c13d171e"
                                     and blob_hashes["cctab.bin"] == "135eb31677248963ee15e486e1c6f292122367bbe32da798b5d1f61e5d206801")

        ok = all(checks.values())
        out = {
            "ok": ok,
            "checks": checks,
            "build_original": {"hw_sha256": build0.get("hw_sha256"), "smw7_sha256": build0.get("smw7_sha256"),
                               "hw_matches_original": build0.get("hw_matches_original")},
            "build_custom": {"hw_sha256": build1.get("hw_sha256"), "smw7_sha256": build1.get("smw7_sha256"),
                             "hw_matches_original": build1.get("hw_matches_original"),
                             "bank_sha256": build1.get("bank_sha256")},
            "wav_hashes": {"original": orig_wav_sha, "custom": custom_wav_sha},
            "tracked_before": tracked_before,
            "tracked_after": tracked_after,
        }
        print(json.dumps(out, indent=1))
        return 0 if ok else 1
    finally:
        proc.terminate()
        try: proc.wait(timeout=5)
        except Exception: proc.kill()

if __name__ == "__main__":
    sys.exit(main())
