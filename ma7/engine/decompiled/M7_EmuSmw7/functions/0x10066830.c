// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066830
// address: 0x10066830
// end: 0x1006685f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10066830()
{
unsigned int v0; // eax

v0 = sub_10066580(a1: 2u); /*0x10066832*/
if ( v0 >= 0x64 ) /*0x1006683c*/
return -1; /*0x10066843*/
word_1076D90E = dword_1076D8EC * (50 - v0); /*0x10066855*/
return 0; /*0x10066846*/
}
