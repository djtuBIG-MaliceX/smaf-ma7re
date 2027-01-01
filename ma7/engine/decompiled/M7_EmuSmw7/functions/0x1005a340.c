// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A340
// address: 0x1005a340
// end: 0x1005a36a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005A340()
{
if ( *(_BYTE *)(dword_107EF208 + 5172) == 1 || *(_BYTE *)(dword_107EF208 + 5168) != 0 ) /*0x1005a359*/
return -3; /*0x1005a35b*/
*(_BYTE *)(dword_107EF208 + 5168) = 1; /*0x1005a361*/
return 0; /*0x1005a360*/
}
