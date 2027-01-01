// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018EE8
// address: 0x10018ee8
// end: 0x10018f02
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10018EE8(unsigned int *this, int a2)
{
unsigned int v2; // edi
unsigned int result; // eax

v2 = *(this + 2); /*0x10018ee9*/
result = (*(this + 10) + *(this + 3) * a2) / v2; /*0x10018ef9*/
*(this + 10) = (*(this + 10) + *(this + 3) * a2) % v2; /*0x10018efb*/
return result; /*0x10018efe*/
}
