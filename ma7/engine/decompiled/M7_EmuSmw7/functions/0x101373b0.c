// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101373B0
// address: 0x101373b0
// end: 0x101373d7
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101373B0(__int16 a1)
{
if ( a1 <= 90 ) /*0x101373b9*/
return word_104E0330[a1]; /*0x101373ce*/
else
return *((_WORD *)&unk_104E0498 - a1); /*0x101373c7*/
}
