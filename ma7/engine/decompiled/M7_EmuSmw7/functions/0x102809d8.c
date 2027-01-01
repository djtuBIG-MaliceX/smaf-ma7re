// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FreeAll@CFixedAllocNoSync@@QAEXXZ
// address: 0x102809d8
// end: 0x102809ed
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CFixedAllocNoSync::FreeAll(CPlex **this)
{
CPlex::FreeDataChain(this: *(this + 2)); /*0x102809de*/
*(this + 2) = nullptr; /*0x102809e3*/
*(this + 3) = nullptr; /*0x102809e7*/
}
