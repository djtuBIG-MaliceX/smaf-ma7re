// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266020
// address: 0x10266020
// end: 0x1026603d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266020(int a1)
{
if ( *(_DWORD *)(dword_10AAFD00 + 4 * a1) == 0 ) /*0x1026602d*/
return -1; /*0x10266039*/
*(_DWORD *)(dword_10AAFD00 + 4 * a1) = 0; /*0x1026602f*/
return 0; /*0x10266038*/
}
