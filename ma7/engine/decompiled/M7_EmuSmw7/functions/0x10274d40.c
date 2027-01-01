// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274D40
// address: 0x10274d40
// end: 0x10274d96
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10274D40(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x10274d59*/
{
if ( a1 >= -10000 ) /*0x10274d65*/
return ((-(char)a1 & 0x3F) * word_10797862[(__int16)(-a1 >> 6)] /*0x10274d91*/
+ (64 - (-(char)a1 & 0x3F)) * word_10797860[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x10274d67*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x10274d5b*/
}
return v1; /*0x10274d5f*/
}
