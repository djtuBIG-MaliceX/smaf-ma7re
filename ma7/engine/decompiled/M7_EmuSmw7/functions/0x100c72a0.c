// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C72A0
// address: 0x100c72a0
// end: 0x100c72cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C72A0()
{
unsigned int v0; // eax

v0 = sub_100C7000(a1: 2u); /*0x100c72a2*/
if ( v0 >= 0x64 ) /*0x100c72ac*/
return -1; /*0x100c72b3*/
word_10775206 = dword_107751E4 * (50 - v0); /*0x100c72c5*/
return 0; /*0x100c72b6*/
}
