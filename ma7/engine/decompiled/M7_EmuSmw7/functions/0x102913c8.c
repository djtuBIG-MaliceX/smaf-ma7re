// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxMessageBox@@YGHPBDII@Z
// address: 0x102913c8
// end: 0x102913ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxMessageBox(const char *a1, UINT a2, unsigned int a3)
{
int v3; // eax

v3 = *((_DWORD *)AfxGetModuleState() + 1); /*0x102913d0*/
if ( v3 != 0 ) /*0x102913d5*/
return (*(int (__thiscall **)(int, const char *, UINT, unsigned int))(*(_DWORD *)v3 + 152))( /*0x102913dc*/
a1: v3,
a2: a1,
a3: a2,
a4: a3);
else
return CWinApp::DoMessageBox(this: nullptr, lpText: a1, uType: a2, a4: a3); /*0x102913e5*/
}
