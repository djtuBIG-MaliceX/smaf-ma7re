// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102662C0
// address: 0x102662c0
// end: 0x102662ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102662C0()
{
if ( *(_BYTE *)(dword_10AAFD00 + 5172) == 1 || *(_BYTE *)(dword_10AAFD00 + 5168) != 0 ) /*0x102662d9*/
return -3; /*0x102662db*/
*(_BYTE *)(dword_10AAFD00 + 5168) = 1; /*0x102662e1*/
return 0; /*0x102662e0*/
}
