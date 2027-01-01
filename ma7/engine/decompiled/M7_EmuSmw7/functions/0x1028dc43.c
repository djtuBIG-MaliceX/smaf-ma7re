// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accParent@CWnd@@UAEJPAPAUIDispatch@@@Z
// address: 0x1028dc43
// end: 0x1028dc53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accParent(CWnd *this, IDispatch **a2)
{
return (*(int (__stdcall **)(_DWORD, IDispatch **))(**((_DWORD **)this + 9) + 28))(a1: *((_DWORD *)this + 9), a2); /*0x1028dc50*/
}
