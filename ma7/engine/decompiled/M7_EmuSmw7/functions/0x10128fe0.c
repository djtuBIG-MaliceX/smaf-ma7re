// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128FE0
// address: 0x10128fe0
// end: 0x1012900e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10128FE0(unsigned int a1)
{
if ( a1 >= 5 ) /*0x10128fe7*/
return -2; /*0x10128fe9*/
if ( *(_BYTE *)(dword_109D4FC0 + a1 + 5152) != 1 ) /*0x10128ffd*/
return -1; /*0x1012900a*/
*(_BYTE *)(dword_109D4FC0 + a1 + 5152) = 0; /*0x10128fff*/
return 0; /*0x10128fee*/
}
