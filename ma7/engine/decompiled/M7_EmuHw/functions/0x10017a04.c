// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017A04
// address: 0x10017a04
// end: 0x10017a40
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017A04(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 3605140); /*0x10017a04*/
v2 = a1 + 3605268; /*0x10017a0a*/
do /*0x10017a3d*/
{
*result = 0; /*0x10017a12*/
result[32] = 0; /*0x10017a14*/
result[64] = 0; /*0x10017a1a*/
result[96] = 0; /*0x10017a20*/
result[128] = 0; /*0x10017a26*/
result[160] = 0; /*0x10017a2c*/
result[192] = 0; /*0x10017a32*/
++result; /*0x10017a38*/
}
while ( v2 > (unsigned int)result ); /*0x10017a3d*/
return result; /*0x10017a3f*/
}
