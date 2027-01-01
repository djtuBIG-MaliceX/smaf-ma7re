// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028BAEC
// address: 0x1028baec
// end: 0x1028bafc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1028BAEC(_DWORD *this)
{
void *v1; // [esp-4h] [ebp-4h]

v1 = (void *)*(this + 1); /*0x1028baec*/
*this = &CByteArray::`vftable'; /*0x1028baef*/
j__free(Block: v1); /*0x1028baf5*/
}
