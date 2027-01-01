// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accLocation@CWnd@@UAEJPAJ000UtagVARIANT@@@Z
// address: 0x1028ddf2
// end: 0x1028de1e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::accLocation(CWnd *this, int *a2, int *a3, int *a4, int *a5, tagVARIANT a6)
{
return (*(int (__stdcall **)(_DWORD, int *, int *, int *, int *, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 9) /*0x1028de18*/
+ 88))(
a1: *((_DWORD *)this + 9),
a2,
a3,
a4,
a5,
a6: *(_DWORD *)&a6.vt,
a7: a6.decVal.Hi32,
a8: a6.lVal,
a9: a6.cyVal.Hi);
}
