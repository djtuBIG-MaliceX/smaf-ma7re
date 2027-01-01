// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E480
// address: 0x1019e480
// end: 0x1019e4a9
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1019E480(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x1019e489*/
LOWORD(v1) = *((_WORD *)&unk_105ACFAC - a1); /*0x1019e4a5*/
else
return -word_105ACE44[a1]; /*0x1019e496*/
return v1; /*0x1019e498*/
}
