// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFBA0
// address: 0x100cfba0
// end: 0x100cfbc7
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100CFBA0(__int16 a1)
{
if ( a1 <= 90 ) /*0x100cfba9*/
return word_10413768[a1]; /*0x100cfbbe*/
else
return *((_WORD *)&unk_104138D0 - a1); /*0x100cfbb7*/
}
