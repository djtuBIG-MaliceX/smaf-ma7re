// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E0B0
// address: 0x1004e0b0
// end: 0x1004e0ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E0B0(int a1, int a2, int a3)
{
if ( a3 != 0 && *(_DWORD *)(dword_107E9768[a1] + 4 * a2 + 976) != 0 ) /*0x1004e0d4*/
return -3; /*0x1004e0d6*/
*(_DWORD *)(dword_107E9768[a1] + 4 * a2 + 976) = a3; /*0x1004e0e3*/
return 0; /*0x1004e0db*/
}
