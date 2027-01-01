// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accHelpTopic@XAccessible@CWnd@@UAGJPAPA_WUtagVARIANT@@PAJ@Z
// address: 0x1028d9eb
// end: 0x1028da16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accHelpTopic(CWnd::XAccessible *this, wchar_t **a2, tagVARIANT a3, int *a4)
{
return (*(int (__thiscall **)(char *, wchar_t **, _DWORD, ULONG, LONG, LONG, int *))(*((_DWORD *)this - 11) + 176))( /*0x1028da11*/
a1: (char *)this - 44,
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
}
