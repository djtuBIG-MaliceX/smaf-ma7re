// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F050
// address: 0x1027f050
// end: 0x1027f088
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027F050(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_10744A60[15 * (unsigned __int8)byte_10AB50B1 + dword_10AB50B4]) >> 6; /*0x1027f070*/
if ( (unsigned __int16)dword_10AB53C0 > 1u && (_WORD)result == 0 ) /*0x1027f080*/
return 1; /*0x1027f082*/
return result; /*0x1027f087*/
}
