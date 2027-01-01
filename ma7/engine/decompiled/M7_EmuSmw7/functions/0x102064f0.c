// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102064F0
// address: 0x102064f0
// end: 0x10206517
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102064F0()
{
int v0; // eax

v0 = sub_10205E30(a1: 1u); /*0x102064f2*/
if ( v0 == 1 ) /*0x102064fd*/
{
byte_1078E3F9 = 0; /*0x102064ff*/
return 0; /*0x10206506*/
}
else
{
if ( v0 == 0 ) /*0x1020650b*/
byte_1078E3F9 = 1; /*0x1020650d*/
return 0; /*0x10206514*/
}
}
