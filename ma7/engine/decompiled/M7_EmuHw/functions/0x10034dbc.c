// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034DBC
// address: 0x10034dbc
// end: 0x10034df0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034DBC(_BYTE *this, unsigned int a2, char a3, char a4)
{
int result; // eax

if ( a2 < 4 ) /*0x10034dc3*/
{
result = 286 * a2; /*0x10034dd9*/
*(this + 8 * result + 142) = a4; /*0x10034ddb*/
*(this + 8 * result + 147) = a3; /*0x10034de6*/
}
return result; /*0x10034dc5*/
}
