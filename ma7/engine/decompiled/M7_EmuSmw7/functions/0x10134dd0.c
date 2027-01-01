// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134DD0
// address: 0x10134dd0
// end: 0x10134dff
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10134DD0()
{
unsigned int v0; // eax

v0 = sub_10134B20(a1: 2u); /*0x10134dd2*/
if ( v0 >= 0x64 ) /*0x10134ddc*/
return -1; /*0x10134de3*/
word_1077DEBE = dword_1077DE9C * (50 - v0); /*0x10134df5*/
return 0; /*0x10134de6*/
}
