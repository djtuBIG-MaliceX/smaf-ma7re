// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059E90
// address: 0x10059e90
// end: 0x10059f74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059E90(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x10059e97*/
return -2; /*0x10059e99*/
v2 = dword_107EF208; /*0x10059ea0*/
v3 = *(_BYTE *)(dword_107EF208 + 5173); /*0x10059ea5*/
if ( v3 == 15 ) /*0x10059eae*/
return -3; /*0x10059eb0*/
v4 = 0; /*0x10059eb7*/
while ( *(_BYTE *)(dword_107EF208 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_10335C68[3 * v3] + 16) << 12; /*0x10059eee*/
v5 = (unsigned __int8)byte_10335C69[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10059ef7*/
*(_BYTE *)(a1 + 8) = v4; /*0x10059eff*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x10059f05*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x10059f08*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_10335C68[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10059f1f*/
v6 = v4 + v2 + 2 * v4; /*0x10059f2e*/
*(_BYTE *)(v6 + 13) = byte_10335C69[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10059f38*/
*(_BYTE *)(v6 + 14) = byte_10335C6A[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10059f49*/
*(_BYTE *)(v2 + 5173) |= byte_10335C6A[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10059f5e*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
