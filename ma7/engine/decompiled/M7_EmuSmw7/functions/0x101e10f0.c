// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E10F0
// address: 0x101e10f0
// end: 0x101e119c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E10F0(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x101e1105*/
return -2; /*0x101e1195*/
v3 = 0; /*0x101e1119*/
while ( *a1 != byte_10664844[4 * v3] /*0x101e114d*/
|| a1[1] != byte_10664845[4 * v3]
|| a1[2] != byte_10664846[4 * v3]
|| a1[3] != byte_10664847[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x101e1154*/
return -16; /*0x101e115e*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x101e1166*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x101e1180*/
return -16; /*0x101e116d*/
*(_DWORD *)(a3 + 948) = a2; /*0x101e1183*/
*(_DWORD *)(a3 + 944) = a1; /*0x101e118a*/
return 0; /*0x101e1157*/
}
