// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138BE0
// address: 0x10138be0
// end: 0x10138c6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10138BE0(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x10138beb*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x10138bed*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x10138bf0*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x10138bfd*/
*(_DWORD *)(a1 + 68) = -1; /*0x10138c06*/
*(_WORD *)(a1 + 44) = 4096; /*0x10138c0d*/
*(_DWORD *)(a1 + 4) = 0; /*0x10138c13*/
*(_WORD *)(a1 + 46) = 0; /*0x10138c16*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x10138c1a*/
*(_DWORD *)(a1 + 12) = 9; /*0x10138c20*/
*(_WORD *)(a1 + 50) = 9; /*0x10138c23*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x10138c27*/
*(_DWORD *)(a1 + 20) = 0; /*0x10138c2d*/
*(_WORD *)(a1 + 54) = 0; /*0x10138c30*/
*(_DWORD *)(a1 + 40) = v1; /*0x10138c34*/
sub_10138B80(a1, a2: 0x8FCu); /*0x10138c37*/
*(_DWORD *)(a1 + 32) = 256; /*0x10138c41*/
*(_WORD *)(a1 + 60) = 256; /*0x10138c44*/
v2 = *(_DWORD *)(a1 + 40); /*0x10138c48*/
*(_DWORD *)(a1 + 36) = 0; /*0x10138c4e*/
*(_WORD *)(a1 + 62) = 0; /*0x10138c51*/
result = v2 | 0x1C0; /*0x10138c55*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x10138c5b*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x10138c62*/
*(_DWORD *)(a1 + 40) = result; /*0x10138c68*/
return result; /*0x10138c5a*/
}
