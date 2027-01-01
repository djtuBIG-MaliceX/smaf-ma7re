// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190860
// address: 0x10190860
// end: 0x1019088a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10190860()
{
if ( *(_BYTE *)(dword_10A15228 + 5172) == 1 || *(_BYTE *)(dword_10A15228 + 5171) != 0 ) /*0x10190879*/
return -3; /*0x1019087b*/
*(_BYTE *)(dword_10A15228 + 5171) = 1; /*0x10190881*/
return 0; /*0x10190880*/
}
