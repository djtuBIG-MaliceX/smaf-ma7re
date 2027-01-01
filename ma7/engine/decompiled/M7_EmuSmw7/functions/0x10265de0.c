// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265DE0
// address: 0x10265de0
// end: 0x10265e0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265DE0(unsigned int a1)
{
if ( a1 >= 5 ) /*0x10265de7*/
return -2; /*0x10265de9*/
if ( *(_BYTE *)(dword_10AAFD00 + a1 + 5152) != 1 ) /*0x10265dfd*/
return -1; /*0x10265e0a*/
*(_BYTE *)(dword_10AAFD00 + a1 + 5152) = 0; /*0x10265dff*/
return 0; /*0x10265dee*/
}
