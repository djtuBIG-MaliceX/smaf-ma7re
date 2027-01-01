// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274ED0
// address: 0x10274ed0
// end: 0x10274f26
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10274ED0(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x10274edf*/
*(_DWORD *)(a1 + 24) = a2; /*0x10274ee2*/
*(_WORD *)(a1 + 56) = a2; /*0x10274ee5*/
v2 = 0; /*0x10274ee9*/
while ( 1 ) /*0x10274ef3*/
{
v3 = 4 * v2; /*0x10274ef3*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_10743BC0 + v3) + *(int *)((char *)&dword_10743BC4 + v3)) >> 1 ) /*0x10274f06*/
break; /*0x10274f06*/
if ( ++v2 >= 0x45u ) /*0x10274f0d*/
{
word_10AB538E = 69; /*0x10274f0f*/
return v3; /*0x10274f19*/
}
}
word_10AB538E = v2; /*0x10274f1e*/
LOWORD(v3) = v2; /*0x10274f1a*/
return v3; /*0x10274f18*/
}
