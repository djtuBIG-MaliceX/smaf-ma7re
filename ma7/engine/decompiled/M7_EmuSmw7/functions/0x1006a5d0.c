// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A5D0
// address: 0x1006a5d0
// end: 0x1006a61c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1006A5D0(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x1006a5e6*/
if ( a1 >> 7 <= 0 ) /*0x1006a5e9*/
LOWORD(v2) = word_1076ED78[v1]; /*0x1006a613*/
else
return (v1 * word_1076EB72[a1 >> 7] + (128 - v1) * word_1076EB70[a1 >> 7]) >> 7; /*0x1006a60e*/
return v2; /*0x1006a612*/
}
