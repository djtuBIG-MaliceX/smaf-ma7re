// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136B10
// address: 0x10136b10
// end: 0x10136b37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136B10(_DWORD *a1, _DWORD *a2)
{
a1[31] = *a2; /*0x10136b1e*/
a1[32] = a2[1]; /*0x10136b23*/
a1[33] = a2[2]; /*0x10136b29*/
a1[10] |= 0x40000u; /*0x10136b2c*/
return 0; /*0x10136b35*/
}
