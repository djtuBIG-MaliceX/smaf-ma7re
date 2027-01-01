// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A510
// address: 0x1005a510
// end: 0x1005a53e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A510(unsigned int a1)
{
if ( a1 >= 2 ) /*0x1005a517*/
return -2; /*0x1005a519*/
if ( *(_BYTE *)(dword_107EF208 + a1 + 5161) != 1 ) /*0x1005a52d*/
return -1; /*0x1005a53a*/
*(_BYTE *)(dword_107EF208 + a1 + 5161) = 0; /*0x1005a52f*/
return 0; /*0x1005a51e*/
}
