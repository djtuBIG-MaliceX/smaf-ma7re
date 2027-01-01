// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D0FC0
// address: 0x100d0fc0
// end: 0x100d1016
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D0FC0(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x100d0fd9*/
{
if ( a1 >= -10000 ) /*0x100d0fe5*/
return ((-(char)a1 & 0x3F) * word_10776D0A[(__int16)(-a1 >> 6)] /*0x100d1011*/
+ (64 - (-(char)a1 & 0x3F)) * word_10776D08[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x100d0fe7*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x100d0fdb*/
}
return v1; /*0x100d0fdf*/
}
