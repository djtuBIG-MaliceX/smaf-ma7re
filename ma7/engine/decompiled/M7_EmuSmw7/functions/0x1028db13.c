// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accHitTest@XAccessible@CWnd@@UAGJJJPAUtagVARIANT@@@Z
// address: 0x1028db13
// end: 0x1028db31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::accHitTest(CWnd::XAccessible *this, int a2, int a3, tagVARIANT *a4)
{
return (*(int (__thiscall **)(char *, int, int, tagVARIANT *))(*((_DWORD *)this - 11) + 208))( /*0x1028db2e*/
a1: (char *)this - 44,
a2,
a3,
a4);
}
