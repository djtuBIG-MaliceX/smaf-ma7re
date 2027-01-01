// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012EB30
// address: 0x1012eb30
// end: 0x1012eb57
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012EB30()
{
int v0; // eax

v0 = sub_1012E470(a1: 1u); /*0x1012eb32*/
if ( v0 == 1 ) /*0x1012eb3d*/
{
byte_1077DE49 = 0; /*0x1012eb3f*/
return 0; /*0x1012eb46*/
}
else
{
if ( v0 == 0 ) /*0x1012eb4b*/
byte_1077DE49 = 1; /*0x1012eb4d*/
return 0; /*0x1012eb54*/
}
}
