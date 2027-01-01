// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A4D0
// address: 0x1005a4d0
// end: 0x1005a501
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A4D0(unsigned int a1)
{
if ( a1 >= 2 ) /*0x1005a4d7*/
return -2; /*0x1005a4d9*/
if ( *(_BYTE *)(dword_107EF208 + a1 + 5161) != 0 ) /*0x1005a4ee*/
return -3; /*0x1005a4f0*/
*(_BYTE *)(dword_107EF208 + a1 + 5161) = 1; /*0x1005a4f6*/
return 0; /*0x1005a4de*/
}
