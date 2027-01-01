// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?UnlockRenderTarget@CWnd@@QAEXXZ_1
// address: 0x100042c0
// end: 0x100042cc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::UnlockRenderTarget(CWnd *this)
{
LeaveCriticalSection(lpCriticalSection: &stru_10799F00); /*0x100042c5*/
}
