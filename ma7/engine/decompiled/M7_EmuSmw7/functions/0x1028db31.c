// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accDoDefaultAction@XAccessible@CWnd@@UAGJUtagVARIANT@@@Z
// address: 0x1028db31
// end: 0x1028db54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::accDoDefaultAction(CWnd::XAccessible *this, tagVARIANT a2)
{
return (*(int (__thiscall **)(char *, _DWORD, ULONG, LONG, LONG))(*((_DWORD *)this - 11) + 212))( /*0x1028db4f*/
a1: (char *)this - 44,
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi);
}
