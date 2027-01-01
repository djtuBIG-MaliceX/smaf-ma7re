// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?EndModalState@CWnd@@UAEXXZ
// address: 0x1028088e
// end: 0x1028089a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::EndModalState(HWND *this)
{
EnableWindow(hWnd: *(this + 7), bEnable: true); /*0x10280893*/
}
