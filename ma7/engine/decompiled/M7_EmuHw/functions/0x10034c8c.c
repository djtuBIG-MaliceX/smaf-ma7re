// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034C8C
// address: 0x10034c8c
// end: 0x10034cba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034C8C(_BYTE *this, unsigned int a2, char a3, char a4)
{
int result; // eax

if ( a2 < 4 ) /*0x10034c93*/
{
result = 286 * a2; /*0x10034ca9*/
*(this + 8 * result + 108) = a3; /*0x10034cab*/
*(this + 8 * result + 116) = a4; /*0x10034cb3*/
}
return result; /*0x10034c95*/
}
