// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accRole@XAccessible@CWnd@@UAGJUtagVARIANT@@PAU3@@Z
// address: 0x1028d976
// end: 0x1028d99d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accRole(CWnd::XAccessible *this, tagVARIANT a2, tagVARIANT *a3)
{
return (*(int (__thiscall **)(char *, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(*((_DWORD *)this - 11) + 164))( /*0x1028d998*/
a1: (char *)this - 44,
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
