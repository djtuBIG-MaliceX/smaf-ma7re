// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChild@CWnd@@UAEJUtagVARIANT@@PAPAUIDispatch@@@Z
// address: 0x1028dc63
// end: 0x1028dc84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accChild(CWnd *this, tagVARIANT a2, IDispatch **a3)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, IDispatch **))(**((_DWORD **)this + 9) + 36))( /*0x1028dc7f*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
