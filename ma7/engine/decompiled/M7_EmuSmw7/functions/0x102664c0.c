// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102664C0
// address: 0x102664c0
// end: 0x102664ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102664C0()
{
if ( *(_BYTE *)(dword_10AAFD00 + 5172) == 1 || *(_BYTE *)(dword_10AAFD00 + 5171) != 0 ) /*0x102664d9*/
return -3; /*0x102664db*/
*(_BYTE *)(dword_10AAFD00 + 5171) = 1; /*0x102664e1*/
return 0; /*0x102664e0*/
}
