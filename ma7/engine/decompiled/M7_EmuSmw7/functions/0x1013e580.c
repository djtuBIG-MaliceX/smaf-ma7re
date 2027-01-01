// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013E580
// address: 0x1013e580
// end: 0x1013e605
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1013E580(__int16 a1)
{
int v1; // eax

if ( word_109DA6BE != 64 ) /*0x1013e58a*/
{
if ( (unsigned __int16)word_109DA6BE >= 0x40u ) /*0x1013e5ac*/
{
if ( a1 <= 64 ) /*0x1013e5df*/
goto LABEL_5; /*0x1013e5df*/
}
else if ( a1 >= 64 ) /*0x1013e5b2*/
{
LABEL_5:
LOWORD(v1) = dword_104E1C18[(unsigned __int16)word_109DA6BE] /*0x1013e5b4*/
- ((dword_104E1D50[a1] * (7680 - dword_104E1C18[(unsigned __int16)word_109DA6BE])) >> 15);
return v1; /*0x1013e5da*/
}
LOWORD(v1) = dword_104E1C18[(unsigned __int16)word_109DA6BE] /*0x1013e600*/
+ ((dword_104E1D50[a1] * (7680 - dword_104E1C18[(unsigned __int16)word_109DA6BE])) >> 15);
return v1; /*0x1013e600*/
}
return (7680 * dword_104E1D50[a1]) >> 15; /*0x1013e5a1*/
}
