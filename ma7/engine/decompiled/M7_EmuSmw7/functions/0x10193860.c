// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193860
// address: 0x10193860
// end: 0x10193887
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193860()
{
int v0; // eax

v0 = sub_101932B0(a1: 1u); /*0x10193862*/
if ( v0 == 1 ) /*0x1019386d*/
{
byte_1078575D = 0; /*0x1019386f*/
return 0; /*0x10193876*/
}
else
{
if ( v0 == 0 ) /*0x1019387b*/
byte_1078575D = 1; /*0x1019387d*/
return 0; /*0x10193884*/
}
}
