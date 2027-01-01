// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2310
// address: 0x100c2310
// end: 0x100c233a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C2310()
{
if ( *(_BYTE *)(dword_10994D58 + 5172) == 1 || *(_BYTE *)(dword_10994D58 + 5171) != 0 ) /*0x100c2329*/
return -3; /*0x100c232b*/
*(_BYTE *)(dword_10994D58 + 5171) = 1; /*0x100c2331*/
return 0; /*0x100c2330*/
}
