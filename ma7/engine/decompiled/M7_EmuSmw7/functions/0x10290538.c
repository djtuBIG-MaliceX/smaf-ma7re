// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnAppExit@CWinApp@@IAEXXZ
// address: 0x10290538
// end: 0x1029054b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::OnAppExit(CWinApp *this)
{
SendMessageA(hWnd: *(HWND *)(*((_DWORD *)this + 7) + 28), Msg: 0x10u, wParam: 0, lParam: 0); /*0x10290544*/
}
