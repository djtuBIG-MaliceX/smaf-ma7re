// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetMainWnd@@YGPAVCWnd@@XZ
// address: 0x1027fbc5
// end: 0x1027fbd8
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__stdcall AfxGetMainWnd()
{
CWinThread *Thread; // eax

Thread = AfxGetThread(); /*0x1027fbc5*/
if ( Thread != nullptr ) /*0x1027fbcc*/
return (*(CWnd *(__thiscall **)(CWinThread *))(*(_DWORD *)Thread + 116))(a1: Thread); /*0x1027fbd2*/
else
return nullptr; /*0x1027fbd5*/
}
