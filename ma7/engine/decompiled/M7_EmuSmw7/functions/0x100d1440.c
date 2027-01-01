// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1440
// address: 0x100d1440
// end: 0x100d148c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D1440(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x100d1456*/
if ( a1 >> 7 <= 0 ) /*0x100d1459*/
LOWORD(v2) = word_10777050[v1]; /*0x100d1483*/
else
return (v1 * word_10776E4A[a1 >> 7] + (128 - v1) * word_10776E48[a1 >> 7]) >> 7; /*0x100d147e*/
return v2; /*0x100d1482*/
}
