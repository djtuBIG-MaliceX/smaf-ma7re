// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E210
// address: 0x1004e210
// end: 0x1004e253
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E210(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_107E9768[a1] + 8 * a2 + 17872) = a3; /*0x1004e224*/
*(_WORD *)(dword_107E9768[a1] + 8 * a2 + 17876) = a4; /*0x1004e237*/
result = dword_107E9768[a1]; /*0x1004e23f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x1004e24a*/
return result; /*0x1004e251*/
}
