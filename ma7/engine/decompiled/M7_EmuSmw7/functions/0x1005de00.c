// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DE00
// address: 0x1005de00
// end: 0x1005de2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005DE00()
{
unsigned int v0; // eax

v0 = sub_1005DBD0(a1: 2u); /*0x1005de02*/
if ( v0 >= 0x64 ) /*0x1005de0c*/
return -1; /*0x1005de29*/
word_1076C3DE = 20 * (50 - v0); /*0x1005de20*/
return 0; /*0x1005de28*/
}
