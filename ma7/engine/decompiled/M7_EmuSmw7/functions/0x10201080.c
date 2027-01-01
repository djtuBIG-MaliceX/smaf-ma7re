// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201080
// address: 0x10201080
// end: 0x102010b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10201080(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10201087*/
return -2; /*0x10201089*/
if ( *(_BYTE *)(dword_10A6FB48 + a1 + 5161) != 0 ) /*0x1020109e*/
return -3; /*0x102010a0*/
*(_BYTE *)(dword_10A6FB48 + a1 + 5161) = 1; /*0x102010a6*/
return 0; /*0x1020108e*/
}
