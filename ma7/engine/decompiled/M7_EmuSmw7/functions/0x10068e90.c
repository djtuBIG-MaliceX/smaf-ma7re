// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068E90
// address: 0x10068e90
// end: 0x10068ed8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10068E90(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x10068e96*/
if ( v1 <= 32256 ) /*0x10068ea2*/
result = word_10346A98[v1 >> 8]; /*0x10068ebf*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x10068eaf*/
if ( (a1 & 0x8000u) != 0 ) /*0x10068ecb*/
return 23040 - result; /*0x10068ed4*/
return result; /*0x10068eca*/
}
