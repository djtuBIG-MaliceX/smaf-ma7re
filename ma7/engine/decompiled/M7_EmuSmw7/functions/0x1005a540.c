// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A540
// address: 0x1005a540
// end: 0x1005a56a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005A540()
{
if ( *(_BYTE *)(dword_107EF208 + 5172) == 1 || *(_BYTE *)(dword_107EF208 + 5171) != 0 ) /*0x1005a559*/
return -3; /*0x1005a55b*/
*(_BYTE *)(dword_107EF208 + 5171) = 1; /*0x1005a561*/
return 0; /*0x1005a560*/
}
