// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD980
// address: 0x101ad980
// end: 0x101ad9b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AD980(__int16 a1)
{
int result; // eax

result = (a1 * (unsigned __int8)byte_105ADE60[15 * (unsigned __int8)byte_10A1A629 + dword_10A1A62C]) >> 6; /*0x101ad9a0*/
if ( (unsigned __int16)dword_10A1A938 > 1u && (_WORD)result == 0 ) /*0x101ad9b0*/
return 1; /*0x101ad9b2*/
return result; /*0x101ad9b7*/
}
