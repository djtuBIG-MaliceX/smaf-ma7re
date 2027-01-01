// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accValue@CWnd@@UAEJUtagVARIANT@@PAPA_W@Z
// address: 0x1028dca5
// end: 0x1028dcc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accValue(CWnd *this, tagVARIANT a2, wchar_t **a3)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 9) + 44))( /*0x1028dcc1*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
