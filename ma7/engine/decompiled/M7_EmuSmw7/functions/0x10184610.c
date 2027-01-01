// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184610
// address: 0x10184610
// end: 0x10184653
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184610(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_10A0F788[a1] + 8 * a2 + 17872) = a3; /*0x10184624*/
*(_WORD *)(dword_10A0F788[a1] + 8 * a2 + 17876) = a4; /*0x10184637*/
result = dword_10A0F788[a1]; /*0x1018463f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x1018464a*/
return result; /*0x10184651*/
}
