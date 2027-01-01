// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SendMessageToDescendants@CWnd@@SGXPAUHWND__@@IIJHH@Z
// address: 0x1028efc1
// end: 0x1028f03e
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __stdcall CWnd::SendMessageToDescendants(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam, int a5, int a6)
{
HWND i; // eax
HWND *v7; // eax
HWND v8; // esi

for ( i = GetTopWindow(hWnd); ; i = GetWindow(hWnd: v8, uCmd: 2u) ) /*0x1028efcf*/
{
v8 = i; /*0x1028f032*/
if ( i == nullptr ) /*0x1028f036*/
break; /*0x1028f036*/
if ( a6 != 0 ) /*0x1028efd7*/
{
v7 = (HWND *)CWnd::FromHandlePermanent(a1: (unsigned int)i); /*0x1028efda*/
if ( v7 != nullptr ) /*0x1028efe1*/
AfxCallWndProc(a1: (CWnd *)v7, a2: v7[7], a3: Msg, a4: wParam, a5: lParam); /*0x1028eff0*/
}
else
{
SendMessageA(hWnd: i, Msg, wParam, lParam); /*0x1028f001*/
}
if ( a5 != 0 && GetTopWindow(hWnd: v8) != nullptr ) /*0x1028f012*/
CWnd::SendMessageToDescendants(hWnd: v8, Msg, wParam, lParam, a5, a6); /*0x1028f024*/
}
}
