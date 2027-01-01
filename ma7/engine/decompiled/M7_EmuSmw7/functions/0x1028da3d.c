// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accFocus@XAccessible@CWnd@@UAGJPAUtagVARIANT@@@Z
// address: 0x1028da3d
// end: 0x1028da53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accFocus(CWnd::XAccessible *this, tagVARIANT *a2)
{
return (*(int (__thiscall **)(char *, tagVARIANT *))(*((_DWORD *)this - 11) + 184))(a1: (char *)this - 44, a2); /*0x1028da50*/
}
