// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accFocus@CWnd@@UAEJPAUtagVARIANT@@@Z
// address: 0x1028dd90
// end: 0x1028dda0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::get_accFocus(CWnd *this, tagVARIANT *a2)
{
return (*(int (__stdcall **)(_DWORD, tagVARIANT *))(**((_DWORD **)this + 9) + 72))(a1: *((_DWORD *)this + 9), a2); /*0x1028dd9d*/
}
