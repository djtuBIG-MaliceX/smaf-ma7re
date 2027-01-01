/* ma7_win32.h - minimal Win32 compatibility layer for the MA7 harnesses.
 *
 * Windows builds use the real Windows SDK.  The 32-bit Linux build maps the
 * x86 Windows PE engine DLLs (M7_EmuSmw7.dll / M7_EmuHw.dll) into the native
 * Linux process and resolves their Win32 imports against the shims in
 * ma7_linux_pe.c (same idea as sxg_linux_pe.cpp in sxg50-xp). */
#ifndef MA7_WIN32_H
#define MA7_WIN32_H

#ifdef _WIN32
#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MA7_MAX_PATH MAX_PATH
#define MA7_PATH_SEP '\\'
#define ma7_stricmp _stricmp
#define MA7_CDECL __cdecl
#ifdef MA7_STATIC_ENGINE
/* Static build: map embedded recompiled engine cores (ma7_static_engine.c) instead of
 * calling the Windows loader for M7_EmuSmw7.dll / M7_EmuHw.dll. External dirs override. */
HMODULE WINAPI ma7_static_LoadLibraryA(LPCSTR name);
HMODULE WINAPI ma7_static_LoadLibraryExA(LPCSTR name, HANDLE file, DWORD flags);
FARPROC WINAPI ma7_static_GetProcAddress(HMODULE h, LPCSTR name);
HMODULE WINAPI ma7_static_GetModuleHandleA(LPCSTR name);
BOOL WINAPI ma7_static_FreeLibrary(HMODULE h);
#define LoadLibraryA ma7_static_LoadLibraryA
#define LoadLibraryExA ma7_static_LoadLibraryExA
#define GetProcAddress ma7_static_GetProcAddress
#define GetModuleHandleA ma7_static_GetModuleHandleA
#define FreeLibrary ma7_static_FreeLibrary
#endif
#else
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <unistd.h>
#include <time.h>
#include <sched.h>

typedef uint8_t BYTE;
typedef uint16_t WORD;
typedef uint32_t DWORD;
typedef uint64_t DWORD64;
typedef uint32_t UINT;
typedef int32_t LONG;
typedef uint32_t ULONG;
typedef int BOOL;
typedef void *HANDLE;
typedef void *HMODULE;
typedef void *HINSTANCE;
typedef void *LPVOID;
typedef const void *LPCVOID;
typedef const char *LPCSTR;
typedef char *LPSTR;
typedef uintptr_t DWORD_PTR;
typedef uintptr_t UINT_PTR;
typedef uintptr_t WPARAM;
typedef intptr_t LPARAM;
typedef intptr_t LRESULT;
typedef uint32_t COLORREF;
typedef uint32_t MMRESULT;
typedef void *HLOCAL;
typedef void *HGLOBAL;
typedef uint16_t ATOM;

#ifndef TRUE
#define TRUE 1
#endif
#ifndef FALSE
#define FALSE 0
#endif
#ifndef MAX_PATH
#define MAX_PATH 4096
#endif
#define MA7_MAX_PATH MAX_PATH
#define MA7_PATH_SEP '/'
#define ma7_stricmp strcasecmp
#define MA7_CDECL
#define __cdecl
#define WINAPI __attribute__((stdcall))
#define CALLBACK __attribute__((stdcall))
#ifndef INVALID_FILE_ATTRIBUTES
#define INVALID_FILE_ATTRIBUTES 0xFFFFFFFFu
#endif

typedef uint32_t LCID;
typedef uint32_t REGSAM;
typedef struct { uint16_t wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds; } SYSTEMTIME;
typedef struct { uint32_t dwLowDateTime, dwHighDateTime; } FILETIME;

/* Minimal PE32 structures: hw_stereo.h scans the loaded M7_EmuHw.dll image. */
#define IMAGE_DOS_SIGNATURE 0x5A4D
#define IMAGE_NT_SIGNATURE 0x00004550
#define IMAGE_NT_OPTIONAL_HDR32_MAGIC 0x10B
#define IMAGE_DIRECTORY_ENTRY_EXPORT 0
#define IMAGE_DIRECTORY_ENTRY_IMPORT 1
#define IMAGE_DIRECTORY_ENTRY_BASERELOC 5
#define IMAGE_REL_BASED_HIGHLOW 3
#define IMAGE_SCN_MEM_EXECUTE 0x20000000u

typedef struct {
    uint16_t e_magic, e_cblp, e_cp, e_crlc, e_cparhdr, e_minalloc, e_maxalloc;
    uint16_t e_ss, e_sp, e_csum, e_ip, e_cs, e_lfarlc, e_ovno;
    uint16_t e_res[4];
    uint16_t e_oemid, e_oeminfo;
    uint16_t e_res2[10];
    uint32_t e_lfanew;
} IMAGE_DOS_HEADER;

typedef struct {
    uint16_t Machine, NumberOfSections;
    uint32_t TimeDateStamp, PointerToSymbolTable, NumberOfSymbols;
    uint16_t SizeOfOptionalHeader, Characteristics;
} IMAGE_FILE_HEADER;

typedef struct { uint32_t VirtualAddress, Size; } IMAGE_DATA_DIRECTORY;

typedef struct {
    uint16_t Magic;
    uint8_t MajorLinkerVersion, MinorLinkerVersion;
    uint32_t SizeOfCode, SizeOfInitializedData, SizeOfUninitializedData;
    uint32_t AddressOfEntryPoint, BaseOfCode, BaseOfData;
    uint32_t ImageBase, SectionAlignment, FileAlignment;
    uint16_t MajorOperatingSystemVersion, MinorOperatingSystemVersion;
    uint16_t MajorImageVersion, MinorImageVersion;
    uint16_t MajorSubsystemVersion, MinorSubsystemVersion;
    uint32_t Win32VersionValue, SizeOfImage, SizeOfHeaders, CheckSum;
    uint16_t Subsystem, DllCharacteristics;
    uint32_t SizeOfStackReserve, SizeOfStackCommit, SizeOfHeapReserve, SizeOfHeapCommit;
    uint32_t LoaderFlags, NumberOfRvaAndSizes;
    IMAGE_DATA_DIRECTORY DataDirectory[16];
} IMAGE_OPTIONAL_HEADER32;

typedef struct {
    uint32_t Signature;
    IMAGE_FILE_HEADER FileHeader;
    IMAGE_OPTIONAL_HEADER32 OptionalHeader;
} IMAGE_NT_HEADERS;

typedef struct {
    char Name[8];
    union { uint32_t VirtualSize; uint32_t PhysicalAddress; } Misc;
    uint32_t VirtualAddress, SizeOfRawData, PointerToRawData;
    uint32_t PointerToRelocations, PointerToLinenumbers;
    uint16_t NumberOfRelocations, NumberOfLinenumbers;
    uint32_t Characteristics;
} IMAGE_SECTION_HEADER;

#define IMAGE_FIRST_SECTION(nt) \
    ((IMAGE_SECTION_HEADER *)((uint8_t *)&(nt)->OptionalHeader + (nt)->FileHeader.SizeOfOptionalHeader))

/* Win32 API subset used by the harnesses, implemented in ma7_linux_pe.c. */
HMODULE WINAPI LoadLibraryA(const char *name);
HMODULE WINAPI LoadLibraryExA(const char *name, HANDLE file, DWORD flags);
void *WINAPI GetProcAddress(HMODULE h, const char *name);
HMODULE WINAPI GetModuleHandleA(const char *name);
BOOL WINAPI FreeLibrary(HMODULE h);
DWORD WINAPI GetLastError(void);
DWORD WINAPI GetModuleFileNameA(HMODULE h, char *out, DWORD size);
DWORD WINAPI GetFullPathNameA(const char *in, DWORD size, char *out, char **filepart);
DWORD WINAPI GetFileAttributesA(const char *path);
BOOL WINAPI SetCurrentDirectoryA(const char *path);
void WINAPI Sleep(DWORD ms);
DWORD WINAPI GetTickCount(void);
DWORD64 WINAPI GetTickCount64(void);
#endif /* _WIN32 */

/* Portable helpers shared by all harnesses. */
static char *ma7_last_sep(char *path) {
    char *a = strrchr(path, '\\');
    char *b = strrchr(path, '/');
    return a > b ? a : b;
}

static int ma7_file_exists(const char *path) {
#ifdef _WIN32
    return GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES;
#else
    return access(path, R_OK) == 0;
#endif
}

/* Directory containing the running executable, with a trailing separator. */
static int ma7_exe_dir(char *out, size_t outsz) {
    char exe[MAX_PATH];
    DWORD n = GetModuleFileNameA(NULL, exe, (DWORD)sizeof exe);
    if (n == 0 || n >= sizeof exe) return 0;
    char *s = ma7_last_sep(exe);
    if (!s) return 0;
    s[1] = 0;
    if (strlen(exe) + 1 > outsz) return 0;
    strcpy(out, exe);
    return 1;
}

/* chdir to dir (used by ma7_set_engine_dir and the MA7_ENGINE_DIR override). */
static int ma7_chdir_to(const char *dir) {
#ifdef _WIN32
    return SetCurrentDirectoryA(dir) != 0;
#else
    return chdir(dir) == 0;
#endif
}

/* Select the engine directory. MA7_ENGINE_DIR (if set) overrides the walk-up search so
 * harnesses can load replacement/recompiled M7_EmuSmw7.dll + M7_EmuHw.dll from another folder.
 * Otherwise walk up from the executable directory looking for M7_EmuSmw7.dll and chdir there. */
static void ma7_set_engine_dir(void) {
    const char *ov = getenv("MA7_ENGINE_DIR");
    if (ov && ov[0]) {
        char dir[MAX_PATH];
        size_t n = strlen(ov);
        if (n >= sizeof dir) n = sizeof dir - 1;
        memcpy(dir, ov, n);
        dir[n] = 0;
        while (n > 1 && (dir[n - 1] == '\\' || dir[n - 1] == '/')) dir[--n] = 0;
        if (!ma7_chdir_to(dir)) ma7_chdir_to("/"); /* invalid override: avoid silently loading repo-root DLLs */
        return;
    }
    char dir[MAX_PATH];
    if (ma7_exe_dir(dir, sizeof dir)) {
        for (int i = 0; i < 8; i++) {
            char *s = ma7_last_sep(dir);
            if (!s) break;
            *s = 0;
            if (!dir[0]) break;
            char p[MAX_PATH];
            snprintf(p, sizeof p, "%s%cM7_EmuSmw7.dll", dir, MA7_PATH_SEP);
            if (ma7_file_exists(p)) {
                ma7_chdir_to(dir);
                return;
            }
        }
    }
}

/* Load M7_EmuSmw7.dll and report which engine is actually in use.
 * Static Windows wrappers and the Linux PE loader print their own exact load lines;
 * dynamic Windows builds report the resolved DLL path here. */
static HMODULE ma7_load_engine(void) {
    HMODULE h = LoadLibraryA("M7_EmuSmw7.dll");
#if defined(_WIN32) && !defined(MA7_STATIC_ENGINE)
    if (h) {
        char path[MAX_PATH];
        DWORD n = GetModuleFileNameA(h, path, (DWORD)sizeof path);
        if (n > 0 && n < sizeof path) {
            char hw[MAX_PATH];
            hw[0] = 0;
            const char *a = strrchr(path, '\\');
            const char *b = strrchr(path, '/');
            const char *base = a > b ? a + 1 : (b ? b + 1 : path);
            size_t dirlen = (size_t)(base - path);
            if (dirlen + strlen("M7_EmuHw.dll") + 1 <= sizeof hw) {
                memcpy(hw, path, dirlen);
                strcpy(hw + dirlen, "M7_EmuHw.dll");
            }
            if (hw[0] && GetFileAttributesA(hw) != INVALID_FILE_ATTRIBUTES)
                fprintf(stderr, "[ma7] engine: DYNAMIC engine loaded: M7_EmuSmw7.dll=%s; M7_EmuHw.dll=%s\n", path, hw);
            else
                fprintf(stderr, "[ma7] engine: DYNAMIC engine loaded: M7_EmuSmw7.dll=%s (M7_EmuHw.dll from same directory)\n", path);
        } else {
            fprintf(stderr, "[ma7] engine: DYNAMIC engine loaded: M7_EmuSmw7.dll (path unavailable)\n");
        }
    } else {
        char cwd[MAX_PATH];
        if (GetCurrentDirectoryA(MAX_PATH, cwd))
            fprintf(stderr, "[ma7] engine: failed to load DYNAMIC M7_EmuSmw7.dll (cwd=%s)\n", cwd);
    }
#endif
    return h;
}

static void ma7_get_full_path(const char *in, char *out, size_t outsz) {
#ifdef _WIN32
    DWORD n = GetFullPathNameA(in, (DWORD)outsz, out, NULL);
    if (n == 0 || n >= outsz) {
        strncpy(out, in, outsz - 1);
        out[outsz - 1] = 0;
    }
#else
    if (in[0] == '/') {
        snprintf(out, outsz, "%s", in);
    } else {
        char cwd[MAX_PATH];
        if (getcwd(cwd, sizeof cwd)) snprintf(out, outsz, "%s/%s", cwd, in);
        else snprintf(out, outsz, "%s", in);
    }
#endif
}

static void ma7_sleep_ms(unsigned ms) {
#ifdef _WIN32
    Sleep((DWORD)ms);
#else
    struct timespec ts;
    if (ms == 0) { sched_yield(); return; }
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (long)(ms % 1000) * 1000000L;
    nanosleep(&ts, NULL);
#endif
}

#endif /* MA7_WIN32_H */
