// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171460
// address: 0x10171460
// end: 0x1017150c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171460(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x10171475*/
return -2; /*0x10171505*/
v3 = 0; /*0x10171489*/
while ( *a1 != byte_1059680C[4 * v3] /*0x101714bd*/
|| a1[1] != byte_1059680D[4 * v3]
|| a1[2] != byte_1059680E[4 * v3]
|| a1[3] != byte_1059680F[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x101714c4*/
return -16; /*0x101714ce*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x101714d6*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x101714f0*/
return -16; /*0x101714dd*/
*(_DWORD *)(a3 + 948) = a2; /*0x101714f3*/
*(_DWORD *)(a3 + 944) = a1; /*0x101714fa*/
return 0; /*0x101714c7*/
}
