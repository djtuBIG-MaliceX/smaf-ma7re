// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264520
// address: 0x10264520
// end: 0x1026454d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264520(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x1026452b*/
if ( a2 != 0 ) /*0x10264530*/
{
*(_DWORD *)(result + dword_10AAC4A8 + 28) = a2; /*0x10264548*/
}
else
{
v3 = *(_DWORD *)(result + dword_10AAC4A8 + 4); /*0x10264538*/
result += dword_10AAC4A8; /*0x1026453c*/
*(_DWORD *)(result + 28) = v3; /*0x1026453e*/
}
return result; /*0x10264541*/
}
