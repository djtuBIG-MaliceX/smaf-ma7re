// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E8B0
// address: 0x1018e8b0
// end: 0x1018e8ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E8B0(char a1, int a2)
{
int result; // eax

result = dword_10A119D0 + 112 * (a1 & 3); /*0x1018e8c4*/
*(_DWORD *)(result + 24) = a2; /*0x1018e8c6*/
*(_BYTE *)(result + 61) = 1; /*0x1018e8c9*/
return result; /*0x1018e8cd*/
}
