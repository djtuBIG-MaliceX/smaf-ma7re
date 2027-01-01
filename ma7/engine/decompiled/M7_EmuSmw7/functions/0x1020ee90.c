// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EE90
// address: 0x1020ee90
// end: 0x1020eeb7
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1020EE90(__int16 a1)
{
if ( a1 <= 90 ) /*0x1020ee99*/
return word_1067AF30[a1]; /*0x1020eeae*/
else
return *((_WORD *)&unk_1067B098 - a1); /*0x1020eea7*/
}
