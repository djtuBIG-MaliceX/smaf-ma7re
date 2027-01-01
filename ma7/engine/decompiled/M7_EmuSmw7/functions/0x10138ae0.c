// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138AE0
// address: 0x10138ae0
// end: 0x10138b2c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10138AE0(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x10138af6*/
if ( a1 >> 7 <= 0 ) /*0x10138af9*/
LOWORD(v2) = word_1077F328[v1]; /*0x10138b23*/
else
return (v1 * word_1077F122[a1 >> 7] + (128 - v1) * word_1077F120[a1 >> 7]) >> 7; /*0x10138b1e*/
return v2; /*0x10138b22*/
}
