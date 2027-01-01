// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190180
// address: 0x10190180
// end: 0x101901ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190180(unsigned int a1)
{
if ( a1 >= 5 ) /*0x10190187*/
return -2; /*0x10190189*/
if ( *(_BYTE *)(dword_10A15228 + a1 + 5152) != 1 ) /*0x1019019d*/
return -1; /*0x101901aa*/
*(_BYTE *)(dword_10A15228 + a1 + 5152) = 0; /*0x1019019f*/
return 0; /*0x1019018e*/
}
