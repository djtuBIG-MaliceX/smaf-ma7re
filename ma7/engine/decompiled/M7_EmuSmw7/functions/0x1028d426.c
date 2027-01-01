// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?IsWindowEnabled@CWnd@@QBEHXZ
// address: 0x1028d426
// end: 0x1028d441
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::IsWindowEnabled(CWnd *this)
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d42a*/
return (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 19) + 164))(a1: *((_DWORD *)this + 19)); /*0x1028d43b*/
else
return IsWindowEnabled(hWnd: *((HWND *)this + 7)); /*0x1028d42f*/
}
