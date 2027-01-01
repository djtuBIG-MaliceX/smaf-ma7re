// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273970
// address: 0x10273970
// end: 0x102739b8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10273970(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x10273976*/
if ( v1 <= 32256 ) /*0x10273982*/
result = word_107439F0[v1 >> 8]; /*0x1027399f*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x1027398f*/
if ( (a1 & 0x8000u) != 0 ) /*0x102739ab*/
return 23040 - result; /*0x102739b4*/
return result; /*0x102739aa*/
}
