// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxEndThread@@YGXIH@Z
// address: 0x1028c43b
// end: 0x1028c47a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn AfxEndThread(unsigned int ReturnCode, int a2)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // edi
_DWORD *v3; // esi
void (__stdcall *v4)(int, _DWORD); // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x1028c442*/
v3 = *((_DWORD **)ModuleThreadState + 1); /*0x1028c444*/
if ( v3 != nullptr ) /*0x1028c449*/
{
v4 = (void (__stdcall *)(int, _DWORD))v3[14]; /*0x1028c44b*/
if ( v4 != nullptr ) /*0x1028c450*/
v4(a1: 1, a2: 0); /*0x1028c456*/
if ( a2 != 0 ) /*0x1028c45d*/
(*(void (__thiscall **)(_DWORD *))(*v3 + 120))(a1: v3); /*0x1028c463*/
*((_DWORD *)ModuleThreadState + 1) = 0; /*0x1028c466*/
}
AfxTermThread(a1: nullptr); /*0x1028c46c*/
_endthreadex(ReturnCode); /*0x1028c475*/
}
