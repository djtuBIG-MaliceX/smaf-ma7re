// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDD10
// address: 0x100cdd10
// end: 0x100cdd37
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CDD10()
{
int v0; // eax

v0 = sub_100CD650(a1: 1u); /*0x100cdd12*/
if ( v0 == 1 ) /*0x100cdd1d*/
{
byte_10776871 = 0; /*0x100cdd1f*/
return 0; /*0x100cdd26*/
}
else
{
if ( v0 == 0 ) /*0x100cdd2b*/
byte_10776871 = 1; /*0x100cdd2d*/
return 0; /*0x100cdd34*/
}
}
