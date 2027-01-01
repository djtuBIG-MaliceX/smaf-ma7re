// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtExitProcess
// address: 0x1003ddac
// end: 0x1003dddb
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn __crtExitProcess(UINT uExitCode)
{
HMODULE ModuleHandleA; // eax
FARPROC CorExitProcess; // eax

ModuleHandleA = GetModuleHandleA(lpModuleName: "mscoree.dll"); /*0x1003ddb1*/
if ( ModuleHandleA != nullptr ) /*0x1003ddb9*/
{
CorExitProcess = GetProcAddress(hModule: ModuleHandleA, lpProcName: "CorExitProcess"); /*0x1003ddc1*/
if ( CorExitProcess != nullptr ) /*0x1003ddc9*/
((void (__stdcall *)(UINT))CorExitProcess)(a1: uExitCode); /*0x1003ddcf*/
}
ExitProcess(uExitCode); /*0x1003ddd5*/
}
