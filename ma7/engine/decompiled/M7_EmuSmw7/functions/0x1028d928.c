// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accValue@XAccessible@CWnd@@UAGJUtagVARIANT@@PAPA_W@Z
// address: 0x1028d928
// end: 0x1028d94f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accValue(CWnd::XAccessible *this, tagVARIANT a2, wchar_t **a3)
{
return (*(int (__thiscall **)(char *, _DWORD, ULONG, LONG, LONG, wchar_t **))(*((_DWORD *)this - 11) + 156))( /*0x1028d94a*/
a1: (char *)this - 44,
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
