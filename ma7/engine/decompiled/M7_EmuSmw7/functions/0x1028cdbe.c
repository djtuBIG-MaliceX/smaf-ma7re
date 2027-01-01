// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetCheck@CCmdUI@@UAEXH@Z
// address: 0x1028cdbe
// end: 0x1028ce23
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdUI::SetCheck(CCmdUI *this, WPARAM wParam)
{
int v3; // eax

v3 = *((_DWORD *)this + 3); /*0x1028cdc1*/
if ( v3 != 0 )
{
if ( *((_DWORD *)this + 4) == 0 )
CheckMenuItem(
hMenu: *(HMENU *)(v3 + 4),
uIDCheckItem: *((_DWORD *)this + 2),
uCheck: (wParam != 0 ? 8 : 0) | 0x400);
}
else if ( (SendMessageA(hWnd: *(HWND *)(*((_DWORD *)this + 5) + 28), Msg: 0x87u, wParam: 0, lParam: 0) & 0x2000) != 0 ) /*0x1028ce09*/
{
SendMessageA(hWnd: *(HWND *)(*((_DWORD *)this + 5) + 28), Msg: 0xF1u, wParam, lParam: 0); /*0x1028ce1c*/
}
}
