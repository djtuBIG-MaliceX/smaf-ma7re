// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102010F0
// address: 0x102010f0
// end: 0x1020111a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102010F0()
{
if ( *(_BYTE *)(dword_10A6FB48 + 5172) == 1 || *(_BYTE *)(dword_10A6FB48 + 5171) != 0 ) /*0x10201109*/
return -3; /*0x1020110b*/
*(_BYTE *)(dword_10A6FB48 + 5171) = 1; /*0x10201111*/
return 0; /*0x10201110*/
}
