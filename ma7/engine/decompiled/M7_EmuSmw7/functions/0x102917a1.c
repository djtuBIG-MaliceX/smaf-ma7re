// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxOleUnlockApp@@YGXXZ
// address: 0x102917a1
// end: 0x102917ba
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxOleUnlockApp()
{
int v0; // esi
CWnd *v1; // ecx
AFX_MODULE_STATE *ModuleState; // eax

ModuleState = AfxGetModuleState(); /*0x102917a1*/
if ( InterlockedDecrement(lpAddend: (volatile LONG *)ModuleState + 11) == 0 /*0x1029175e*/
&& *((_DWORD *)AfxGetModuleState() + 12) == 0 )
{
AfxOleSetUserCtrl(a1: 1); /*0x10291763*/
v0 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1029176d*/
if ( v0 != 0 && (v1 = *(CWnd **)(v0 + 28)) != nullptr ) /*0x10291779*/
{
if ( CWnd::IsWindowEnabled(this: v1) != 0 ) /*0x10291782*/
(*(void (__thiscall **)(_DWORD))(**(_DWORD **)(v0 + 28) + 96))(a1: *(_DWORD *)(v0 + 28)); /*0x1029178a*/
}
else if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x10291796*/
{
AfxPostQuitMessage(a1: 0); /*0x1029179a*/
}
}
}
