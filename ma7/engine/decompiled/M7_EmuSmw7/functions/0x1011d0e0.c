// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D0E0
// address: 0x1011d0e0
// end: 0x1011d123
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D0E0(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_109CF520[a1] + 8 * a2 + 17872) = a3; /*0x1011d0f4*/
*(_WORD *)(dword_109CF520[a1] + 8 * a2 + 17876) = a4; /*0x1011d107*/
result = dword_109CF520[a1]; /*0x1011d10f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x1011d11a*/
return result; /*0x1011d121*/
}
