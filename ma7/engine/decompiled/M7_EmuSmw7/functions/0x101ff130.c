// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF130
// address: 0x101ff130
// end: 0x101ff14e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF130(char a1, int a2)
{
int result; // eax

result = dword_10A6C2F0 + 112 * (a1 & 3); /*0x101ff144*/
*(_DWORD *)(result + 24) = a2; /*0x101ff146*/
*(_BYTE *)(result + 61) = 1; /*0x101ff149*/
return result; /*0x101ff14d*/
}
