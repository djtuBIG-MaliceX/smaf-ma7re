// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034CBC
// address: 0x10034cbc
// end: 0x10034ce2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034CBC(_DWORD *this, unsigned int a2, int a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034cc3*/
{
*(this + 572 * a2 + 30) = a3; /*0x10034cdb*/
return 286 * a2; /*0x10034cd9*/
}
return result; /*0x10034cc5*/
}
