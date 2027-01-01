// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A30F0
// address: 0x100a30f0
// end: 0x100a319c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A30F0(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x100a3105*/
return -2; /*0x100a3195*/
v3 = 0; /*0x100a3119*/
while ( *a1 != byte_103FD07C[4 * v3] /*0x100a314d*/
|| a1[1] != byte_103FD07D[4 * v3]
|| a1[2] != byte_103FD07E[4 * v3]
|| a1[3] != byte_103FD07F[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x100a3154*/
return -16; /*0x100a315e*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x100a3166*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x100a3180*/
return -16; /*0x100a316d*/
*(_DWORD *)(a3 + 948) = a2; /*0x100a3183*/
*(_DWORD *)(a3 + 944) = a1; /*0x100a318a*/
return 0; /*0x100a3157*/
}
