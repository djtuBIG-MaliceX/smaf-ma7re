// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028C0AC
// address: 0x1028c0ac
// end: 0x1028c0e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1028C0AC(_DWORD *this, int a2, int a3)
{
HWND *MainWnd; // esi

MainWnd = (HWND *)AfxGetMainWnd(); /*0x1028c0b5*/
*(this + 22) = 0; /*0x1028c0c0*/
PostMessageA(hWnd: MainWnd[7], Msg: 0x36Au, wParam: 0, lParam: 0); /*0x1028c0c6*/
return (*((int (__thiscall **)(HWND *, int, int))*MainWnd + 30))(a1: MainWnd, a2, a3); /*0x1028c0db*/
}
