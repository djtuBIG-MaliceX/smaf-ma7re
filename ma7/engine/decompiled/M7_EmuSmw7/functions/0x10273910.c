// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273910
// address: 0x10273910
// end: 0x10273937
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10273910(__int16 a1)
{
if ( a1 <= 90 ) /*0x10273919*/
return word_10743AF8[a1]; /*0x1027392e*/
else
return *((_WORD *)&unk_10743C60 - a1); /*0x10273927*/
}
