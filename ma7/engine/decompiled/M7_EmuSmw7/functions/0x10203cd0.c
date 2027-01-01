// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203CD0
// address: 0x10203cd0
// end: 0x10203cfd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10203CD0()
{
unsigned int v0; // eax

v0 = sub_10203AA0(a1: 2u); /*0x10203cd2*/
if ( v0 >= 0x64 ) /*0x10203cdc*/
return -1; /*0x10203cf9*/
word_1078CF3E = 20 * (50 - v0); /*0x10203cf0*/
return 0; /*0x10203cf8*/
}
