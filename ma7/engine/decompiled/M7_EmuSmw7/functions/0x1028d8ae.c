// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accParent@XAccessible@CWnd@@UAGJPAPAUIDispatch@@@Z
// address: 0x1028d8ae
// end: 0x1028d8c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accParent(CWnd::XAccessible *this, IDispatch **a2)
{
return (*(int (__thiscall **)(char *, IDispatch **))(*((_DWORD *)this - 11) + 140))(a1: (char *)this - 44, a2); /*0x1028d8c1*/
}
