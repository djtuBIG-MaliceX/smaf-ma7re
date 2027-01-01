// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AED0
// address: 0x1026aed0
// end: 0x1026aef7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026AED0()
{
int v0; // eax

v0 = sub_1026A810(a1: 1u); /*0x1026aed2*/
if ( v0 == 1 ) /*0x1026aedd*/
{
byte_107966C9 = 0; /*0x1026aedf*/
return 0; /*0x1026aee6*/
}
else
{
if ( v0 == 0 ) /*0x1026aeeb*/
byte_107966C9 = 1; /*0x1026aeed*/
return 0; /*0x1026aef4*/
}
}
