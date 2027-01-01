// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C76C0
// address: 0x100c76c0
// end: 0x100c76e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C76C0()
{
int v0; // eax

v0 = sub_100C7000(a1: 1u); /*0x100c76c2*/
if ( v0 == 1 ) /*0x100c76cd*/
{
byte_10775B71 = 0; /*0x100c76cf*/
return 0; /*0x100c76d6*/
}
else
{
if ( v0 == 0 ) /*0x100c76db*/
byte_10775B71 = 1; /*0x100c76dd*/
return 0; /*0x100c76e4*/
}
}
