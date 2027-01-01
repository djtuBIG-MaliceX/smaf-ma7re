// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1CA0
// address: 0x101f1ca0
// end: 0x101f1cf2
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101F1CA0@<eax>(int a1@<eax>)
{
unsigned __int8 v1; // cl
_DWORD *result; // eax

*(_DWORD *)(a1 + 4) = 127; /*0x101f1ca0*/
v1 = 0; /*0x101f1ca9*/
result = (_DWORD *)(a1 + 20); /*0x101f1cab*/
do
{
*result = 32639; /*0x101f1cb8*/
*(result - 3) = 100; /*0x101f1cbe*/
*(result - 2) = 127; /*0x101f1cc5*/
result[1] = 0x2000; /*0x101f1ccc*/
result[2] = 0; /*0x101f1cd3*/
result += 6; /*0x101f1cd6*/
*(result - 7) = v1++ != 9 ? 30976 : 30720;
}
while ( v1 < 0x10u );
return result; /*0x101f1cf0*/
}
