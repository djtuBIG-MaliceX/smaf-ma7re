// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AAB0
// address: 0x1026aab0
// end: 0x1026aadf
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026AAB0()
{
unsigned int v0; // eax

v0 = sub_1026A810(a1: 2u); /*0x1026aab2*/
if ( v0 >= 0x64 ) /*0x1026aabc*/
return -1; /*0x1026aac3*/
word_10795D5E = dword_10795D3C * (50 - v0); /*0x1026aad5*/
return 0; /*0x1026aac6*/
}
