// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276C90
// address: 0x10276c90
// end: 0x10276d15
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10276C90(__int16 a1)
{
int v1; // eax

if ( word_10AB53AE != 64 ) /*0x10276c9a*/
{
if ( (unsigned __int16)word_10AB53AE >= 0x40u ) /*0x10276cbc*/
{
if ( a1 <= 64 ) /*0x10276cef*/
goto LABEL_5; /*0x10276cef*/
}
else if ( a1 >= 64 ) /*0x10276cc2*/
{
LABEL_5:
LOWORD(v1) = dword_107453E0[(unsigned __int16)word_10AB53AE] /*0x10276cc4*/
- ((dword_10745518[a1] * (7680 - dword_107453E0[(unsigned __int16)word_10AB53AE])) >> 15);
return v1; /*0x10276cea*/
}
LOWORD(v1) = dword_107453E0[(unsigned __int16)word_10AB53AE] /*0x10276d10*/
+ ((dword_10745518[a1] * (7680 - dword_107453E0[(unsigned __int16)word_10AB53AE])) >> 15);
return v1; /*0x10276d10*/
}
return (7680 * dword_10745518[a1]) >> 15; /*0x10276cb1*/
}
