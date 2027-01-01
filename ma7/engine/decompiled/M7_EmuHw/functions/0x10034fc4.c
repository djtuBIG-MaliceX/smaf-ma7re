// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034FC4
// address: 0x10034fc4
// end: 0x10034ff8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034FC4(_DWORD *this, unsigned int a2, int a3, int a4)
{
int result; // eax

if ( a2 < 4 ) /*0x10034fcb*/
{
result = 286 * a2; /*0x10034fe1*/
*(this + 2 * result + 564) = a3; /*0x10034fe3*/
*(this + 2 * result + 565) = a4; /*0x10034fee*/
}
return result; /*0x10034fcd*/
}
