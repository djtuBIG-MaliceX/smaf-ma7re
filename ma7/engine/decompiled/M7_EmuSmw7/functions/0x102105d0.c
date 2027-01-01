// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102105D0
// address: 0x102105d0
// end: 0x1021061c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_102105D0(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x102105e6*/
if ( a1 >> 7 <= 0 ) /*0x102105e9*/
LOWORD(v2) = word_1078F8D8[v1]; /*0x10210613*/
else
return (v1 * word_1078F6D2[a1 >> 7] + (128 - v1) * word_1078F6D0[a1 >> 7]) >> 7; /*0x1021060e*/
return v2; /*0x10210612*/
}
