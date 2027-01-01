// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264500
// address: 0x10264500
// end: 0x1026451e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264500(char a1, int a2)
{
int result; // eax

result = dword_10AAC4A8 + 112 * (a1 & 3); /*0x10264514*/
*(_DWORD *)(result + 24) = a2; /*0x10264516*/
*(_BYTE *)(result + 61) = 1; /*0x10264519*/
return result; /*0x1026451d*/
}
