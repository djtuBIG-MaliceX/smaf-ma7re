// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F49A0
// address: 0x101f49a0
// end: 0x101f49c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F49A0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x101f49ab*/
*(_WORD *)(dword_10A6A0A8[a1] + 2 * result + 13776) = a4; /*0x101f49bd*/
return result; /*0x101f49c5*/
}
