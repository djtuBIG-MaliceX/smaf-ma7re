// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D15B0
// address: 0x100d15b0
// end: 0x100d163d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D15B0(int a1)
{
int v1; // ecx
int v2; // eax
int result; // eax

*(_DWORD *)a1 = 0x10000; /*0x100d15bb*/
*(_DWORD *)(a1 + 8) = 0x10000; /*0x100d15bd*/
*(_DWORD *)(a1 + 16) = 0x10000; /*0x100d15c0*/
v1 = *(_DWORD *)(a1 + 40) | 0x1F; /*0x100d15cd*/
*(_DWORD *)(a1 + 68) = -1; /*0x100d15d6*/
*(_WORD *)(a1 + 44) = 4096; /*0x100d15dd*/
*(_DWORD *)(a1 + 4) = 0; /*0x100d15e3*/
*(_WORD *)(a1 + 46) = 0; /*0x100d15e6*/
*(_WORD *)(a1 + 48) = 0x8000; /*0x100d15ea*/
*(_DWORD *)(a1 + 12) = 9; /*0x100d15f0*/
*(_WORD *)(a1 + 50) = 9; /*0x100d15f3*/
*(_WORD *)(a1 + 52) = 0x8000; /*0x100d15f7*/
*(_DWORD *)(a1 + 20) = 0; /*0x100d15fd*/
*(_WORD *)(a1 + 54) = 0; /*0x100d1600*/
*(_DWORD *)(a1 + 40) = v1; /*0x100d1604*/
sub_100D1520(a1, a2: 0x8FCu); /*0x100d1607*/
*(_DWORD *)(a1 + 32) = 256; /*0x100d1611*/
*(_WORD *)(a1 + 60) = 256; /*0x100d1614*/
v2 = *(_DWORD *)(a1 + 40); /*0x100d1618*/
*(_DWORD *)(a1 + 36) = 0; /*0x100d161e*/
*(_WORD *)(a1 + 62) = 0; /*0x100d1621*/
result = v2 | 0x1C0; /*0x100d1625*/
*(_DWORD *)(a1 + 28) = 0x8000; /*0x100d162b*/
*(_WORD *)(a1 + 58) = 0x4000; /*0x100d1632*/
*(_DWORD *)(a1 + 40) = result; /*0x100d1638*/
return result; /*0x100d162a*/
}
