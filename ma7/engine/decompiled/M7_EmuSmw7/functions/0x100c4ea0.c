// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4EA0
// address: 0x100c4ea0
// end: 0x100c4ecd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C4EA0()
{
unsigned int v0; // eax

v0 = sub_100C4C70(a1: 2u); /*0x100c4ea2*/
if ( v0 >= 0x64 ) /*0x100c4eac*/
return -1; /*0x100c4ec9*/
word_107746B6 = 20 * (50 - v0); /*0x100c4ec0*/
return 0; /*0x100c4ec8*/
}
