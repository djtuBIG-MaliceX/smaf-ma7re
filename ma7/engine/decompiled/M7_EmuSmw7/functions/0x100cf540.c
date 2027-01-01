// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF540
// address: 0x100cf540
// end: 0x100cf559
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CF540(int a1, unsigned int a2)
{
*(_WORD *)(a1 + 108) = a2 >> 5; /*0x100cf54b*/
*(_DWORD *)(a1 + 40) |= 0x4000u; /*0x100cf54f*/
return 0; /*0x100cf558*/
}
