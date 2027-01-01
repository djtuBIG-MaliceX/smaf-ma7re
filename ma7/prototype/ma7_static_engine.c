/* ma7_static_engine.c - Windows wrappers for statically linked recompiled engine cores.
 *
 * Built only when MA7_STATIC_ENGINE=1 on Windows.  ma7/tools/build_static_engine.py
 * converts the recompiled M7_EmuSmw7.dll + M7_EmuHw.dll PE32 images into COFF sections
 * linked directly into each harness executable (no engine DLL files, no runtime PE
 * mapping).  This file provides:
 *   - LoadLibraryA/LoadLibraryExA/GetProcAddress/GetModuleHandleA/FreeLibrary wrappers
 *     (declared in ma7_win32.h) that return the linked Smw7/Hw image bases and locate
 *     their exports directly from the linked PE export tables;
 *   - initialization of the recompiled images' import thunks (generated imports C file);
 *   - calling each image's original DllMain entry point once (CRT/MFC initialization);
 *   - external override: if MA7_ENGINE_DIR is set, or external M7_EmuSmw7.dll / M7_EmuHw.dll
 *     files are present in the current engine directory, delegate to the real Windows loader
 *     so original Yamaha DLLs, dynamic recompiled DLLs, or a custom-bank engine can be used.
 */
#ifdef _WIN32
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Defined by the generated COFF object and imports C file. */
extern const unsigned char ma7_smw7_image[];
extern const unsigned char ma7_hw_image[];
extern void ma7_static_engine_imports_init(void);

static int g_smw7_loaded, g_hw_loaded;

static const char *ms_base_name(const char *path) {
    const char *a = strrchr(path, '/');
    const char *b = strrchr(path, '\\');
    const char *s = a > b ? a : b;
    return s ? s + 1 : path;
}

static int ms_is_engine_name(const char *name) {
    if (!name) return 0;
    const char *bn = ms_base_name(name);
    return lstrcmpiA(bn, "M7_EmuSmw7.dll") == 0 || lstrcmpiA(bn, "M7_EmuHw.dll") == 0;
}

static int ms_is_smw7_name(const char *name) {
    return name && lstrcmpiA(ms_base_name(name), "M7_EmuSmw7.dll") == 0;
}

/* Static builds use the linked cores by default.  An external engine directory
 * (MA7_ENGINE_DIR, or an external DLL directory selected by ma7_set_engine_dir) overrides
 * them, so static executables can also load original or dynamic recompiled DLLs. */
static int ms_external_engine_requested(void) {
    const char *ov = getenv("MA7_ENGINE_DIR");
    if (ov && ov[0]) return 1;
    return GetFileAttributesA("M7_EmuSmw7.dll") != INVALID_FILE_ATTRIBUTES ||
           GetFileAttributesA("M7_EmuHw.dll") != INVALID_FILE_ATTRIBUTES;
}

static HMODULE ms_load_external(const char *name) {
    const char *bn = ms_base_name(name);
    char cwd[MAX_PATH];
    if (GetCurrentDirectoryA(MAX_PATH, cwd)) {
        char full[MAX_PATH];
        int n = _snprintf(full, sizeof full, "%s\\%s", cwd, bn);
        if (n > 0 && n < (int)sizeof full) {
            HMODULE h = LoadLibraryA(full);
            if (h) return h;
        }
    }
    return LoadLibraryA(bn);
}

static int ms_embedded_base(HMODULE h) {
    return h && (h == (HMODULE)(uintptr_t)ma7_smw7_image ||
                 h == (HMODULE)(uintptr_t)ma7_hw_image);
}

static void *ms_find_export(HMODULE base, LPCSTR name) {
    unsigned char *b = (unsigned char *)base;
    IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)b;
    if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE) return NULL;
    IMAGE_NT_HEADERS32 *nt = (IMAGE_NT_HEADERS32 *)(b + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return NULL;
    IMAGE_DATA_DIRECTORY dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT];
    if (!dir.VirtualAddress || !dir.Size) return NULL;
    IMAGE_EXPORT_DIRECTORY *exp = (IMAGE_EXPORT_DIRECTORY *)(b + dir.VirtualAddress);
    DWORD *funcs = (DWORD *)(b + exp->AddressOfFunctions);
    if (!funcs) return NULL;
    if ((uintptr_t)name < 0x10000u) {
        unsigned ordinal = (unsigned)(uintptr_t)name;
        if (ordinal < exp->Base || ordinal >= exp->Base + exp->NumberOfFunctions) return NULL;
        DWORD rva = funcs[ordinal - exp->Base];
        if (!rva || (rva >= dir.VirtualAddress && rva < dir.VirtualAddress + dir.Size)) return NULL;
        return b + rva;
    }
    if (!name || !name[0]) return NULL;
    DWORD *names = (DWORD *)(b + exp->AddressOfNames);
    WORD *ords = (WORD *)(b + exp->AddressOfNameOrdinals);
    for (DWORD i = 0; i < exp->NumberOfNames; i++) {
        const char *en = (const char *)(b + names[i]);
        if (strcmp(en, name) == 0) {
            WORD idx = ords[i];
            if (idx >= exp->NumberOfFunctions) return NULL;
            DWORD rva = funcs[idx];
            if (!rva || (rva >= dir.VirtualAddress && rva < dir.VirtualAddress + dir.Size)) return NULL;
            return b + rva;
        }
    }
    return NULL;
}

static HMODULE ms_init_image(const unsigned char *image, int *loaded_flag, const char *name) {
    ma7_static_engine_imports_init();
    if (!*loaded_flag) {
        *loaded_flag = 1;
        IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)(uintptr_t)image;
        if (dos && dos->e_magic == IMAGE_DOS_SIGNATURE) {
            IMAGE_NT_HEADERS32 *nt = (IMAGE_NT_HEADERS32 *)(image + dos->e_lfanew);
            if (nt->Signature == IMAGE_NT_SIGNATURE && nt->OptionalHeader.AddressOfEntryPoint) {
                typedef BOOL (WINAPI *DllMainFn)(HMODULE, DWORD, LPVOID);
                DllMainFn entry = (DllMainFn)(image + nt->OptionalHeader.AddressOfEntryPoint);
                if (!entry((HMODULE)(uintptr_t)image, DLL_PROCESS_ATTACH, NULL)) {
                    fprintf(stderr, "[static] DllMain failed for linked %s\n", name);
                    return NULL;
                }
            }
        }
    }
    return (HMODULE)(uintptr_t)image;
}

HMODULE WINAPI ma7_static_LoadLibraryA(LPCSTR name) {
    if (!name || !name[0]) return NULL;
    if (ms_is_engine_name(name)) {
        if (ms_external_engine_requested()) return ms_load_external(name);
        if (ms_is_smw7_name(name)) return ms_init_image(ma7_smw7_image, &g_smw7_loaded, "M7_EmuSmw7.dll");
        return ms_init_image(ma7_hw_image, &g_hw_loaded, "M7_EmuHw.dll");
    }
    return LoadLibraryA(name);
}

HMODULE WINAPI ma7_static_LoadLibraryExA(LPCSTR name, HANDLE file, DWORD flags) {
    if (ms_is_engine_name(name)) return ma7_static_LoadLibraryA(name);
    return LoadLibraryExA(name, file, flags);
}

FARPROC WINAPI ma7_static_GetProcAddress(HMODULE h, LPCSTR name) {
    if (!h || !name) return NULL;
    if (ms_embedded_base(h)) return (FARPROC)ms_find_export(h, name);
    return GetProcAddress(h, name);
}

HMODULE WINAPI ma7_static_GetModuleHandleA(LPCSTR name) {
    if (!name) return GetModuleHandleA(NULL);
    if (ms_is_engine_name(name)) {
        if (!ms_external_engine_requested()) {
            if (ms_is_smw7_name(name)) return g_smw7_loaded ? (HMODULE)(uintptr_t)ma7_smw7_image : NULL;
            return g_hw_loaded ? (HMODULE)(uintptr_t)ma7_hw_image : NULL;
        }
    }
    return GetModuleHandleA(name);
}

BOOL WINAPI ma7_static_FreeLibrary(HMODULE h) {
    if (ms_embedded_base(h)) return TRUE;
    return FreeLibrary(h);
}

DWORD WINAPI ma7_static_GetModuleFileNameA(HMODULE h, LPSTR out, DWORD size) {
    if (ms_embedded_base(h)) {
        if (!out || size == 0) return 0;
        const char *dll = (h == (HMODULE)(uintptr_t)ma7_smw7_image) ? "M7_EmuSmw7.dll" : "M7_EmuHw.dll";
        char exe[MAX_PATH];
        DWORD n = GetModuleFileNameA(NULL, exe, MAX_PATH);
        if (n > 0 && n < MAX_PATH) {
            char *s = exe + strlen(exe);
            while (s > exe && s[-1] != '\\' && s[-1] != '/') s--;
            if (s > exe) {
                char full[MAX_PATH * 2];
                int m = _snprintf(full, sizeof full, "%.*s%s", (int)(s - exe), exe, dll);
                if (m > 0) {
                    if ((DWORD)m >= size) m = (int)size - 1;
                    memcpy(out, full, (size_t)m);
                    out[m] = 0;
                    return (DWORD)m;
                }
            }
        }
        DWORD want = (DWORD)strlen(dll);
        if (want >= size) want = size - 1;
        memcpy(out, dll, want);
        out[want] = 0;
        return want;
    }
    return GetModuleFileNameA(h, out, size);
}

HRSRC WINAPI ma7_static_FindResourceA(HMODULE h, LPCSTR name, LPCSTR type) {
    if (ms_embedded_base(h)) return NULL;
    return FindResourceA(h, name, type);
}

HGLOBAL WINAPI ma7_static_LoadResource(HMODULE h, HRSRC res) {
    if (ms_embedded_base(h)) return NULL;
    return LoadResource(h, res);
}

DWORD WINAPI ma7_static_SizeofResource(HMODULE h, HRSRC res) {
    if (ms_embedded_base(h)) return 0;
    return SizeofResource(h, res);
}

BOOL WINAPI ma7_static_EnumResourceLanguagesA(HMODULE h, LPCSTR type, LPCSTR name,
                                              ENUMRESLANGPROCA fn, LONG_PTR param) {
    if (ms_embedded_base(h)) return FALSE;
    return EnumResourceLanguagesA(h, type, name, fn, param);
}
#endif /* _WIN32 */
