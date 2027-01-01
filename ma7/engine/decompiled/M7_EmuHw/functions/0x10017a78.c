// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017A78
// address: 0x10017a78
// end: 0x10017a96
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017A78(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46988); /*0x10017a78*/
v2 = a1 + 47116; /*0x10017a7e*/
do /*0x10017a93*/
{
*result = 0; /*0x10017a86*/
result[32] = 0; /*0x10017a88*/
++result; /*0x10017a8e*/
}
while ( v2 > (unsigned int)result ); /*0x10017a93*/
return result; /*0x10017a95*/
}
