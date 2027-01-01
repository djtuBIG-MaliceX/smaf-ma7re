// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037FA4
// address: 0x10037fa4
// end: 0x10037fd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10037FA4(_BYTE *this, unsigned int a2, char a3, char a4)
{
int result; // eax

result = a2; /*0x10037fa4*/
if ( a2 < 0x20 ) /*0x10037fab*/
{
result = 33088 * a2; /*0x10037fb0*/
*(this + result + 32998) = a3 & 0x3F; /*0x10037fbd*/
*(this + result + 32999) = a4; /*0x10037fc8*/
}
return result; /*0x10037fad*/
}
