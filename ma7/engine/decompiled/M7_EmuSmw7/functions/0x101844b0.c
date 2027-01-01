// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101844B0
// address: 0x101844b0
// end: 0x101844ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101844B0(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_10A0F788[a1] + 4 * a2 + 976) != 0 ) /*0x101844d4*/
return -3; /*0x101844d6*/
*(_DWORD *)(dword_10A0F788[a1] + 4 * a2 + 976) = a3; /*0x101844e3*/
return 0; /*0x101844db*/
}
