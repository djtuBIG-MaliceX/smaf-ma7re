// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CB40
// address: 0x1020cb40
// end: 0x1020cb67
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020CB40()
{
int v0; // eax

v0 = sub_1020C480(a1: 1u); /*0x1020cb42*/
if ( v0 == 1 ) /*0x1020cb4d*/
{
byte_1078F0F9 = 0; /*0x1020cb4f*/
return 0; /*0x1020cb56*/
}
else
{
if ( v0 == 0 ) /*0x1020cb5b*/
byte_1078F0F9 = 1; /*0x1020cb5d*/
return 0; /*0x1020cb64*/
}
}
