// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?UnlockRenderTarget@CWnd@@QAEXXZ_0
// address: 0x100042a0
// end: 0x100042ac
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::UnlockRenderTarget(CWnd *this)
{
LeaveCriticalSection(lpCriticalSection: &stru_10799EE8); /*0x100042a5*/
}
