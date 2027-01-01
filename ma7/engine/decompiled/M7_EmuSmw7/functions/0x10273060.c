// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273060
// address: 0x10273060
// end: 0x10273073
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10273060(int a1, __int16 a2)
{
*(_WORD *)(a1 + 10) = a2; /*0x10273069*/
*(_DWORD *)a1 |= 4u; /*0x1027306d*/
return 0; /*0x10273072*/
}
