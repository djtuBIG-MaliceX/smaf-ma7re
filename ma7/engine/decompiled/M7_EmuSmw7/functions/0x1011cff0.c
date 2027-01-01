// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CFF0
// address: 0x1011cff0
// end: 0x1011d016
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011CFF0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1011cffb*/
*(_WORD *)(dword_109CF520[a1] + 2 * result + 1488) = a4; /*0x1011d00d*/
return result; /*0x1011d015*/
}
