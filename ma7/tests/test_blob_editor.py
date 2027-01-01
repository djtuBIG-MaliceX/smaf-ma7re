#!/usr/bin/env python3
"""End-to-end test for ma7/gui blob editor endpoints. Leaves shipped blobs byte-identical."""
import hashlib, json, os, socket, subprocess, sys, time, urllib.request, urllib.error

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
PROTO = os.path.join(ROOT, "ma7", "prototype")
BLOBS = ["setup.bin", "startblob.bin", "table.bin", "drum.bin", "cctab.bin"]

def sha(name):
    return hashlib.sha256(open(os.path.join(PROTO, name), "rb").read()).hexdigest()

def req(port, path, method="GET", body=None, raw=False):
    url = "http://127.0.0.1:%d%s" % (port, path)
    data = None
    headers = {}
    if body is not None:
        data = json.dumps(body).encode()
        headers["Content-Type"] = "application/json"
    r = urllib.request.Request(url, data=data, headers=headers, method=method)
    try:
        with urllib.request.urlopen(r, timeout=30) as resp:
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
    orig = {n: sha(n) for n in BLOBS}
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
        checks = {}

        # /editor
        st, html = req(port, "/editor", raw=True)
        checks["editor_http"] = (st == 200 and b"Sound Bank / Blob Editor" in html and b"blobTabs" in html)
        # index link
        st, idx = req(port, "/", raw=True)
        checks["index_link"] = (st == 200 and b'href="/editor"' in idx)

        # /api/blobs
        st, blobs = req(port, "/api/blobs")
        names = [b["name"] for b in blobs["blobs"]]
        checks["blobs_list"] = (st == 200 and names == BLOBS and all(b["valid"] for b in blobs["blobs"])
                                and all(not b["modified"] for b in blobs["blobs"]))

        # ---- GET parse each blob ----
        st, setup = req(port, "/api/blob?name=setup.bin")
        checks["get_setup"] = (st == 200 and setup["pair_count"] == 19992 and len(setup["pairs"]) == 19992
                               and setup["summary"]["reg_counts"] == {"0": 407, "1": 9436, "2": 9356, "3": 745, "10": 48}
                               and setup["pairs"][1]["role"] == "latch" and setup["pairs"][2]["role"] == "map_write"
                               and setup["pairs"][2]["addr"] == 0x6a)
        st, paged = req(port, "/api/blob?name=setup.bin&start=0&count=5&reg=2")
        checks["get_setup_filter"] = (st == 200 and len(paged["pairs"]) == 5 and all(p["reg"] == 2 for p in paged["pairs"]))
        st, byaddr = req(port, "/api/blob?name=setup.bin&addr=0x31")
        checks["get_setup_addr"] = (st == 200 and byaddr["total_matching"] > 0 and all(p["addr"] == 0x31 for p in byaddr["pairs"]))

        st, start = req(port, "/api/blob?name=startblob.bin")
        checks["get_startblob"] = (st == 200 and start["pair_count"] == 340 and len(start["pairs"]) == 340
                                   and set(p["addr"] for p in start["pairs"] if p.get("addr") is not None) == set(range(0x31, 0x39)))

        st, table_sum = req(port, "/api/blob?name=table.bin")
        checks["get_table_summary"] = (st == 200 and table_sum["program_count"] == 128 and len(table_sum["programs"]) == 128
                                       and table_sum["programs"][0]["name"] == "Acoustic Grand Piano"
                                       and table_sum["core_b_notes_total"] == 1152)
        st, table0 = req(port, "/api/blob?name=table.bin&prog=0")
        checks["get_table_prog0"] = (st == 200 and len(table0["rows"]) == 128
                                     and table0["rows"][60]["bytes"] == [0xc0,0x00,0x08,0x1e,0x07,0x70,0x64,0x13,0x52,0x40,0xc0]
                                    and table0["rows"][60]["decoded"]["K"] == 0x83c
                                     and table0["rows"][60]["decoded"]["P"] == 0x3f0
                                     and table0["rows"][60]["decoded"]["core"] == "B")
        st, table40 = req(port, "/api/blob?name=table.bin&prog=40")
        checks["get_table_prog40"] = (st == 200 and table40["rows"][60]["decoded"]["core"] == "A"
                                      and table40["program_name"] == "Violin")

        st, drum = req(port, "/api/blob?name=drum.bin")
        checks["get_drum"] = (st == 200 and len(drum["rows"]) == 128 and drum["mapped_count"] == 47
                              and drum["rows"][36]["mapped"] and drum["rows"][36]["bytes"][9] == 0x09
                              and drum["rows"][36]["drum_name"] == "Bass Drum 1"
                              and not drum["rows"][0]["mapped"])

        st, cctab = req(port, "/api/blob?name=cctab.bin")
        checks["get_cctab"] = (st == 200 and len(cctab["cc7"]["values"]) == 128 and len(cctab["cc10"]["values"]) == 128
                               and cctab["cc7"]["values"][100] == 0xbd and cctab["cc10"]["values"][64] == 0xc1
                               and cctab["bend"]["count"] == 16384 and len(cctab["bend"]["bend_hex"]) == 65536
                               and cctab["bend"]["center_pair"] == [8, 128])
        st, cctab_w = req(port, "/api/blob?name=cctab.bin&bstart=8190&bcount=5")
        checks["get_cctab_window"] = (st == 200 and cctab_w["bend"]["window"]["start"] == 8190
                                      and len(cctab_w["bend"]["window"]["pairs"]) == 5)

        # ---- save/readback/restore roundtrip per blob ----
        def roundtrip(name, payload, verify):
            st, res = req(port, "/api/blob/save", "POST", payload)
            assert st == 200, (name, st, res)
            assert res["modified"] is True and res["backup_exists"] is True, (name, res)
            st2, res2 = req(port, "/api/blob/save", "POST", payload)
            assert st2 == 200 and res2["backup_created"] is False
            verify()
            st3, rres = req(port, "/api/blob/restore", "POST", {"name": name})
            assert st3 == 200 and rres["restored"] is True, (name, rres)
            assert sha(name) == orig[name], (name, sha(name), orig[name])

        # setup
        st, setup = req(port, "/api/blob?name=setup.bin")
        pairs = [[p["reg"], p["val"]] for p in setup["pairs"]]
        # find a map_write pair to modify
        idx = next(p["index"] for p in setup["pairs"] if p["role"] == "map_write")
        old = pairs[idx][1]
        pairs[idx][1] = (old ^ 0x01) & 0xff
        def verify_setup():
            st, cur = req(port, "/api/blob?name=setup.bin")
            assert cur["pairs"][idx]["val"] == pairs[idx][1]
            stb, bl = req(port, "/api/blobs")
            assert next(b for b in bl["blobs"] if b["name"] == "setup.bin")["modified"] is True
        roundtrip("setup.bin", {"name": "setup.bin", "pairs": pairs}, verify_setup)

        # startblob
        st, start = req(port, "/api/blob?name=startblob.bin")
        pairs = [[p["reg"], p["val"]] for p in start["pairs"]]
        idx = next(p["index"] for p in start["pairs"] if p["role"] == "map_write")
        pairs[idx][1] = 0x7f
        def verify_start():
            st, cur = req(port, "/api/blob?name=startblob.bin")
            assert cur["pairs"][idx]["val"] == 0x7f
        roundtrip("startblob.bin", {"name": "startblob.bin", "pairs": pairs}, verify_start)

        # table prog 0 note 60 velocity
        st, t0 = req(port, "/api/blob?name=table.bin&prog=0")
        rows = [r["bytes"] for r in t0["rows"]]
        assert rows[60][6] == 100
        rows[60][6] = 90
        def verify_table():
            st, cur = req(port, "/api/blob?name=table.bin&prog=0")
            assert cur["rows"][60]["bytes"][6] == 90 and cur["rows"][60]["decoded"]["vel"] == 90
            st, other = req(port, "/api/blob?name=table.bin&prog=1")
            assert other["rows"][60]["bytes"][6] == 100
        roundtrip("table.bin", {"name": "table.bin", "prog": 0, "rows": rows}, verify_table)

        # drum note 60 velocity
        st, dr = req(port, "/api/blob?name=drum.bin")
        rows = [r["bytes"] for r in dr["rows"]]
        rows[60][6] = 77
        def verify_drum():
            st, cur = req(port, "/api/blob?name=drum.bin")
            assert cur["rows"][60]["bytes"][6] == 77
        roundtrip("drum.bin", {"name": "drum.bin", "rows": rows}, verify_drum)

        # cctab cc7[100], cc10[64], bend window
        st, ct = req(port, "/api/blob?name=cctab.bin")
        cc7 = ct["cc7"]["values"][:]; cc10 = ct["cc10"]["values"][:]
        cc7[100] = 0x9a; cc10[64] = 0xc0
        bhex = ct["bend"]["bend_hex"]
        bend = bytearray.fromhex(bhex); bend[8192*2] = 0x09
        def verify_cctab():
            st, cur = req(port, "/api/blob?name=cctab.bin")
            assert cur["cc7"]["values"][100] == 0x9a and cur["cc10"]["values"][64] == 0xc0
            assert cur["bend"]["center_pair"][0] == 0x09
        roundtrip("cctab.bin", {"name": "cctab.bin", "cc7": cc7, "cc10": cc10, "bend_hex": bend.hex()}, verify_cctab)

        # ---- validation errors ----
        st, err = req(port, "/api/blob/save", "POST", {"name": "setup.bin", "pairs": [[0, 0]]})
        checks["reject_pair_count"] = (st == 400 and "pairs" in err["error"])
        st, err = req(port, "/api/blob/save", "POST", {"name": "startblob.bin", "pairs": [[1, 0x40], [2, 0]]})
        checks["reject_startblob_reg_or_count"] = (st == 400)
        st, err = req(port, "/api/blob?name=unknown.bin")
        checks["reject_unknown_blob"] = (st == 400)
        st, err = req(port, "/api/blob/save", "POST", {"name": "../serve.py", "pairs": []})
        checks["reject_traversal"] = (st == 400)
        st, err = req(port, "/api/blob/save", "POST", {"name": "table.bin", "prog": 0, "rows": [[0]*11]})
        checks["reject_table_rows"] = (st == 400)
        st, err = req(port, "/api/blob/save", "POST", {"name": "drum.bin", "rows": [[0]*11]})
        checks["reject_drum_rows"] = (st == 400)
        st, err = req(port, "/api/blob/save", "POST", {"name": "cctab.bin", "cc7": [0]*127})
        checks["reject_cctab_len"] = (st == 400)
        st, err = req(port, "/api/blob/restore", "POST", {"name": "setup.bin"})
        checks["restore_ok"] = (st == 200)
        # after restore, state clean for all
        st, final_blobs = req(port, "/api/blobs")
        checks["final_clean_state"] = all(not b["modified"] for b in final_blobs["blobs"])
        # download endpoint
        st, dl = req(port, "/api/blob/download?name=setup.bin", raw=True)
        checks["download_setup"] = (st == 200 and len(dl) == 39984)

        final = {n: sha(n) for n in BLOBS}
        checks["final_hashes_match_originals"] = (final == orig)
        ok = all(checks.values())
        out = {"ok": ok, "checks": checks, "hashes_before": orig, "hashes_after": final}
        print(json.dumps(out, indent=1))
        return 0 if ok else 1
    finally:
        proc.terminate()
        try: proc.wait(timeout=5)
        except Exception: proc.kill()

if __name__ == "__main__":
    sys.exit(main())
