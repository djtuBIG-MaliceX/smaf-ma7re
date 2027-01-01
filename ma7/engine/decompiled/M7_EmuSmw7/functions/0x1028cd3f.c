// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Enable@CCmdUI@@UAEXH@Z
// address: 0x1028cd3f
// end: 0x1028cdbe
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdUI::Enable(CCmdUI *this, int a2)
{
int v3; // eax
int v4; // edi
HWND Parent; // eax
CWnd *v6; // eax

v3 = *((_DWORD *)this + 3); /*0x1028cd42*/
if ( v3 != 0 )
{
if ( *((_DWORD *)this + 4) != 0 ) /*0x1028cd4d*/
return; /*0x1028cd4d*/
EnableMenuItem(hMenu: *(HMENU *)(v3 + 4), uIDEnableItem: *((_DWORD *)this + 2), uEnable: (a2 != 0 ? 0 : 3) | 0x400);
}
else
{
if ( a2 == 0 ) /*0x1028cd77*/
{
v4 = *((_DWORD *)this + 5); /*0x1028cd7a*/
if ( GetFocus() == *(HWND *)(v4 + 28) ) /*0x1028cd86*/
{
Parent = GetParent(hWnd: *(HWND *)(v4 + 28)); /*0x1028cd8b*/
v6 = CWnd::FromHandle(a1: Parent); /*0x1028cd92*/
SendMessageA(hWnd: *((HWND *)v6 + 7), Msg: 0x28u, wParam: 0, lParam: 0); /*0x1028cda0*/
}
}
CWnd::EnableWindow(this: *((CWnd **)this + 5), a2); /*0x1028cdae*/
}
*((_DWORD *)this + 6) = 1; /*0x1028cdb3*/
}
