// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxLockTempMaps@@YGXXZ
// address: 0x1028cf19
// end: 0x1028cf22
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxLockTempMaps()
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x1028cf19*/
++*((_DWORD *)ModuleThreadState + 4); /*0x1028cf1e*/
}
