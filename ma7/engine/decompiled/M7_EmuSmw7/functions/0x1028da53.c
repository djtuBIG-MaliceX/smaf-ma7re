// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accSelection@XAccessible@CWnd@@UAGJPAUtagVARIANT@@@Z
// address: 0x1028da53
// end: 0x1028da69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accSelection(CWnd::XAccessible *this, tagVARIANT *a2)
{
return (*(int (__thiscall **)(char *, tagVARIANT *))(*((_DWORD *)this - 11) + 188))(a1: (char *)this - 44, a2); /*0x1028da66*/
}
