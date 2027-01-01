// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101845E0
// address: 0x101845e0
// end: 0x10184606
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101845E0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x101845eb*/
*(_WORD *)(dword_10A0F788[a1] + 2 * result + 5584) = a4; /*0x101845fd*/
return result; /*0x10184605*/
}
