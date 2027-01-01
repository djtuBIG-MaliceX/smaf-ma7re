// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200EF0
// address: 0x10200ef0
// end: 0x10200f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10200EF0()
{
if ( *(_BYTE *)(dword_10A6FB48 + 5172) == 1 || *(_BYTE *)(dword_10A6FB48 + 5168) != 0 ) /*0x10200f09*/
return -3; /*0x10200f0b*/
*(_BYTE *)(dword_10A6FB48 + 5168) = 1; /*0x10200f11*/
return 0; /*0x10200f10*/
}
