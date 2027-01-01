// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accHitTest@CWnd@@UAEJJJPAUtagVARIANT@@@Z
// address: 0x1028de43
// end: 0x1028de5b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::accHitTest(CWnd *this, int a2, int a3, tagVARIANT *a4)
{
return (*(int (__stdcall **)(_DWORD, int, int, tagVARIANT *))(**((_DWORD **)this + 9) + 96))( /*0x1028de58*/
a1: *((_DWORD *)this + 9),
a2,
a3,
a4);
}
