// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102106F0
// address: 0x102106f0
// end: 0x1021077d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102106F0(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x102106fb*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x102106fd*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x10210700*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x1021070d*/
*(_DWORD *)(a1 + 68) = -1; /*0x10210716*/
*(_WORD *)(a1 + 44) = 4096; /*0x1021071d*/
*(_DWORD *)(a1 + 4) = 0; /*0x10210723*/
*(_WORD *)(a1 + 46) = 0; /*0x10210726*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x1021072a*/
*(_DWORD *)(a1 + 12) = 9; /*0x10210730*/
*(_WORD *)(a1 + 50) = 9; /*0x10210733*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x10210737*/
*(_DWORD *)(a1 + 20) = 0; /*0x1021073d*/
*(_WORD *)(a1 + 54) = 0; /*0x10210740*/
*(_DWORD *)(a1 + 40) = v1; /*0x10210744*/
sub_10210680(a1, a2: 0x8FCu); /*0x10210747*/
*(_DWORD *)(a1 + 32) = 256; /*0x10210751*/
*(_WORD *)(a1 + 60) = 256; /*0x10210754*/
v2 = *(_DWORD *)(a1 + 40); /*0x10210758*/
*(_DWORD *)(a1 + 36) = 0; /*0x1021075e*/
*(_WORD *)(a1 + 62) = 0; /*0x10210761*/
result = v2 | 0x1C0; /*0x10210765*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x1021076b*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x10210772*/
*(_DWORD *)(a1 + 40) = result; /*0x10210778*/
return result; /*0x1021076a*/
}
