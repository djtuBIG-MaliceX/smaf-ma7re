// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101294C0
// address: 0x101294c0
// end: 0x101294ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101294C0()
{
if ( *(_BYTE *)(dword_109D4FC0 + 5172) == 1 || *(_BYTE *)(dword_109D4FC0 + 5168) != 0 ) /*0x101294d9*/
return -3; /*0x101294db*/
*(_BYTE *)(dword_109D4FC0 + 5168) = 1; /*0x101294e1*/
return 0; /*0x101294e0*/
}
