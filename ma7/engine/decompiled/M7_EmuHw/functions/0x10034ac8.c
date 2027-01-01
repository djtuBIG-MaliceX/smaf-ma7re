// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034AC8
// address: 0x10034ac8
// end: 0x10034af6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034AC8(_DWORD *this, unsigned int a2, int a3, int a4)
{
int result; // eax

if ( a2 < 4 ) /*0x10034acf*/
{
result = 286 * a2; /*0x10034ae5*/
*(this + 2 * result + 18) = a3; /*0x10034ae7*/
*(this + 2 * result + 19) = a4; /*0x10034aef*/
}
return result; /*0x10034ad1*/
}
