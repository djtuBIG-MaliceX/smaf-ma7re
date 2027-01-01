// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0350
// address: 0x100c0350
// end: 0x100c036e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0350(char a1, int a2)
{
int result; // eax

result = dword_10991500 + 112 * (a1 & 3); /*0x100c0364*/
*(_DWORD *)(result + 24) = a2; /*0x100c0366*/
*(_BYTE *)(result + 61) = 1; /*0x100c0369*/
return result; /*0x100c036d*/
}
