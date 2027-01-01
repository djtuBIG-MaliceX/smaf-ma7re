// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058590
// address: 0x10058590
// end: 0x100585ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058590(char a1, int a2)
{
int result; // eax

result = dword_107EB9B0 + 112 * (a1 & 3); /*0x100585a4*/
*(_DWORD *)(result + 24) = a2; /*0x100585a6*/
*(_BYTE *)(result + 61) = 1; /*0x100585a9*/
return result; /*0x100585ad*/
}
