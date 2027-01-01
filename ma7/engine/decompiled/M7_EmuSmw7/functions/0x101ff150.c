// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF150
// address: 0x101ff150
// end: 0x101ff17d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF150(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x101ff15b*/
if ( a2 != 0 ) /*0x101ff160*/
{
*(_DWORD *)(result + dword_10A6C2F0 + 28) = a2; /*0x101ff178*/
}
else
{
v3 = *(_DWORD *)(result + dword_10A6C2F0 + 4); /*0x101ff168*/
result += dword_10A6C2F0; /*0x101ff16c*/
*(_DWORD *)(result + 28) = v3; /*0x101ff16e*/
}
return result; /*0x101ff171*/
}
