// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChildCount@CWnd@@UAEJPAJ@Z
// address: 0x1028dc53
// end: 0x1028dc63
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accChildCount(CWnd *this, int *a2)
{
return (*(int (__stdcall **)(_DWORD, int *))(**((_DWORD **)this + 9) + 32))(a1: *((_DWORD *)this + 9), a2); /*0x1028dc60*/
}
