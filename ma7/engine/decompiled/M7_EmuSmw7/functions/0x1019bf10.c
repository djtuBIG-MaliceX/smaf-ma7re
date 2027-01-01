// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BF10
// address: 0x1019bf10
// end: 0x1019bf3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019BF10()
{
unsigned int v0; // eax

v0 = sub_1019BC60(a1: 2u); /*0x1019bf12*/
if ( v0 >= 0x64 ) /*0x1019bf1c*/
return -1; /*0x1019bf23*/
word_10786196 = dword_10786174 * (50 - v0); /*0x1019bf35*/
return 0; /*0x1019bf26*/
}
