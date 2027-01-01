// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?PrepareForHelp@CWnd@@QAEXXZ
// address: 0x1028fa07
// end: 0x1028fa7a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::PrepareForHelp(HWND *this)
{
HWND *TopLevelParent; // esi
HWND Capture; // eax

if ( (*((int (__thiscall **)(HWND *))*this + 72))(a1: this) != 0 ) /*0x1028fa16*/
(*((void (__thiscall **)(HWND *))*this + 91))(a1: this); /*0x1028fa1c*/
SendMessageA(hWnd: *(this + 7), Msg: 0x1Fu, wParam: 0, lParam: 0); /*0x1028fa31*/
CWnd::SendMessageToDescendants(hWnd: *(this + 7), Msg: 0x1Fu, wParam: 0, lParam: 0, a5: 1, a6: 1); /*0x1028fa3e*/
TopLevelParent = CWnd::GetTopLevelParent((CWnd *)this); /*0x1028fa4c*/
SendMessageA(hWnd: TopLevelParent[7], Msg: 0x1Fu, wParam: 0, lParam: 0); /*0x1028fa53*/
CWnd::SendMessageToDescendants(hWnd: TopLevelParent[7], Msg: 0x1Fu, wParam: 0, lParam: 0, a5: 1, a6: 1); /*0x1028fa60*/
Capture = GetCapture(); /*0x1028fa65*/
if ( Capture != nullptr ) /*0x1028fa6d*/
SendMessageA(hWnd: Capture, Msg: 0x1Fu, wParam: 0, lParam: 0); /*0x1028fa74*/
}
