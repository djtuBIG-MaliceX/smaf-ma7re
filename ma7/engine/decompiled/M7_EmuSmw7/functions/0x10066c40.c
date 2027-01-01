// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066C40
// address: 0x10066c40
// end: 0x10066c67
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10066C40()
{
int v0; // eax

v0 = sub_10066580(a1: 1u); /*0x10066c42*/
if ( v0 == 1 ) /*0x10066c4d*/
{
byte_1076E599 = 0; /*0x10066c4f*/
return 0; /*0x10066c56*/
}
else
{
if ( v0 == 0 ) /*0x10066c5b*/
byte_1076E599 = 1; /*0x10066c5d*/
return 0; /*0x10066c64*/
}
}
