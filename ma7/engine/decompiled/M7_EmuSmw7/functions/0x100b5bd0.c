// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5BD0
// address: 0x100b5bd0
// end: 0x100b5c0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5BD0(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_1098F2B8[a1] + 4 * a2 + 976) != 0 ) /*0x100b5bf4*/
return -3; /*0x100b5bf6*/
*(_DWORD *)(dword_1098F2B8[a1] + 4 * a2 + 976) = a3; /*0x100b5c03*/
return 0; /*0x100b5bfb*/
}
