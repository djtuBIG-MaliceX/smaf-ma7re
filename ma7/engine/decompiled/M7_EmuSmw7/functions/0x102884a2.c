// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtInitCritSecAndSpinCount
// address: 0x102884a2
// end: 0x1028852d
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl __crtInitCritSecAndSpinCount(struct _RTL_CRITICAL_SECTION *a1, DWORD a2)
{
BOOL (__stdcall *InitializeCriticalSectionAndSpinCount)(LPCRITICAL_SECTION, DWORD); // eax
HMODULE ModuleHandleA; // eax

InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))dword_10AB7888; /*0x102884ae*/
if ( dword_10AB7888 == 0 ) /*0x102884b5*/
{
if ( dword_10AB7454 == 1 /*0x102884e2*/
|| (ModuleHandleA = GetModuleHandleA(lpModuleName: "kernel32.dll")) == nullptr
|| (InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))GetProcAddress(
hModule: ModuleHandleA,
lpProcName: "InitializeCriticalSec"
"tionAndSpinCount"),
dword_10AB7888 = (int)InitializeCriticalSectionAndSpinCount,
InitializeCriticalSectionAndSpinCount == nullptr) )
{
InitializeCriticalSectionAndSpinCount = (BOOL (__stdcall *)(LPCRITICAL_SECTION, DWORD))__crtInitCritSecNoSpinCount; /*0x102884e4*/
dword_10AB7888 = (int)__crtInitCritSecNoSpinCount; /*0x102884e9*/
}
}
return InitializeCriticalSectionAndSpinCount(lpCriticalSection: a1, dwSpinCount: a2); /*0x10288527*/
}
