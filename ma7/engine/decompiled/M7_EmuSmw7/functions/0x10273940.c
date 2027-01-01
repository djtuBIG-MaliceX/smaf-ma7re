// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273940
// address: 0x10273940
// end: 0x10273969
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10273940(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x10273949*/
LOWORD(v1) = *((_WORD *)&unk_10743BAC - a1); /*0x10273965*/
else
return -word_10743A44[a1]; /*0x10273956*/
return v1; /*0x10273958*/
}
