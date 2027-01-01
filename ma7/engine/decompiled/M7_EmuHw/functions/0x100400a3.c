// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtInitCritSecAndSpinCount
// address: 0x100400a3
// end: 0x1004012e
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl __crtInitCritSecAndSpinCount(struct _RTL_CRITICAL_SECTION *a1, DWORD a2)
{
BOOL (__stdcall *InitializeCriticalSectionAndSpinCount)(LPCRITICAL_SECTION, DWORD); // eax
HMODULE ModuleHandleA; // eax

InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))dword_10238918; /*0x100400af*/
if ( dword_10238918 == 0 ) /*0x100400b6*/
{
if ( dword_102387AC == 1 /*0x100400e3*/
|| (ModuleHandleA = GetModuleHandleA(lpModuleName: "kernel32.dll")) == nullptr
|| (InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))GetProcAddress(
hModule: ModuleHandleA,
lpProcName: "InitializeCriticalSec"
"tionAndSpinCount"),
dword_10238918 = (int)InitializeCriticalSectionAndSpinCount,
InitializeCriticalSectionAndSpinCount == nullptr) )
{
InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))__crtInitCritSecNoSpinCount; /*0x100400e5*/
dword_10238918 = (int)__crtInitCritSecNoSpinCount; /*0x100400ea*/
}
}
return InitializeCriticalSectionAndSpinCount(lpCriticalSection: a1, dwSpinCount: a2); /*0x10040128*/
}
