/* ma7_linux_pe.c - native 32-bit PE loader + Win32 import shims for Linux x86.
 *
 * The Yamaha MA7 engine (M7_EmuSmw7.dll + M7_EmuHw.dll) is a pair of x86 PE
 * DLLs.  On Windows the harnesses use LoadLibraryA/GetProcAddress directly;
 * this file maps those PE images into a 32-bit Linux ELF process, applies
 * base relocations, resolves their imports against the shims below and calls
 * their DllMain.  No Wine is required.
 *
 * Approach mirrors original/sxg_linux_pe.cpp in sxg50-xp: map at preferred
 * ImageBase, fake TEB/PEB via set_thread_area, implement the Win32 subset the
 * engine imports (kernel32 CRT support + MFC/Win32 stubs). */
#include "ma7_win32.h"

#ifndef _WIN32

#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdarg.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <sys/syscall.h>
#include <asm/ldt.h>
#include <ucontext.h>
#include <unistd.h>
#include <sched.h>
#include <pthread.h>
#include <malloc.h>
#include <dirent.h>

#define MA7_MAX_MODULES 8
#define MA7_TLS_SLOTS 64

/* ------------------------------------------------------------------ */
/* process/module state                                               */
/* ------------------------------------------------------------------ */

static char g_main_exe[4096];
static char g_cmdline[4096];
static HMODULE g_main_handle = (HMODULE)(uintptr_t)0x00400000;
static DWORD g_last_error;
static int g_trace_checked, g_trace_on;

typedef struct {
    uint8_t *base;
    size_t size;
    char path[4096];
    char name[256];
} Module;

static Module g_modules[MA7_MAX_MODULES];
static int g_nmodules;

static int trace_on(void) {
    if (!g_trace_checked) {
        const char *e = getenv("MA7_PE_TRACE");
        g_trace_on = e && *e;
        g_trace_checked = 1;
    }
    return g_trace_on;
}
#define TRACE(...) do { if (trace_on()) fprintf(stderr, __VA_ARGS__); } while (0)

__attribute__((constructor))
static void ma7_linux_init(void) {
    ssize_t n = readlink("/proc/self/exe", g_main_exe, sizeof(g_main_exe) - 1);
    if (n > 0) g_main_exe[n] = 0;
    else strcpy(g_main_exe, "ma7");

    FILE *f = fopen("/proc/self/cmdline", "rb");
    if (f) {
        size_t r = fread(g_cmdline, 1, sizeof(g_cmdline) - 1, f);
        fclose(f);
        for (size_t i = 0; i < r; i++) if (g_cmdline[i] == 0) g_cmdline[i] = ' ';
        g_cmdline[r] = 0;
        size_t len = strlen(g_cmdline);
        while (len > 0 && g_cmdline[len - 1] == ' ') g_cmdline[--len] = 0;
    } else {
        strcpy(g_cmdline, "ma7");
    }
}

static const char *base_name(const char *path) {
    const char *a = strrchr(path, '/');
    const char *b = strrchr(path, '\\');
    const char *s = a > b ? a : b;
    return s ? s + 1 : path;
}

static void install_fs_teb(void) {
    static int installed;
    if (installed) return;
    installed = 1;
    void *mem = mmap(NULL, 8192, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (mem == MAP_FAILED) return;
    memset(mem, 0, 8192);
    uint32_t base = (uint32_t)(uintptr_t)mem;
    *(uint32_t *)(uintptr_t)(base + 0x00) = 0xFFFFFFFFu; /* SEH chain end */
    *(uint32_t *)(uintptr_t)(base + 0x18) = base;        /* TEB self */
    *(uint32_t *)(uintptr_t)(base + 0x30) = base + 0x1000; /* PEB */
    struct user_desc desc;
    memset(&desc, 0, sizeof desc);
    desc.entry_number = (unsigned int)-1;
    desc.base_addr = base;
    desc.limit = 0xFFFFF;
    desc.seg_32bit = 1;
    desc.limit_in_pages = 1;
    desc.useable = 1;
    if (syscall(__NR_set_thread_area, &desc) == 0) {
        uint16_t sel = (uint16_t)((desc.entry_number << 3) | 3);
        __asm__ volatile("movw %0, %%fs" : : "r"(sel));
    }
}

/* ------------------------------------------------------------------ */
/* PE image mapping + exports/imports                                 */
/* ------------------------------------------------------------------ */

typedef struct {
    uint32_t Characteristics, TimeDateStamp;
    uint16_t MajorVersion, MinorVersion;
    uint32_t Name, Base, NumberOfFunctions, NumberOfNames;
    uint32_t AddressOfFunctions, AddressOfNames, AddressOfNameOrdinals;
} IMAGE_EXPORT_DIRECTORY32;

typedef struct {
    uint32_t OriginalFirstThunk, TimeDateStamp, ForwarderChain, Name, FirstThunk;
} IMAGE_IMPORT_DESCRIPTOR32;

typedef struct {
    union { uint32_t ForwarderString, Function, Ordinal, AddressOfData; } u1;
} IMAGE_THUNK_DATA32;

typedef struct {
    uint16_t Hint;
    char Name[1];
} IMAGE_IMPORT_BY_NAME32;

typedef struct {
    uint32_t VirtualAddress, SizeOfBlock;
} IMAGE_BASE_RELOCATION32;

typedef struct {
    uint8_t *ptr;
    size_t size;
} AllocRecord;
static AllocRecord *g_allocs;
static size_t g_nallocs, g_capallocs;

static void track_alloc(void *ptr, size_t size) {
    if (g_nallocs == g_capallocs) {
        size_t nc = g_capallocs ? g_capallocs * 2 : 16;
        AllocRecord *na = (AllocRecord *)realloc(g_allocs, nc * sizeof(*na));
        if (!na) return;
        g_allocs = na;
        g_capallocs = nc;
    }
    g_allocs[g_nallocs].ptr = (uint8_t *)ptr;
    g_allocs[g_nallocs].size = size;
    g_nallocs++;
}

static size_t untrack_alloc(void *ptr) {
    for (size_t i = 0; i < g_nallocs; i++) {
        if (g_allocs[i].ptr == (uint8_t *)ptr) {
            size_t size = g_allocs[i].size;
            g_allocs[i] = g_allocs[--g_nallocs];
            return size;
        }
    }
    return 0;
}

static Module *find_module_by_base(HMODULE h) {
    for (int i = 0; i < g_nmodules; i++)
        if ((HMODULE)g_modules[i].base == h) return &g_modules[i];
    return NULL;
}

static Module *find_module_by_name(const char *name) {
    const char *bn = base_name(name);
    for (int i = 0; i < g_nmodules; i++)
        if (strcasecmp(g_modules[i].name, bn) == 0) return &g_modules[i];
    return NULL;
}

static int register_module(uint8_t *base, size_t size, const char *path) {
    if (g_nmodules >= MA7_MAX_MODULES) return 0;
    Module *m = &g_modules[g_nmodules++];
    memset(m, 0, sizeof *m);
    m->base = base;
    m->size = size;
    snprintf(m->path, sizeof m->path, "%s", path);
    snprintf(m->name, sizeof m->name, "%s", base_name(path));
    return 1;
}

static void *find_export(uint8_t *base, const char *name, unsigned ordinal) {
    IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)base;
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return NULL;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return NULL;
    IMAGE_DATA_DIRECTORY dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT];
    if (!dir.VirtualAddress) return NULL;
    IMAGE_EXPORT_DIRECTORY32 *exp = (IMAGE_EXPORT_DIRECTORY32 *)(base + dir.VirtualAddress);
    uint32_t *funcs = (uint32_t *)(base + exp->AddressOfFunctions);
    if (name && name[0]) {
        uint32_t *names = (uint32_t *)(base + exp->AddressOfNames);
        uint16_t *ords = (uint16_t *)(base + exp->AddressOfNameOrdinals);
        for (uint32_t i = 0; i < exp->NumberOfNames; i++) {
            const char *en = (const char *)(base + names[i]);
            if (strcmp(en, name) == 0) {
                uint16_t idx = ords[i];
                if (idx >= exp->NumberOfFunctions) return NULL;
                return base + funcs[idx];
            }
        }
        return NULL;
    }
    if (ordinal >= exp->Base && ordinal < exp->Base + exp->NumberOfFunctions) {
        return base + funcs[ordinal - exp->Base];
    }
    return NULL;
}

/* ------------------------------------------------------------------ */
/* Win32 shims (stdcall on i386)                                      */
/* ------------------------------------------------------------------ */

static void missing_import(void) {
    static const char msg[] = "ma7_linux_pe: unresolved Win32 import was called\n";
    ssize_t r = write(2, msg, sizeof msg - 1);
    (void)r;
    _exit(70);
}
#define STUB(name) uint32_t WINAPI name(void) { return 0; }
#define STUB1(name) uint32_t WINAPI name(uint32_t a) { (void)a; return 0; }
#define STUB2(name) uint32_t WINAPI name(uint32_t a, uint32_t b) { (void)a; (void)b; return 0; }
#define STUB3(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c) { (void)a; (void)b; (void)c; return 0; }
#define STUB4(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d) { (void)a; (void)b; (void)c; (void)d; return 0; }
#define STUB5(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) { (void)a; (void)b; (void)c; (void)d; (void)e; return 0; }
#define STUB6(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; return 0; }
#define STUB7(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; return 0; }
#define STUB8(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; return 0; }
#define STUB9(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i; return 0; }
#define STUB12(name) uint32_t WINAPI name(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j, uint32_t k, uint32_t l) { (void)a;(void)b;(void)c;(void)d;(void)e;(void)f;(void)g;(void)h;(void)i;(void)j;(void)k;(void)l; return 0; }

/* ---- kernel32 ---- */

DWORD WINAPI GetLastError(void) { return g_last_error; }
void WINAPI SetLastError(DWORD e) { g_last_error = e; }

void WINAPI Sleep(DWORD ms) {
    if (ms == 0) { sched_yield(); return; }
    struct timespec ts;
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (long)(ms % 1000) * 1000000L;
    nanosleep(&ts, NULL);
}

static uint64_t g_start_ns;
static uint64_t now_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
}
DWORD WINAPI GetTickCount(void) {
    if (!g_start_ns) g_start_ns = now_ns();
    return (DWORD)((now_ns() - g_start_ns) / 1000000ull);
}
DWORD64 WINAPI GetTickCount64(void) {
    if (!g_start_ns) g_start_ns = now_ns();
    return (DWORD64)((now_ns() - g_start_ns) / 1000000ull);
}

uint32_t WINAPI GetFileType(uint32_t h) {
    if (h >= 100 && h <= 102) return 2; /* FILE_TYPE_CHAR */
    return 0;
}

static int handle_to_fd(HANDLE h) {
    uintptr_t v = (uintptr_t)h;
    if (v == 100) return 0;
    if (v == 101) return 1;
    if (v == 102) return 2;
    if (v == (uintptr_t)-10) return 0;
    if (v == (uintptr_t)-11) return 1;
    if (v == (uintptr_t)-12) return 2;
    if (v == 0) return 0;
    if (v == 1) return 1;
    if (v == 2) return 2;
    if (v < 4096) return (int)v;
    return -1;
}

static HANDLE fd_to_handle(DWORD which) {
    if (which == (DWORD)-10) return (HANDLE)(uintptr_t)100;
    if (which == (DWORD)-11) return (HANDLE)(uintptr_t)101;
    if (which == (DWORD)-12) return (HANDLE)(uintptr_t)102;
    return (HANDLE)(uintptr_t)which;
}

HANDLE WINAPI GetStdHandle(DWORD which) { return fd_to_handle(which); }
BOOL WINAPI SetStdHandle(DWORD which, HANDLE h) { (void)which; (void)h; return 1; }
uint32_t WINAPI SetHandleCount(uint32_t count) { return count; }

BOOL WINAPI WriteFile(HANDLE h, const void *buf, DWORD n, DWORD *written, void *ov) {
    (void)ov;
    int fd = handle_to_fd(h);
    if (fd < 0) return 0;
    ssize_t r = write(fd, buf, n);
    if (r < 0) { g_last_error = (DWORD)errno; if (written) *written = 0; return 0; }
    if (written) *written = (DWORD)r;
    return 1;
}

BOOL WINAPI ReadFile(HANDLE h, void *buf, DWORD n, DWORD *readn, void *ov) {
    (void)ov;
    int fd = handle_to_fd(h);
    if (fd < 0) return 0;
    ssize_t r = read(fd, buf, n);
    if (r < 0) { g_last_error = (DWORD)errno; if (readn) *readn = 0; return 0; }
    if (readn) *readn = (DWORD)r;
    return 1;
}

DWORD WINAPI SetFilePointer(HANDLE h, LONG dist, LONG *high, DWORD method) {
    int fd = handle_to_fd(h);
    if (fd < 0) return (DWORD)-1;
    off_t base = lseek(fd, 0, SEEK_CUR);
    if (base < 0 && method == 1) { g_last_error = (DWORD)errno; return (DWORD)-1; }
    long long off = (long long)dist;
    if (high) off += ((long long)*high << 32);
    if (method == 1 && base >= 0) off += base;
    if (method == 2) {
        off_t end = lseek(fd, 0, SEEK_END);
        off += end;
    }
    off_t r = lseek(fd, (off_t)off, SEEK_SET);
    if (r < 0) { g_last_error = (DWORD)errno; return (DWORD)-1; }
    if (high) *high = (LONG)((uint64_t)r >> 32);
    return (DWORD)r;
}

STUB1(FlushFileBuffers)

BOOL WINAPI CloseHandle(HANDLE h) {
    (void)h;
    return 1;
}

void WINAPI GetStartupInfoA(void *info) {
    if (info) { memset(info, 0, 68); *(DWORD *)info = 68; }
}

static char g_env_empty[2] = { 0, 0 };
static uint16_t g_env_empty_w[2] = { 0, 0 };
uint32_t WINAPI GetEnvironmentStrings(void) { return (uint32_t)(uintptr_t)g_env_empty; }
uint32_t WINAPI GetEnvironmentStringsW(void) { return (uint32_t)(uintptr_t)g_env_empty_w; }
STUB1(FreeEnvironmentStringsA)
STUB1(FreeEnvironmentStringsW)

DWORD WINAPI GetEnvironmentVariableA(const char *name, char *out, DWORD size) {
    const char *v = name ? getenv(name) : NULL;
    if (!v) { g_last_error = 203; return 0; }
    size_t n = strlen(v);
    if (!out || size == 0) return (DWORD)(n + 1);
    if (n >= size) { snprintf(out, size, "%s", v); return (DWORD)size; }
    memcpy(out, v, n + 1);
    return (DWORD)n;
}

uint32_t WINAPI GetCommandLineA(void) { return (uint32_t)(uintptr_t)g_cmdline; }

uint32_t WINAPI GetVersion(void) { return 0x00000106u; } /* Windows 7 (6.1) */

typedef struct {
    DWORD dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
    char szCSDVersion[128];
} OSVERSIONINFOA_MA7;

BOOL WINAPI GetVersionExA(void *p) {
    OSVERSIONINFOA_MA7 *v = (OSVERSIONINFOA_MA7 *)p;
    if (!v) return 0;
    DWORD sz = v->dwOSVersionInfoSize;
    memset(v, 0, sz >= sizeof(*v) ? sizeof(*v) : sz);
    v->dwOSVersionInfoSize = sz;
    v->dwMajorVersion = 6; v->dwMinorVersion = 1;
    v->dwBuildNumber = 7601; v->dwPlatformId = 2;
    return 1;
}

typedef struct {
    union { DWORD dwOemId; struct { WORD wProcessorArchitecture, wReserved; }; };
    DWORD dwPageSize;
    void *lpMinimumApplicationAddress, *lpMaximumApplicationAddress;
    DWORD dwActiveProcessorMask, dwNumberOfProcessors, dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel, wProcessorRevision;
} SYSTEM_INFO_MA7;

void WINAPI GetSystemInfo(void *p) {
    SYSTEM_INFO_MA7 *s = (SYSTEM_INFO_MA7 *)p;
    if (!s) return;
    memset(s, 0, sizeof *s);
    s->wProcessorArchitecture = 0;
    s->dwPageSize = 4096;
    s->lpMinimumApplicationAddress = (void *)0x10000;
    s->lpMaximumApplicationAddress = (void *)0x7FFEFFFF;
    s->dwActiveProcessorMask = 1;
    s->dwNumberOfProcessors = 1;
    s->dwProcessorType = 586;
    s->dwAllocationGranularity = 65536;
    s->wProcessorLevel = 6;
    s->wProcessorRevision = 0;
}

DWORD WINAPI GetCurrentProcessId(void) { return (DWORD)getpid(); }
DWORD WINAPI GetCurrentThreadId(void) { return (DWORD)syscall(SYS_gettid); }
HANDLE WINAPI GetCurrentProcess(void) { return (HANDLE)(uintptr_t)-1; }
HANDLE WINAPI GetCurrentThread(void) { return (HANDLE)(uintptr_t)-2; }

void WINAPI ExitProcess(UINT code) { fflush(NULL); _exit((int)(code & 0xFF)); }
BOOL WINAPI TerminateProcess(HANDLE h, UINT code) { (void)h; fflush(NULL); _exit((int)(code & 0xFF)); }
/* memory allocation */
static void *ma7_virtual_alloc(void *addr, size_t size) {
    if (size == 0) return NULL;
    size_t page = (size_t)sysconf(_SC_PAGESIZE);
    size_t mapped = (size + page - 1) & ~(page - 1);
    int prot = PROT_READ | PROT_WRITE | PROT_EXEC;
    int flags = MAP_PRIVATE | MAP_ANONYMOUS;
    void *r = MAP_FAILED;
#ifdef MAP_FIXED_NOREPLACE
    if (addr) {
        r = mmap(addr, mapped, prot, flags | MAP_FIXED_NOREPLACE, -1, 0);
        if (r != MAP_FAILED) { track_alloc(r, mapped); return r; }
    }
#endif
    r = mmap(addr ? NULL : addr, mapped, prot, flags, -1, 0);
    if (r == MAP_FAILED) return NULL;
    track_alloc(r, mapped);
    return r;
}

void *WINAPI VirtualAlloc(void *addr, uint32_t size, uint32_t type, uint32_t protect) {
    (void)type; (void)protect;
    return ma7_virtual_alloc(addr, size);
}

BOOL WINAPI VirtualFree(void *addr, uint32_t size, uint32_t type) {
    (void)type;
    if (!addr) return 1;
    size_t tracked = untrack_alloc(addr);
    if (tracked == 0) {
        if (size == 0) return 1;
        size_t page = (size_t)sysconf(_SC_PAGESIZE);
        tracked = (size + page - 1) & ~(page - 1);
    }
    return munmap(addr, tracked) == 0;
}

BOOL WINAPI VirtualProtect(void *addr, uint32_t size, uint32_t newp, uint32_t *oldp) {
    (void)addr; (void)size; (void)newp;
    if (oldp) *oldp = 0x40; /* PAGE_EXECUTE_READWRITE */
    return 1;
}

typedef struct {
    void *BaseAddress, *AllocationBase;
    DWORD AllocationProtect;
    uint32_t RegionSize;
    DWORD State, Protect, Type;
} MEMORY_BASIC_INFORMATION_MA7;

uint32_t WINAPI VirtualQuery(const void *addr, void *buf, uint32_t len) {
    MEMORY_BASIC_INFORMATION_MA7 *m = (MEMORY_BASIC_INFORMATION_MA7 *)buf;
    if (!m || len < sizeof(*m) || !addr) return 0;
    uintptr_t a = (uintptr_t)addr;
    memset(m, 0, sizeof(*m));
    for (size_t i = 0; i < g_nallocs; i++) {
        uintptr_t b = (uintptr_t)g_allocs[i].ptr;
        if (a >= b && a < b + g_allocs[i].size) {
            m->BaseAddress = g_allocs[i].ptr;
            m->AllocationBase = g_allocs[i].ptr;
            m->AllocationProtect = 0x40;
            m->RegionSize = (uint32_t)(b + g_allocs[i].size - a);
            m->State = 0x1000; /* MEM_COMMIT */
            m->Protect = 0x40;
            m->Type = 0x20000; /* MEM_PRIVATE */
            return sizeof(*m);
        }
    }
    for (int i = 0; i < g_nmodules; i++) {
        uintptr_t b = (uintptr_t)g_modules[i].base;
        if (a >= b && a < b + g_modules[i].size) {
            m->BaseAddress = g_modules[i].base;
            m->AllocationBase = g_modules[i].base;
            m->AllocationProtect = 0x40;
            m->RegionSize = (uint32_t)(b + g_modules[i].size - a);
            m->State = 0x1000;
            m->Protect = 0x40;
            m->Type = 0x1000000; /* MEM_IMAGE */
            return sizeof(*m);
        }
    }
    m->BaseAddress = (void *)(a & ~(uintptr_t)0xFFF);
    m->RegionSize = 0x10000;
    m->State = 0x10000; /* MEM_FREE */
    m->Protect = 1;     /* PAGE_NOACCESS */
    return sizeof(*m);
}

HANDLE WINAPI GetProcessHeap(void) { return (HANDLE)(uintptr_t)0x1111; }
HANDLE WINAPI HeapCreate(DWORD opts, uint32_t init, uint32_t max) { (void)opts; (void)init; (void)max; return (HANDLE)(uintptr_t)0x2222; }
BOOL WINAPI HeapDestroy(HANDLE h) { (void)h; return 1; }
void *WINAPI HeapAlloc(HANDLE h, DWORD flags, uint32_t size) {
    (void)h;
    if (size == 0) size = 1;
    return (flags & 8) ? calloc(1, size) : malloc(size);
}
void *WINAPI HeapReAlloc(HANDLE h, DWORD flags, void *p, uint32_t size) {
    (void)h; (void)flags;
    if (size == 0) size = 1;
    return realloc(p, size);
}
BOOL WINAPI HeapFree(HANDLE h, DWORD flags, void *p) { (void)h; (void)flags; free(p); return 1; }
uint32_t WINAPI HeapSize(HANDLE h, DWORD flags, void *p) {
    (void)h; (void)flags;
    if (!p) return 0;
    return (uint32_t)malloc_usable_size(p);
}
void *WINAPI LocalAlloc(UINT flags, uint32_t size) {
    if (size == 0) size = 1;
    return (flags & 0x40) ? calloc(1, size) : malloc(size);
}
void *WINAPI LocalReAlloc(void *p, uint32_t size, UINT flags) {
    (void)flags;
    if (size == 0) size = 1;
    return realloc(p, size);
}
void *WINAPI LocalFree(void *p) { free(p); return NULL; }
void *WINAPI GlobalAlloc(UINT flags, uint32_t size) {
    if (size == 0) size = 1;
    return (flags & 0x40) ? calloc(1, size) : malloc(size);
}
void *WINAPI GlobalReAlloc(void *p, uint32_t size, UINT flags) {
    (void)flags;
    if (size == 0) size = 1;
    return realloc(p, size);
}
void *WINAPI GlobalFree(void *p) { free(p); return NULL; }
void *WINAPI GlobalLock(void *p) { return p; }
BOOL WINAPI GlobalUnlock(void *p) { (void)p; return 1; }
void *WINAPI GlobalHandle(const void *p) { return (void *)p; }
UINT WINAPI GlobalFlags(void *p) { (void)p; return 0; }

/* atoms */
#define MA7_ATOMS 64
static char *g_atoms[MA7_ATOMS];
ATOM WINAPI GlobalAddAtomA(const char *s) {
    if (!s) return 0;
    for (int i = 0; i < MA7_ATOMS; i++) {
        if (g_atoms[i] && strcmp(g_atoms[i], s) == 0) return (ATOM)(0xC000 + i);
    }
    for (int i = 0; i < MA7_ATOMS; i++) {
        if (!g_atoms[i]) { g_atoms[i] = strdup(s); return (ATOM)(0xC000 + i); }
    }
    return 0;
}
ATOM WINAPI GlobalFindAtomA(const char *s) {
    if (!s) return 0;
    for (int i = 0; i < MA7_ATOMS; i++)
        if (g_atoms[i] && strcmp(g_atoms[i], s) == 0) return (ATOM)(0xC000 + i);
    return 0;
}
UINT WINAPI GlobalGetAtomNameA(ATOM a, char *out, int size) {
    unsigned idx = (unsigned)a - 0xC000u;
    if (idx >= MA7_ATOMS || !g_atoms[idx] || !out || size <= 0) return 0;
    int n = snprintf(out, (size_t)size, "%s", g_atoms[idx]);
    return (UINT)(n < 0 ? 0 : (n >= size ? size - 1 : n));
}
ATOM WINAPI GlobalDeleteAtom(ATOM a) {
    unsigned idx = (unsigned)a - 0xC000u;
    if (idx >= MA7_ATOMS) return 0;
    free(g_atoms[idx]);
    g_atoms[idx] = NULL;
    return 0;
}

/* TLS */
static volatile int g_tls_used[MA7_TLS_SLOTS];
static __thread uintptr_t g_tls[MA7_TLS_SLOTS];
DWORD WINAPI TlsAlloc(void) {
    for (int i = 0; i < MA7_TLS_SLOTS; i++) {
        if (!__sync_lock_test_and_set(&g_tls_used[i], 1)) return (DWORD)i;
    }
    return 0xFFFFFFFFu;
}
BOOL WINAPI TlsFree(DWORD idx) {
    if (idx < MA7_TLS_SLOTS) { g_tls_used[idx] = 0; return 1; }
    return 0;
}
void *WINAPI TlsGetValue(DWORD idx) {
    return idx < MA7_TLS_SLOTS ? (void *)g_tls[idx] : NULL;
}
BOOL WINAPI TlsSetValue(DWORD idx, void *v) {
    if (idx < MA7_TLS_SLOTS) { g_tls[idx] = (uintptr_t)v; return 1; }
    return 0;
}

/* interlocked */
LONG WINAPI InterlockedIncrement(LONG *p) { return __sync_add_and_fetch(p, 1); }
LONG WINAPI InterlockedDecrement(LONG *p) { return __sync_sub_and_fetch(p, 1); }
LONG WINAPI InterlockedExchange(LONG *p, LONG v) { return __sync_lock_test_and_set(p, v); }

/* critical sections (offline path is single-threaded; threads use no-ops too) */
void WINAPI InitializeCriticalSection(void *p) { (void)p; }
void WINAPI DeleteCriticalSection(void *p) { (void)p; }
void WINAPI EnterCriticalSection(void *p) { (void)p; }
void WINAPI LeaveCriticalSection(void *p) { (void)p; }

/* events + threads */
typedef struct {
    int kind; /* 1 event, 2 thread */
    volatile int signaled;
    int manual;
    pthread_t thread;
    volatile int done;
    int joined;
} Ma7Wait;

HANDLE WINAPI CreateEventA(void *sa, BOOL manual, BOOL initial, const char *name) {
    (void)sa; (void)name;
    Ma7Wait *e = (Ma7Wait *)calloc(1, sizeof *e);
    if (!e) return NULL;
    e->kind = 1;
    e->manual = manual ? 1 : 0;
    e->signaled = initial ? 1 : 0;
    return (HANDLE)e;
}
BOOL WINAPI SetEvent(HANDLE h) {
    Ma7Wait *e = (Ma7Wait *)h;
    TRACE("[pe] SetEvent(%p kind=%d)\n", h, e ? e->kind : -1);
    if (e && e->kind == 1) e->signaled = 1;
    return 1;
}
BOOL WINAPI ResetEvent(HANDLE h) {
    Ma7Wait *e = (Ma7Wait *)h;
    TRACE("[pe] ResetEvent(%p kind=%d)\n", h, e ? e->kind : -1);
    if (e && e->kind == 1) e->signaled = 0;
    return 1;
}
DWORD WINAPI WaitForSingleObject(HANDLE h, DWORD ms) {
    Ma7Wait *e = (Ma7Wait *)h;
    TRACE("[pe] WaitForSingleObject(%p kind=%d done=%d ms=%u)\n", h, e ? e->kind : -1, e ? e->done : -1, ms);
    if (!e) return 0;
    uint64_t start = now_ns();
    for (;;) {
        if (e->kind == 2) {
            if (e->done) {
                if (!e->joined) { pthread_join(e->thread, NULL); e->joined = 1; }
                TRACE("[pe] WaitForSingleObject thread done\n");
                return 0;
            }
        } else if (e->signaled) {
            if (!e->manual) e->signaled = 0;
            TRACE("[pe] WaitForSingleObject event signaled\n");
            return 0;
        }
        if (ms != 0xFFFFFFFFu && (now_ns() - start) / 1000000ull >= ms) return 0x102;
        usleep(500);
    }
}
typedef DWORD (WINAPI *ThreadFn)(void *);
typedef struct { ThreadFn fn; void *param; Ma7Wait *wait; } ThreadStart;
static __thread Ma7Wait *g_current_wait;
void WINAPI ExitThread(DWORD code) {
    if (g_current_wait) g_current_wait->done = 1;
    pthread_exit((void *)(uintptr_t)code);
}
static void *thread_trampoline(void *p) {
    ThreadStart *ts = (ThreadStart *)p;
    TRACE("[pe] thread start fn=%p\n", (void *)ts->fn);
    g_current_wait = ts->wait;
    DWORD r = ts->fn(ts->param);
    TRACE("[pe] thread end fn=%p ret=%u\n", (void *)ts->fn, (unsigned)r);
    ts->wait->done = 1;
    g_current_wait = NULL;
    free(ts);
    return (void *)(uintptr_t)r;
}
HANDLE WINAPI CreateThread(void *sa, uint32_t stack, ThreadFn fn, void *param, DWORD flags, DWORD *tid) {
    (void)sa; (void)stack; (void)flags;
    TRACE("[pe] CreateThread(fn=%p, param=%p)\n", (void *)fn, param);
    Ma7Wait *t = (Ma7Wait *)calloc(1, sizeof *t);
    ThreadStart *ts = (ThreadStart *)calloc(1, sizeof *ts);
    if (!t || !ts) { free(t); free(ts); return NULL; }
    t->kind = 2;
    ts->fn = fn; ts->param = param; ts->wait = t;
    if (pthread_create(&t->thread, NULL, thread_trampoline, ts) != 0) {
        free(t); free(ts); return NULL;
    }
    if (tid) *tid = (DWORD)(uintptr_t)t->thread;
    return (HANDLE)t;
}
DWORD WINAPI SuspendThread(HANDLE h) { TRACE("[pe] SuspendThread(%p)\n", h); (void)h; return 0; }
DWORD WINAPI ResumeThread(HANDLE h) { TRACE("[pe] ResumeThread(%p)\n", h); (void)h; return 0; }
BOOL WINAPI SetThreadPriority(HANDLE h, int p) { (void)h; (void)p; return 1; }

/* strings */
int WINAPI lstrlenA(const char *s) { return s ? (int)strlen(s) : 0; }
char *WINAPI lstrcpyA(char *d, const char *s) { return d && s ? strcpy(d, s) : d; }
char *WINAPI lstrcatA(char *d, const char *s) { return d && s ? strcat(d, s) : d; }
char *WINAPI lstrcpynA(char *d, const char *s, int n) {
    if (!d || !s || n <= 0) return d;
    int i = 0;
    for (; i < n - 1 && s[i]; i++) d[i] = s[i];
    d[i] = 0;
    return d;
}
int WINAPI lstrcmpA(const char *a, const char *b) { return strcmp(a ? a : "", b ? b : ""); }
int WINAPI lstrcmpiA(const char *a, const char *b) { return strcasecmp(a ? a : "", b ? b : ""); }
int WINAPI lstrcmpW(const uint16_t *a, const uint16_t *b) {
    if (!a) a = (const uint16_t *)u"";
    if (!b) b = (const uint16_t *)u"";
    while (*a && *a == *b) { a++; b++; }
    return (int)*a - (int)*b;
}

/* codepage conversions */
typedef struct {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
} CPINFO_MA7;

BOOL WINAPI GetCPInfo(UINT cp, void *p) {
    (void)cp;
    CPINFO_MA7 *ci = (CPINFO_MA7 *)p;
    if (!ci) return 0;
    memset(ci, 0, sizeof *ci);
    ci->MaxCharSize = 1;
    ci->DefaultChar[0] = '?';
    return 1;
}
UINT WINAPI GetACP(void) { return 1252; }
UINT WINAPI GetOEMCP(void) { return 437; }

int WINAPI WideCharToMultiByte(UINT cp, DWORD flags, const uint16_t *w, int cch,
                               char *out, int cb, const char *def, BOOL *used) {
    (void)cp; (void)flags; (void)def;
    if (used) *used = 0;
    if (!w) return 0;
    int len = cch;
    int include_null = 0;
    if (len < 0) { len = 0; while (w[len]) len++; include_null = 1; }
    int need = len + include_null;
    if (!out || cb == 0) return need;
    if (cb < need) return 0;
    for (int i = 0; i < len; i++) out[i] = (char)(w[i] & 0xFF);
    if (include_null) out[len] = 0;
    return need;
}

int WINAPI MultiByteToWideChar(UINT cp, DWORD flags, const char *s, int cb,
                               uint16_t *out, int cch) {
    (void)cp; (void)flags;
    if (!s) return 0;
    int len = cb;
    int include_null = 0;
    if (len < 0) { len = (int)strlen(s); include_null = 1; }
    int need = len + include_null;
    if (!out || cch == 0) return need;
    if (cch < need) return 0;
    for (int i = 0; i < len; i++) out[i] = (uint16_t)(unsigned char)s[i];
    if (include_null) out[len] = 0;
    return need;
}

static uint16_t classify_char(uint32_t c, DWORD type) {
    if (!(type & 0x1)) return 0;
    uint16_t r = 0;
    if (c < 128) {
        if (c >= 'A' && c <= 'Z') r |= 0x0001;
        if (c >= 'a' && c <= 'z') r |= 0x0002;
        if (c >= '0' && c <= '9') r |= 0x0004;
        if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r') r |= 0x0008;
        if (c == ' ' || c == '\t') r |= 0x0040;
        if ((c >= 0x21 && c <= 0x2F) || (c >= 0x3A && c <= 0x40) || (c >= 0x5B && c <= 0x60) || (c >= 0x7B && c <= 0x7E)) r |= 0x0010;
        if (c < 0x20 || c == 0x7F) r |= 0x0020;
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') || (c >= 'a' && c <= 'f')) r |= 0x0080;
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) r |= 0x0100;
    }
    r |= 0x0200;
    return r;
}
static int wstr_len_count(const uint16_t *s) {
    int n = 0;
    while (s[n]) n++;
    return n;
}
BOOL WINAPI GetStringTypeW(DWORD type, const uint16_t *s, int cch, uint16_t *out) {
    if (!s || !out) return 0;
    int len = cch < 0 ? wstr_len_count(s) + 1 : cch;
    for (int i = 0; i < len; i++) out[i] = classify_char(s[i], type);
    return 1;
}
BOOL WINAPI GetStringTypeA(LCID locale, DWORD type, const char *s, int cch, uint16_t *out) {
    (void)locale;
    if (!s || !out) return 0;
    int len = cch < 0 ? (int)strlen(s) + 1 : cch;
    for (int i = 0; i < len; i++) out[i] = classify_char((unsigned char)s[i], type);
    return 1;
}
int WINAPI LCMapStringW(LCID locale, DWORD flags, const uint16_t *src, int cch, uint16_t *dst, int cchDst) {
    (void)locale;
    if (!src) return 0;
    if (flags & 0x400) return 0;
    int include_null = 0;
    int len = cch;
    if (len < 0) { len = 0; while (src[len]) len++; include_null = 1; }
    int need = len + include_null;
    if (!dst || cchDst == 0) return need;
    if (cchDst < need) return 0;
    for (int i = 0; i < len; i++) {
        uint16_t c = src[i];
        if ((flags & 0x100) && c >= 'A' && c <= 'Z') c = (uint16_t)(c + 32);
        else if ((flags & 0x200) && c >= 'a' && c <= 'z') c = (uint16_t)(c - 32);
        dst[i] = c;
    }
    if (include_null) dst[len] = 0;
    return need;
}
int WINAPI LCMapStringA(LCID locale, DWORD flags, const char *src, int cch, char *dst, int cchDst) {
    (void)locale;
    if (!src) return 0;
    if (flags & 0x400) return 0;
    int include_null = 0;
    int len = cch;
    if (len < 0) { len = (int)strlen(src); include_null = 1; }
    int need = len + include_null;
    if (!dst || cchDst == 0) return need;
    if (cchDst < need) return 0;
    for (int i = 0; i < len; i++) {
        char c = src[i];
        if ((flags & 0x100) && c >= 'A' && c <= 'Z') c = (char)(c + 32);
        else if ((flags & 0x200) && c >= 'a' && c <= 'z') c = (char)(c - 32);
        dst[i] = c;
    }
    if (include_null) dst[len] = 0;
    return need;
}
int WINAPI CompareStringA(LCID locale, DWORD flags, const char *a, int ca, const char *b, int cb) {
    (void)locale; (void)flags;
    if (!a || !b) return 0;
    int la = ca < 0 ? (int)strlen(a) : ca;
    int lb = cb < 0 ? (int)strlen(b) : cb;
    int m = la < lb ? la : lb;
    int r = memcmp(a, b, (size_t)m);
    if (r == 0) r = la - lb;
    return r == 0 ? 2 : (r < 0 ? 1 : 3);
}
int WINAPI CompareStringW(LCID locale, DWORD flags, const uint16_t *a, int ca, const uint16_t *b, int cb) {
    (void)locale; (void)flags;
    if (!a || !b) return 0;
    int la = ca < 0 ? wstr_len_count(a) : ca;
    int lb = cb < 0 ? wstr_len_count(b) : cb;
    int m = la < lb ? la : lb;
    for (int i = 0; i < m; i++) if (a[i] != b[i]) return a[i] < b[i] ? 1 : 3;
    return la == lb ? 2 : (la < lb ? 1 : 3);
}

LCID WINAPI GetThreadLocale(void) { return 0x0409; }
LCID WINAPI ConvertDefaultLocale(LCID loc) { return loc ? loc : 0x0409; }

int WINAPI GetLocaleInfoA(LCID locale, DWORD type, char *out, int cch) {
    (void)locale;
    const char *val = "1";
    switch (type) {
    case 0x0000000E: val = "."; break;   /* LOCALE_SDECIMAL */
    case 0x0000000F: val = ","; break;   /* LOCALE_STHOUSAND */
    case 0x00000010: val = "3;0"; break; /* LOCALE_SGROUPING */
    case 0x00000011: val = "2"; break;   /* LOCALE_IDIGITS */
    case 0x00000012: val = "1"; break;   /* LOCALE_ILZERO */
    case 0x00000013: val = "0123456789"; break; /* LOCALE_SNATIVEDIGITS */
    case 0x00000014: val = "$"; break;   /* LOCALE_SCURRENCY */
    case 0x00000016: val = "2"; break;   /* LOCALE_ICURRDIGITS */
    case 0x00000017: val = ","; break;   /* LOCALE_SMONDTHOUS */
    case 0x00000018: val = "."; break;   /* LOCALE_SMONDECIMALSEP */
    case 0x0000001B: val = "0"; break;   /* LOCALE_ICURRENCY */
    case 0x0000001D: val = "/"; break;   /* LOCALE_SDATE */
    case 0x0000001E: val = ":"; break;   /* LOCALE_STIME */
    case 0x0000001F: val = ":"; break;   /* LOCALE_STIMEFORMAT */
    case 0x00000020: val = "1"; break;   /* LOCALE_IDATE */
    case 0x00000023: val = "0"; break;   /* LOCALE_ITIME */
    case 0x00000028: val = "AM"; break;  /* LOCALE_S1159 */
    case 0x00000029: val = "PM"; break;  /* LOCALE_S2359 */
    case 0x0000000B: val = "437"; break; /* LOCALE_IDEFAULTCODEPAGE */
    case 0x00001004: val = "1252"; break; /* LOCALE_IDEFAULTANSICODEPAGE */
    case 0x00000002: val = "English (United States)"; break;
    case 0x00000006: val = "United States"; break;
    case 0x00000059: val = "en"; break;  /* LOCALE_SISO639LANGNAME */
    case 0x0000005A: val = "USA"; break; /* LOCALE_SISO3166CTRYNAME */
    case 0x0000000D: val = ",;"; break;  /* LOCALE_SLIST */
    default: break;
    }
    int need = (int)strlen(val) + 1;
    if (!out || cch == 0) return need;
    if (cch < need) return 0;
    memcpy(out, val, (size_t)need);
    return need;
}

/* filesystem helpers used by the harness exes */
DWORD WINAPI GetModuleFileNameA(HMODULE h, char *out, DWORD size) {
    if (!out || size == 0) return 0;
    const char *src = NULL;
    if (!h || h == g_main_handle) {
        src = g_main_exe;
    } else {
        Module *m = find_module_by_base(h);
        if (m) src = m->path;
    }
    if (!src) { out[0] = 0; return 0; }
    size_t n = strlen(src);
    if (n >= size) {
        memcpy(out, src, size - 1);
        out[size - 1] = 0;
        return size;
    }
    memcpy(out, src, n + 1);
    return (DWORD)n;
}

DWORD WINAPI GetFullPathNameA(const char *in, DWORD size, char *out, char **filepart) {
    if (!in || !out || size == 0) return 0;
    char tmp[4096];
    if (in[0] == '/') {
        snprintf(tmp, sizeof tmp, "%s", in);
    } else {
        char cwd[2048];
        if (getcwd(cwd, sizeof cwd)) snprintf(tmp, sizeof tmp, "%s/%s", cwd, in);
        else snprintf(tmp, sizeof tmp, "%s", in);
    }
    size_t n = strlen(tmp);
    if (n >= size) {
        memcpy(out, tmp, size - 1);
        out[size - 1] = 0;
        return size;
    }
    memcpy(out, tmp, n + 1);
    if (filepart) {
        const char *bn = base_name(out);
        *filepart = (char *)bn;
    }
    return (DWORD)n;
}

DWORD WINAPI GetFileAttributesA(const char *path) {
    if (!path) return INVALID_FILE_ATTRIBUTES;
    struct stat st;
    if (stat(path, &st) != 0) return INVALID_FILE_ATTRIBUTES;
    return S_ISDIR(st.st_mode) ? 0x10u : 0x80u;
}

BOOL WINAPI SetCurrentDirectoryA(const char *path) {
    if (!path) return 0;
    return chdir(path) == 0 ? 1 : 0;
}

const char *WINAPI PathFindFileNameA(const char *path) {
    if (!path) return "";
    return base_name(path);
}
const char *WINAPI PathFindExtensionA(const char *path) {
    if (!path) return "";
    const char *bn = base_name(path);
    const char *dot = strrchr(bn, '.');
    return dot ? dot : bn + strlen(bn);
}

/* ---- VERSION ---- */
DWORD WINAPI GetFileVersionInfoSizeA(const char *file, DWORD *handle) {
    TRACE("[pe] GetFileVersionInfoSizeA(%s)\n", file ? file : "");
    if (handle) *handle = 0;
    return 0;
}
BOOL WINAPI GetFileVersionInfoA(const char *file, DWORD handle, DWORD len, void *data) {
    (void)file; (void)handle; (void)len; (void)data;
    return 0;
}
BOOL WINAPI VerQueryValueA(const void *block, const char *sub, void **out, UINT *len) {
    (void)block; (void)sub;
    if (out) *out = NULL;
    if (len) *len = 0;
    return 0;
}

/* ---- WINMM ---- */
UINT WINAPI timeBeginPeriod(UINT period) { (void)period; return 0; }
UINT WINAPI timeEndPeriod(UINT period) { (void)period; return 0; }
UINT WINAPI timeGetDevCaps(void *caps, UINT size) {
    if (caps && size >= 8) {
        uint32_t *p = (uint32_t *)caps;
        p[0] = 1; p[1] = 1000;
    }
    return 0;
}
DWORD WINAPI timeGetTime(void) { return GetTickCount(); }

/* ---- DSOUND ---- */
uint32_t WINAPI DirectSoundCreate(const void *guid, void **ds, void *outer) {
    (void)guid; (void)outer;
    TRACE("[pe] DirectSoundCreate called\n");
    if (ds) *ds = NULL;
    return 0x88780078u; /* DSERR_NODRIVER */
}

/* ---- COMCTL32 ordinal 17: InitCommonControls ---- */
void WINAPI InitCommonControls(void) {}

/* ---- OLEAUT32: VariantInit / VariantClear / VariantChangeType ---- */
uint32_t WINAPI VariantInit(void *v) { (void)v; return 0; }
uint32_t WINAPI VariantClear(void *v) { (void)v; return 0; }
uint32_t WINAPI VariantChangeType(void *dst, const void *src, uint16_t flags, uint16_t vt) {
    (void)dst; (void)src; (void)flags; (void)vt;
    return 0;
}

/* ---- USER32 ---- */
int wsprintfA(char *out, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = vsprintf(out, fmt, ap);
    va_end(ap);
    return n;
}
uint32_t WINAPI GetSysColor(int idx) { (void)idx; return 0; }
uint32_t WINAPI GetSysColorBrush(int idx) { (void)idx; return 0x5000u + (uint32_t)(idx & 0xFF); }
int WINAPI GetSystemMetrics(int idx) {
    if (idx == 0) return 1024;
    if (idx == 1) return 768;
    return 16;
}
uint32_t WINAPI RegisterWindowMessageA(const char *s) {
    (void)s;
    static uint32_t next = 0xC000;
    return next++;
}
uint32_t WINAPI LoadCursorA(uint32_t inst, uint32_t name) { (void)inst; (void)name; return 0x6001; }
uint32_t WINAPI LoadIconA(uint32_t inst, uint32_t name) { (void)inst; (void)name; return 0x6002; }
STUB2(LoadBitmapA)
int WINAPI MessageBoxA(uint32_t hwnd, const char *text, const char *caption, uint32_t type) {
    (void)hwnd; (void)type;
    TRACE("[pe] MessageBoxA(%s): %s\n", caption ? caption : "", text ? text : "");
    return 1;
}
uint32_t WINAPI RegisterClassA(uint32_t wc) { (void)wc; return 1; }
uint32_t WINAPI UnregisterClassA(uint32_t cls, uint32_t inst) { (void)cls; (void)inst; return 1; }
STUB3(GetClassInfoA)
STUB3(GetClassInfoExA)
uint32_t WINAPI DestroyWindow(uint32_t h) { (void)h; return 1; }
uint32_t WINAPI ShowWindow(uint32_t h, uint32_t cmd) { (void)h; (void)cmd; return 1; }
uint32_t WINAPI EnableWindow(uint32_t h, uint32_t en) { (void)h; (void)en; return 1; }
uint32_t WINAPI GetDC(uint32_t h) { (void)h; return 0x4000; }
uint32_t WINAPI ReleaseDC(uint32_t h, uint32_t dc) { (void)h; (void)dc; return 1; }
STUB1(DestroyMenu)
STUB1(IsWindowEnabled)
STUB1(IsWindowVisible)
STUB1(IsIconic)
STUB1(GetParent)
STUB1(GetDlgCtrlID)
STUB1(GetLastActivePopup)
STUB1(GetMenu)
STUB1(GetTopWindow)
STUB2(GetWindowLongA)
STUB2(GetClassLongA)
STUB(GetMessagePos)
STUB(GetMessageTime)
STUB(GetFocus)
STUB(GetActiveWindow)
STUB(GetForegroundWindow)
STUB(GetCapture)
STUB(GetDesktopWindow)
STUB(GetMenuCheckMarkDimensions)
STUB1(TranslateMessage)
STUB1(DispatchMessageA)
STUB4(DefWindowProcA)
STUB(ReleaseCapture)
STUB1(SetForegroundWindow)
STUB1(SetCursor)
STUB4(WinHelpA)
STUB1(GetCursorPos)
STUB2(GetDlgItem)
STUB2(GetWindow)
STUB2(GetWindowRect)
STUB2(GetClientRect)
STUB2(GetWindowPlacement)
STUB2(GetPropA)
STUB2(RemovePropA)
STUB2(GetSubMenu)
STUB1(GetMenuItemCount)
STUB3(GetClassNameA)
STUB2(ClientToScreen)
STUB2(CopyRect)
STUB3(GetWindowTextA)
STUB2(SetWindowTextA)
STUB3(EnableMenuItem)
STUB2(ValidateRect)
STUB2(GetMenuItemID)
STUB3(GetMenuState)
STUB4(GetMessageA)
STUB3(SetPropA)
STUB5(SetMenuItemBitmaps)
STUB3(CheckMenuItem)
STUB4(PostMessageA)
STUB3(SetWindowLongA)
STUB4(CallNextHookEx)
STUB4(SetWindowsHookExA)
STUB5(CallWindowProcA)
STUB5(GrayStringA)
STUB8(TabbedTextOutA)
STUB5(PeekMessageA)
STUB5(ModifyMenuA)
STUB4(SystemParametersInfoA)
STUB7(SetWindowPos)
STUB4(AdjustWindowRectEx)
STUB5(DrawTextA)
STUB6(DrawTextExA)
STUB2(MapWindowPoints)
STUB1(UnhookWindowsHookEx)
STUB1(GetKeyState)
STUB4(SendMessageA)
STUB12(CreateWindowExA)
BOOL WINAPI PtInRect(const void *rc, uint32_t x, uint32_t y) {
    (void)rc; (void)x; (void)y;
    return 0;
}
void WINAPI PostQuitMessage(int code) { (void)code; }

/* ---- GDI32 ---- */
STUB5(CreateBitmap)
uint32_t WINAPI DeleteDC(uint32_t hdc) { (void)hdc; return 1; }
uint32_t WINAPI DeleteObject(uint32_t obj) { (void)obj; return 1; }
STUB5(Escape)
STUB8(ExtTextOutA)
STUB2(GetClipBox)
int WINAPI GetDeviceCaps(uint32_t hdc, int idx) {
    (void)hdc;
    if (idx == 88 || idx == 90) return 96;
    if (idx == 12) return 32;
    if (idx == 14) return 1;
    return 0;
}
uint32_t WINAPI GetStockObject(int obj) { return 0x3000u + (uint32_t)(obj & 0xFFF); }
STUB4(OffsetViewportOrgEx)
STUB3(PtVisible)
STUB2(RectVisible)
STUB2(RestoreDC)
uint32_t WINAPI SaveDC(uint32_t hdc) { (void)hdc; return 1; }
STUB6(ScaleViewportExtEx)
STUB6(ScaleWindowExtEx)
STUB2(SelectObject)
STUB2(SetBkColor)
STUB2(SetMapMode)
STUB2(SetTextColor)
STUB4(SetViewportExtEx)
STUB4(SetViewportOrgEx)
STUB4(SetWindowExtEx)
STUB5(TextOutA)

/* ---- WINSPOOL.DRV ---- */
uint32_t WINAPI ClosePrinter(uint32_t h) { (void)h; return 1; }
STUB6(DocumentPropertiesA)
STUB3(OpenPrinterA)

/* ---- ADVAPI32 ---- */
uint32_t WINAPI RegCloseKey(uint32_t h) { (void)h; return 0; }
STUB9(RegCreateKeyExA)
STUB2(RegDeleteKeyA)
STUB4(RegEnumKeyA)
STUB3(RegOpenKeyA)
STUB5(RegOpenKeyExA)
STUB4(RegQueryValueA)
STUB6(RegQueryValueExA)
STUB6(RegSetValueExA)

/* ---- remaining kernel32 ---- */
STUB7(FormatMessageA)
STUB3(FindResourceA)
STUB2(LoadResource)
STUB1(LockResource)
STUB2(SizeofResource)
STUB5(EnumResourceLanguagesA)
STUB4(WritePrivateProfileStringA)
STUB1(SetErrorMode)
STUB1(UnhandledExceptionFilter)
STUB1(SetUnhandledExceptionFilter)
STUB1(IsBadCodePtr)
STUB2(IsBadReadPtr)
STUB2(IsBadWritePtr)
void WINAPI RaiseException(DWORD code, DWORD flags, DWORD nargs, const void *args) {
    (void)flags; (void)nargs; (void)args;
    TRACE("[pe] RaiseException code=0x%x\n", code);
}
void WINAPI RtlUnwind(void *frame, void *target, void *rec, void *ret) {
    (void)frame; (void)target; (void)rec; (void)ret;
}

BOOL WINAPI QueryPerformanceCounter(void *out) {
    if (out) *(uint64_t *)out = now_ns() / 100;
    return 1;
}
BOOL WINAPI QueryPerformanceFrequency(void *out) {
    if (out) *(uint64_t *)out = 10000000ull;
    return 1;
}
void WINAPI GetSystemTimeAsFileTime(void *out) {
    struct timespec ts;
    clock_gettime(CLOCK_REALTIME, &ts);
    uint64_t t = ((uint64_t)ts.tv_sec + 11644473600ull) * 10000000ull + (uint64_t)ts.tv_nsec / 100ull;
    if (out) *(uint64_t *)out = t;
}

/* ------------------------------------------------------------------ */
/* import table                                                       */
/* ------------------------------------------------------------------ */

typedef struct {
    const char *dll;
    const char *name;
    unsigned ordinal;
    void *fn;
} ShimEntry;

#define FN(f) ((void *)(uintptr_t)(f))

static void *resolve_import(const char *dll, unsigned ordinal, const char *name) {
    static const ShimEntry entries[] = {
        /* kernel32 */
        {"KERNEL32.dll", "CloseHandle", 0, FN(CloseHandle)},
        {"KERNEL32.dll", "ConvertDefaultLocale", 0, FN(ConvertDefaultLocale)},
        {"KERNEL32.dll", "CreateEventA", 0, FN(CreateEventA)},
        {"KERNEL32.dll", "CreateThread", 0, FN(CreateThread)},
        {"KERNEL32.dll", "DeleteCriticalSection", 0, FN(DeleteCriticalSection)},
        {"KERNEL32.dll", "EnterCriticalSection", 0, FN(EnterCriticalSection)},
        {"KERNEL32.dll", "EnumResourceLanguagesA", 0, FN(EnumResourceLanguagesA)},
        {"KERNEL32.dll", "ExitProcess", 0, FN(ExitProcess)},
        {"KERNEL32.dll", "ExitThread", 0, FN(ExitThread)},
        {"KERNEL32.dll", "FindResourceA", 0, FN(FindResourceA)},
        {"KERNEL32.dll", "FlushFileBuffers", 0, FN(FlushFileBuffers)},
        {"KERNEL32.dll", "FormatMessageA", 0, FN(FormatMessageA)},
        {"KERNEL32.dll", "FreeEnvironmentStringsA", 0, FN(FreeEnvironmentStringsA)},
        {"KERNEL32.dll", "FreeEnvironmentStringsW", 0, FN(FreeEnvironmentStringsW)},
        {"KERNEL32.dll", "FreeLibrary", 0, FN(FreeLibrary)},
        {"KERNEL32.dll", "GetACP", 0, FN(GetACP)},
        {"KERNEL32.dll", "GetCPInfo", 0, FN(GetCPInfo)},
        {"KERNEL32.dll", "GetCommandLineA", 0, FN(GetCommandLineA)},
        {"KERNEL32.dll", "GetCurrentProcess", 0, FN(GetCurrentProcess)},
        {"KERNEL32.dll", "GetCurrentProcessId", 0, FN(GetCurrentProcessId)},
        {"KERNEL32.dll", "GetCurrentThread", 0, FN(GetCurrentThread)},
        {"KERNEL32.dll", "GetCurrentThreadId", 0, FN(GetCurrentThreadId)},
        {"KERNEL32.dll", "GetEnvironmentStrings", 0, FN(GetEnvironmentStrings)},
        {"KERNEL32.dll", "GetEnvironmentStringsW", 0, FN(GetEnvironmentStringsW)},
        {"KERNEL32.dll", "GetFileType", 0, FN(GetFileType)},
        {"KERNEL32.dll", "GetLastError", 0, FN(GetLastError)},
        {"KERNEL32.dll", "GetLocaleInfoA", 0, FN(GetLocaleInfoA)},
        {"KERNEL32.dll", "GetModuleFileNameA", 0, FN(GetModuleFileNameA)},
        {"KERNEL32.dll", "GetModuleHandleA", 0, FN(GetModuleHandleA)},
        {"KERNEL32.dll", "GetOEMCP", 0, FN(GetOEMCP)},
        {"KERNEL32.dll", "GetProcAddress", 0, FN(GetProcAddress)},
        {"KERNEL32.dll", "GetProcessHeap", 0, FN(GetProcessHeap)},
        {"KERNEL32.dll", "GetStartupInfoA", 0, FN(GetStartupInfoA)},
        {"KERNEL32.dll", "GetStdHandle", 0, FN(GetStdHandle)},
        {"KERNEL32.dll", "GetStringTypeA", 0, FN(GetStringTypeA)},
        {"KERNEL32.dll", "GetStringTypeW", 0, FN(GetStringTypeW)},
        {"KERNEL32.dll", "GetSystemInfo", 0, FN(GetSystemInfo)},
        {"KERNEL32.dll", "GetSystemTimeAsFileTime", 0, FN(GetSystemTimeAsFileTime)},
        {"KERNEL32.dll", "GetThreadLocale", 0, FN(GetThreadLocale)},
        {"KERNEL32.dll", "GetTickCount", 0, FN(GetTickCount)},
        {"KERNEL32.dll", "GetVersion", 0, FN(GetVersion)},
        {"KERNEL32.dll", "GetVersionExA", 0, FN(GetVersionExA)},
        {"KERNEL32.dll", "GlobalAddAtomA", 0, FN(GlobalAddAtomA)},
        {"KERNEL32.dll", "GlobalAlloc", 0, FN(GlobalAlloc)},
        {"KERNEL32.dll", "GlobalDeleteAtom", 0, FN(GlobalDeleteAtom)},
        {"KERNEL32.dll", "GlobalFindAtomA", 0, FN(GlobalFindAtomA)},
        {"KERNEL32.dll", "GlobalFlags", 0, FN(GlobalFlags)},
        {"KERNEL32.dll", "GlobalFree", 0, FN(GlobalFree)},
        {"KERNEL32.dll", "GlobalGetAtomNameA", 0, FN(GlobalGetAtomNameA)},
        {"KERNEL32.dll", "GlobalHandle", 0, FN(GlobalHandle)},
        {"KERNEL32.dll", "GlobalLock", 0, FN(GlobalLock)},
        {"KERNEL32.dll", "GlobalReAlloc", 0, FN(GlobalReAlloc)},
        {"KERNEL32.dll", "GlobalUnlock", 0, FN(GlobalUnlock)},
        {"KERNEL32.dll", "HeapAlloc", 0, FN(HeapAlloc)},
        {"KERNEL32.dll", "HeapCreate", 0, FN(HeapCreate)},
        {"KERNEL32.dll", "HeapDestroy", 0, FN(HeapDestroy)},
        {"KERNEL32.dll", "HeapFree", 0, FN(HeapFree)},
        {"KERNEL32.dll", "HeapReAlloc", 0, FN(HeapReAlloc)},
        {"KERNEL32.dll", "HeapSize", 0, FN(HeapSize)},
        {"KERNEL32.dll", "InitializeCriticalSection", 0, FN(InitializeCriticalSection)},
        {"KERNEL32.dll", "InterlockedDecrement", 0, FN(InterlockedDecrement)},
        {"KERNEL32.dll", "InterlockedExchange", 0, FN(InterlockedExchange)},
        {"KERNEL32.dll", "InterlockedIncrement", 0, FN(InterlockedIncrement)},
        {"KERNEL32.dll", "IsBadCodePtr", 0, FN(IsBadCodePtr)},
        {"KERNEL32.dll", "IsBadReadPtr", 0, FN(IsBadReadPtr)},
        {"KERNEL32.dll", "IsBadWritePtr", 0, FN(IsBadWritePtr)},
        {"KERNEL32.dll", "LCMapStringA", 0, FN(LCMapStringA)},
        {"KERNEL32.dll", "LCMapStringW", 0, FN(LCMapStringW)},
        {"KERNEL32.dll", "LeaveCriticalSection", 0, FN(LeaveCriticalSection)},
        {"KERNEL32.dll", "LoadLibraryA", 0, FN(LoadLibraryA)},
        {"KERNEL32.dll", "LoadLibraryExA", 0, FN(LoadLibraryExA)},
        {"KERNEL32.dll", "LoadResource", 0, FN(LoadResource)},
        {"KERNEL32.dll", "LocalAlloc", 0, FN(LocalAlloc)},
        {"KERNEL32.dll", "LocalFree", 0, FN(LocalFree)},
        {"KERNEL32.dll", "LocalReAlloc", 0, FN(LocalReAlloc)},
        {"KERNEL32.dll", "LockResource", 0, FN(LockResource)},
        {"KERNEL32.dll", "MultiByteToWideChar", 0, FN(MultiByteToWideChar)},
        {"KERNEL32.dll", "QueryPerformanceCounter", 0, FN(QueryPerformanceCounter)},
        {"KERNEL32.dll", "QueryPerformanceFrequency", 0, FN(QueryPerformanceFrequency)},
        {"KERNEL32.dll", "RaiseException", 0, FN(RaiseException)},
        {"KERNEL32.dll", "ReadFile", 0, FN(ReadFile)},
        {"KERNEL32.dll", "ResetEvent", 0, FN(ResetEvent)},
        {"KERNEL32.dll", "ResumeThread", 0, FN(ResumeThread)},
        {"KERNEL32.dll", "RtlUnwind", 0, FN(RtlUnwind)},
        {"KERNEL32.dll", "SetErrorMode", 0, FN(SetErrorMode)},
        {"KERNEL32.dll", "SetEvent", 0, FN(SetEvent)},
        {"KERNEL32.dll", "SetFilePointer", 0, FN(SetFilePointer)},
        {"KERNEL32.dll", "SetHandleCount", 0, FN(SetHandleCount)},
        {"KERNEL32.dll", "SetLastError", 0, FN(SetLastError)},
        {"KERNEL32.dll", "SetStdHandle", 0, FN(SetStdHandle)},
        {"KERNEL32.dll", "SetThreadPriority", 0, FN(SetThreadPriority)},
        {"KERNEL32.dll", "SetUnhandledExceptionFilter", 0, FN(SetUnhandledExceptionFilter)},
        {"KERNEL32.dll", "SizeofResource", 0, FN(SizeofResource)},
        {"KERNEL32.dll", "Sleep", 0, FN(Sleep)},
        {"KERNEL32.dll", "SuspendThread", 0, FN(SuspendThread)},
        {"KERNEL32.dll", "TerminateProcess", 0, FN(TerminateProcess)},
        {"KERNEL32.dll", "TlsAlloc", 0, FN(TlsAlloc)},
        {"KERNEL32.dll", "TlsFree", 0, FN(TlsFree)},
        {"KERNEL32.dll", "TlsGetValue", 0, FN(TlsGetValue)},
        {"KERNEL32.dll", "TlsSetValue", 0, FN(TlsSetValue)},
        {"KERNEL32.dll", "UnhandledExceptionFilter", 0, FN(UnhandledExceptionFilter)},
        {"KERNEL32.dll", "VirtualAlloc", 0, FN(VirtualAlloc)},
        {"KERNEL32.dll", "VirtualFree", 0, FN(VirtualFree)},
        {"KERNEL32.dll", "VirtualProtect", 0, FN(VirtualProtect)},
        {"KERNEL32.dll", "VirtualQuery", 0, FN(VirtualQuery)},
        {"KERNEL32.dll", "WaitForSingleObject", 0, FN(WaitForSingleObject)},
        {"KERNEL32.dll", "WideCharToMultiByte", 0, FN(WideCharToMultiByte)},
        {"KERNEL32.dll", "WriteFile", 0, FN(WriteFile)},
        {"KERNEL32.dll", "WritePrivateProfileStringA", 0, FN(WritePrivateProfileStringA)},
        {"KERNEL32.dll", "lstrcatA", 0, FN(lstrcatA)},
        {"KERNEL32.dll", "lstrcmpA", 0, FN(lstrcmpA)},
        {"KERNEL32.dll", "lstrcmpW", 0, FN(lstrcmpW)},
        {"KERNEL32.dll", "lstrcmpiA", 0, FN(lstrcmpiA)},
        {"KERNEL32.dll", "lstrcpyA", 0, FN(lstrcpyA)},
        {"KERNEL32.dll", "lstrcpynA", 0, FN(lstrcpynA)},
        {"KERNEL32.dll", "lstrlenA", 0, FN(lstrlenA)},
        /* version */
        {"VERSION.dll", "GetFileVersionInfoA", 0, FN(GetFileVersionInfoA)},
        {"VERSION.dll", "GetFileVersionInfoSizeA", 0, FN(GetFileVersionInfoSizeA)},
        {"VERSION.dll", "VerQueryValueA", 0, FN(VerQueryValueA)},
        /* winmm */
        {"WINMM.dll", "timeBeginPeriod", 0, FN(timeBeginPeriod)},
        {"WINMM.dll", "timeEndPeriod", 0, FN(timeEndPeriod)},
        {"WINMM.dll", "timeGetDevCaps", 0, FN(timeGetDevCaps)},
        /* dsound ordinal 1 */
        {"DSOUND.dll", NULL, 1, FN(DirectSoundCreate)},
        /* user32 */
        {"USER32.dll", "AdjustWindowRectEx", 0, FN(AdjustWindowRectEx)},
        {"USER32.dll", "CallNextHookEx", 0, FN(CallNextHookEx)},
        {"USER32.dll", "CallWindowProcA", 0, FN(CallWindowProcA)},
        {"USER32.dll", "CheckMenuItem", 0, FN(CheckMenuItem)},
        {"USER32.dll", "ClientToScreen", 0, FN(ClientToScreen)},
        {"USER32.dll", "CopyRect", 0, FN(CopyRect)},
        {"USER32.dll", "CreateWindowExA", 0, FN(CreateWindowExA)},
        {"USER32.dll", "DefWindowProcA", 0, FN(DefWindowProcA)},
        {"USER32.dll", "DestroyMenu", 0, FN(DestroyMenu)},
        {"USER32.dll", "DestroyWindow", 0, FN(DestroyWindow)},
        {"USER32.dll", "DispatchMessageA", 0, FN(DispatchMessageA)},
        {"USER32.dll", "DrawTextA", 0, FN(DrawTextA)},
        {"USER32.dll", "DrawTextExA", 0, FN(DrawTextExA)},
        {"USER32.dll", "EnableMenuItem", 0, FN(EnableMenuItem)},
        {"USER32.dll", "EnableWindow", 0, FN(EnableWindow)},
        {"USER32.dll", "GetActiveWindow", 0, FN(GetActiveWindow)},
        {"USER32.dll", "GetCapture", 0, FN(GetCapture)},
        {"USER32.dll", "GetClassInfoA", 0, FN(GetClassInfoA)},
        {"USER32.dll", "GetClassInfoExA", 0, FN(GetClassInfoExA)},
        {"USER32.dll", "GetClassLongA", 0, FN(GetClassLongA)},
        {"USER32.dll", "GetClassNameA", 0, FN(GetClassNameA)},
        {"USER32.dll", "GetClientRect", 0, FN(GetClientRect)},
        {"USER32.dll", "GetCursorPos", 0, FN(GetCursorPos)},
        {"USER32.dll", "GetDC", 0, FN(GetDC)},
        {"USER32.dll", "GetDesktopWindow", 0, FN(GetDesktopWindow)},
        {"USER32.dll", "GetDlgCtrlID", 0, FN(GetDlgCtrlID)},
        {"USER32.dll", "GetDlgItem", 0, FN(GetDlgItem)},
        {"USER32.dll", "GetFocus", 0, FN(GetFocus)},
        {"USER32.dll", "GetForegroundWindow", 0, FN(GetForegroundWindow)},
        {"USER32.dll", "GetKeyState", 0, FN(GetKeyState)},
        {"USER32.dll", "GetLastActivePopup", 0, FN(GetLastActivePopup)},
        {"USER32.dll", "GetMenu", 0, FN(GetMenu)},
        {"USER32.dll", "GetMenuCheckMarkDimensions", 0, FN(GetMenuCheckMarkDimensions)},
        {"USER32.dll", "GetMenuItemCount", 0, FN(GetMenuItemCount)},
        {"USER32.dll", "GetMenuItemID", 0, FN(GetMenuItemID)},
        {"USER32.dll", "GetMenuState", 0, FN(GetMenuState)},
        {"USER32.dll", "GetMessageA", 0, FN(GetMessageA)},
        {"USER32.dll", "GetMessagePos", 0, FN(GetMessagePos)},
        {"USER32.dll", "GetMessageTime", 0, FN(GetMessageTime)},
        {"USER32.dll", "GetParent", 0, FN(GetParent)},
        {"USER32.dll", "GetPropA", 0, FN(GetPropA)},
        {"USER32.dll", "GetSubMenu", 0, FN(GetSubMenu)},
        {"USER32.dll", "GetSysColor", 0, FN(GetSysColor)},
        {"USER32.dll", "GetSysColorBrush", 0, FN(GetSysColorBrush)},
        {"USER32.dll", "GetSystemMetrics", 0, FN(GetSystemMetrics)},
        {"USER32.dll", "GetTopWindow", 0, FN(GetTopWindow)},
        {"USER32.dll", "GetWindow", 0, FN(GetWindow)},
        {"USER32.dll", "GetWindowLongA", 0, FN(GetWindowLongA)},
        {"USER32.dll", "GetWindowPlacement", 0, FN(GetWindowPlacement)},
        {"USER32.dll", "GetWindowRect", 0, FN(GetWindowRect)},
        {"USER32.dll", "GetWindowTextA", 0, FN(GetWindowTextA)},
        {"USER32.dll", "GrayStringA", 0, FN(GrayStringA)},
        {"USER32.dll", "IsIconic", 0, FN(IsIconic)},
        {"USER32.dll", "IsWindowEnabled", 0, FN(IsWindowEnabled)},
        {"USER32.dll", "IsWindowVisible", 0, FN(IsWindowVisible)},
        {"USER32.dll", "LoadBitmapA", 0, FN(LoadBitmapA)},
        {"USER32.dll", "LoadCursorA", 0, FN(LoadCursorA)},
        {"USER32.dll", "LoadIconA", 0, FN(LoadIconA)},
        {"USER32.dll", "MapWindowPoints", 0, FN(MapWindowPoints)},
        {"USER32.dll", "MessageBoxA", 0, FN(MessageBoxA)},
        {"USER32.dll", "ModifyMenuA", 0, FN(ModifyMenuA)},
        {"USER32.dll", "PeekMessageA", 0, FN(PeekMessageA)},
        {"USER32.dll", "PostMessageA", 0, FN(PostMessageA)},
        {"USER32.dll", "PostQuitMessage", 0, FN(PostQuitMessage)},
        {"USER32.dll", "PtInRect", 0, FN(PtInRect)},
        {"USER32.dll", "RegisterClassA", 0, FN(RegisterClassA)},
        {"USER32.dll", "RegisterWindowMessageA", 0, FN(RegisterWindowMessageA)},
        {"USER32.dll", "ReleaseDC", 0, FN(ReleaseDC)},
        {"USER32.dll", "RemovePropA", 0, FN(RemovePropA)},
        {"USER32.dll", "SendMessageA", 0, FN(SendMessageA)},
        {"USER32.dll", "SetCursor", 0, FN(SetCursor)},
        {"USER32.dll", "SetForegroundWindow", 0, FN(SetForegroundWindow)},
        {"USER32.dll", "SetMenuItemBitmaps", 0, FN(SetMenuItemBitmaps)},
        {"USER32.dll", "SetPropA", 0, FN(SetPropA)},
        {"USER32.dll", "SetWindowLongA", 0, FN(SetWindowLongA)},
        {"USER32.dll", "SetWindowPos", 0, FN(SetWindowPos)},
        {"USER32.dll", "SetWindowTextA", 0, FN(SetWindowTextA)},
        {"USER32.dll", "SetWindowsHookExA", 0, FN(SetWindowsHookExA)},
        {"USER32.dll", "ShowWindow", 0, FN(ShowWindow)},
        {"USER32.dll", "SystemParametersInfoA", 0, FN(SystemParametersInfoA)},
        {"USER32.dll", "TabbedTextOutA", 0, FN(TabbedTextOutA)},
        {"USER32.dll", "TranslateMessage", 0, FN(TranslateMessage)},
        {"USER32.dll", "UnhookWindowsHookEx", 0, FN(UnhookWindowsHookEx)},
        {"USER32.dll", "UnregisterClassA", 0, FN(UnregisterClassA)},
        {"USER32.dll", "ValidateRect", 0, FN(ValidateRect)},
        {"USER32.dll", "WinHelpA", 0, FN(WinHelpA)},
        {"USER32.dll", "wsprintfA", 0, FN(wsprintfA)},
        /* gdi32 */
        {"GDI32.dll", "CreateBitmap", 0, FN(CreateBitmap)},
        {"GDI32.dll", "DeleteDC", 0, FN(DeleteDC)},
        {"GDI32.dll", "DeleteObject", 0, FN(DeleteObject)},
        {"GDI32.dll", "Escape", 0, FN(Escape)},
        {"GDI32.dll", "ExtTextOutA", 0, FN(ExtTextOutA)},
        {"GDI32.dll", "GetClipBox", 0, FN(GetClipBox)},
        {"GDI32.dll", "GetDeviceCaps", 0, FN(GetDeviceCaps)},
        {"GDI32.dll", "GetStockObject", 0, FN(GetStockObject)},
        {"GDI32.dll", "OffsetViewportOrgEx", 0, FN(OffsetViewportOrgEx)},
        {"GDI32.dll", "PtVisible", 0, FN(PtVisible)},
        {"GDI32.dll", "RectVisible", 0, FN(RectVisible)},
        {"GDI32.dll", "RestoreDC", 0, FN(RestoreDC)},
        {"GDI32.dll", "SaveDC", 0, FN(SaveDC)},
        {"GDI32.dll", "ScaleViewportExtEx", 0, FN(ScaleViewportExtEx)},
        {"GDI32.dll", "ScaleWindowExtEx", 0, FN(ScaleWindowExtEx)},
        {"GDI32.dll", "SelectObject", 0, FN(SelectObject)},
        {"GDI32.dll", "SetBkColor", 0, FN(SetBkColor)},
        {"GDI32.dll", "SetMapMode", 0, FN(SetMapMode)},
        {"GDI32.dll", "SetTextColor", 0, FN(SetTextColor)},
        {"GDI32.dll", "SetViewportExtEx", 0, FN(SetViewportExtEx)},
        {"GDI32.dll", "SetViewportOrgEx", 0, FN(SetViewportOrgEx)},
        {"GDI32.dll", "SetWindowExtEx", 0, FN(SetWindowExtEx)},
        {"GDI32.dll", "TextOutA", 0, FN(TextOutA)},
        /* winspool */
        {"WINSPOOL.DRV", "ClosePrinter", 0, FN(ClosePrinter)},
        {"WINSPOOL.DRV", "DocumentPropertiesA", 0, FN(DocumentPropertiesA)},
        {"WINSPOOL.DRV", "OpenPrinterA", 0, FN(OpenPrinterA)},
        /* advapi32 */
        {"ADVAPI32.dll", "RegCloseKey", 0, FN(RegCloseKey)},
        {"ADVAPI32.dll", "RegCreateKeyExA", 0, FN(RegCreateKeyExA)},
        {"ADVAPI32.dll", "RegDeleteKeyA", 0, FN(RegDeleteKeyA)},
        {"ADVAPI32.dll", "RegEnumKeyA", 0, FN(RegEnumKeyA)},
        {"ADVAPI32.dll", "RegOpenKeyA", 0, FN(RegOpenKeyA)},
        {"ADVAPI32.dll", "RegOpenKeyExA", 0, FN(RegOpenKeyExA)},
        {"ADVAPI32.dll", "RegQueryValueA", 0, FN(RegQueryValueA)},
        {"ADVAPI32.dll", "RegQueryValueExA", 0, FN(RegQueryValueExA)},
        {"ADVAPI32.dll", "RegSetValueExA", 0, FN(RegSetValueExA)},
        /* comctl32 ordinal 17: InitCommonControls */
        {"COMCTL32.dll", NULL, 17, FN(InitCommonControls)},
        /* shlwapi */
        {"SHLWAPI.dll", "PathFindExtensionA", 0, FN(PathFindExtensionA)},
        {"SHLWAPI.dll", "PathFindFileNameA", 0, FN(PathFindFileNameA)},
        /* oleaut32 ordinals 8, 9, 12 */
        {"OLEAUT32.dll", NULL, 8, FN(VariantInit)},
        {"OLEAUT32.dll", NULL, 9, FN(VariantClear)},
        {"OLEAUT32.dll", NULL, 12, FN(VariantChangeType)},
    };
    for (size_t i = 0; i < sizeof(entries) / sizeof(entries[0]); i++) {
        if (strcasecmp(entries[i].dll, dll) != 0) continue;
        if (name) {
            if (entries[i].name && strcmp(entries[i].name, name) == 0) return entries[i].fn;
        } else {
            if (!entries[i].name && entries[i].ordinal == ordinal) return entries[i].fn;
        }
    }
    return NULL;
}

/* ------------------------------------------------------------------ */
/* module loader                                                      */
/* ------------------------------------------------------------------ */

static int path_readable(const char *p) {
    return p && access(p, R_OK) == 0;
}

static int find_ci_in_dir(const char *dir, const char *name, char *out, size_t outsz) {
    DIR *d = opendir(dir);
    if (!d) return 0;
    struct dirent *de;
    while ((de = readdir(d)) != NULL) {
        if (strcasecmp(de->d_name, name) == 0) {
            snprintf(out, outsz, "%s/%s", dir, de->d_name);
            closedir(d);
            return path_readable(out);
        }
    }
    closedir(d);
    return 0;
}

static int resolve_library_path(const char *name, char *out, size_t outsz) {
    char norm[4096];
    size_t n = strlen(name);
    if (n >= sizeof norm) return 0;
    for (size_t i = 0; i <= n; i++) norm[i] = name[i] == '\\' ? '/' : name[i];
    if (strchr(norm, '/')) {
        snprintf(out, outsz, "%s", norm);
        return path_readable(out);
    }
    /* cwd, exe dir and its parents */
    const char *dirs[8];
    char dbuf[8][4096];
    int nd = 0;
    dirs[nd++] = ".";
    if (ma7_exe_dir(dbuf[0], sizeof dbuf[0])) {
        dirs[nd++] = dbuf[0];
        char *p = dbuf[0] + strlen(dbuf[0]);
        for (int i = 1; i < 5 && nd < 8; i++) {
            while (p > dbuf[0] && (p[-1] == '/' || p[-1] == '\\')) p--;
            while (p > dbuf[0] && p[-1] != '/' && p[-1] != '\\') p--;
            if (p <= dbuf[0]) break;
            *p = 0;
            snprintf(dbuf[i], sizeof dbuf[i], "%s/", p == dbuf[0] + 1 ? "/" : p);
            snprintf(dbuf[i], sizeof dbuf[i], "%.*s", (int)strlen(p), p);
            p = dbuf[i] + strlen(dbuf[i]);
            dirs[nd++] = dbuf[i];
        }
    }
    for (int i = 0; i < nd; i++) {
        snprintf(out, outsz, "%s/%s", dirs[i], norm);
        if (path_readable(out)) return 1;
        if (find_ci_in_dir(dirs[i], norm, out, outsz)) return 1;
    }
    snprintf(out, outsz, "%s", norm);
    return 0;
}

static HMODULE load_pe_image_bytes(const uint8_t *file, size_t flen, const char *name) {
    install_fs_teb();
    if (flen < sizeof(IMAGE_DOS_HEADER)) return NULL;
    IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)file;
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return NULL;
    size_t peoff = dos->e_lfanew;
    if (peoff + sizeof(IMAGE_NT_HEADERS) > flen) return NULL;
    IMAGE_NT_HEADERS *nt0 = (IMAGE_NT_HEADERS *)(file + peoff);
    if (nt0->Signature != IMAGE_NT_SIGNATURE || nt0->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR32_MAGIC) {
        return NULL;
    }
    size_t image_size = ((size_t)nt0->OptionalHeader.SizeOfImage + 0xFFFu) & ~(size_t)0xFFFu;
    uint8_t *base = (uint8_t *)ma7_virtual_alloc((void *)(uintptr_t)nt0->OptionalHeader.ImageBase, image_size);
    if (!base) base = (uint8_t *)ma7_virtual_alloc(NULL, image_size);
    if (!base) return NULL;
    size_t headers = nt0->OptionalHeader.SizeOfHeaders;
    if (headers > flen) headers = flen;
    if (headers > image_size) headers = image_size;
    memcpy(base, file, headers);
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(base + peoff);
    IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++, sec++) {
        if (sec->SizeOfRawData == 0) continue;
        size_t dst = sec->VirtualAddress;
        size_t src = sec->PointerToRawData;
        size_t sz = sec->SizeOfRawData;
        if (src >= flen) continue;
        if (src + sz > flen) sz = flen - src;
        if (dst >= image_size) continue;
        if (dst + sz > image_size) sz = image_size - dst;
        memcpy(base + dst, file + src, sz);
    }
    uint32_t delta = (uint32_t)(uintptr_t)base - nt->OptionalHeader.ImageBase;
    if (delta != 0) {
        IMAGE_DATA_DIRECTORY rel = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_BASERELOC];
        if (rel.VirtualAddress && rel.Size) {
            size_t pos = rel.VirtualAddress;
            size_t end = pos + rel.Size;
            if (end > image_size) end = image_size;
            while (pos + sizeof(IMAGE_BASE_RELOCATION32) <= end) {
                IMAGE_BASE_RELOCATION32 *blk = (IMAGE_BASE_RELOCATION32 *)(base + pos);
                if (blk->SizeOfBlock < sizeof *blk) break;
                size_t count = (blk->SizeOfBlock - sizeof *blk) / 2;
                uint16_t *ents = (uint16_t *)(blk + 1);
                for (size_t i = 0; i < count; i++) {
                    uint16_t e = ents[i];
                    uint32_t type = e >> 12;
                    size_t off = blk->VirtualAddress + (e & 0xFFF);
                    if (type == IMAGE_REL_BASED_HIGHLOW && off + 4 <= image_size) {
                        uint32_t v;
                        memcpy(&v, base + off, 4);
                        v += delta;
                        memcpy(base + off, &v, 4);
                    }
                }
                pos += blk->SizeOfBlock;
            }
        }
    }
    IMAGE_DATA_DIRECTORY imp = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    if (imp.VirtualAddress) {
        IMAGE_IMPORT_DESCRIPTOR32 *desc = (IMAGE_IMPORT_DESCRIPTOR32 *)(base + imp.VirtualAddress);
        for (; desc->Name; desc++) {
            const char *dll = (const char *)(base + desc->Name);
            uint32_t oft = desc->OriginalFirstThunk ? desc->OriginalFirstThunk : desc->FirstThunk;
            IMAGE_THUNK_DATA32 *thunks = (IMAGE_THUNK_DATA32 *)(base + oft);
            IMAGE_THUNK_DATA32 *iat = (IMAGE_THUNK_DATA32 *)(base + desc->FirstThunk);
            for (uint32_t i = 0; thunks[i].u1.AddressOfData; i++) {
                uint32_t v = thunks[i].u1.AddressOfData;
                unsigned ord = 0;
                const char *fn_name = NULL;
                if (v & 0x80000000u) {
                    ord = v & 0xFFFFu;
                } else {
                    IMAGE_IMPORT_BY_NAME32 *ibn = (IMAGE_IMPORT_BY_NAME32 *)(base + v);
                    fn_name = ibn->Name;
                }
                void *fn = resolve_import(dll, ord, fn_name);
                if (!fn) {
                    if (fn_name) fprintf(stderr, "[pe] unresolved import %s!%s\n", dll, fn_name);
                    else fprintf(stderr, "[pe] unresolved import %s!#%u\n", dll, ord);
                    fn = FN(missing_import);
                }
                iat[i].u1.Function = (uint32_t)(uintptr_t)fn;
            }
        }
    }
    if (!register_module(base, image_size, name)) return NULL;
    uint32_t entry_rva = nt->OptionalHeader.AddressOfEntryPoint;
    if (entry_rva) {
        typedef BOOL (WINAPI *DllMainFn)(HMODULE, DWORD, LPVOID);
        DllMainFn entry = (DllMainFn)(base + entry_rva);
        TRACE("[pe] DllMain %s base=%p entry=%p\n", name, (void *)base, (void *)entry);
        BOOL ok = entry((HMODULE)base, 1, NULL);
        if (!ok) {
            fprintf(stderr, "[pe] DllMain failed for %s\n", name);
            return NULL;
        }
    }
    return (HMODULE)base;
}

static HMODULE load_pe_library(const char *path) {
    install_fs_teb();
    FILE *f = fopen(path, "rb");
    if (!f) { TRACE("[pe] cannot open %s: %s\n", path, strerror(errno)); return NULL; }
    fseek(f, 0, SEEK_END);
    long flen = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (flen <= 0) { fclose(f); return NULL; }
    uint8_t *file = (uint8_t *)malloc((size_t)flen);
    if (!file) { fclose(f); return NULL; }
    if (fread(file, 1, (size_t)flen, f) != (size_t)flen) { fclose(f); free(file); return NULL; }
    fclose(f);
    HMODULE h = load_pe_image_bytes(file, (size_t)flen, path);
    free(file);
    return h;
}

#ifdef MA7_STATIC_ENGINE
/* Symbols provided by the generated ma7_embedded_engine.S in static builds. */
extern const unsigned char ma7_embedded_smw7_start[];
extern const unsigned char ma7_embedded_smw7_end[];
extern const unsigned char ma7_embedded_hw_start[];
extern const unsigned char ma7_embedded_hw_end[];

static int is_embedded_engine_name(const char *name) {
    if (!name) return 0;
    const char *bn = base_name(name);
    return strcasecmp(bn, "M7_EmuSmw7.dll") == 0 || strcasecmp(bn, "M7_EmuHw.dll") == 0;
}

static const uint8_t *embedded_engine_image(const char *name, size_t *len) {
    if (!name) return NULL;
    const char *bn = base_name(name);
    if (strcasecmp(bn, "M7_EmuSmw7.dll") == 0) {
        *len = (size_t)(ma7_embedded_smw7_end - ma7_embedded_smw7_start);
        return ma7_embedded_smw7_start;
    }
    if (strcasecmp(bn, "M7_EmuHw.dll") == 0) {
        *len = (size_t)(ma7_embedded_hw_end - ma7_embedded_hw_start);
        return ma7_embedded_hw_start;
    }
    return NULL;
}

/* Static builds use the embedded cores by default.  An external engine directory
 * (MA7_ENGINE_DIR, or an external DLL directory selected by ma7_set_engine_dir) overrides
 * the embedded cores, so static executables can also load original or dynamic recompiled DLLs. */
static int external_engine_requested(void) {
    const char *ov = getenv("MA7_ENGINE_DIR");
    if (ov && ov[0]) return 1;
    return access("M7_EmuSmw7.dll", R_OK) == 0 || access("M7_EmuHw.dll", R_OK) == 0;
}
#endif

#define SYSTEM_MODULE_HANDLE ((HMODULE)(uintptr_t)0x7C800000)

static int is_system_dll_name(const char *name) {
    const char *bn = base_name(name);
    static const char *const names[] = {
        "kernel32.dll", "user32.dll", "gdi32.dll", "version.dll", "winmm.dll",
        "dsound.dll", "advapi32.dll", "comctl32.dll", "shlwapi.dll",
        "oleaut32.dll", "winspool.drv", "ntdll.dll", NULL
    };
    for (int i = 0; names[i]; i++)
        if (strcasecmp(bn, names[i]) == 0) return 1;
    return 0;
}

HMODULE WINAPI LoadLibraryA(const char *name) {
    if (!name || !*name) return NULL;
    Module *m = find_module_by_name(name);
    if (m) return (HMODULE)m->base;
#ifdef MA7_STATIC_ENGINE
    if (is_embedded_engine_name(name) && !external_engine_requested()) {
        size_t ilen = 0;
        const uint8_t *img = embedded_engine_image(name, &ilen);
        if (img && ilen) {
            HMODULE eh = load_pe_image_bytes(img, ilen, name);
            if (eh) fprintf(stderr, "[ma7] engine: STATIC EMBEDDED recompiled core loaded: %s (embedded in executable %s; no external DLL)\n", base_name(name), g_main_exe);
            else { g_last_error = 126; fprintf(stderr, "[ma7] engine: STATIC EMBEDDED recompiled core failed: %s\n", base_name(name)); }
            return eh;
        }
    }
#endif
    if (is_system_dll_name(name)) return SYSTEM_MODULE_HANDLE;
    char path[4096];
    if (!resolve_library_path(name, path, sizeof path)) {
        TRACE("[pe] LoadLibraryA(%s): not found\n", name);
        g_last_error = 126;
        return NULL;
    }
    char shown[4096];
    if (path[0] != '/') {
        char cwd[2048];
        const char *p = path;
        while (p[0] == '.' && p[1] == '/') p += 2;
        if (getcwd(cwd, sizeof cwd)) snprintf(shown, sizeof shown, "%s/%s", cwd, p);
        else snprintf(shown, sizeof shown, "%s", path);
    } else {
        snprintf(shown, sizeof shown, "%s", path);
    }
    HMODULE h = load_pe_library(path);
    if (h) {
#ifdef MA7_STATIC_ENGINE
        fprintf(stderr, "[ma7] engine: EXTERNAL PE DLL loaded: %s (static build override)\n", shown);
#else
        fprintf(stderr, "[ma7] engine: DYNAMIC PE DLL loaded: %s\n", shown);
#endif
    } else {
        g_last_error = 126;
        fprintf(stderr, "[ma7] engine: %s PE DLL load failed: %s\n",
#ifdef MA7_STATIC_ENGINE
                "EXTERNAL",
#else
                "DYNAMIC",
#endif
                shown);
    }
    return h;
}

HMODULE WINAPI LoadLibraryExA(const char *name, HANDLE file, DWORD flags) {
    (void)file; (void)flags;
    return LoadLibraryA(name);
}

void *WINAPI GetProcAddress(HMODULE h, const char *name) {
    if (!h || !name) return NULL;
    if (h == SYSTEM_MODULE_HANDLE) {
        if ((uintptr_t)name < 0x10000u) return NULL;
        static const char *const dlls[] = {
            "KERNEL32.dll", "USER32.dll", "GDI32.dll", "ADVAPI32.dll",
            "VERSION.dll", "WINMM.dll", "DSOUND.dll", "COMCTL32.dll",
            "SHLWAPI.dll", "OLEAUT32.dll", "WINSPOOL.DRV", NULL
        };
        for (int i = 0; dlls[i]; i++) {
            void *fn = resolve_import(dlls[i], 0, name);
            if (fn) return fn;
        }
        return NULL;
    }
    Module *m = find_module_by_base(h);
    if (!m) return NULL;
    if ((uintptr_t)name < 0x10000u) return find_export(m->base, NULL, (unsigned)(uintptr_t)name);
    return find_export(m->base, name, 0);
}

HMODULE WINAPI GetModuleHandleA(const char *name) {
    if (!name) return g_main_handle;
    Module *m = find_module_by_name(name);
    if (m) return (HMODULE)m->base;
    if (is_system_dll_name(name)) return SYSTEM_MODULE_HANDLE;
    return NULL;
}

BOOL WINAPI FreeLibrary(HMODULE h) { (void)h; return 1; }

/* remaining small stubs referenced by the import table (defined above via macros) */

#endif /* !_WIN32 */
