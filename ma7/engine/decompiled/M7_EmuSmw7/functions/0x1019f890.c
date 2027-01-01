// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019F890
// address: 0x1019f890
// end: 0x1019f8e6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019F890(__int16 a1)
{
int v1; // eax

if ( a1 < 0 ) /*0x1019f8a9*/
{
if ( a1 >= -10000 ) /*0x1019f8b5*/
return ((-(char)a1 & 0x3F) * word_107872BA[(__int16)(-a1 >> 6)] /*0x1019f8e1*/
+ (64 - (-(char)a1 & 0x3F)) * word_107872B8[(__int16)(-a1 >> 6)]) >> 6;
else
LOWORD(v1) = 0; /*0x1019f8b7*/
}
else
{
LOWORD(v1) = 0x7FFF; /*0x1019f8ab*/
}
return v1; /*0x1019f8af*/
}
