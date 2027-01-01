#!/usr/bin/env python3
"""Reconstruct an executable PE section as GAS Intel-syntax assembly that reassembles
to the exact original bytes. Every instruction is tested in an isolated assembler slot;
mnemonic form is used only when GNU as emits identical bytes, otherwise exact .byte data.
Direct branches/calls use section-relative numeric targets (GAS computes the same rel32).
Usage: reassemble_section.py <dll> <boundaries.json> <section_name> <out.s> <out_report.json>
"""
import json, os, subprocess, sys, capstone, pefile, re

AS = os.environ.get('MA7_AS', r'C:\msys64\mingw32\bin\as.exe')
OBJCOPY = os.environ.get('MA7_OBJCOPY', r'C:\msys64\mingw32\bin\objcopy.exe')
TMP = os.environ.get('MA7_REASM_TMP', os.path.abspath('.work/re/asmgen_tmp'))
os.makedirs(TMP, exist_ok=True)

def assemble(s_path, bin_path):
    obj = bin_path + '.o'
    r = subprocess.run([AS, '--32', '-o', obj, s_path], capture_output=True, text=True)
    if r.returncode != 0:
        return False, r.stderr
    r = subprocess.run([OBJCOPY, '-O', 'binary', '-j', '.text', obj, bin_path], capture_output=True, text=True)
    if r.returncode != 0:
        return False, r.stderr
    return True, ''

def is_direct_branch(mn, op):
    if not (mn.startswith('j') or mn in ('call', 'loop', 'loope', 'loopne')): return False
    return bool(re.fullmatch(r'0x[0-9a-fA-F]+', op.strip()))

def main():
    dll, bpath, secname, out_s, out_report = sys.argv[1:6]
    label_index = sys.argv[6] if len(sys.argv) > 6 else None
    pe = pefile.PE(dll); base = pe.OPTIONAL_HEADER.ImageBase
    bj = json.load(open(bpath))
    seg = next(s for s in bj['segments'] if s['name'] == secname)
    sec = next(s for s in pe.sections if s.Name.rstrip(b'\0').decode() == secname)
    data = open(dll, 'rb').read()
    raw_bytes = data[sec.PointerToRawData:sec.PointerToRawData + sec.SizeOfRawData]
    seg_start = seg['start']            # RVA from image base
    seg_size = seg['end'] - seg['start']
    data = raw_bytes[:seg_size]
    section_va = base + seg_start
    items = {off - seg_start: sz for off, sz in seg['items'] if 0 <= off - seg_start < seg_size}
    regions = []
    off = 0
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    sorted_items = sorted(items.items())
    i = 0
    while off < seg_size:
        if i < len(sorted_items) and sorted_items[i][0] == off:
            o, sz = sorted_items[i]; i += 1
            raw = data[o:o+sz]
            ins = next(md.disasm(raw, section_va + o, count=1), None)
            if ins is not None and len(ins.bytes) == sz:
                regions.append({'type': 'insn', 'off': o, 'size': sz, 'raw': raw,
                                'addr': section_va + o, 'mnemonic': ins.mnemonic, 'op': ins.op_str})
            else:
                regions.append({'type': 'data', 'off': o, 'size': sz, 'raw': raw})
            off += sz
        else:
            nxt = sorted_items[i][0] if i < len(sorted_items) else seg_size
            if nxt <= off: break
            regions.append({'type': 'data', 'off': off, 'size': nxt - off, 'raw': data[off:nxt]})
            off = nxt
    insns = [r for r in regions if r['type'] == 'insn']
    for k, r in enumerate(insns): r['k'] = k
    # Build isolation test for ALL instructions: 32-byte slots, instructions at section-relative offsets 0 now
    def test_op(r):
        if is_direct_branch(r['mnemonic'], r['op']):
            target_va = int(r['op'].strip(), 16)
            disp = target_va - (r['addr'] + r['size'])
            pos = 32 * r['k']
            target_slot = pos + r['size'] + disp
            r['final_op'] = f'0x{target_va - section_va:x}'
            if target_slot < 0: return None
            return f'0x{target_slot:x}'
        r['final_op'] = r['op']
        return r['op']
    valid_candidates = []
    for r in insns:
        op = test_op(r)
        if op is None:
            r['as_mnemonic'] = False
        else:
            r['test_op'] = op
            valid_candidates.append(r)
    def make_test(err_idx):
        L = ['.intel_syntax noprefix', '.text']
        for r in valid_candidates:
            if r['k'] in err_idx: continue
            L.append(f".org {32*r['k']}")
            L.append(('  ' + r['mnemonic'] + ' ' + r['test_op']).rstrip())
        return '\n'.join(L) + '\n'
    err_idx = set()
    for attempt in range(500):
        sp = os.path.join(TMP, 'iso.s'); bp = os.path.join(TMP, 'iso.bin')
        src = make_test(err_idx); open(sp, 'w').write(src)
        ok, err = assemble(sp, bp)
        if ok: break
        L = src.splitlines()
        bad_ln = None
        for line in err.splitlines():
            mm = re.search(r':(\d+): Error:', line)
            if mm: bad_ln = int(mm.group(1)); break
        if bad_ln is None:
            print('assembly error no line:', err[:1000]); sys.exit(1)
        kk = None
        for j in range(bad_ln - 1, -1, -1):
            mm = re.match(r'\.org (\d+)', L[j])
            if mm: kk = int(mm.group(1)) // 32; break
        if kk is None:
            print('cannot map error line', bad_ln, err[:300]); sys.exit(1)
        err_idx.add(kk)
    else:
        print('too many assembly error attempts'); sys.exit(1)
    iso = open(os.path.join(TMP, 'iso.bin'), 'rb').read()
    good = 0; fallback = 0
    for r in insns:
        if r['k'] in err_idx or 'test_op' not in r:
            r['as_mnemonic'] = False; fallback += 1; continue
        slot = iso[32*r['k']:32*r['k']+32]
        exp = r['raw']
        if slot[:len(exp)] == exp and all(b == 0 for b in slot[len(exp):]):
            r['as_mnemonic'] = True; good += 1
        else:
            r['as_mnemonic'] = False; fallback += 1
    print(f'isolated classify: {len(insns)} insns, {good} mnemonic-exact, {fallback} fallback, {len(err_idx)} syntax errors', flush=True)
    # optional function labels/comments from decompile index
    func_starts = {}
    if label_index:
        try:
            idxj = json.load(open(label_index))
            for f in idxj['functions']:
                a = int(f['address'], 16)
                if section_va <= a < section_va + seg_size:
                    func_starts.setdefault(a - section_va, []).append((a, f.get('name') or f'sub_{a:x}'))
        except Exception as e:
            print('label index warning:', e, flush=True)
    # emit final source: instructions exact mnemonic else .byte; data as .byte
    L = ['.intel_syntax noprefix', '.text']
    for r in regions:
        if r['off'] in func_starts:
            for (va_, nm_) in sorted(func_starts[r['off']]):
                L.append(f'# ---- {nm_} @ 0x{va_:x} ----')
                L.append(f'.L_f_{va_:x}:')
        if r['type'] == 'data':
            b = r['raw']
            for j in range(0, len(b), 16):
                L.append(f'  .byte ' + ','.join(f'0x{x:02x}' for x in b[j:j+16]) + f'  # data @ 0x{section_va+r["off"]+j:x}')
        elif r.get('as_mnemonic'):
            L.append('  ' + (r['mnemonic'] + ' ' + r['final_op']).rstrip())
        else:
            b = r['raw']
            L.append('  .byte ' + ','.join(f'0x{x:02x}' for x in b) + f'  # 0x{r["addr"]:x}: {r["mnemonic"]} {r["op"]}'.rstrip())
    open(out_s, 'w').write('\n'.join(L) + '\n')
    bp = os.path.join(TMP, 'final.bin')
    ok, err = assemble(out_s, bp)
    if not ok:
        print('final assembly error:', err[:1200]); sys.exit(1)
    got = open(bp, 'rb').read()
    if got != data:
        n = min(len(got), len(data)); pos = 0
        while pos < n and got[pos] == data[pos]: pos += 1
        print(f'FINAL MISMATCH at {pos:#x} orig_len={len(data)} got_len={len(got)} orig={data[pos:pos+8].hex()} got={got[pos:pos+8].hex()}')
        sys.exit(1)
    rep = {'section': secname, 'size': len(data), 'insn_count': len(insns),
           'mnemonic_insns': good, 'byte_fallback_insns': fallback, 'syntax_errors': len(err_idx),
           'data_bytes': sum(r['size'] for r in regions if r['type'] == 'data')}
    json.dump(rep, open(out_report, 'w'), indent=1)
    print('EXACT section match', rep)

if __name__ == '__main__':
    main()
