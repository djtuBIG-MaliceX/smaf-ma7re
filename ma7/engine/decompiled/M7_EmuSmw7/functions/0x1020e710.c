// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020E710
// address: 0x1020e710
// end: 0x1020e730
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020E710(int a1, __int16 a2)
{
*(_DWORD *)(a1 + 40) |= 0x10000u; /*0x1020e714*/
*(_WORD *)(a1 + 118) = a2; /*0x1020e71f*/
*(_WORD *)(*(_DWORD *)(a1 + 172) + 78) = a2; /*0x1020e729*/
return 0; /*0x1020e72f*/
}
