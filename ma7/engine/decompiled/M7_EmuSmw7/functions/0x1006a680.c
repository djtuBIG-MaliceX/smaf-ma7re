// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A680
// address: 0x1006a680
// end: 0x1006a6d6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1006A680(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x1006a68f*/
*(_DWORD *)(a1 + 24) = a2; /*0x1006a692*/
*(_WORD *)(a1 + 56) = a2; /*0x1006a695*/
v2 = 0; /*0x1006a699*/
while ( 1 ) /*0x1006a6a3*/
{
v3 = 4 * v2; /*0x1006a6a3*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_10346C68 + v3) + *(int *)((char *)&dword_10346C6C + v3)) >> 1 ) /*0x1006a6b6*/
break; /*0x1006a6b6*/
if ( ++v2 >= 0x45u ) /*0x1006a6bd*/
{
word_1095A1CE = 69; /*0x1006a6bf*/
return v3; /*0x1006a6c9*/
}
}
word_1095A1CE = v2; /*0x1006a6ce*/
LOWORD(v3) = v2; /*0x1006a6ca*/
return v3; /*0x1006a6c8*/
}
