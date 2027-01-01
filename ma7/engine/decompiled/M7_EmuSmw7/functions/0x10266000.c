// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266000
// address: 0x10266000
// end: 0x1026601f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266000(int a1, int a2)
{
if ( *(_DWORD *)(dword_10AAFD00 + 4 * a1) != 0 ) /*0x1026600d*/
return -3; /*0x1026600f*/
*(_DWORD *)(dword_10AAFD00 + 4 * a1) = a2; /*0x10266019*/
return 0; /*0x10266014*/
}
