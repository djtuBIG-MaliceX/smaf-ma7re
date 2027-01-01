// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A6E0
// address: 0x1006a6e0
// end: 0x1006a76d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006A6E0(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x1006a6eb*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x1006a6ed*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x1006a6f0*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x1006a6fd*/
*(_DWORD *)(a1 + 68) = -1; /*0x1006a706*/
*(_WORD *)(a1 + 44) = 4096; /*0x1006a70d*/
*(_DWORD *)(a1 + 4) = 0; /*0x1006a713*/
*(_WORD *)(a1 + 46) = 0; /*0x1006a716*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x1006a71a*/
*(_DWORD *)(a1 + 12) = 9; /*0x1006a720*/
*(_WORD *)(a1 + 50) = 9; /*0x1006a723*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x1006a727*/
*(_DWORD *)(a1 + 20) = 0; /*0x1006a72d*/
*(_WORD *)(a1 + 54) = 0; /*0x1006a730*/
*(_DWORD *)(a1 + 40) = v1; /*0x1006a734*/
sub_1006A680(a1, a2: 0x8FCu); /*0x1006a737*/
*(_DWORD *)(a1 + 32) = 256; /*0x1006a741*/
*(_WORD *)(a1 + 60) = 256; /*0x1006a744*/
v2 = *(_DWORD *)(a1 + 40); /*0x1006a748*/
*(_DWORD *)(a1 + 36) = 0; /*0x1006a74e*/
*(_WORD *)(a1 + 62) = 0; /*0x1006a751*/
result = v2 | 0x1C0; /*0x1006a755*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x1006a75b*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x1006a762*/
*(_DWORD *)(a1 + 40) = result; /*0x1006a768*/
return result; /*0x1006a75a*/
}
