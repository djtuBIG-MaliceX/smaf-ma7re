// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117EC0
// address: 0x10117ec0
// end: 0x10117f1f
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 *__usercall sub_10117EC0@<eax>(int a1@<eax>)
{
__int16 v1; // dx
int v2; // ecx
int i; // edi
__int16 *result; // eax
int j; // esi

v1 = 15; /*0x10117ec6*/
v2 = *(_DWORD *)(a1 + 4) + 2836; /*0x10117ecb*/
for ( i = 2; i != 0; --i ) /*0x10117ed1*/
{
result = (__int16 *)(v2 + 4); /*0x10117ee0*/
for ( j = 128; j != 0; --j ) /*0x10117ee3*/
{
result[2] = -1; /*0x10117ef0*/
*result = v1; /*0x10117ef4*/
result += 5; /*0x10117ef7*/
}
v1 = 143; /*0x10117efd*/
*(_DWORD *)(v2 + 1280) = 143; /*0x10117f02*/
v2 += 1284; /*0x10117f12*/
}
return result; /*0x10117f1b*/
}
