// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?RemoveAll@CMapPtrToPtr@@QAEXXZ
// address: 0x1028bbe1
// end: 0x1028bc0c
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// ?RemoveAll@CMapPtrToPtr@@QAEXXZ
// doubtful name
void __thiscall CMapPtrToPtr::RemoveAll(void **this)
{
CPlex **v2; // ecx

if ( *(this + 1) != nullptr ) /*0x1028bbe9*/
{
j__free(Block: *(this + 1)); /*0x1028bbec*/
*(this + 1) = nullptr; /*0x1028bbf1*/
}
v2 = (CPlex **)*(this + 5); /*0x1028bbf6*/
*(this + 3) = nullptr; /*0x1028bbf9*/
*(this + 4) = nullptr; /*0x1028bbfd*/
CPlex::FreeDataChain(this: v2); /*0x1028bc01*/
*(this + 5) = nullptr; /*0x1028bc06*/
}
