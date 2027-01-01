// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2110
// address: 0x100c2110
// end: 0x100c213a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C2110()
{
if ( *(_BYTE *)(dword_10994D58 + 5172) == 1 || *(_BYTE *)(dword_10994D58 + 5168) != 0 ) /*0x100c2129*/
return -3; /*0x100c212b*/
*(_BYTE *)(dword_10994D58 + 5168) = 1; /*0x100c2131*/
return 0; /*0x100c2130*/
}
