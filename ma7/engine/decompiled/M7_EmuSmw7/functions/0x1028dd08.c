// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accState@CWnd@@UAEJUtagVARIANT@@PAU2@@Z
// address: 0x1028dd08
// end: 0x1028dd29
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accState(CWnd *this, tagVARIANT a2, tagVARIANT *a3)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(**((_DWORD **)this + 9) + 56))( /*0x1028dd24*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
