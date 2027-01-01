// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184580
// address: 0x10184580
// end: 0x101845a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184580(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1018458b*/
*(_WORD *)(dword_10A0F788[a1] + 2 * result + 13776) = a4; /*0x1018459d*/
return result; /*0x101845a5*/
}
