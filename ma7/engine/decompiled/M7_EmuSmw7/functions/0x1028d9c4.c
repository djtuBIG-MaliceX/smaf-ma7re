// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accHelp@XAccessible@CWnd@@UAGJUtagVARIANT@@PAPA_W@Z
// address: 0x1028d9c4
// end: 0x1028d9eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accHelp(CWnd::XAccessible *this, tagVARIANT a2, wchar_t **a3)
{
return (*(int (__thiscall **)(char *, _DWORD, ULONG, LONG, LONG, wchar_t **))(*((_DWORD *)this - 11) + 172))( /*0x1028d9e6*/
a1: (char *)this - 44,
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
