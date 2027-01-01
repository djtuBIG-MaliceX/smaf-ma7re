// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ShowWindow@CWnd@@QAEHH@Z
// address: 0x1028d405
// end: 0x1028d426
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::ShowWindow(CWnd *this, int nCmdShow)
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d409*/
return (*(int (__thiscall **)(_DWORD, int))(**((_DWORD **)this + 19) + 160))( /*0x1028d420*/
a1: *((_DWORD *)this + 19),
a2: nCmdShow);
else
return ShowWindow(hWnd: *((HWND *)this + 7), nCmdShow); /*0x1028d412*/
}
