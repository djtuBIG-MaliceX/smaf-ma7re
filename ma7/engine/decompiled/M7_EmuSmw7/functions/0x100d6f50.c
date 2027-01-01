// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D6F50
// address: 0x100d6f50
// end: 0x100d6fd5
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D6F50(__int16 a1)
{
int v1; // eax

if ( word_1099A456 != 64 ) /*0x100d6f5a*/
{
if ( (unsigned __int16)word_1099A456 >= 0x40u ) /*0x100d6f7c*/
{
if ( a1 <= 64 ) /*0x100d6faf*/
goto LABEL_5; /*0x100d6faf*/
}
else if ( a1 >= 64 ) /*0x100d6f82*/
{
LABEL_5:
LOWORD(v1) = dword_10415050[(unsigned __int16)word_1099A456] /*0x100d6f84*/
- ((dword_10415188[a1] * (7680 - dword_10415050[(unsigned __int16)word_1099A456])) >> 15);
return v1; /*0x100d6faa*/
}
LOWORD(v1) = dword_10415050[(unsigned __int16)word_1099A456] /*0x100d6fd0*/
+ ((dword_10415188[a1] * (7680 - dword_10415050[(unsigned __int16)word_1099A456])) >> 15);
return v1; /*0x100d6fd0*/
}
return (7680 * dword_10415188[a1]) >> 15; /*0x100d6f71*/
}
