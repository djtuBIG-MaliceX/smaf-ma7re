// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129200
// address: 0x10129200
// end: 0x1012921f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129200(int a1, int a2)
{
if ( *(_DWORD *)(dword_109D4FC0 + 4 * a1) != 0 ) /*0x1012920d*/
return -3; /*0x1012920f*/
*(_DWORD *)(dword_109D4FC0 + 4 * a1) = a2; /*0x10129219*/
return 0; /*0x10129214*/
}
