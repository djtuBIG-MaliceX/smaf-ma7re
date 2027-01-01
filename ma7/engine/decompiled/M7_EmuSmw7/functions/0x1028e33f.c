// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?EndModalLoop@CWnd@@UAEXH@Z
// address: 0x1028e33f
// end: 0x1028e364
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::EndModalLoop(CWnd *this, int a2)
{
int v2; // eax

*((_DWORD *)this + 16) = a2; /*0x1028e343*/
v2 = *((_DWORD *)this + 14); /*0x1028e346*/
if ( (v2 & 0x10) != 0 ) /*0x1028e34b*/
{
*((_DWORD *)this + 14) = v2 & 0xFFFFFFEF; /*0x1028e350*/
PostMessageA(hWnd: *((HWND *)this + 7), Msg: 0, wParam: 0, lParam: 0); /*0x1028e35b*/
}
}
