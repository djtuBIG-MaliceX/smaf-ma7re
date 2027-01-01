// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190660
// address: 0x10190660
// end: 0x1019068a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10190660()
{
if ( *(_BYTE *)(dword_10A15228 + 5172) == 1 || *(_BYTE *)(dword_10A15228 + 5168) != 0 ) /*0x10190679*/
return -3; /*0x1019067b*/
*(_BYTE *)(dword_10A15228 + 5168) = 1; /*0x10190681*/
return 0; /*0x10190680*/
}
