// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A310
// address: 0x1006a310
// end: 0x1006a366
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1006A310(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x1006a329*/
{
if ( a1 >= -10000 ) /*0x1006a335*/
return ((-(char)a1 & 0x3F) * word_1076EA32[(__int16)(-a1 >> 6)] /*0x1006a361*/
+ (64 - (-(char)a1 & 0x3F)) * word_1076EA30[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x1006a337*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x1006a32b*/
}
return v1; /*0x1006a32f*/
}
