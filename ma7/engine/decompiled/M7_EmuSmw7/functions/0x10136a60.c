// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136A60
// address: 0x10136a60
// end: 0x10136a75
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136A60(int a1, int a2)
{
*(_DWORD *)(a1 + 112) = a2; /*0x10136a68*/
*(_DWORD *)(a1 + 40) |= 0x4000u; /*0x10136a6b*/
return 0; /*0x10136a74*/
}
