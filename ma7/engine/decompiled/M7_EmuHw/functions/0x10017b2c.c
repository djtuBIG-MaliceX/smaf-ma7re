// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017B2C
// address: 0x10017b2c
// end: 0x10017b56
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017B2C(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46732); /*0x10017b2c*/
v2 = a1 + 46860; /*0x10017b32*/
do /*0x10017b53*/
{
result[328768] = 0; /*0x10017b3a*/
*result = 0; /*0x10017b40*/
result[328800] = 0; /*0x10017b42*/
result[32] = 0; /*0x10017b48*/
++result; /*0x10017b4e*/
}
while ( v2 > (unsigned int)result ); /*0x10017b53*/
return result; /*0x10017b55*/
}
