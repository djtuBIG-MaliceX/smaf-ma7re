// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10004904
// address: 0x10004904
// end: 0x10004935
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_10004904()
{
unsigned int result; // eax

if ( (sub_100088C8() & 1) == 1 ) /*0x1000490f*/
{
result = word_102214F0 & 0xFFEF; /*0x1000492b*/
word_102214F0 &= ~0x10u; /*0x1000492e*/
}
else
{
result = (unsigned __int16)word_102214F0 | 0xFFFF0010; /*0x10004918*/
word_102214F0 |= 0x10u; /*0x1000491d*/
}
return result; /*0x10004923*/
}
