// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChildCount@XAccessible@CWnd@@UAGJPAJ@Z
// address: 0x1028d8c4
// end: 0x1028d8da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accChildCount(CWnd::XAccessible *this, int *a2)
{
return (*(int (__thiscall **)(char *, int *))(*((_DWORD *)this - 11) + 144))(a1: (char *)this - 44, a2); /*0x1028d8d7*/
}
