// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CF80
// address: 0x1011cf80
// end: 0x1011cfbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011CF80(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_109CF520[a1] + 4 * a2 + 976) != 0 ) /*0x1011cfa4*/
return -3; /*0x1011cfa6*/
*(_DWORD *)(dword_109CF520[a1] + 4 * a2 + 976) = a3; /*0x1011cfb3*/
return 0; /*0x1011cfab*/
}
