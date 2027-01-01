// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD900
// address: 0x100cd900
// end: 0x100cd92f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CD900()
{
unsigned int v0; // eax

v0 = sub_100CD650(a1: 2u); /*0x100cd902*/
if ( v0 >= 0x64 ) /*0x100cd90c*/
return -1; /*0x100cd913*/
word_10775BE6 = dword_10775BC4 * (50 - v0); /*0x100cd925*/
return 0; /*0x100cd916*/
}
