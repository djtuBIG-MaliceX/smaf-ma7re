// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?BeginWaitCursor@CCmdTarget@@QAEXXZ
// address: 0x1028cd15
// end: 0x1028cd2a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdTarget::BeginWaitCursor(CCmdTarget *this)
{
AFX_MODULE_STATE *ModuleState; // eax

ModuleState = AfxGetModuleState(); /*0x1028cd15*/
(*(void (__thiscall **)(_DWORD, int))(**((_DWORD **)ModuleState + 1) + 156))(a1: *((_DWORD *)ModuleState + 1), a2: 1); /*0x1028cd23*/
}
