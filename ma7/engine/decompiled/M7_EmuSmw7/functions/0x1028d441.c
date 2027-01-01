// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?EnableWindow@CWnd@@QAEHH@Z
// address: 0x1028d441
// end: 0x1028d462
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::EnableWindow(CWnd *this, BOOL bEnable)
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d445*/
return (*(int (__thiscall **)(_DWORD, BOOL))(**((_DWORD **)this + 19) + 168))( /*0x1028d45c*/
a1: *((_DWORD *)this + 19),
a2: bEnable);
else
return EnableWindow(hWnd: *((HWND *)this + 7), bEnable); /*0x1028d44e*/
}
