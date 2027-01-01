// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accDefaultAction@CWnd@@UAEJUtagVARIANT@@PAPA_W@Z
// address: 0x1028ddb0
// end: 0x1028ddd1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accDefaultAction(CWnd *this, tagVARIANT a2, wchar_t **a3)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 9) + 80))( /*0x1028ddcc*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
