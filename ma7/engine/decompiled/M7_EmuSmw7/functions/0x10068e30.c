// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068E30
// address: 0x10068e30
// end: 0x10068e57
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10068E30(__int16 a1)
{
if ( a1 <= 90 ) /*0x10068e39*/
return word_10346BA0[a1]; /*0x10068e4e*/
else
return *((_WORD *)&unk_10346D08 - a1); /*0x10068e47*/
}
