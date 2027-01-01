// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E4B0
// address: 0x1019e4b0
// end: 0x1019e4f8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019E4B0(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x1019e4b6*/
if ( v1 <= 32256 ) /*0x1019e4c2*/
result = word_105ACDF0[v1 >> 8]; /*0x1019e4df*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x1019e4cf*/
if ( (a1 & 0x8000u) != 0 ) /*0x1019e4eb*/
return 23040 - result; /*0x1019e4f4*/
return result; /*0x1019e4ea*/
}
