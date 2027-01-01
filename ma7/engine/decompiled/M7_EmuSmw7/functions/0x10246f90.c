// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246F90
// address: 0x10246f90
// end: 0x1024703c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10246F90(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x10246fa5*/
return -2; /*0x10247035*/
v3 = 0; /*0x10246fb9*/
while ( *a1 != byte_1073140C[4 * v3] /*0x10246fed*/
|| a1[1] != byte_1073140D[4 * v3]
|| a1[2] != byte_1073140E[4 * v3]
|| a1[3] != byte_1073140F[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x10246ff4*/
return -16; /*0x10246ffe*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x10247006*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x10247020*/
return -16; /*0x1024700d*/
*(_DWORD *)(a3 + 948) = a2; /*0x10247023*/
*(_DWORD *)(a3 + 944) = a1; /*0x1024702a*/
return 0; /*0x10246ff7*/
}
