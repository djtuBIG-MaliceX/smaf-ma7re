// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272F50
// address: 0x10272f50
// end: 0x10272f8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272F50(int a1, int *a2)
{
*(_DWORD *)(a1 + 24) = *a2; /*0x10272f61*/
*(_DWORD *)(a1 + 28) = a2[1]; /*0x10272f67*/
*(_DWORD *)(a1 + 32) = a2[2]; /*0x10272f74*/
sub_10068580(a1: (_WORD *)(a1 + 154), a2); /*0x10272f77*/
*(_DWORD *)(a1 + 40) |= 0x200000u; /*0x10272f87*/
return 0; /*0x10272f8a*/
}
