// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SaveAllModified@CWinApp@@UAEHXZ
// address: 0x10291123
// end: 0x10291135
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::SaveAllModified(CWinApp *this)
{
if ( *((_DWORD *)this + 21) != 0 ) /*0x10291127*/
return (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 21) + 32))(a1: *((_DWORD *)this + 21)); /*0x1029112e*/
else
return 1; /*0x10291133*/
}
