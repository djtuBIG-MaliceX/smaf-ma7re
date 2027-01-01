// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210680
// address: 0x10210680
// end: 0x102106d6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10210680(int a1, unsigned int a2)
{
unsigned __int8 v2; // cl
int v3; // eax

*(_DWORD *)(a1 + 40) |= 0x20u; /*0x1021068f*/
*(_DWORD *)(a1 + 24) = a2; /*0x10210692*/
*(_WORD *)(a1 + 56) = a2; /*0x10210695*/
v2 = 0; /*0x10210699*/
while ( 1 ) /*0x102106a3*/
{
v3 = 4 * v2; /*0x102106a3*/
if ( a2 < (unsigned int)(*(int *)((char *)dword_1067AFF8 + v3) + *(int *)((char *)&dword_1067AFFC + v3)) >> 1 ) /*0x102106b6*/
break; /*0x102106b6*/
if ( ++v2 >= 0x45u ) /*0x102106bd*/
{
word_10A75226 = 69; /*0x102106bf*/
return v3; /*0x102106c9*/
}
}
word_10A75226 = v2; /*0x102106ce*/
LOWORD(v3) = v2; /*0x102106ca*/
return v3; /*0x102106c8*/
}
