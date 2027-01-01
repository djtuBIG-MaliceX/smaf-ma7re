// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5CA0
// address: 0x100b5ca0
// end: 0x100b5cc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5CA0(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x100b5cab*/
*(_WORD *)(dword_1098F2B8[a1] + 2 * result + 13776) = a4; /*0x100b5cbd*/
return result; /*0x100b5cc5*/
}
