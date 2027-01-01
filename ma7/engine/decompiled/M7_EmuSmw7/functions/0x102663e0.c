// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102663E0
// address: 0x102663e0
// end: 0x1026640e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102663E0(unsigned int a1)
{
if ( a1 >= 4 ) /*0x102663e7*/
return -2; /*0x102663e9*/
if ( *(_BYTE *)(dword_10AAFD00 + a1 + 5157) != 1 ) /*0x102663fd*/
return -1; /*0x1026640a*/
*(_BYTE *)(dword_10AAFD00 + a1 + 5157) = 0; /*0x102663ff*/
return 0; /*0x102663ee*/
}
