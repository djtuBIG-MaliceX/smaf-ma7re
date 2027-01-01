// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF320
// address: 0x101ef320
// end: 0x101ef37f
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 *__usercall sub_101EF320@<eax>(int a1@<eax>)
{
__int16 v1; // dx
int v2; // ecx
int i; // edi
__int16 *result; // eax
int j; // esi

v1 = 15; /*0x101ef326*/
v2 = *(_DWORD *)(a1 + 4) + 2964; /*0x101ef32b*/
for ( i = 2; i != 0; --i ) /*0x101ef331*/
{
result = (__int16 *)(v2 + 4); /*0x101ef340*/
for ( j = 128; j != 0; --j ) /*0x101ef343*/
{
result[2] = -1; /*0x101ef350*/
*result = v1; /*0x101ef354*/
result += 5; /*0x101ef357*/
}
v1 = 143; /*0x101ef35d*/
*(_DWORD *)(v2 + 1280) = 143; /*0x101ef362*/
v2 += 1284; /*0x101ef372*/
}
return result; /*0x101ef37b*/
}
