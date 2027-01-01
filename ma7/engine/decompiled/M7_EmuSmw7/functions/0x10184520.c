// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184520
// address: 0x10184520
// end: 0x10184546
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184520(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1018452b*/
*(_WORD *)(dword_10A0F788[a1] + 2 * result + 1488) = a4; /*0x1018453d*/
return result; /*0x10184545*/
}
