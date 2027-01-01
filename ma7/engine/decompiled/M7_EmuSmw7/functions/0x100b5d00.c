// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5D00
// address: 0x100b5d00
// end: 0x100b5d26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5D00(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x100b5d0b*/
*(_WORD *)(dword_1098F2B8[a1] + 2 * result + 5584) = a4; /*0x100b5d1d*/
return result; /*0x100b5d25*/
}
