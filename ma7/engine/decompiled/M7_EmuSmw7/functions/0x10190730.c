// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190730
// address: 0x10190730
// end: 0x10190776
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190730(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x10190736*/
return -2; /*0x10190738*/
v2 = 0; /*0x10190744*/
while ( *(_BYTE *)(dword_10A15228 + v2 + 5157) != 0 ) /*0x10190759*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x1019075f*/
return -3; /*0x10190767*/
}
*(_BYTE *)(dword_10A15228 + v2 + 5157) = 1; /*0x10190768*/
*a1 = v2; /*0x10190770*/
return 0; /*0x1019073d*/
}
