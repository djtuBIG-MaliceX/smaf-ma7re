// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A5820
// address: 0x101a5820
// end: 0x101a58a5
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101A5820(__int16 a1)
{
int v1; // eax

if ( word_10A1A926 != 64 ) /*0x101a582a*/
{
if ( (unsigned __int16)word_10A1A926 >= 0x40u ) /*0x101a584c*/
{
if ( a1 <= 64 ) /*0x101a587f*/
goto LABEL_5; /*0x101a587f*/
}
else if ( a1 >= 64 ) /*0x101a5852*/
{
LABEL_5:
LOWORD(v1) = dword_105AE7E0[(unsigned __int16)word_10A1A926] /*0x101a5854*/
- ((dword_105AE918[a1] * (7680 - dword_105AE7E0[(unsigned __int16)word_10A1A926])) >> 15);
return v1; /*0x101a587a*/
}
LOWORD(v1) = dword_105AE7E0[(unsigned __int16)word_10A1A926] /*0x101a58a0*/
+ ((dword_105AE918[a1] * (7680 - dword_105AE7E0[(unsigned __int16)word_10A1A926])) >> 15);
return v1; /*0x101a58a0*/
}
return (7680 * dword_105AE918[a1]) >> 15; /*0x101a5841*/
}
