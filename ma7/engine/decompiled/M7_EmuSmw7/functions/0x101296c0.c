// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101296C0
// address: 0x101296c0
// end: 0x101296ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101296C0()
{
if ( *(_BYTE *)(dword_109D4FC0 + 5172) == 1 || *(_BYTE *)(dword_109D4FC0 + 5171) != 0 ) /*0x101296d9*/
return -3; /*0x101296db*/
*(_BYTE *)(dword_109D4FC0 + 5171) = 1; /*0x101296e1*/
return 0; /*0x101296e0*/
}
