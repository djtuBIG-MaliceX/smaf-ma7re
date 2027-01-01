// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1520
// address: 0x100d1520
// end: 0x100d1576
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D1520(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x100d152f*/
*(_DWORD *)(a1 + 24) = a2; /*0x100d1532*/
*(_WORD *)(a1 + 56) = a2; /*0x100d1535*/
v2 = 0; /*0x100d1539*/
while ( 1 ) /*0x100d1543*/
{
v3 = 4 * v2; /*0x100d1543*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_10413830 + v3) + *(int *)((char *)&dword_10413834 + v3)) >> 1 ) /*0x100d1556*/
break; /*0x100d1556*/
if ( ++v2 >= 0x45u ) /*0x100d155d*/
{
word_1099A436 = 69; /*0x100d155f*/
return v3; /*0x100d1569*/
}
}
word_1099A436 = v2; /*0x100d156e*/
LOWORD(v3) = v2; /*0x100d156a*/
return v3; /*0x100d1568*/
}
