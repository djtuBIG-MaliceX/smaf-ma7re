// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201010
// address: 0x10201010
// end: 0x1020103e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10201010(unsigned int a1)
{
if ( a1 >= 4 ) /*0x10201017*/
return -2; /*0x10201019*/
if ( *(_BYTE *)(dword_10A6FB48 + a1 + 5157) != 1 ) /*0x1020102d*/
return -1; /*0x1020103a*/
*(_BYTE *)(dword_10A6FB48 + a1 + 5157) = 0; /*0x1020102f*/
return 0; /*0x1020101e*/
}
