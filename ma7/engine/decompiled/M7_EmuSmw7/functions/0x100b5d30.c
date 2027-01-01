// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5D30
// address: 0x100b5d30
// end: 0x100b5d73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5D30(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_1098F2B8[a1] + 8 * a2 + 17872) = a3; /*0x100b5d44*/
*(_WORD *)(dword_1098F2B8[a1] + 8 * a2 + 17876) = a4; /*0x100b5d57*/
result = dword_1098F2B8[a1]; /*0x100b5d5f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x100b5d6a*/
return result; /*0x100b5d71*/
}
