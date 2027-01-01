// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?InitInstance@CWinApp@@UAEHXZ
// address: 0x10291ea6
// end: 0x10291ede
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::InitInstance(CWinApp *this)
{
int v2; // edi

(*(void (__thiscall **)(CWinApp *))(*(_DWORD *)this + 124))(a1: this); /*0x10291eac*/
v2 = (*(int (__thiscall **)(CWinApp *))(*(_DWORD *)this + 176))(a1: this); /*0x10291eb9*/
*((_DWORD *)this + 30) = v2; /*0x10291ebd*/
if ( v2 != 0 ) /*0x10291ec0*/
{
*((_DWORD *)AfxGetModuleState() + 3) = v2; /*0x10291ec7*/
InterlockedExchange(Target: &dword_10AB7928, Value: *((_DWORD *)this + 30)); /*0x10291ed2*/
}
return 1; /*0x10291eda*/
}
