// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E8D0
// address: 0x1018e8d0
// end: 0x1018e8fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E8D0(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x1018e8db*/
if ( a2 != 0 ) /*0x1018e8e0*/
{
*(_DWORD *)(result + dword_10A119D0 + 28) = a2; /*0x1018e8f8*/
}
else
{
v3 = *(_DWORD *)(result + dword_10A119D0 + 4); /*0x1018e8e8*/
result += dword_10A119D0; /*0x1018e8ec*/
*(_DWORD *)(result + 28) = v3; /*0x1018e8ee*/
}
return result; /*0x1018e8f1*/
}
