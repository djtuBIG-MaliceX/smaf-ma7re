#!/usr/bin/env python3
"""Generate static-link engine objects for MA7 harnesses (COFF/PE Windows x86).

Converts the recompiled M7_EmuSmw7.dll / M7_EmuHw.dll PE32 images into a relocatable
COFF object that can be linked directly into the harness executables:
  * each image becomes one executable/read/write section laid out at its original RVAs;
  * PE base relocations become COFF DIR32 relocations against image-start symbols with
    the target RVA as addend;
  * import IAT slots become COFF DIR32 relocations to either the static wrapper functions
    (LoadLibraryA/LoadLibraryExA/GetProcAddress/GetModuleHandleA/FreeLibrary) or generated
    `jmp [ptr]` thunks whose pointer variables are filled by a generated imports C file;
  * a generated C file declares the import pointers and resolves them at runtime with the
    real Windows LoadLibrary/GetProcAddress.

Usage:
  python ma7/tools/build_static_engine.py --engine-dir <dir> --out-obj <file.obj> --out-c <file.c>
"""
import argparse
import os
import struct
import sys

IMAGE_SCN_CNT_CODE = 0x00000020
IMAGE_SCN_MEM_EXECUTE = 0x20000000
IMAGE_SCN_MEM_READ = 0x40000000
IMAGE_SCN_MEM_WRITE = 0x80000000
IMAGE_REL_I386_DIR32 = 6

# KERNEL32 imports intercepted by ma7_static_engine.c (stdcall decorations on x86 Windows).
WRAPPERS = {
    "LoadLibraryA": ("_ma7_static_LoadLibraryA@4", 1),
    "LoadLibraryExA": ("_ma7_static_LoadLibraryExA@12", 3),
    "GetProcAddress": ("_ma7_static_GetProcAddress@8", 2),
    "GetModuleHandleA": ("_ma7_static_GetModuleHandleA@4", 1),
    "FreeLibrary": ("_ma7_static_FreeLibrary@4", 1),
    "GetModuleFileNameA": ("_ma7_static_GetModuleFileNameA@12", 3),
    "FindResourceA": ("_ma7_static_FindResourceA@12", 3),
    "LoadResource": ("_ma7_static_LoadResource@8", 2),
    "SizeofResource": ("_ma7_static_SizeofResource@8", 2),
    "EnumResourceLanguagesA": ("_ma7_static_EnumResourceLanguagesA@20", 5),
}


def cstr(data, off):
    end = data.index(b"\x00", off)
    return data[off:end].decode("latin1")


def parse_image(path, base_symbol):
    raw = open(path, "rb").read()
    if raw[:2] != b"MZ":
        raise ValueError(f"{path}: not MZ")
    pe = struct.unpack_from("<I", raw, 0x3C)[0]
    if raw[pe:pe + 4] != b"PE\x00\x00":
        raise ValueError(f"{path}: not PE")
    nsec = struct.unpack_from("<H", raw, pe + 6)[0]
    optsz = struct.unpack_from("<H", raw, pe + 20)[0]
    opt = pe + 24
    magic = struct.unpack_from("<H", raw, opt)[0]
    if magic != 0x10B:
        raise ValueError(f"{path}: not PE32")
    image_base = struct.unpack_from("<I", raw, opt + 28)[0]
    size_of_image = struct.unpack_from("<I", raw, opt + 56)[0]
    size_of_headers = struct.unpack_from("<I", raw, opt + 60)[0]
    dirs = [struct.unpack_from("<II", raw, opt + 96 + i * 8) for i in range(16)]
    secs = []
    for i in range(nsec):
        off = pe + 24 + optsz + i * 40
        name = raw[off:off + 8].rstrip(b"\x00").decode("latin1")
        vsize, va, rsize, rptr = struct.unpack_from("<IIII", raw, off + 8)
        secs.append((name, va, vsize, rptr, rsize))

    def rva_to_off(rva):
        for _name, va, vsize, rptr, rsize in secs:
            if va <= rva < va + rsize:
                return rptr + (rva - va)
        return None

    image = bytearray(size_of_image)
    headers = min(size_of_headers, len(raw), size_of_image)
    image[:headers] = raw[:headers]
    for _name, va, _vsize, rptr, rsize in secs:
        if rsize == 0 or rptr >= len(raw):
            continue
        chunk = raw[rptr:min(rptr + rsize, len(raw))]
        if va < size_of_image:
            chunk = chunk[:size_of_image - va]
            image[va:va + len(chunk)] = chunk

    relocs = []
    rel_rva, rel_size = dirs[5]
    if rel_rva and rel_size:
        off = rva_to_off(rel_rva)
        end = off + rel_size
        while off + 8 <= end:
            page, blocksize = struct.unpack_from("<II", raw, off)
            if blocksize < 8:
                break
            for j in range((blocksize - 8) // 2):
                ent = struct.unpack_from("<H", raw, off + 8 + j * 2)[0]
                if (ent >> 12) == 3:  # IMAGE_REL_BASED_HIGHLOW
                    rva = page + (ent & 0xFFF)
                    orig = struct.unpack_from("<I", image, rva)[0]
                    if not (image_base <= orig < image_base + size_of_image):
                        raise ValueError(f"{path}: relocation at 0x{rva:x} points to 0x{orig:x} outside image")
                    target_rva = orig - image_base
                    struct.pack_into("<I", image, rva, target_rva)
                    relocs.append((rva, base_symbol, target_rva))
            off += blocksize

    imports = []
    imp_rva, imp_size = dirs[1]
    if imp_rva:
        off = rva_to_off(imp_rva)
        while True:
            oft, _ts, _fc, name_rva, ft = struct.unpack_from("<IIIII", raw, off)
            if not (oft or _ts or _fc or name_rva or ft):
                break
            dll = cstr(raw, rva_to_off(name_rva))
            thunk_rva = oft if oft else ft
            thunk_off = rva_to_off(thunk_rva)
            i = 0
            while True:
                v = struct.unpack_from("<I", raw, thunk_off + 4 * i)[0]
                if not v:
                    break
                slot_rva = ft + 4 * i
                if v & 0x80000000:
                    imports.append((dll, None, v & 0xFFFF, slot_rva))
                else:
                    io = rva_to_off(v)
                    imports.append((dll, cstr(raw, io + 2), 0, slot_rva))
                i += 1
            off += 20
    return image, relocs, imports, size_of_image


def coff_name(name, strings):
    b = name.encode("latin1")
    if len(b) <= 8:
        return b.ljust(8, b"\x00")
    off = len(strings)
    strings.extend(b + b"\x00")
    return struct.pack("<II", 0, off)


def build_coff(engine_dir, out_obj, out_c):
    smw_path = os.path.join(engine_dir, "M7_EmuSmw7.dll")
    hw_path = os.path.join(engine_dir, "M7_EmuHw.dll")

    images = []
    for path, sym in ((smw_path, "_ma7_smw7_image"), (hw_path, "_ma7_hw_image")):
        image, relocs, imports, _size = parse_image(path, sym)
        images.append({"image": image, "relocs": relocs, "imports": imports, "base_sym": sym})

    # Assign thunks / import pointer variables for non-intercepted imports.
    unique_imports = []          # (dll, name, ordinal)
    import_keys = {}
    thunk_list = []              # (thunk_symbol, ptr_symbol)
    for info in images:
        new_relocs = []
        for dll, name, ordinal, slot_rva in info["imports"]:
            wrapped = None
            if dll.lower() == "kernel32.dll" and name in WRAPPERS:
                wrapped = WRAPPERS[name][0]
            if wrapped:
                target_sym = wrapped
            else:
                key = (dll.lower(), name, ordinal)
                if key not in import_keys:
                    idx = len(unique_imports)
                    unique_imports.append((dll, name, ordinal))
                    import_keys[key] = (idx, "_ma7_thunk_%d" % idx)
                    thunk_list.append(("_ma7_thunk_%d" % idx, "_ma7_imp_%d" % idx))
                target_sym = import_keys[key][1]
            struct.pack_into("<I", info["image"], slot_rva, 0)
            new_relocs.append((slot_rva, target_sym, 0))
        info["relocs"].extend(new_relocs)

    # Thunk code: FF 25 [absolute pointer slot] -> relocation DIR32 on the pointer variable.
    thunk_data = bytearray()
    thunk_relocs = []
    thunk_symbols = []
    for i, (tsym, psym) in enumerate(thunk_list):
        off = len(thunk_data)
        thunk_data += b"\xFF\x25\x00\x00\x00\x00"
        thunk_relocs.append((off + 2, psym, 0))
        thunk_symbols.append((tsym, off))

    # Build COFF symbols.
    sym_names = []     # ordered list of (name, value, section, type, storage)
    for sym, sec in (("_ma7_smw7_image", 1), ("_ma7_hw_image", 2)):
        sym_names.append((sym, 0, sec, 0, 2))
    for tsym, off in thunk_symbols:
        sym_names.append((tsym, off, 3, 0x20, 2))
    for i, (dll, name, ordinal) in enumerate(unique_imports):
        sym_names.append(("_ma7_imp_%d" % i, 0, 0, 0, 2))
    for _name, (sym, _nargs) in WRAPPERS.items():
        # Add only wrappers actually referenced; add all (duplicates avoided below).
        pass
    referenced = set()
    for info in images:
        for _off, sym, _add in info["relocs"]:
            referenced.add(sym)
    for sym in sorted(referenced):
        if sym.startswith("_ma7_static_"):
            sym_names.append((sym, 0, 0, 0, 2))

    sym_index = {}
    for i, (name, _val, _sec, _typ, _store) in enumerate(sym_names):
        sym_index[name] = i

    # Ensure symbols referenced by relocs exist (thunks, images, pointers, wrappers).
    for _off, sym, _add in thunk_relocs:
        assert sym in sym_index, sym
    for info in images:
        for _off, sym, _add in info["relocs"]:
            assert sym in sym_index, sym

    sections = []
    for idx, (info, secname) in enumerate(zip(images, (".engsmw7", ".eng_hw"))):
        rels = [(off, sym_index[sym], IMAGE_REL_I386_DIR32) for off, sym, _add in info["relocs"]]
        # Relocation addend is already stored in the image bytes (target RVA or 0).
        sections.append({
            "name": secname,
            "data": info["image"],
            "relocs": rels,
            "chars": IMAGE_SCN_CNT_CODE | IMAGE_SCN_MEM_EXECUTE | IMAGE_SCN_MEM_READ | IMAGE_SCN_MEM_WRITE,
        })
    sections.append({
        "name": ".text",
        "data": bytes(thunk_data),
        "relocs": [(off, sym_index[sym], IMAGE_REL_I386_DIR32) for off, sym, _add in thunk_relocs],
        "chars": IMAGE_SCN_CNT_CODE | IMAGE_SCN_MEM_EXECUTE | IMAGE_SCN_MEM_READ,
    })

    # Serialize COFF.
    nsec = len(sections)
    header_size = 20 + 40 * nsec
    cursor = header_size
    for sec in sections:
        cursor = (cursor + 3) & ~3
        sec["raw_ptr"] = cursor
        cursor += len(sec["data"])
    for sec in sections:
        cursor = (cursor + 3) & ~3
        sec["rel_ptr"] = cursor if sec["relocs"] else 0
        sec["rel_ext"] = len(sec["relocs"]) > 0xFFFF
        cursor += 10 * (len(sec["relocs"]) + (1 if sec["rel_ext"] else 0))
    cursor = (cursor + 3) & ~3
    symtab_ptr = cursor
    cursor += 18 * len(sym_names)
    string_table = bytearray(b"\x00\x00\x00\x00")

    # Symbol names need string table; build it before writing symbols.
    sym_blobs = []
    for name, val, secnum, typ, storage in sym_names:
        nf = coff_name(name, string_table)
        sym_blobs.append(nf + struct.pack("<IhHBB", val, secnum, typ, storage, 0))
    struct.pack_into("<I", string_table, 0, len(string_table))

    out = bytearray(cursor)
    # COFF header
    struct.pack_into("<HHIIIHH", out, 0, 0x014C, nsec, 0, symtab_ptr, len(sym_names), 0, 0)
    for i, sec in enumerate(sections):
        so = 20 + 40 * i
        out[so:so + 8] = coff_name(sec["name"], string_table)[:8]
        chars = sec["chars"]
        nrel_field = len(sec["relocs"])
        if sec.get("rel_ext"):
            chars |= 0x01000000  # IMAGE_SCN_LNK_NRELOC_OVFL
            nrel_field = 0xFFFF
        struct.pack_into("<IIIIIIHHI", out, so + 8,
                         0, 0, len(sec["data"]), sec["raw_ptr"],
                         sec["rel_ptr"], 0, nrel_field, 0, chars)
        out[sec["raw_ptr"]:sec["raw_ptr"] + len(sec["data"])] = sec["data"]
        if sec["relocs"]:
            rp = sec["rel_ptr"]
            if sec.get("rel_ext"):
                struct.pack_into("<IIH", out, rp, len(sec["relocs"]) + 1, 0, 0)
                rp += 10
            for off, sidx, typ in sorted(sec["relocs"]):
                struct.pack_into("<IIH", out, rp, off, sidx, typ)
                rp += 10
    # Symbol table + string table
    sp = symtab_ptr
    for blob in sym_blobs:
        out[sp:sp + 18] = blob
        sp += 18
    out.extend(string_table)
    # Header was sized to cursor before string table extension; string table is after symbol table.
    os.makedirs(os.path.dirname(os.path.abspath(out_obj)), exist_ok=True)
    with open(out_obj, "wb") as f:
        f.write(out)

    # Generated imports C.
    lines = []
    lines.append("/* Generated by ma7/tools/build_static_engine.py - do not edit. */")
    lines.append("#ifdef _WIN32")
    lines.append("#include <windows.h>")
    lines.append("#include <stdint.h>")
    lines.append("#include <stdio.h>")
    lines.append("#else")
    lines.append("#include <stdint.h>")
    lines.append("extern void *ma7_linux_resolve_import(const char *dll, unsigned ordinal, const char *name);")
    lines.append("#endif")
    lines.append("")
    for i in range(len(unique_imports)):
        lines.append("void *ma7_imp_%d;" % i)
    lines.append("")
    lines.append("void ma7_static_engine_imports_init(void) {")
    lines.append("    static int inited = 0;")
    lines.append("    if (inited) return;")
    lines.append("    inited = 1;")
    lines.append("#ifdef _WIN32")
    groups = {}
    order = []
    for i, (dll, name, ordinal) in enumerate(unique_imports):
        k = dll
        if k not in groups:
            groups[k] = []
            order.append(k)
        groups[k].append((i, name, ordinal))
    for dll in order:
        lines.append("    {")
        lines.append("        HMODULE h = LoadLibraryA(\"%s\");" % dll)
        lines.append("        if (!h) { fprintf(stderr, \"[static] cannot load %s\\n\"); }" % dll)
        lines.append("        else {")
        for i, name, ordinal in groups[dll]:
            if name is not None:
                lines.append("            ma7_imp_%d = (void *)GetProcAddress(h, \"%s\");" % (i, name))
                lines.append("            if (!ma7_imp_%d) fprintf(stderr, \"[static] missing import %s!%s\\n\");" % (i, dll, name))
            else:
                lines.append("            ma7_imp_%d = (void *)GetProcAddress(h, (LPCSTR)(uintptr_t)%d);" % (i, ordinal))
                lines.append("            if (!ma7_imp_%d) fprintf(stderr, \"[static] missing import %s!#%d\\n\");" % (i, dll, ordinal))
        lines.append("        }")
        lines.append("    }")
    lines.append("#else")
    for i, (dll, name, ordinal) in enumerate(unique_imports):
        if name is not None:
            lines.append("    ma7_imp_%d = ma7_linux_resolve_import(\"%s\", 0, \"%s\");" % (i, dll, name))
        else:
            lines.append("    ma7_imp_%d = ma7_linux_resolve_import(\"%s\", %d, 0);" % (i, dll, ordinal))
    lines.append("#endif")
    lines.append("}")
    lines.append("")
    os.makedirs(os.path.dirname(os.path.abspath(out_c)), exist_ok=True)
    with open(out_c, "w") as f:
        f.write("\n".join(lines))

    print("static engine object: %s (%d sections, %d symbols, %d thunks, %d bytes)" %
          (out_obj, len(sections), len(sym_names), len(unique_imports), len(out)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--engine-dir", required=True)
    ap.add_argument("--format", default="coff", choices=["coff"])
    ap.add_argument("--out-obj", required=True)
    ap.add_argument("--out-c", required=True)
    a = ap.parse_args()
    build_coff(a.engine_dir, a.out_obj, a.out_c)
    return 0


if __name__ == "__main__":
    sys.exit(main())
