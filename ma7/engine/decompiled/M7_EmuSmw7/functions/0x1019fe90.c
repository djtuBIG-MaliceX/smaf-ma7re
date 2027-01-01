// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FE90
// address: 0x1019fe90
// end: 0x1019ff1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019FE90(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x1019fe9b*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x1019fe9d*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x1019fea0*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x1019fead*/
*(_DWORD *)(a1 + 68) = -1; /*0x1019feb6*/
*(_WORD *)(a1 + 44) = 4096; /*0x1019febd*/
*(_DWORD *)(a1 + 4) = 0; /*0x1019fec3*/
*(_WORD *)(a1 + 46) = 0; /*0x1019fec6*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x1019feca*/
*(_DWORD *)(a1 + 12) = 9; /*0x1019fed0*/
*(_WORD *)(a1 + 50) = 9; /*0x1019fed3*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x1019fed7*/
*(_DWORD *)(a1 + 20) = 0; /*0x1019fedd*/
*(_WORD *)(a1 + 54) = 0; /*0x1019fee0*/
*(_DWORD *)(a1 + 40) = v1; /*0x1019fee4*/
sub_1019FE30(a1, a2: 0x8FCu); /*0x1019fee7*/
*(_DWORD *)(a1 + 32) = 256; /*0x1019fef1*/
*(_WORD *)(a1 + 60) = 256; /*0x1019fef4*/
v2 = *(_DWORD *)(a1 + 40); /*0x1019fef8*/
*(_DWORD *)(a1 + 36) = 0; /*0x1019fefe*/
*(_WORD *)(a1 + 62) = 0; /*0x1019ff01*/
result = v2 | 0x1C0; /*0x1019ff05*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x1019ff0b*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x1019ff12*/
*(_DWORD *)(a1 + 40) = result; /*0x1019ff18*/
return result; /*0x1019ff0a*/
}
