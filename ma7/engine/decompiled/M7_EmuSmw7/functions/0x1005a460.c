// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A460
// address: 0x1005a460
// end: 0x1005a48e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A460(unsigned int a1)
{
if ( a1 >= 4 ) /*0x1005a467*/
return -2; /*0x1005a469*/
if ( *(_BYTE *)(dword_107EF208 + a1 + 5157) != 1 ) /*0x1005a47d*/
return -1; /*0x1005a48a*/
*(_BYTE *)(dword_107EF208 + a1 + 5157) = 0; /*0x1005a47f*/
return 0; /*0x1005a46e*/
}
