// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CancelToolTips@CWnd@@SGXH@Z
// address: 0x1028e061
// end: 0x1028e0b2
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __stdcall CWnd::CancelToolTips(int a1)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int v2; // eax
HWND v3; // eax
int v4; // esi

ModuleThreadState = AfxGetModuleThreadState(); /*0x1028e067*/
v2 = *((_DWORD *)ModuleThreadState + 15); /*0x1028e069*/
if ( v2 != 0 ) /*0x1028e06e*/
{
v3 = *(HWND *)(v2 + 28); /*0x1028e070*/
if ( v3 != nullptr ) /*0x1028e075*/
SendMessageA(hWnd: v3, Msg: 0x401u, wParam: 0, lParam: 0); /*0x1028e081*/
}
v4 = *((_DWORD *)ModuleThreadState + 31); /*0x1028e08c*/
if ( a1 != 0 && v4 != 0 && GetKeyState(nVirtKey: 1) >= 0 ) /*0x1028e0a0*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v4 + 352))(a1: v4, a2: -1); /*0x1028e0a8*/
}
