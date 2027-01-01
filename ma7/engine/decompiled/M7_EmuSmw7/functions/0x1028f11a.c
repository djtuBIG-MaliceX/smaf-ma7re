// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnDragList@CWnd@@IAEJIJ@Z
// address: 0x1028f11a
// end: 0x1028f144
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnDragList(CWnd *this, unsigned int a2, int a3)
{
if ( CWnd::ReflectLastMsg(hWnd: *(HWND *)(a3 + 4), a2: &a3) != nullptr ) /*0x1028f131*/
return a3; /*0x1028f133*/
else
return CWnd::Default(this); /*0x1028f13a*/
}
