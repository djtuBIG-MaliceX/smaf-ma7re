// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnSysColorChange@CWnd@@IAEXXZ
// address: 0x1028f3cd
// end: 0x1028f413
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnSysColorChange(HWND *this)
{
int v2; // eax

v2 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1028f3d5*/
if ( v2 != 0 && *(HWND **)(v2 + 28) == this ) /*0x1028f3df*/
AUX_DATA::UpdateSysColors(this: (AUX_DATA *)&afxData); /*0x1028f3e6*/
if ( (CWnd::GetStyle((CWnd *)this) & 0x40000000) == 0 ) /*0x1028f3f7*/
CWnd::SendMessageToDescendants(hWnd: *(this + 7), Msg: 0x15u, wParam: 0, lParam: 0, a5: 1, a6: 1); /*0x1028f406*/
CWnd::Default((CWnd *)this); /*0x1028f40e*/
}
