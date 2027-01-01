// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127700
// address: 0x10127700
// end: 0x1012771e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127700(char a1, int a2)
{
int result; // eax

result = dword_109D1768 + 112 * (a1 & 3); /*0x10127714*/
*(_DWORD *)(result + 24) = a2; /*0x10127716*/
*(_BYTE *)(result + 61) = 1; /*0x10127719*/
return result; /*0x1012771d*/
}
