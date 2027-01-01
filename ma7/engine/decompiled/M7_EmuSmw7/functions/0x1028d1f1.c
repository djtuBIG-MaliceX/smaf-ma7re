// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxClassInit@@YGXPAUCRuntimeClass@@@Z
// address: 0x1028d1f1
// end: 0x1028d217
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxClassInit(struct CRuntimeClass *a1)
{
AFX_MODULE_STATE *ModuleState; // esi

ModuleState = AfxGetModuleState(); /*0x1028d1f9*/
AfxLockGlobals(a1: 0); /*0x1028d1fb*/
CSimpleList::AddHead(this: (AFX_MODULE_STATE *)((char *)ModuleState + 28), a2: a1); /*0x1028d207*/
AfxUnlockGlobals(a1: 0); /*0x1028d20e*/
}
