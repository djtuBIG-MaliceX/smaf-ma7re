// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028C078
// address: 0x1028c078
// end: 0x1028c0ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1028C078(_DWORD *this, int a2, int a3)
{
HWND *MainWnd; // esi

MainWnd = (HWND *)AfxGetMainWnd(); /*0x1028c081*/
*(this + 22) = 0; /*0x1028c08c*/
PostMessageA(hWnd: MainWnd[7], Msg: 0x36Au, wParam: 0, lParam: 0); /*0x1028c092*/
return (*((int (__thiscall **)(HWND *, int, int))*MainWnd + 29))(a1: MainWnd, a2, a3); /*0x1028c0a7*/
}
