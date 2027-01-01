// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136A10
// address: 0x10136a10
// end: 0x10136a27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136A10(int a1, __int16 a2)
{
*(_WORD *)(a1 + 90) = a2; /*0x10136a19*/
*(_DWORD *)(a1 + 40) |= 0x80u; /*0x10136a1d*/
return 0; /*0x10136a26*/
}
