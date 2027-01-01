// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accSelect@CWnd@@UAEJJUtagVARIANT@@@Z
// address: 0x1028ddd1
// end: 0x1028ddf2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::accSelect(CWnd *this, int a2, tagVARIANT a3)
{
return (*(int (__stdcall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 9) + 84))( /*0x1028dded*/
a1: *((_DWORD *)this + 9),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi);
}
