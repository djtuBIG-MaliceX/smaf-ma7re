// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E1E0
// address: 0x1004e1e0
// end: 0x1004e206
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E1E0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1004e1eb*/
*(_WORD *)(dword_107E9768[a1] + 2 * result + 5584) = a4; /*0x1004e1fd*/
return result; /*0x1004e205*/
}
