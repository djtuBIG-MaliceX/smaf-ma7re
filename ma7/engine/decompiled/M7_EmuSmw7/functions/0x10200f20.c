// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200F20
// address: 0x10200f20
// end: 0x10200f3c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10200F20()
{
if ( *(_BYTE *)(dword_10A6FB48 + 5168) != 1 ) /*0x10200f2c*/
return -1; /*0x10200f38*/
*(_BYTE *)(dword_10A6FB48 + 5168) = 0; /*0x10200f2e*/
return 0; /*0x10200f37*/
}
