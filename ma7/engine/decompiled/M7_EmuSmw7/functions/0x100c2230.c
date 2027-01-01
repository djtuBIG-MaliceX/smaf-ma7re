// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2230
// address: 0x100c2230
// end: 0x100c225e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C2230(unsigned int a1)
{
if ( a1 >= 4 ) /*0x100c2237*/
return -2; /*0x100c2239*/
if ( *(_BYTE *)(dword_10994D58 + a1 + 5157) != 1 ) /*0x100c224d*/
return -1; /*0x100c225a*/
*(_BYTE *)(dword_10994D58 + a1 + 5157) = 0; /*0x100c224f*/
return 0; /*0x100c223e*/
}
