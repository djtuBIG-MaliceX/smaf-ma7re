// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accSelect@XAccessible@CWnd@@UAGJJUtagVARIANT@@@Z
// address: 0x1028da90
// end: 0x1028dab7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::accSelect(CWnd::XAccessible *this, int a2, tagVARIANT a3)
{
return (*(int (__thiscall **)(char *, int, _DWORD, ULONG, LONG, LONG))(*((_DWORD *)this - 11) + 196))( /*0x1028dab2*/
a1: (char *)this - 44,
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi);
}
