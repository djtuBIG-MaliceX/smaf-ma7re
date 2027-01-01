// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000626C
// address: 0x1000626c
// end: 0x100062a2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_1000626C()
{
unsigned int result; // eax

if ( (sub_10007D80(a1: 0) & 4) == 4 ) /*0x1000627a*/
{
result = (unsigned __int16)word_102214F0 | 0xFFFF4000; /*0x10006296*/
word_102214F0 |= 0x4000u; /*0x1000629b*/
}
else
{
result = word_102214F0 & 0xBFFF; /*0x10006283*/
word_102214F0 &= ~0x4000u; /*0x10006288*/
}
return result; /*0x1000628e*/
}
