// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExitInstance@CWinApp@@UAEHXZ
// address: 0x10291dfc
// end: 0x10291e50
// pseudocode: provider-specific Hex-Rays C (not original source)

WPARAM __thiscall CWinApp::ExitInstance(CWinApp *this)
{
int v2; // eax
int v3; // eax
void (*v4)(void); // eax

v2 = *((_DWORD *)this + 34); /*0x10291dff*/
if ( (v2 == 0 || (v3 = *(_DWORD *)(v2 + 16)) != 6 && v3 != 5) && *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x10291e1f*/
CWinApp::SaveStdProfileSettings(this); /*0x10291e23*/
v4 = *((void (**)(void))this + 38); /*0x10291e28*/
if ( v4 != nullptr ) /*0x10291e30*/
v4(); /*0x10291e32*/
if ( *((_DWORD *)this + 30) != 0 ) /*0x10291e39*/
{
FreeLibrary(hLibModule: *((HMODULE *)this + 30)); /*0x10291e3c*/
*((_DWORD *)this + 30) = 0; /*0x10291e42*/
}
return AfxGetCurrentMessage()->wParam; /*0x10291e4e*/
}
