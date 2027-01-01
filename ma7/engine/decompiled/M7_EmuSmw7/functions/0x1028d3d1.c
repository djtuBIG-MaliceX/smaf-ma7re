// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetStyle@CWnd@@QBEKXZ
// address: 0x1028d3d1
// end: 0x1028d3eb
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __thiscall CWnd::GetStyle(CWnd *this)
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d3d5*/
return (*(unsigned int (__thiscall **)(_DWORD))(**((_DWORD **)this + 19) + 120))(a1: *((_DWORD *)this + 19)); /*0x1028d3e8*/
else
return GetWindowLongA(hWnd: *((HWND *)this + 7), nIndex: -16); /*0x1028d3dc*/
}
