// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnHelpInfo@CWnd@@IAEHPAUtagHELPINFO@@@Z
// address: 0x1028eb45
// end: 0x1028ebaf
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CWnd::OnHelpInfo(CWnd *this, tagHELPINFO *a2)
{
CWnd *MainWnd; // esi

if ( (CWnd::GetStyle(this) & 0x40000000) != 0 ) /*0x1028eb54*/
return CWnd::Default(this) != 0; /*0x1028eb54*/
MainWnd = AfxGetMainWnd(); /*0x1028eb5b*/
if ( MainWnd == nullptr /*0x1028eb80*/
|| GetKeyState(nVirtKey: 16) < 0
|| GetKeyState(nVirtKey: 17) < 0
|| GetKeyState(nVirtKey: 18) < 0 )
{
return CWnd::Default(this) != 0; /*0x1028eba7*/
}
SendMessageA(hWnd: *((HWND *)MainWnd + 7), Msg: 0x111u, wParam: 0xE146u, lParam: 0); /*0x1028eb91*/
return 1; /*0x1028eba9*/
}
