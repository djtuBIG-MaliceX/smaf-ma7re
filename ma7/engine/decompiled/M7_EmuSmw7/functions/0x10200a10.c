// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200A10
// address: 0x10200a10
// end: 0x10200a3e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200A10(unsigned int a1)
{
if ( a1 >= 5 ) /*0x10200a17*/
return -2; /*0x10200a19*/
if ( *(_BYTE *)(dword_10A6FB48 + a1 + 5152) != 1 ) /*0x10200a2d*/
return -1; /*0x10200a3a*/
*(_BYTE *)(dword_10A6FB48 + a1 + 5152) = 0; /*0x10200a2f*/
return 0; /*0x10200a1e*/
}
