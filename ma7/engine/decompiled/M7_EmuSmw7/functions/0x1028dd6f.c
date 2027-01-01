// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accKeyboardShortcut@CWnd@@UAEJUtagVARIANT@@PAPA_W@Z
// address: 0x1028dd6f
// end: 0x1028dd90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accKeyboardShortcut(CWnd *this, tagVARIANT a2, wchar_t **a3)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 9) + 68))( /*0x1028dd8b*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
