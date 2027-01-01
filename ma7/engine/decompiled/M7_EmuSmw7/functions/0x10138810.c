// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138810
// address: 0x10138810
// end: 0x10138866
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10138810(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x10138829*/
{
if ( a1 >= -10000 ) /*0x10138835*/
return ((-(char)a1 & 0x3F) * word_1077EFE2[(__int16)(-a1 >> 6)] /*0x10138861*/
+ (64 - (-(char)a1 & 0x3F)) * word_1077EFE0[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x10138837*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x1013882b*/
}
return v1; /*0x1013882f*/
}
