// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034D0C
// address: 0x10034d0c
// end: 0x10034d35
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034D0C(_DWORD *this, unsigned int a2, int a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034d13*/
{
*(this + 572 * a2 + 32) = a3; /*0x10034d2b*/
return 286 * a2; /*0x10034d29*/
}
return result; /*0x10034d15*/
}
