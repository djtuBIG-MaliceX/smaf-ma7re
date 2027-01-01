// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C730
// address: 0x1020c730
// end: 0x1020c75f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020C730()
{
unsigned int v0; // eax

v0 = sub_1020C480(a1: 2u); /*0x1020c732*/
if ( v0 >= 0x64 ) /*0x1020c73c*/
return -1; /*0x1020c743*/
word_1078E46E = dword_1078E44C * (50 - v0); /*0x1020c755*/
return 0; /*0x1020c746*/
}
