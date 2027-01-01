// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272F00
// address: 0x10272f00
// end: 0x10272f22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272F00(int a1, __int16 a2, __int16 a3)
{
int v3; // ecx

*(_WORD *)(a1 + 86) = a2; /*0x10272f0e*/
v3 = *(_DWORD *)(a1 + 40) | 0x60; /*0x10272f15*/
*(_WORD *)(a1 + 88) = a3; /*0x10272f18*/
*(_DWORD *)(a1 + 40) = v3; /*0x10272f1c*/
return 0; /*0x10272f21*/
}
