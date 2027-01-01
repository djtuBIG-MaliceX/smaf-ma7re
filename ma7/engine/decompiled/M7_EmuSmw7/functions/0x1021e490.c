// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E490
// address: 0x1021e490
// end: 0x1021e4c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021E490(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_1067BE98[15 * (unsigned __int8)byte_10A74F49 + dword_10A74F4C]) >> 6; /*0x1021e4b0*/
if ( (unsigned __int16)dword_10A75258 > 1u && (_WORD)result == 0 ) /*0x1021e4c0*/
return 1; /*0x1021e4c2*/
return result; /*0x1021e4c7*/
}
