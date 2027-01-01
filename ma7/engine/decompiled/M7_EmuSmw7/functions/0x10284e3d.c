// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinit
// address: 0x10284e3d
// end: 0x10284f2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int _mtinit()
{
HMODULE ModuleHandleA; // eax
HMODULE v1; // edi
DWORD *v2; // eax
DWORD *v3; // esi
DWORD CurrentThreadId; // eax

if ( _mtinitlocks() == 0 ) /*0x10284e44*/
goto LABEL_9; /*0x10284e44*/
ModuleHandleA = GetModuleHandleA(lpModuleName: "kernel32.dll"); /*0x10284e55*/
v1 = ModuleHandleA; /*0x10284e5b*/
if ( ModuleHandleA != nullptr ) /*0x10284e5f*/
{
FlsAlloc = (DWORD (__stdcall *)(PFLS_CALLBACK_FUNCTION))GetProcAddress( /*0x10284e75*/
hModule: ModuleHandleA,
lpProcName: "FlsAlloc");
FlsGetValue = (PVOID (__stdcall *)(DWORD))GetProcAddress(hModule: v1, lpProcName: "FlsGetValue"); /*0x10284e82*/
FlsSetValue = (BOOL (__stdcall *)(DWORD, PVOID))GetProcAddress(hModule: v1, lpProcName: "FlsSetValue"); /*0x10284e8f*/
FlsFree = (BOOL (__stdcall *)(DWORD))GetProcAddress(hModule: v1, lpProcName: "FlsFree"); /*0x10284e9d*/
if ( FlsGetValue == nullptr ) /*0x10284ea2*/
{
FlsGetValue = TlsGetValue; /*0x10284ea9*/
FlsSetValue = TlsSetValue; /*0x10284eb3*/
FlsAlloc = (DWORD (__stdcall *)(PFLS_CALLBACK_FUNCTION))__crtTlsAlloc; /*0x10284ebd*/
FlsFree = TlsFree; /*0x10284ec7*/
}
}
dword_10798DC4 = FlsAlloc(lpCallback: (PFLS_CALLBACK_FUNCTION)_freefls); /*0x10284eda*/
if ( dword_10798DC4 != -1 /*0x10284f06*/
&& (v2 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu), v3 = v2, v2 != nullptr)
&& ((int (__cdecl *)(int, DWORD *))FlsSetValue)(a1: dword_10798DC4, a2: v2) != 0 )
{
v3[21] = (DWORD)&unk_10798E00; /*0x10284f08*/
v3[5] = 1; /*0x10284f0f*/
CurrentThreadId = GetCurrentThreadId(); /*0x10284f12*/
v3[1] = 0xFFFFFFFF; /*0x10284f18*/
*v3 = CurrentThreadId; /*0x10284f1c*/
return 1; /*0x10284f1e*/
}
else
{
LABEL_9:
_mtterm(); /*0x10284f22*/
return 0; /*0x10284f27*/
}
}
