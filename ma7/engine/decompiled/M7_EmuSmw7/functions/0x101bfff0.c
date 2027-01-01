// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BFFF0
// address: 0x101bfff0
// end: 0x101c0002
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_101BFFF0@<eax>(int a1@<eax>)
{
_BYTE *result; // eax
int i; // ecx

result = (_BYTE *)(a1 + 9); /*0x101bfff0*/
for ( i = 32; i != 0; --i ) /*0x101bfff3*/
{
*result = 0; /*0x101bfff8*/
result += 26; /*0x101bfffb*/
}
return result; /*0x101c0001*/
}
