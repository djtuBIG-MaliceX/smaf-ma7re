// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146960
// address: 0x10146960
// end: 0x10146998
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10146960(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_104E1298[15 * (unsigned __int8)byte_109DA3C1 + dword_109DA3C4]) >> 6; /*0x10146980*/
if ( (unsigned __int16)dword_109DA6D0 > 1u && (_WORD)result == 0 ) /*0x10146990*/
return 1; /*0x10146992*/
return result; /*0x10146997*/
}
