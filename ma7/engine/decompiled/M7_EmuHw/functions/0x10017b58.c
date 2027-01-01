// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017B58
// address: 0x10017b58
// end: 0x10017b82
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017B58(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46732); /*0x10017b58*/
v2 = a1 + 46860; /*0x10017b5e*/
do /*0x10017b7f*/
{
result[328896] = 0; /*0x10017b66*/
*result = 0; /*0x10017b6c*/
result[328928] = 0; /*0x10017b6e*/
result[32] = 0; /*0x10017b74*/
++result; /*0x10017b7a*/
}
while ( v2 > (unsigned int)result ); /*0x10017b7f*/
return result; /*0x10017b81*/
}
