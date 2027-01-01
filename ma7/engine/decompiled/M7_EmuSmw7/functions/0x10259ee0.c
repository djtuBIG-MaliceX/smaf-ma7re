// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259EE0
// address: 0x10259ee0
// end: 0x10259f23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259EE0(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_10AAA260[a1] + 8 * a2 + 17872) = a3; /*0x10259ef4*/
*(_WORD *)(dword_10AAA260[a1] + 8 * a2 + 17876) = a4; /*0x10259f07*/
result = dword_10AAA260[a1]; /*0x10259f0f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x10259f1a*/
return result; /*0x10259f21*/
}
