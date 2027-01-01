// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10137410
// address: 0x10137410
// end: 0x10137458
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10137410(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x10137416*/
if ( v1 <= 32256 ) /*0x10137422*/
result = word_104E0228[v1 >> 8]; /*0x1013743f*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x1013742f*/
if ( (a1 & 0x8000u) != 0 ) /*0x1013744b*/
return 23040 - result; /*0x10137454*/
return result; /*0x1013744a*/
}
