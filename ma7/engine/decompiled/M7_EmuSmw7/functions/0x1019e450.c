// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E450
// address: 0x1019e450
// end: 0x1019e477
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019E450(__int16 a1)
{
if ( a1 <= 90 ) /*0x1019e459*/
return word_105ACEF8[a1]; /*0x1019e46e*/
else
return *((_WORD *)&unk_105AD060 - a1); /*0x1019e467*/
}
