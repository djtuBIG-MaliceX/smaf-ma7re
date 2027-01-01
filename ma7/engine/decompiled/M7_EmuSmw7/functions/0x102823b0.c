// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtExitProcess
// address: 0x102823b0
// end: 0x102823df
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn __crtExitProcess(UINT uExitCode)
{
HMODULE ModuleHandleA; // eax
FARPROC CorExitProcess; // eax

ModuleHandleA = GetModuleHandleA(lpModuleName: "mscoree.dll"); /*0x102823b5*/
if ( ModuleHandleA != nullptr ) /*0x102823bd*/
{
CorExitProcess = GetProcAddress(hModule: ModuleHandleA, lpProcName: "CorExitProcess"); /*0x102823c5*/
if ( CorExitProcess != nullptr ) /*0x102823cd*/
((void (__stdcall *)(UINT))CorExitProcess)(a1: uExitCode); /*0x102823d3*/
}
ExitProcess(uExitCode); /*0x102823d9*/
}
