// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF310
// address: 0x100df310
// end: 0x100df348
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DF310(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_104146D0[15 * (unsigned __int8)byte_1099A159 + dword_1099A15C]) >> 6; /*0x100df330*/
if ( (unsigned __int16)dword_1099A468 > 1u && (_WORD)result == 0 ) /*0x100df340*/
return 1; /*0x100df342*/
return result; /*0x100df347*/
}
