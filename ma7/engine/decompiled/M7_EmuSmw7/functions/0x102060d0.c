// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102060D0
// address: 0x102060d0
// end: 0x102060ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102060D0()
{
unsigned int v0; // eax

v0 = sub_10205E30(a1: 2u); /*0x102060d2*/
if ( v0 >= 0x64 ) /*0x102060dc*/
return -1; /*0x102060e3*/
word_1078DA8E = dword_1078DA6C * (50 - v0); /*0x102060f5*/
return 0; /*0x102060e6*/
}
