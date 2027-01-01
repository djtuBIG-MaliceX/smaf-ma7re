// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DefWindowProcA@CWnd@@MAEJIIJ@Z
// address: 0x1028d53c
// end: 0x1028d583
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __thiscall CWnd::DefWindowProcA(CWnd *this, UINT Msg, WPARAM wParam, LPARAM lParam)
{
LRESULT (__stdcall *v5)(HWND, UINT, WPARAM, LPARAM); // eax

v5 = *((LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))this + 15); /*0x1028d542*/
if ( v5 != nullptr ) /*0x1028d547*/
return CallWindowProcA(lpPrevWndFunc: v5, hWnd: *((HWND *)this + 7), Msg, wParam, lParam); /*0x1028d547*/
v5 = *(LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(*(int (__thiscall **)(CWnd *))(*(_DWORD *)this + 240))(a1: this); /*0x1028d551*/
if ( v5 != nullptr ) /*0x1028d555*/
return CallWindowProcA(lpPrevWndFunc: v5, hWnd: *((HWND *)this + 7), Msg, wParam, lParam); /*0x1028d578*/
else
return DefWindowProcA(hWnd: *((HWND *)this + 7), Msg, wParam, lParam); /*0x1028d563*/
}
