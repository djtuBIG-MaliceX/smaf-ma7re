// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FD90
// address: 0x1019fd90
// end: 0x1019fddc
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019FD90(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x1019fda6*/
if ( a1 >> 7 <= 0 ) /*0x1019fda9*/
LOWORD(v2) = word_10787600[v1]; /*0x1019fdd3*/
else
return (v1 * word_107873FA[a1 >> 7] + (128 - v1) * word_107873F8[a1 >> 7]) >> 7; /*0x1019fdce*/
return v2; /*0x1019fdd2*/
}
