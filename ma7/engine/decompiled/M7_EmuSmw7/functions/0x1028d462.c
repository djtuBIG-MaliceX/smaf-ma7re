// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetWindowPos@CWnd@@QAEHPBV1@HHHHI@Z
// address: 0x1028d462
// end: 0x1028d49e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::SetWindowPos(CWnd *this, HWND hWndInsertAfter, int X, int Y, int a5, int cy, UINT uFlags)
{
HWND v7; // eax

if ( *((_DWORD *)this + 19) != 0 ) /*0x1028d469*/
return (*(int (__thiscall **)(_DWORD, HWND, int, int, int, int, UINT))(**((_DWORD **)this + 19) + 156))( /*0x1028d498*/
a1: *((_DWORD *)this + 19),
a2: hWndInsertAfter,
a3: X,
a4: Y,
a5,
a6: cy,
a7: uFlags);
v7 = hWndInsertAfter; /*0x1028d46b*/
if ( hWndInsertAfter != nullptr ) /*0x1028d470*/
v7 = *((HWND *)hWndInsertAfter + 7); /*0x1028d472*/
return SetWindowPos(hWnd: *((HWND *)this + 7), hWndInsertAfter: v7, X, Y, cx: a5, cy, uFlags); /*0x1028d48e*/
}
