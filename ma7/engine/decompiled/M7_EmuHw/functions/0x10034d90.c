// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034D90
// address: 0x10034d90
// end: 0x10034db9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034D90(_BYTE *this, unsigned int a2, char a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034d97*/
{
*(this + 2288 * a2 + 141) = a3; /*0x10034daf*/
return 286 * a2; /*0x10034dad*/
}
return result; /*0x10034d99*/
}
