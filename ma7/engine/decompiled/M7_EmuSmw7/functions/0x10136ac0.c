// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136AC0
// address: 0x10136ac0
// end: 0x10136ad7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136AC0(int a1, __int16 a2)
{
*(_WORD *)(a1 + 120) = a2; /*0x10136ac9*/
*(_DWORD *)(a1 + 40) |= 0x20000u; /*0x10136acd*/
return 0; /*0x10136ad6*/
}
