// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010D64
// address: 0x10010d64
// end: 0x10010dad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10010D64(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x76 ) /*0x10010d6f*/
{
if ( a1 > 0xCC ) /*0x10010d76*/
return 0; /*0x10010d76*/
if ( a2 >= 0x76 && a2 <= 0xCC ) /*0x10010d83*/
return 1; /*0x10010d83*/
if ( a1 > 0x76 ) /*0x10010d88*/
return a2 >= 0xCC; /*0x10010d97*/
}
return a2 >= 0x76; /*0x10010da5*/
}
