import os, sys, json, hashlib, time, shutil
os.environ.setdefault('IDADIR', os.environ.get('IDA_DIR', r'D:\Apps\Utilities\IDA Pro 9.5'))
import idapro, ida_auto, ida_hexrays, ida_funcs, idautils, ida_lines, ida_kernwin, idaapi, idc

dll = os.path.abspath(sys.argv[1])
outroot = os.path.abspath(sys.argv[2])
os.makedirs(outroot, exist_ok=True)
fdir = os.path.join(outroot, 'functions')
os.makedirs(fdir, exist_ok=True)
# work on a private copy to avoid creating .i64 next to repo binaries
work = os.path.join(os.path.abspath('.work/idalib_work'), os.path.basename(dll))
os.makedirs(os.path.dirname(work), exist_ok=True)
shutil.copyfile(dll, work)
for ext in ('.i64', '.id0', '.id1', '.id2', '.nam', '.til'):
    p = work + ext
    if os.path.exists(p): os.remove(p)

def tag_remove(s):
    return ida_lines.tag_remove(s)

def compact_ws(s):
    return ' '.join(s.split())

def get_pseudocode(cfunc):
    sv = cfunc.get_pseudocode()
    lines = []
    for sl in sv:
        _head = ida_hexrays.ctree_item_t()
        item = ida_hexrays.ctree_item_t()
        _tail = ida_hexrays.ctree_item_t()
        line_ea = None
        try:
            if cfunc.get_line_item(sl.line, 0, False, _head, item, _tail):
                dstr = item.dstr()
                if dstr:
                    ds = dstr.split(': ')
                    if len(ds) == 2:
                        try: line_ea = int(ds[0], 16)
                        except ValueError: pass
        except Exception:
            pass
        text = compact_ws(tag_remove(sl.line))
        if line_ea is not None:
            lines.append(f'{text} /*{line_ea:#x}*/')
        else:
            lines.append(text)
    return '\n'.join(lines)

t0 = time.time()
print('opening', work, flush=True)
r = idapro.open_database(work, run_auto_analysis=True)
print('open result', r, flush=True)
if r != 0:
    print('open failed'); sys.exit(1)
try:
    ida_auto.auto_wait()
    if not ida_hexrays.init_hexrays_plugin():
        print('hexrays unavailable'); sys.exit(1)
    funcs = []
    for ea in sorted(idautils.Functions()):
        f = ida_funcs.get_func(ea)
        if f is None: continue
        funcs.append((f.start_ea, f.end_ea, ida_funcs.get_func_name(f.start_ea) or (idc.get_name(f.start_ea) or f'sub_{f.start_ea:X}')))
    print('functions', len(funcs), flush=True)
    index = []
    ok = 0; fail = 0
    for i, (ea, endea, name) in enumerate(funcs):
        addr = f'0x{ea:x}'
        rel = f'functions/{addr}.c'
        fp = os.path.join(outroot, rel)
        status = 'written'
        err = None
        code = None
        try:
            hf = ida_hexrays.hexrays_failure_t()
            cfunc = ida_hexrays.decompile(ea, hf)
            if cfunc is None:
                err = f'decompile failed code={getattr(hf,"code",None)} str={getattr(hf,"str",None)} errea={getattr(hf,"errea",None)}'
                status = 'failed'
            else:
                code = get_pseudocode(cfunc)
        except Exception as e:
            err = f'{type(e).__name__}: {e}'
            status = 'failed'
        # Hex-Rays can leave IDA's analysis queue dirty after thunks/special functions; wait so the next call sees clean state
        try: ida_auto.auto_wait()
        except Exception: pass
        if status == 'written':
            with open(fp, 'w', errors='replace') as f:
                f.write('// IDA Pro 9.5 Hex-Rays decompilation (idalib)\n')
                f.write(f'// name: {name}\n// address: {addr}\n')
                f.write(f'// end: 0x{endea:x}\n// pseudocode: provider-specific Hex-Rays C (not original source)\n\n')
                f.write(code or '')
                f.write('\n')
            ok += 1
        else:
            fail += 1
            with open(fp + '.err', 'w', errors='replace') as f:
                f.write(f'// name: {name}\n// address: {addr}\n// error: {err}\n')
            # still create a .c with error header? keep only .err
        index.append({'address': addr, 'end': f'0x{endea:x}', 'name': name, 'status': status,
                      'error': err, 'relative_path': rel if status == 'written' else None})
        if (i + 1) % 100 == 0 or i + 1 == len(funcs):
            print(f'{i+1}/{len(funcs)} ok={ok} fail={fail} dt={time.time()-t0:.1f}s', flush=True)
    idx = {'tool': 'IDA Pro 9.5 idalib Hex-Rays decompile_all', 'input': dll, 'target_sha256': hashlib.sha256(open(dll,'rb').read()).hexdigest(),
           'imagebase': hex(idaapi.get_imagebase()), 'function_count': len(funcs), 'written': ok, 'failed': fail,
           'elapsed_sec': round(time.time()-t0,2), 'functions': index}
    with open(os.path.join(outroot, 'decompile-index.json'), 'w') as f:
        json.dump(idx, f, indent=1)
    print('done ok', ok, 'fail', fail, 'sec', round(time.time()-t0,1), flush=True)
finally:
    try: idapro.close_database(save=False)
    except Exception as e: print('close err', e, flush=True)
