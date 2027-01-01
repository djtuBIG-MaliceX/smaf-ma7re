// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078320
// address: 0x10078320
// end: 0x10078358
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10078320(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_10347B08[15 * (unsigned __int8)byte_10959EF1 + dword_10959EF4]) >> 6; /*0x10078340*/
if ( (unsigned __int16)dword_1095A200 > 1u && (_WORD)result == 0 ) /*0x10078350*/
return 1; /*0x10078352*/
return result; /*0x10078357*/
}
