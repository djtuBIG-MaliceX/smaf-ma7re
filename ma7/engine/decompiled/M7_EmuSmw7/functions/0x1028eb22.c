// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnSetFocus@CWnd@@IAEXPAV1@@Z
// address: 0x1028eb22
// end: 0x1028eb45
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnSetFocus(CWnd *this, CWnd *a2)
{
if ( *((_DWORD *)this + 18) == 0 /*0x1028eb38*/
|| (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 18) + 144))(a1: *((_DWORD *)this + 18)) == 0 )
{
CWnd::Default(this); /*0x1028eb3c*/
}
}
