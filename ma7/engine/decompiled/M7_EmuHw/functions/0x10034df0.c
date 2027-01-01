// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034DF0
// address: 0x10034df0
// end: 0x10034e2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034DF0(_BYTE *this, unsigned int a2, char a3, char a4, char a5)
{
int result; // eax

if ( a2 < 4 ) /*0x10034df7*/
{
result = 286 * a2; /*0x10034e0d*/
*(this + 8 * result + 144) = a3; /*0x10034e0f*/
*(this + 8 * result + 145) = a4; /*0x10034e1a*/
*(this + 8 * result + 146) = a5; /*0x10034e25*/
}
return result; /*0x10034df9*/
}
