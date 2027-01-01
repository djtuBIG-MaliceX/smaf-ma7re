// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195CF0
// address: 0x10195cf0
// end: 0x10195d17
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10195CF0()
{
int v0; // eax

v0 = sub_10195630(a1: 1u); /*0x10195cf2*/
if ( v0 == 1 ) /*0x10195cfd*/
{
byte_10786121 = 0; /*0x10195cff*/
return 0; /*0x10195d06*/
}
else
{
if ( v0 == 0 ) /*0x10195d0b*/
byte_10786121 = 1; /*0x10195d0d*/
return 0; /*0x10195d14*/
}
}
