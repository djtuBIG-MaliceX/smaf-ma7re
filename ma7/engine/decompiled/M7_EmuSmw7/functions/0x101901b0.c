// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101901B0
// address: 0x101901b0
// end: 0x10190294
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101901B0(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x101901b7*/
return -2; /*0x101901b9*/
v2 = dword_10A15228; /*0x101901c0*/
v3 = *(_BYTE *)(dword_10A15228 + 5173); /*0x101901c5*/
if ( v3 == 15 ) /*0x101901ce*/
return -3; /*0x101901d0*/
v4 = 0; /*0x101901d7*/
while ( *(_BYTE *)(dword_10A15228 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_1059BFC8[3 * v3] + 16) << 12; /*0x1019020e*/
v5 = (unsigned __int8)byte_1059BFC9[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10190217*/
*(_BYTE *)(a1 + 8) = v4; /*0x1019021f*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x10190225*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x10190228*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_1059BFC8[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x1019023f*/
v6 = v4 + v2 + 2 * v4; /*0x1019024e*/
*(_BYTE *)(v6 + 13) = byte_1059BFC9[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10190258*/
*(_BYTE *)(v6 + 14) = byte_1059BFCA[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10190269*/
*(_BYTE *)(v2 + 5173) |= byte_1059BFCA[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x1019027e*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
