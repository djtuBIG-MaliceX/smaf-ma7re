// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274F30
// address: 0x10274f30
// end: 0x10274fbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10274F30(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x10274f3b*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x10274f3d*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x10274f40*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x10274f4d*/
*(_DWORD *)(a1 + 68) = -1; /*0x10274f56*/
*(_WORD *)(a1 + 44) = 4096; /*0x10274f5d*/
*(_DWORD *)(a1 + 4) = 0; /*0x10274f63*/
*(_WORD *)(a1 + 46) = 0; /*0x10274f66*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x10274f6a*/
*(_DWORD *)(a1 + 12) = 9; /*0x10274f70*/
*(_WORD *)(a1 + 50) = 9; /*0x10274f73*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x10274f77*/
*(_DWORD *)(a1 + 20) = 0; /*0x10274f7d*/
*(_WORD *)(a1 + 54) = 0; /*0x10274f80*/
*(_DWORD *)(a1 + 40) = v1; /*0x10274f84*/
sub_10274ED0(a1, a2: 0x8FCu); /*0x10274f87*/
*(_DWORD *)(a1 + 32) = 256; /*0x10274f91*/
*(_WORD *)(a1 + 60) = 256; /*0x10274f94*/
v2 = *(_DWORD *)(a1 + 40); /*0x10274f98*/
*(_DWORD *)(a1 + 36) = 0; /*0x10274f9e*/
*(_WORD *)(a1 + 62) = 0; /*0x10274fa1*/
result = v2 | 0x1C0; /*0x10274fa5*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x10274fab*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x10274fb2*/
*(_DWORD *)(a1 + 40) = result; /*0x10274fb8*/
return result; /*0x10274faa*/
}
