// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinit
// address: 0x1003b543
// end: 0x1003b632
// pseudocode: provider-specific Hex-Rays C (not original source)

int _mtinit()
{
HMODULE ModuleHandleA; // eax
HMODULE v1; // edi
DWORD *v2; // eax
DWORD *v3; // esi
DWORD CurrentThreadId; // eax

if ( _mtinitlocks() == 0 ) /*0x1003b54a*/
goto LABEL_9; /*0x1003b54a*/
ModuleHandleA = GetModuleHandleA(lpModuleName: "kernel32.dll"); /*0x1003b55b*/
v1 = ModuleHandleA; /*0x1003b561*/
if ( ModuleHandleA != nullptr ) /*0x1003b565*/
{
FlsAlloc = (DWORD (__stdcall *)(PFLS_CALLBACK_FUNCTION))GetProcAddress( /*0x1003b57b*/
hModule: ModuleHandleA,
lpProcName: "FlsAlloc");
FlsGetValue = (PVOID (__stdcall *)(DWORD))GetProcAddress(hModule: v1, lpProcName: "FlsGetValue"); /*0x1003b588*/
FlsSetValue = (BOOL (__stdcall *)(DWORD, PVOID))GetProcAddress(hModule: v1, lpProcName: "FlsSetValue"); /*0x1003b595*/
FlsFree = (BOOL (__stdcall *)(DWORD))GetProcAddress(hModule: v1, lpProcName: "FlsFree"); /*0x1003b5a3*/
if ( FlsGetValue == nullptr ) /*0x1003b5a8*/
{
FlsGetValue = TlsGetValue; /*0x1003b5af*/
FlsSetValue = TlsSetValue; /*0x1003b5b9*/
FlsAlloc = (DWORD (__stdcall *)(PFLS_CALLBACK_FUNCTION))__crtTlsAlloc; /*0x1003b5c3*/
FlsFree = TlsFree; /*0x1003b5cd*/
}
}
dword_1021F11C = FlsAlloc(lpCallback: (PFLS_CALLBACK_FUNCTION)_freefls); /*0x1003b5e0*/
if ( dword_1021F11C != -1 /*0x1003b60c*/
&& (v2 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu), v3 = v2, v2 != nullptr)
&& ((int (__cdecl *)(int, DWORD *))FlsSetValue)(a1: dword_1021F11C, a2: v2) != 0 )
{
v3[21] = (DWORD)&unk_1021F290; /*0x1003b60e*/
v3[5] = 1; /*0x1003b615*/
CurrentThreadId = GetCurrentThreadId(); /*0x1003b618*/
v3[1] = 0xFFFFFFFF; /*0x1003b61e*/
*v3 = CurrentThreadId; /*0x1003b622*/
return 1; /*0x1003b624*/
}
else
{
LABEL_9:
_mtterm(); /*0x1003b628*/
return 0; /*0x1003b62d*/
}
}
