// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C22E0
// address: 0x100c22e0
// end: 0x100c230e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C22E0(unsigned int a1)
{
if ( a1 >= 2 ) /*0x100c22e7*/
return -2; /*0x100c22e9*/
if ( *(_BYTE *)(dword_10994D58 + a1 + 5161) != 1 ) /*0x100c22fd*/
return -1; /*0x100c230a*/
*(_BYTE *)(dword_10994D58 + a1 + 5161) = 0; /*0x100c22ff*/
return 0; /*0x100c22ee*/
}
