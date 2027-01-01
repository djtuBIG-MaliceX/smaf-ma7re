// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204050
// address: 0x10204050
// end: 0x10204077
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10204050()
{
int v0; // eax

v0 = sub_10203AA0(a1: 1u); /*0x10204052*/
if ( v0 == 1 ) /*0x1020405d*/
{
byte_1078DA35 = 0; /*0x1020405f*/
return 0; /*0x10204066*/
}
else
{
if ( v0 == 0 ) /*0x1020406b*/
byte_1078DA35 = 1; /*0x1020406d*/
return 0; /*0x10204074*/
}
}
