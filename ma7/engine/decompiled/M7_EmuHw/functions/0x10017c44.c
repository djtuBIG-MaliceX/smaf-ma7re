// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017C44
// address: 0x10017c44
// end: 0x10017c92
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017C44(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 45324); /*0x10017c44*/
v2 = a1 + 45452; /*0x10017c4a*/
do /*0x10017c8f*/
{
result[263008] = 0; /*0x10017c52*/
*result = 0; /*0x10017c58*/
result[263040] = 0; /*0x10017c5a*/
result[32] = 0; /*0x10017c60*/
result[64] = 0; /*0x10017c66*/
result[263072] = 0; /*0x10017c6c*/
result[263104] = 0; /*0x10017c72*/
result[96] = 0; /*0x10017c78*/
result[288] = 0; /*0x10017c7e*/
result[320] = 0; /*0x10017c84*/
++result; /*0x10017c8a*/
}
while ( v2 > (unsigned int)result ); /*0x10017c8f*/
return result; /*0x10017c91*/
}
