// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101295E0
// address: 0x101295e0
// end: 0x1012960e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101295E0(unsigned int a1)
{
if ( a1 >= 4 ) /*0x101295e7*/
return -2; /*0x101295e9*/
if ( *(_BYTE *)(dword_109D4FC0 + a1 + 5157) != 1 ) /*0x101295fd*/
return -1; /*0x1012960a*/
*(_BYTE *)(dword_109D4FC0 + a1 + 5157) = 0; /*0x101295ff*/
return 0; /*0x101295ee*/
}
