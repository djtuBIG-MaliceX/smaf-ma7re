// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100062A4
// address: 0x100062a4
// end: 0x100062da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_100062A4()
{
unsigned int result; // eax

if ( (sub_10007D80(a1: 1) & 4) == 4 ) /*0x100062b2*/
{
result = (unsigned __int16)word_102214F0 | 0xFFFF0080; /*0x100062ce*/
word_102214F0 |= 0x80u; /*0x100062d3*/
}
else
{
result = word_102214F0 & 0xFF7F; /*0x100062bb*/
word_102214F0 &= ~0x80u; /*0x100062c0*/
}
return result; /*0x100062c6*/
}
