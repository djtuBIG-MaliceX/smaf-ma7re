// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Clear@TaskStack@details@Concurrency@@QAEXXZ
// address: 0x102906d4
// end: 0x102906d9
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall Concurrency::details::TaskStack::Clear(Concurrency::details::TaskStack *this)
{
*((_DWORD *)this + 1) = 0; /*0x102906d4*/
}
