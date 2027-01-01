// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EEF0
// address: 0x1020eef0
// end: 0x1020ef38
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1020EEF0(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x1020eef6*/
if ( v1 <= 32256 ) /*0x1020ef02*/
result = word_1067AE28[v1 >> 8]; /*0x1020ef1f*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x1020ef0f*/
if ( (a1 & 0x8000u) != 0 ) /*0x1020ef2b*/
return 23040 - result; /*0x1020ef34*/
return result; /*0x1020ef2a*/
}
