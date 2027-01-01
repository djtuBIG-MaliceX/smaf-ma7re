// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102662F0
// address: 0x102662f0
// end: 0x1026630c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102662F0()
{
if ( *(_BYTE *)(dword_10AAFD00 + 5168) != 1 ) /*0x102662fc*/
return -1; /*0x10266308*/
*(_BYTE *)(dword_10AAFD00 + 5168) = 0; /*0x102662fe*/
return 0; /*0x10266307*/
}
