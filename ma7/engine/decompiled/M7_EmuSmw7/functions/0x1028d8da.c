// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChild@XAccessible@CWnd@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z
// address: 0x1028d8da
// end: 0x1028d901
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::get_accChild(CWnd::XAccessible *this, tagVARIANT a2, IDispatch **a3)
{
return (*(int (__thiscall **)(char *, _DWORD, ULONG, LONG, LONG, IDispatch **))(*((_DWORD *)this - 11) + 148))( /*0x1028d8fc*/
a1: (char *)this - 44,
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
}
