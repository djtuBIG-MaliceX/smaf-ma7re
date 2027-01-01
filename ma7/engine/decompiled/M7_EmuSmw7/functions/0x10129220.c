// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129220
// address: 0x10129220
// end: 0x1012923d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129220(int a1)
{
if ( *(_DWORD *)(dword_109D4FC0 + 4 * a1) == 0 ) /*0x1012922d*/
return -1; /*0x10129239*/
*(_DWORD *)(dword_109D4FC0 + 4 * a1) = 0; /*0x1012922f*/
return 0; /*0x10129238*/
}
