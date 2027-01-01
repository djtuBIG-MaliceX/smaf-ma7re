// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F48D0
// address: 0x101f48d0
// end: 0x101f490d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F48D0(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_10A6A0A8[a1] + 4 * a2 + 976) != 0 ) /*0x101f48f4*/
return -3; /*0x101f48f6*/
*(_DWORD *)(dword_10A6A0A8[a1] + 4 * a2 + 976) = a3; /*0x101f4903*/
return 0; /*0x101f48fb*/
}
