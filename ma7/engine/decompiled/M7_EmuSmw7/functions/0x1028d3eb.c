// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetExStyle@CWnd@@QBEKXZ
// address: 0x1028d3eb
// end: 0x1028d405
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __thiscall CWnd::GetExStyle(CWnd *this)
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d3ef*/
return (*(unsigned int (__thiscall **)(_DWORD))(**((_DWORD **)this + 19) + 124))(a1: *((_DWORD *)this + 19)); /*0x1028d402*/
else
return GetWindowLongA(hWnd: *((HWND *)this + 7), nIndex: -20); /*0x1028d3f6*/
}
