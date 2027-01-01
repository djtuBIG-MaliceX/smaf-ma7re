// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101958D0
// address: 0x101958d0
// end: 0x101958ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101958D0()
{
unsigned int v0; // eax

v0 = sub_10195630(a1: 2u); /*0x101958d2*/
if ( v0 >= 0x64 ) /*0x101958dc*/
return -1; /*0x101958e3*/
word_107857B6 = dword_10785794 * (50 - v0); /*0x101958f5*/
return 0; /*0x101958e6*/
}
