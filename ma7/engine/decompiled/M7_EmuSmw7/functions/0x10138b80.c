// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138B80
// address: 0x10138b80
// end: 0x10138bd6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10138B80(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x10138b8f*/
*(_DWORD *)(a1 + 24) = a2; /*0x10138b92*/
*(_WORD *)(a1 + 56) = a2; /*0x10138b95*/
v2 = 0; /*0x10138b99*/
while ( 1 ) /*0x10138ba3*/
{
v3 = 4 * v2; /*0x10138ba3*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_104E03F8 + v3) + *(int *)((char *)&dword_104E03FC + v3)) >> 1 ) /*0x10138bb6*/
break; /*0x10138bb6*/
if ( ++v2 >= 0x45u ) /*0x10138bbd*/
{
word_109DA69E = 69; /*0x10138bbf*/
return v3; /*0x10138bc9*/
}
}
word_109DA69E = v2; /*0x10138bce*/
LOWORD(v3) = v2; /*0x10138bca*/
return v3; /*0x10138bc8*/
}
