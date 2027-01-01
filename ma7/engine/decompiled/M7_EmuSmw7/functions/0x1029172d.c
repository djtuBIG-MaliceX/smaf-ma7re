// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxOleLockApp@@YGXXZ
// address: 0x1029172d
// end: 0x1029173d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxOleLockApp()
{
AFX_MODULE_STATE *ModuleState; // eax

ModuleState = AfxGetModuleState(); /*0x1029172d*/
InterlockedIncrement(lpAddend: (volatile LONG *)ModuleState + 11); /*0x10291736*/
}
