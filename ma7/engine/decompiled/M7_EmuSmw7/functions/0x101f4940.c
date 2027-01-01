// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4940
// address: 0x101f4940
// end: 0x101f4966
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4940(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x101f494b*/
*(_WORD *)(dword_10A6A0A8[a1] + 2 * result + 1488) = a4; /*0x101f495d*/
return result; /*0x101f4965*/
}
