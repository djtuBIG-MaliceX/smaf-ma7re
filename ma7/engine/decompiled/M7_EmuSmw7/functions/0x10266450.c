// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266450
// address: 0x10266450
// end: 0x10266481
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266450(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10266457*/
return -2; /*0x10266459*/
if ( *(_BYTE *)(dword_10AAFD00 + a1 + 5161) != 0 ) /*0x1026646e*/
return -3; /*0x10266470*/
*(_BYTE *)(dword_10AAFD00 + a1 + 5161) = 1; /*0x10266476*/
return 0; /*0x1026645e*/
}
