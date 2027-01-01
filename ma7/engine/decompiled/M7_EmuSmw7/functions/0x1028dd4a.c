// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accHelpTopic@CWnd@@UAEJPAPA_WUtagVARIANT@@PAJ@Z
// address: 0x1028dd4a
// end: 0x1028dd6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accHelpTopic(CWnd *this, wchar_t **a2, tagVARIANT a3, int *a4)
{
return (*(int (__stdcall **)(_DWORD, wchar_t **, _DWORD, ULONG, LONG, LONG, int *))(**((_DWORD **)this + 9) + 64))( /*0x1028dd6a*/
a1: *((_DWORD *)this + 9),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
}
