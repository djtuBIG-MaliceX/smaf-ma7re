// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102102F0
// address: 0x102102f0
// end: 0x10210346
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_102102F0(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x10210309*/
{
if ( a1 >= -10000 ) /*0x10210315*/
return ((-(char)a1 & 0x3F) * word_1078F592[(__int16)(-a1 >> 6)] /*0x10210341*/
+ (64 - (-(char)a1 & 0x3F)) * word_1078F590[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x10210317*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x1021030b*/
}
return v1; /*0x1021030f*/
}
