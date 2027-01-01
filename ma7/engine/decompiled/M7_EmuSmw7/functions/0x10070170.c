// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10070170
// address: 0x10070170
// end: 0x100701f5
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10070170(__int16 a1)
{
int v1; // eax

if ( word_1095A1EE != 64 ) /*0x1007017a*/
{
if ( (unsigned __int16)word_1095A1EE >= 0x40u ) /*0x1007019c*/
{
if ( a1 <= 64 ) /*0x100701cf*/
goto LABEL_5; /*0x100701cf*/
}
else if ( a1 >= 64 ) /*0x100701a2*/
{
LABEL_5:
LOWORD(v1) = dword_10348488[(unsigned __int16)word_1095A1EE] /*0x100701a4*/
- ((dword_103485C0[a1] * (7680 - dword_10348488[(unsigned __int16)word_1095A1EE])) >> 15);
return v1; /*0x100701ca*/
}
LOWORD(v1) = dword_10348488[(unsigned __int16)word_1095A1EE] /*0x100701f0*/
+ ((dword_103485C0[a1] * (7680 - dword_10348488[(unsigned __int16)word_1095A1EE])) >> 15);
return v1; /*0x100701f0*/
}
return (7680 * dword_103485C0[a1]) >> 15; /*0x10070191*/
}
