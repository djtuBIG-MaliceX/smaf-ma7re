// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E740
// address: 0x1012e740
// end: 0x1012e766
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012E740()
{
int v0; // eax

v0 = sub_1012E470(a1: 1u); /*0x1012e742*/
if ( v0 < 1 || v0 > 5 ) /*0x1012e752*/
return -1; /*0x1012e762*/
byte_1077D4E4 = byte_104D78D7[v0]; /*0x1012e75a*/
return 0; /*0x1012e761*/
}
