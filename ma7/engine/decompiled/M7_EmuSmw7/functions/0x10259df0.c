// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259DF0
// address: 0x10259df0
// end: 0x10259e16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259DF0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x10259dfb*/
*(_WORD *)(dword_10AAA260[a1] + 2 * result + 1488) = a4; /*0x10259e0d*/
return result; /*0x10259e15*/
}
