// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034D64
// address: 0x10034d64
// end: 0x10034d8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034D64(_BYTE *this, unsigned int a2, char a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034d6b*/
{
*(this + 2288 * a2 + 140) = a3; /*0x10034d83*/
return 286 * a2; /*0x10034d81*/
}
return result; /*0x10034d6d*/
}
