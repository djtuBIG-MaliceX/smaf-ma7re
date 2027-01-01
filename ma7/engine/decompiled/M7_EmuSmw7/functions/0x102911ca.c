// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?EnableModeless@CWinApp@@QAEXH@Z
// address: 0x102911ca
// end: 0x102911f7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::EnableModeless(CWinApp *this, int a2)
{
CWnd *MainWnd; // esi

MainWnd = AfxGetMainWnd(); /*0x102911d0*/
if ( MainWnd != nullptr /*0x102911e8*/
&& (*(int (__thiscall **)(CWnd *))(*(_DWORD *)MainWnd + 288))(a1: MainWnd) != 0
&& *((_DWORD *)MainWnd + 31) != 0 )
{
(*(void (__thiscall **)(_DWORD, int))(**((_DWORD **)MainWnd + 31) + 100))(a1: *((_DWORD *)MainWnd + 31), a2); /*0x102911f0*/
}
}
