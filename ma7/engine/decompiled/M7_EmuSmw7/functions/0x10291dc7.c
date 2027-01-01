// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SaveStdProfileSettings@CWinApp@@IAEXXZ
// address: 0x10291dc7
// end: 0x10291dfc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)
{
if ( *((_DWORD *)this + 33) != 0 ) /*0x10291dd3*/
(*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 33) + 20))(a1: *((_DWORD *)this + 33)); /*0x10291ddb*/
if ( *((_DWORD *)this + 36) != 0 ) /*0x10291de6*/
CWinApp::WriteProfileInt( /*0x10291df5*/
(LPCSTR *)this,
lpAppName: "Settings",
lpValueName: "PreviewPages",
Data: *((_DWORD *)this + 36));
}
