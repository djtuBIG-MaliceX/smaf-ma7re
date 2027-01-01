// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017B84
// address: 0x10017b84
// end: 0x10017bae
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017B84(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46732); /*0x10017b84*/
v2 = a1 + 46860; /*0x10017b8a*/
do /*0x10017bab*/
{
result[328832] = 0; /*0x10017b92*/
*result = 0; /*0x10017b98*/
result[328864] = 0; /*0x10017b9a*/
result[32] = 0; /*0x10017ba0*/
++result; /*0x10017ba6*/
}
while ( v2 > (unsigned int)result ); /*0x10017bab*/
return result; /*0x10017bad*/
}
