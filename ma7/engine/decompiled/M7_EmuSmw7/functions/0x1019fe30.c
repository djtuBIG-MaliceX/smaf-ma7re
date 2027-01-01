// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FE30
// address: 0x1019fe30
// end: 0x1019fe86
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019FE30(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x1019fe3f*/
*(_DWORD *)(a1 + 24) = a2; /*0x1019fe42*/
*(_WORD *)(a1 + 56) = a2; /*0x1019fe45*/
v2 = 0; /*0x1019fe49*/
while ( 1 ) /*0x1019fe53*/
{
v3 = 4 * v2; /*0x1019fe53*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_105ACFC0 + v3) + *(int *)((char *)&dword_105ACFC4 + v3)) >> 1 ) /*0x1019fe66*/
break; /*0x1019fe66*/
if ( ++v2 >= 0x45u ) /*0x1019fe6d*/
{
word_10A1A906 = 69; /*0x1019fe6f*/
return v3; /*0x1019fe79*/
}
}
word_10A1A906 = v2; /*0x1019fe7e*/
LOWORD(v3) = v2; /*0x1019fe7a*/
return v3; /*0x1019fe78*/
}
