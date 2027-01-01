// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E180
// address: 0x1004e180
// end: 0x1004e1a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E180(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1004e18b*/
*(_WORD *)(dword_107E9768[a1] + 2 * result + 13776) = a4; /*0x1004e19d*/
return result; /*0x1004e1a5*/
}
