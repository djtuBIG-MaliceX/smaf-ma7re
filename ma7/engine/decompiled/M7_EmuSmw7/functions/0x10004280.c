// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?UnlockRenderTarget@CWnd@@QAEXXZ
// address: 0x10004280
// end: 0x1000428c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::UnlockRenderTarget(CWnd *this)
{
LeaveCriticalSection(lpCriticalSection: &stru_10799F18); /*0x10004285*/
}
