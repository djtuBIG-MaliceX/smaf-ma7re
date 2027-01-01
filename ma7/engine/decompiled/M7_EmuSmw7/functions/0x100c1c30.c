// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1C30
// address: 0x100c1c30
// end: 0x100c1c5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1C30(unsigned int a1)
{
if ( a1 >= 5 ) /*0x100c1c37*/
return -2; /*0x100c1c39*/
if ( *(_BYTE *)(dword_10994D58 + a1 + 5152) != 1 ) /*0x100c1c4d*/
return -1; /*0x100c1c5a*/
*(_BYTE *)(dword_10994D58 + a1 + 5152) = 0; /*0x100c1c4f*/
return 0; /*0x100c1c3e*/
}
