// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxWinInit@@YGHPAUHINSTANCE__@@0PADH@Z
// address: 0x10293046
// end: 0x102930c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxWinInit(HINSTANCE a1, HINSTANCE a2, char *a3, int a4)
{
UINT v4; // eax
AFX_MODULE_STATE *ModuleState; // eax
CWinApp *v6; // eax
HMODULE ModuleHandleA; // eax

v4 = SetErrorMode(uMode: 0); /*0x1029304f*/
SetErrorMode(uMode: v4 | 0x8001); /*0x10293057*/
ModuleState = AfxGetModuleState(); /*0x10293059*/
*((_DWORD *)ModuleState + 2) = a1; /*0x10293062*/
*((_DWORD *)ModuleState + 3) = a1; /*0x10293065*/
v6 = *((CWinApp **)AfxGetModuleState() + 1); /*0x1029306d*/
if ( v6 != nullptr ) /*0x10293072*/
{
*((_DWORD *)v6 + 17) = a3; /*0x10293078*/
*((_DWORD *)v6 + 18) = a4; /*0x1029307f*/
*((_DWORD *)v6 + 16) = a1; /*0x10293084*/
CWinApp::SetCurrentHandles(this: v6); /*0x10293087*/
}
if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x10293096*/
AfxInitThread(); /*0x10293098*/
ModuleHandleA = GetModuleHandleA(lpModuleName: "user32.dll"); /*0x102930a2*/
if ( ModuleHandleA != nullptr ) /*0x102930aa*/
NotifyWinEvent = (void (__stdcall *)(DWORD, HWND, LONG, LONG))GetProcAddress( /*0x102930b8*/
hModule: ModuleHandleA,
lpProcName: "NotifyWinEvent");
return 1; /*0x102930c0*/
}
