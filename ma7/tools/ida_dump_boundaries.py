import os, sys, json, shutil
os.environ.setdefault('IDADIR', os.environ.get('IDA_DIR', r'D:\Apps\Utilities\IDA Pro 9.5'))
import idapro, ida_auto, ida_funcs, idautils, ida_segment, ida_bytes, idc, ida_idaapi, idaapi
dll=os.path.abspath(sys.argv[1]); out=os.path.abspath(sys.argv[2])
work=os.path.join(os.path.abspath('.work/idalib_work'), os.path.basename(dll))
os.makedirs(os.path.dirname(work), exist_ok=True)
shutil.copyfile(dll, work)
r=idapro.open_database(work, run_auto_analysis=True)
print('open',r, flush=True)
try:
    ida_auto.auto_wait()
    base=idaapi.get_imagebase()
    segs=[]
    for ea in idautils.Segments():
        seg=ida_segment.getseg(ea)
        if not seg or not (seg.perm & ida_segment.SEGPERM_EXEC): continue
        name=ida_segment.get_segm_name(seg)
        items=[]
        seen=set()
        for f_ea in idautils.Functions(seg.start_ea, seg.end_ea):
            f=ida_funcs.get_func(f_ea)
            if not f: continue
            for ea in idautils.FuncItems(f.start_ea):
                if ea in seen: continue
                seen.add(ea)
                sz=ida_bytes.get_item_size(ea)
                if sz<=0: sz=1
                items.append((ea-base, sz))
        items.sort()
        segs.append({'name':name,'start':seg.start_ea-base,'end':seg.end_ea-base,'perm':int(seg.perm),'items':items})
        print(name, hex(seg.start_ea), hex(seg.end_ea-seg.start_ea), 'items',len(items), flush=True)
    json.dump({'dll':os.path.basename(dll),'sha256':__import__('hashlib').sha256(open(dll,'rb').read()).hexdigest(),'segments':segs}, open(out,'w'))
    print('wrote',out, flush=True)
finally:
    try: idapro.close_database(save=False)
    except Exception as e: print('close err',e)
