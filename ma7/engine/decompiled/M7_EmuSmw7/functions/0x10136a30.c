// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136A30
// address: 0x10136a30
// end: 0x10136a45
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136A30(int a1, int a2)
{
*(_DWORD *)(a1 + 96) = a2; /*0x10136a38*/
*(_DWORD *)(a1 + 40) |= 0x800u; /*0x10136a3b*/
return 0; /*0x10136a44*/
}
