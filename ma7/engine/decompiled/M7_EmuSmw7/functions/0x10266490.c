// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266490
// address: 0x10266490
// end: 0x102664be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266490(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10266497*/
return -2; /*0x10266499*/
if ( *(_BYTE *)(dword_10AAFD00 + a1 + 5161) != 1 ) /*0x102664ad*/
return -1; /*0x102664ba*/
*(_BYTE *)(dword_10AAFD00 + a1 + 5161) = 0; /*0x102664af*/
return 0; /*0x1026649e*/
}
