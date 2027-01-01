// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFC00
// address: 0x100cfc00
// end: 0x100cfc48
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100CFC00(int a1)
{
__int16 v1; // ax
__int16 result; // ax

v1 = sub_101387F0(a1); /*0x100cfc06*/
if ( v1 <= 32256 ) /*0x100cfc12*/
result = word_10413660[v1 >> 8]; /*0x100cfc2f*/
else
result = sub_100D0F70(a1: 1298, a2: -64 * v1); /*0x100cfc1f*/
if ( (a1 & 0x8000u) != 0 ) /*0x100cfc3b*/
return 23040 - result; /*0x100cfc44*/
return result; /*0x100cfc3a*/
}
