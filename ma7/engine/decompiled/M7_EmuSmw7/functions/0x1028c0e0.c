// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WinHelpInternal@CWinApp@@UAEXKI@Z
// address: 0x1028c0e0
// end: 0x1028c114
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::WinHelpInternal(CWinApp *this, unsigned int a2, unsigned int a3)
{
HWND *MainWnd; // esi

MainWnd = (HWND *)AfxGetMainWnd(); /*0x1028c0e9*/
*((_DWORD *)this + 22) = 0; /*0x1028c0f4*/
PostMessageA(hWnd: MainWnd[7], Msg: 0x36Au, wParam: 0, lParam: 0); /*0x1028c0fa*/
(*((void (__thiscall **)(HWND *, unsigned int, unsigned int))*MainWnd + 31))(a1: MainWnd, a2, a3); /*0x1028c10c*/
}
