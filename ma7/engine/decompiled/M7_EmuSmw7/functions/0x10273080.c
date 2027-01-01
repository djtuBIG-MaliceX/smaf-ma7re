// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273080
// address: 0x10273080
// end: 0x10273093
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10273080(int a1, __int16 a2)
{
*(_WORD *)(a1 + 14) = a2; /*0x10273089*/
*(_DWORD *)a1 |= 0x10u; /*0x1027308d*/
return 0; /*0x10273092*/
}
