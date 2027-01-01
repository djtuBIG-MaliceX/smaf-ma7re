#!/usr/bin/env python3
"""MA7 frontend bridge server: serves the web GUI, parses SMF/MMF metadata, and renders audio via MA7 engine (ma7player.exe)."""
import os, sys, json, struct, hashlib, subprocess, threading, time, urllib.parse
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import blobedit
import soundbank

HERE = os.path.dirname(os.path.abspath(__file__))
WORK = os.path.dirname(HERE)
SAMPLES = os.path.join(WORK, "samples")
PROTO = os.path.join(WORK, "prototype")
CACHE = os.path.join(HERE, "cache")
STATIC = os.path.join(HERE, "static")
_EXE = ".exe" if os.name == "nt" else ""
PLAYER = os.path.join(PROTO, "ma7player" + _EXE)
LIVE = os.path.join(PROTO, "live4" + _EXE)
os.makedirs(CACHE, exist_ok=True)

GM_NAMES = ["Acoustic Grand Piano","Bright Acoustic Piano","Electric Grand Piano","Honky-tonk Piano","Electric Piano 1","Electric Piano 2","Harpsichord","Clavi","Celesta","Glockenspiel","Music Box","Vibraphone","Marimba","Xylophone","Tubular Bells","Dulcimer","Drawbar Organ","Percussive Organ","Rock Organ","Church Organ","Reed Organ","Accordion","Harmonica","Tango Accordion","Acoustic Guitar (nylon)","Acoustic Guitar (steel)","Electric Guitar (jazz)","Electric Guitar (clean)","Electric Guitar (muted)","Overdriven Guitar","Distortion Guitar","Guitar Harmonics","Acoustic Bass","Electric Bass (finger)","Electric Bass (pick)","Fretless Bass","Slap Bass 1","Slap Bass 2","Synth Bass 1","Synth Bass 2","Violin","Viola","Cello","Contrabass","Tremolo Strings","Pizzicato Strings","Orchestral Harp","Timpani","String Ensemble 1","String Ensemble 2","SynthStrings 1","SynthStrings 2","Choir Aahs","Voice Oohs","Synth Voice","Orchestra Hit","Trumpet","Trombone","Tuba","Muted Trumpet","French Horn","Brass Section","SynthBrass 1","SynthBrass 2","Soprano Sax","Alto Sax","Tenor Sax","Baritone Sax","Oboe","English Horn","Bassoon","Clarinet","Piccolo","Flute","Recorder","Pan Flute","Blown Bottle","Shakuhachi","Whistle","Ocarina","Lead 1 (square)","Lead 2 (sawtooth)","Lead 3 (calliope)","Lead 4 (chiff)","Lead 5 (charang)","Lead 6 (voice)","Lead 7 (fifths)","Lead 8 (bass + lead)","Pad 1 (new age)","Pad 2 (warm)","Pad 3 (polysynth)","Pad 4 (choir)","Pad 5 (bowed)","Pad 6 (metallic)","Pad 7 (halo)","Pad 8 (sweep)","FX 1 (rain)","FX 2 (soundtrack)","FX 3 (crystal)","FX 4 (atmosphere)","FX 5 (brightness)","FX 6 (goblins)","FX 7 (echoes)","FX 8 (sci-fi)","Sitar","Banjo","Shamisen","Koto","Kalimba","Bagpipe","Fiddle","Shanai","Tinkle Bell","Agogo","Steel Drums","Woodblock","Taiko Drum","Melodic Tom","Synth Drum","Reverse Cymbal","Guitar Fret Noise","Breath Noise","Seashore","Bird Tweet","Telephone Ring","Helicopter","Applause","Gunshot"]
NOTE_NAMES = ["C","C#","D","D#","E","F","F#","G","G#","A","A#","B"]
def note_name(n): return f"{NOTE_NAMES[n%12]}{n//12-1}"

def read_vlq(d, i):
    v = 0
    while True:
        b = d[i]; i += 1
        v = (v << 7) | (b & 0x7f)
        if not (b & 0x80): return v, i

def parse_smf(data):
    if data[:4] != b'MThd': return None
    fmt, ntrks, div = struct.unpack('>HHH', data[8:14])
    tracks = []; off = 14
    for ti in range(ntrks):
        if data[off:off+4] != b'MTrk': break
        tl = struct.unpack('>I', data[off+4:off+8])[0]
        tr = data[off+8:off+8+tl]
        off += 8 + tl
        i = 0; tick = 0; run = None; name = ""
        evs = []
        while i < len(tr):
            dt, i = read_vlq(tr, i); tick += dt
            st = tr[i]
            if st & 0x80: i += 1
            else: st = run
            if st is None: break
            if st == 0xff:
                typ = tr[i]; i += 1
                ln, i = read_vlq(tr, i)
                payload = tr[i:i+ln]; i += ln
                if typ == 0x03:
                    try: name = payload.decode('latin-1', 'replace').strip('\x00')
                    except Exception: pass
                evs.append(('meta', tick, typ, payload))
                if typ == 0x2f: break
            elif st in (0xf0, 0xf7):
                ln, i = read_vlq(tr, i); i += ln
                evs.append(('sysex', tick, st, b''))
            else:
                hi = st & 0xf0; ch = st & 0x0f
                if hi in (0x80, 0x90, 0xa0, 0xb0, 0xe0):
                    a, b = tr[i], tr[i+1]; i += 2; run = st
                    evs.append((hi, tick, ch, a, b))
                elif hi in (0xc0, 0xd0):
                    a = tr[i]; i += 1; run = st
                    evs.append((hi, tick, ch, a, 0))
                else:
                    break
        tracks.append({'name': name, 'events': evs})

    # tempo map (all tracks)
    tempos = [(0, 500000)]
    for t in tracks:
        for e in t['events']:
            if e[0] == 'meta' and e[2] == 0x51 and len(e[3]) >= 3:
                tempos.append((e[1], (e[3][0] << 16) | (e[3][1] << 8) | e[3][2]))
    tempos.sort(key=lambda x: x[0])
    # dedupe ticks
    tmap = []
    for tk, us in tempos:
        if tmap and tmap[-1][0] == tk: tmap[-1] = (tk, us)
        else: tmap.append((tk, us))
    def sec_of(tick):
        s = 0.0; prev_t = 0; prev_us = 500000
        for tk, us in tmap:
            if tk >= tick: break
            if tk > prev_t: s += (tk - prev_t) / div * (prev_us / 1e6)
            prev_t = tk; prev_us = us
        return s + (tick - prev_t) / div * (prev_us / 1e6)

    notes = []; programs = {}; chans = {}
    last_tick = 0
    for ti, t in enumerate(tracks):
        open_notes = {}  # (ch,note) -> stack of note dicts
        for e in t['events']:
            last_tick = max(last_tick, e[1])
            kind = e[0]
            if kind == 0x90 and e[4] > 0:
                ch, n, v = e[2], e[3], e[4]
                nd = {'track': ti, 'ch': ch, 'note': n, 'name': note_name(n), 'vel': v, 'tick': e[1], 'time': sec_of(e[1])}
                open_notes.setdefault((ch, n), []).append(nd)
                notes.append(nd)
            elif kind == 0x80 or (kind == 0x90 and e[4] == 0):
                ch, n = e[2], e[3]
                st = open_notes.get((ch, n))
                if st:
                    nd = st.pop(0)
                    end_tick = e[1]
                    nd['end_tick'] = end_tick; nd['end_time'] = sec_of(end_tick)
                    nd['dur'] = max(0.01, nd['end_time'] - nd['time'])
            elif kind == 0xb0:
                ch, cc, val = e[2], e[3], e[4]
                c = chans.setdefault(ch, {})
                if cc == 7: c['volume'] = val
                elif cc == 10: c['pan'] = val
                elif cc == 1: c['mod'] = val
                elif cc == 11: c['expression'] = val
                elif cc == 91: c['reverb'] = val
                elif cc == 93: c['chorus'] = val
                elif cc == 64: c['sustain'] = val
            elif kind == 0xc0:
                ch, prog = e[2], e[3]
                programs.setdefault(ch, []).append((e[1], prog))
            elif kind == 0xe0:
                ch = e[2]
                c = chans.setdefault(ch, {})
                c['bend'] = ((e[4] << 7) | e[3]) - 8192
    notes.sort(key=lambda n: (n['tick'], n['ch'], n['note']))
    for nd in notes:
        if 'dur' not in nd: nd['dur'] = 0.5
        del nd['end_tick'], nd['end_time']
    # channels summary
    ch_out = []
    used = sorted(set(n['ch'] for n in notes) | set(programs.keys()) | set(chans.keys()))
    for ch in used:
        c = chans.get(ch, {})
        progs = programs.get(ch, [])
        prog = progs[-1][1] if progs else 0
        pname = GM_NAMES[prog] if ch != 9 else "Drum Kit (GM ch10)"
        ns = [n for n in notes if n['ch'] == ch]
        ch_out.append({
            'ch': ch, 'program': prog, 'program_name': pname,
            'program_changes': [{'tick': tk, 'time': round(sec_of(tk), 3), 'program': pg, 'name': GM_NAMES[pg] if pg < 128 else str(pg)} for tk, pg in progs],
            'notes': len(ns), 'min_note': min((n['note'] for n in ns), default=0), 'max_note': max((n['note'] for n in ns), default=0),
            'volume': c.get('volume', 100), 'pan': c.get('pan', 64), 'reverb': c.get('reverb', 40), 'chorus': c.get('chorus', 0),
            'mod': c.get('mod', 0), 'bend': c.get('bend', 0)
        })
    tr_out = []
    for ti, t in enumerate(tracks):
        ns = [n for n in notes if n['track'] == ti]
        tr_out.append({'index': ti, 'name': t['name'], 'events': len(t['events']), 'notes': len(ns),
                       'channels': sorted(set(n['ch'] for n in ns))})
    dur = sec_of(last_tick)
    return {
        'type': 'SMF', 'format': fmt, 'ntracks': ntrks, 'division': div,
        'tempos': [{'tick': tk, 'us_per_beat': us, 'bpm': round(60e6 / us, 2)} for tk, us in tmap],
        'duration': round(dur, 3), 'total_ticks': last_tick,
        'notes': notes, 'channels': ch_out, 'tracks': tr_out,
        'note_count': len(notes),
    }

def parse_mmf(data):
    if data[:4] != b'MMMD': return None
    chunks = []; off = 8; strings = []
    while off + 8 <= len(data):
        cid = data[off:off+4]; sz = struct.unpack('>I', data[off+4:off+8])[0]
        chunks.append({'id': cid.decode('latin-1', 'replace'), 'offset': off, 'size': sz})
        if cid in (b'CNTI', b'OPDA'):
            blob = data[off+8:off+8+min(sz, 2048)]
            cur = b''
            for b in blob + b'\x00':
                if 32 <= b < 127: cur += bytes([b])
                else:
                    if len(cur) >= 6: strings.append(cur.decode('latin-1'))
                    cur = b''
        if sz == 0: break
        off += 8 + sz
    trks = [c for c in chunks if c['id'].startswith('MTR')]
    return {'type': 'SMAF (MMF)', 'format': 1, 'chunks': chunks, 'track_chunks': [c['id'] for c in trks],
            'strings': strings[:4], 'notes': [], 'channels': [], 'tracks': [], 'note_count': 0, 'duration': None}

def safe_name(name):
    name = name.replace('\\', '/')
    if not name or name.startswith('/') or name.startswith('.') or '..' in name.split('/'): raise ValueError('bad name')
    return name

def file_info(name):
    name = safe_name(name)
    path = os.path.join(SAMPLES, *name.split('/'))
    if not os.path.isfile(path):
        alt = os.path.join(WORK, *name.split('/'))
        if os.path.isfile(alt): path = alt
        else: raise FileNotFoundError(name)
    data = open(path, 'rb').read()
    info = parse_smf(data) if data[:4] == b'MThd' else parse_mmf(data) if data[:4] == b'MMMD' else None
    if info is None: info = {'type': 'Unknown', 'notes': [], 'channels': [], 'tracks': [], 'note_count': 0, 'duration': None}
    info['name'] = name; info['size'] = len(data); info['path'] = path
    return info

def run_render(name, secs, transpose, volume, seek, rate, engine='original'):
    info = file_info(name)
    path = info['path']
    if info.get('duration'):
        max_sec = max(0.5, min(secs if secs > 0 else info['duration'] + 1.0, 300.0))
    else:
        max_sec = secs if secs > 0 else 15.0
    engine = (engine or 'original').lower()
    env = None
    extra = ['original']
    if engine == 'custom':
        eng = soundbank.custom_engine_state()
        if not eng.get('built'):
            raise RuntimeError('custom engine not built (use POST /api/soundbank/build)')
        bank_sha = soundbank.active_bank_sha256()
        hw_sha = eng.get('hw_sha256', '')
        env = os.environ.copy()
        env['MA7_ENGINE_DIR'] = os.path.abspath(eng['dir'])
        extra = ['custom', bank_sha, hw_sha]
    elif engine != 'original':
        raise ValueError("engine must be 'original' or 'custom'")
    key = json.dumps(["v3", name, os.path.getmtime(path), max_sec, transpose, volume, seek, rate] + extra)
    h = hashlib.sha1(key.encode()).hexdigest()[:16]
    wav = os.path.join(CACHE, h + '.wav')
    meta_path = os.path.join(CACHE, h + '.json')
    if not (os.path.isfile(wav) and os.path.isfile(meta_path)):
        cmd = [PLAYER, path, "--out", wav, "--maxsecs", f"{max_sec:.3f}", "--transpose", str(int(transpose)), "--volume", str(int(volume)), "--mode", "0", "--rate", str(int(rate)), "--seek-ms", str(int(seek * 1000))]
        p = subprocess.run(cmd, capture_output=True, text=True, timeout=120, env=env)
        out = None
        for line in p.stdout.splitlines():
            line = line.strip()
            if line.startswith('{'): 
                try: out = json.loads(line)
                except Exception: pass
        if not out or not out.get('ok'):
            raise RuntimeError(f"render failed: {p.stdout[-300:]} {p.stderr[-200:]}")
        json.dump(out, open(meta_path, 'w'))
    meta = json.load(open(meta_path))
    # copy render into response-friendly record
    res = dict(meta); res['wav'] = '/wav/' + os.path.basename(wav); res['seek'] = seek
    res['engine'] = engine
    if engine == 'custom':
        res['custom_bank_sha256'] = extra[1]
        res['custom_engine_hw_sha256'] = extra[2]
    return res

class Handler(BaseHTTPRequestHandler):
    protocol_version = 'HTTP/1.1'
    def log_message(self, fmt, *args): pass
    def _send(self, code, body, ctype='application/json'):
        if isinstance(body, (dict, list)): body = json.dumps(body).encode()
        elif isinstance(body, str): body = body.encode()
        self.send_response(code)
        self.send_header('Content-Type', ctype)
        self.send_header('Content-Length', str(len(body)))
        self.send_header('Cache-Control', 'no-store')
        self.end_headers()
        self.wfile.write(body)
    def do_GET(self):
        try:
            u = urllib.parse.urlparse(self.path)
            q = urllib.parse.parse_qs(u.query)
            g = lambda k, d=None: q.get(k, [d])[0]
            if u.path == '/' or u.path == '/index.html':
                fn = os.path.join(STATIC, 'index.html')
                return self._send(200, open(fn, 'rb').read(), 'text/html; charset=utf-8')
            if u.path == '/editor':
                fn = os.path.join(STATIC, 'editor.html')
                if not os.path.isfile(fn): return self._send(404, {'error': 'editor.html missing'})
                return self._send(200, open(fn, 'rb').read(), 'text/html; charset=utf-8')
            if u.path == '/api/blobs':
                return self._send(200, {'blobs': blobedit.list_blobs()})
            if u.path == '/api/blob':
                name = g('name', '')
                data = blobedit.read_blob(name)
                kind = blobedit.blob_spec(name)['kind']
                if kind == 'pairs':
                    res = blobedit.parse_pairs_blob(name, data, start=g('start'), count=g('count'),
                                                    reg=g('reg'), addr=g('addr'), role=g('role'))
                elif kind == 'voice_table':
                    pv = g('prog')
                    if pv is None or pv == '':
                        res = blobedit.parse_table(data, None)
                    else:
                        try: prog = int(pv, 0)
                        except ValueError: raise ValueError('prog must be an integer 0..127')
                        res = blobedit.parse_table(data, prog)
                elif kind == 'drum_table':
                    res = blobedit.parse_drum(data)
                elif kind == 'cctab':
                    res = blobedit.parse_cctab(data, bstart=g('bstart'), bcount=g('bcount'))
                else:
                    raise ValueError('unsupported blob kind')
                res['state'] = blobedit.blob_state(name)
                return self._send(200, res)
            if u.path == '/api/blob/download':
                name = g('name', '')
                path, data = blobedit.download_blob(name)
                self.send_response(200)
                self.send_header('Content-Type', 'application/octet-stream')
                self.send_header('Content-Disposition', 'attachment; filename="%s"' % os.path.basename(path))
                self.send_header('Content-Length', str(len(data)))
                self.send_header('Cache-Control', 'no-store')
                self.end_headers(); self.wfile.write(data); return
            if u.path == '/api/files':
                out = []
                for root, dirs, fns in os.walk(SAMPLES):
                    dirs.sort()
                    for fn in sorted(fns):
                        if fn.lower().endswith(('.mid', '.mmf', '.smf', '.spf', '.saf')):
                            p = os.path.join(root, fn)
                            rel = os.path.relpath(p, SAMPLES).replace('\\', '/')
                            out.append({'name': rel, 'size': os.path.getsize(p), 'type': 'SMF' if fn.lower().endswith(('.mid', '.smf')) else 'SMAF'})
                return self._send(200, out)
            if u.path == '/api/info':
                return self._send(200, file_info(g('file', '')))
            if u.path == '/api/render':
                res = run_render(g('file', ''), float(g('secs', '0')), int(g('transpose', '0')), int(g('volume', '127')), float(g('seek', '0')), int(g('rate', '48000')), g('engine', 'original'))
                return self._send(200, res)
            if u.path == '/api/soundbank':
                return self._send(200, soundbank.get_soundbank_view())
            if u.path == '/api/live':
                # run live4.exe scripted performance (live port-4 note injection through MA7 core)
                p = subprocess.run([LIVE], capture_output=True, text=True, timeout=60)
                src = os.path.join(PROTO, 'live4.wav')
                sz = os.path.getsize(src)
                dst = os.path.join(CACHE, 'live4.wav')
                open(dst, 'wb').write(open(src, 'rb').read())
                rmsline = [l for l in p.stdout.splitlines() if l.startswith('rms=')]
                return self._send(200, {'wav': '/wav/live4.wav?t=' + str(int(time.time())), 'info': rmsline[-1] if rmsline else ''})
            if u.path.startswith('/wav/'):
                fn = safe_name(u.path[5:])
                p = os.path.join(CACHE, fn)
                if not os.path.isfile(p): return self._send(404, {'error': 'no wav'})
                data = open(p, 'rb').read()
                self.send_response(200)
                self.send_header('Content-Type', 'audio/wav')
                self.send_header('Content-Length', str(len(data)))
                self.send_header('Accept-Ranges', 'bytes')
                self.end_headers(); self.wfile.write(data); return
            return self._send(404, {'error': 'not found'})
        except ValueError as e:
            return self._send(400, {'error': str(e)})
        except FileNotFoundError as e:
            return self._send(404, {'error': str(e)})
        except Exception as e:
            return self._send(500, {'error': str(e)})
    def do_POST(self):
        try:
            u = urllib.parse.urlparse(self.path)
            try:
                length = int(self.headers.get('Content-Length') or 0)
            except ValueError:
                length = 0
            if length > 4 * 1024 * 1024:
                return self._send(413, {'error': 'payload too large'})
            raw = self.rfile.read(length) if length > 0 else b'{}'
            try:
                body = json.loads(raw.decode('utf-8') or '{}')
            except Exception:
                return self._send(400, {'error': 'invalid JSON body'})
            if not isinstance(body, dict):
                return self._send(400, {'error': 'JSON object body required'})
            if u.path == '/api/blob/save':
                name = body.get('name', '')
                blobedit.blob_spec(name)
                payload = body.get('payload')
                if payload is None:
                    payload = dict(body)
                    payload.pop('name', None)
                res = blobedit.save_blob(name, payload)
                return self._send(200, res)
            if u.path == '/api/blob/restore':
                name = body.get('name', '')
                res = blobedit.restore_blob(name)
                return self._send(200, res)
            if u.path == '/api/soundbank/save':
                res = soundbank.save_bank(body)
                return self._send(200, res)
            if u.path == '/api/soundbank/restore':
                res = soundbank.restore_custom()
                return self._send(200, res)
            if u.path == '/api/soundbank/build':
                res = soundbank.build_custom_engine()
                return self._send(200, res)
            return self._send(404, {'error': 'not found'})
        except ValueError as e:
            return self._send(400, {'error': str(e)})
        except FileNotFoundError as e:
            return self._send(404, {'error': str(e)})
        except Exception as e:
            return self._send(500, {'error': str(e)})

if __name__ == '__main__':
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8765
    srv = ThreadingHTTPServer(('127.0.0.1', port), Handler)
    print(f"serving on http://127.0.0.1:{port}/", flush=True)
    srv.serve_forever()
