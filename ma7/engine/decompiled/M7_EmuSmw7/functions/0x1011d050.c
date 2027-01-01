// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D050
// address: 0x1011d050
// end: 0x1011d076
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D050(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1011d05b*/
*(_WORD *)(dword_109CF520[a1] + 2 * result + 13776) = a4; /*0x1011d06d*/
return result; /*0x1011d075*/
}
