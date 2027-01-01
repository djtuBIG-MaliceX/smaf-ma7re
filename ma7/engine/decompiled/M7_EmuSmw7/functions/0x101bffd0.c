// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BFFD0
// address: 0x101bffd0
// end: 0x101bffe2
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_101BFFD0@<eax>(int a1@<eax>)
{
_BYTE *result; // eax
int i; // ecx

result = (_BYTE *)(a1 + 8); /*0x101bffd0*/
for ( i = 32; i != 0; --i ) /*0x101bffd3*/
{
*result = 0; /*0x101bffd8*/
result += 26; /*0x101bffdb*/
}
return result; /*0x101bffe1*/
}
