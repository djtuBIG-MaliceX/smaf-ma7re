// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259D80
// address: 0x10259d80
// end: 0x10259dbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259D80(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_10AAA260[a1] + 4 * a2 + 976) != 0 ) /*0x10259da4*/
return -3; /*0x10259da6*/
*(_DWORD *)(dword_10AAA260[a1] + 4 * a2 + 976) = a3; /*0x10259db3*/
return 0; /*0x10259dab*/
}
