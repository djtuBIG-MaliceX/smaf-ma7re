// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accNavigate@CWnd@@UAEJJUtagVARIANT@@PAU2@@Z
// address: 0x1028de1e
// end: 0x1028de43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::accNavigate(CWnd *this, int a2, tagVARIANT a3, tagVARIANT *a4)
{
return (*(int (__stdcall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(**((_DWORD **)this + 9) + 92))( /*0x1028de3e*/
a1: *((_DWORD *)this + 9),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
}
