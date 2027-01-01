// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259E50
// address: 0x10259e50
// end: 0x10259e76
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259E50(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x10259e5b*/
*(_WORD *)(dword_10AAA260[a1] + 2 * result + 13776) = a4; /*0x10259e6d*/
return result; /*0x10259e75*/
}
