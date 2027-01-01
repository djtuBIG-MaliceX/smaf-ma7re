// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CFC0
// address: 0x1011cfc0
// end: 0x1011cfe7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011CFC0(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x1011cfc9*/
return *(_DWORD *)(dword_109CF520[a1] + 4 * a2 + 464); /*0x1011cfdf*/
else
return (unsigned __int16)word_104CBD30[a2]; /*0x1011cfcb*/
}
