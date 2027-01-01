// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10216090
// address: 0x10216090
// end: 0x10216115
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10216090(__int16 a1)
{
int v1; // eax

if ( word_10A75246 != 64 ) /*0x1021609a*/
{
if ( (unsigned __int16)word_10A75246 >= 0x40u ) /*0x102160bc*/
{
if ( a1 <= 64 ) /*0x102160ef*/
goto LABEL_5; /*0x102160ef*/
}
else if ( a1 >= 64 ) /*0x102160c2*/
{
LABEL_5:
LOWORD(v1) = dword_1067C818[(unsigned __int16)word_10A75246] /*0x102160c4*/
- ((dword_1067C950[a1] * (7680 - dword_1067C818[(unsigned __int16)word_10A75246])) >> 15);
return v1; /*0x102160ea*/
}
LOWORD(v1) = dword_1067C818[(unsigned __int16)word_10A75246] /*0x10216110*/
+ ((dword_1067C950[a1] * (7680 - dword_1067C818[(unsigned __int16)word_10A75246])) >> 15);
return v1; /*0x10216110*/
}
return (7680 * dword_1067C950[a1]) >> 15; /*0x102160b1*/
}
