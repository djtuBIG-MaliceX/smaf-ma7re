// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4A00
// address: 0x101f4a00
// end: 0x101f4a26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4A00(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x101f4a0b*/
*(_WORD *)(dword_10A6A0A8[a1] + 2 * result + 5584) = a4; /*0x101f4a1d*/
return result; /*0x101f4a25*/
}
