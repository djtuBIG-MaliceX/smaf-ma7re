// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A2D0
// address: 0x1024a2d0
// end: 0x1024a335
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1024A2D0(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x1024a2d9*/
result = 256; /*0x1024a2dc*/
do /*0x1024a330*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1024a2e4*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x1024a2ec*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1024a2f2*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x1024a2fb*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x1024a301*/
}
if ( ((unsigned __int8)byte_107318E0[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1024a31a*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x1024a31c*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x1024a326*/
}
while ( result >= 0x100 ); /*0x1024a330*/
return result; /*0x1024a332*/
}
