// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accNavigate@XAccessible@CWnd@@UAGJJUtagVARIANT@@PAU3@@Z
// address: 0x1028dae8
// end: 0x1028db13
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::accNavigate(CWnd::XAccessible *this, int a2, tagVARIANT a3, tagVARIANT *a4)
{
return (*(int (__thiscall **)(char *, int, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(*((_DWORD *)this - 11) + 204))( /*0x1028db0e*/
a1: (char *)this - 44,
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
}
