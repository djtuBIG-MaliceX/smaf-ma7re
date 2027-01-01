// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127720
// address: 0x10127720
// end: 0x1012774d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127720(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x1012772b*/
if ( a2 != 0 ) /*0x10127730*/
{
*(_DWORD *)(result + dword_109D1768 + 28) = a2; /*0x10127748*/
}
else
{
v3 = *(_DWORD *)(result + dword_109D1768 + 4); /*0x10127738*/
result += dword_109D1768; /*0x1012773c*/
*(_DWORD *)(result + 28) = v3; /*0x1012773e*/
}
return result; /*0x10127741*/
}
