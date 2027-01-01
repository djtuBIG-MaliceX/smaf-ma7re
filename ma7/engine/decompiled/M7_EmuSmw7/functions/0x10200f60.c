// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200F60
// address: 0x10200f60
// end: 0x10200f7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10200F60()
{
if ( *(_BYTE *)(dword_10A6FB48 + 5169) != 1 ) /*0x10200f6c*/
return -1; /*0x10200f78*/
*(_BYTE *)(dword_10A6FB48 + 5169) = 0; /*0x10200f6e*/
return 0; /*0x10200f77*/
}
