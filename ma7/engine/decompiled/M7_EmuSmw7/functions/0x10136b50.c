// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136B50
// address: 0x10136b50
// end: 0x10136b8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136B50(int a1, int *a2)
{
*(_DWORD *)(a1 + 12) = *a2; /*0x10136b61*/
*(_DWORD *)(a1 + 16) = a2[1]; /*0x10136b67*/
*(_DWORD *)(a1 + 20) = a2[2]; /*0x10136b74*/
sub_10068580(a1: (_WORD *)(a1 + 148), a2); /*0x10136b77*/
*(_DWORD *)(a1 + 40) |= 0x100000u; /*0x10136b87*/
return 0; /*0x10136b8a*/
}
