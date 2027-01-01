// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129010
// address: 0x10129010
// end: 0x101290f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129010(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x10129017*/
return -2; /*0x10129019*/
v2 = dword_109D4FC0; /*0x10129020*/
v3 = *(_BYTE *)(dword_109D4FC0 + 5173); /*0x10129025*/
if ( v3 == 15 ) /*0x1012902e*/
return -3; /*0x10129030*/
v4 = 0; /*0x10129037*/
while ( *(_BYTE *)(dword_109D4FC0 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_104CF400[3 * v3] + 16) << 12; /*0x1012906e*/
v5 = (unsigned __int8)byte_104CF401[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10129077*/
*(_BYTE *)(a1 + 8) = v4; /*0x1012907f*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x10129085*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x10129088*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_104CF400[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x1012909f*/
v6 = v4 + v2 + 2 * v4; /*0x101290ae*/
*(_BYTE *)(v6 + 13) = byte_104CF401[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x101290b8*/
*(_BYTE *)(v6 + 14) = byte_104CF402[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x101290c9*/
*(_BYTE *)(v2 + 5173) |= byte_104CF402[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x101290de*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
