// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271110
// address: 0x10271110
// end: 0x1027113f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10271110()
{
unsigned int v0; // eax

v0 = sub_10270E60(a1: 2u); /*0x10271112*/
if ( v0 >= 0x64 ) /*0x1027111c*/
return -1; /*0x10271123*/
word_1079673E = dword_1079671C * (50 - v0); /*0x10271135*/
return 0; /*0x10271126*/
}
