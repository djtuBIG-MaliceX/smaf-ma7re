// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxUnlockGlobals@@YGXH@Z
// address: 0x10292b76
// end: 0x10292b8e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxUnlockGlobals(int a1)
{
LeaveCriticalSection(lpCriticalSection: &_afxResourceLock + a1); /*0x10292b85*/
}
