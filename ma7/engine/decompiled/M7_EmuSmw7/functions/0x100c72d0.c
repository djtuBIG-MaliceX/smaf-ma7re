// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C72D0
// address: 0x100c72d0
// end: 0x100c72f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C72D0()
{
int v0; // eax

v0 = sub_100C7000(a1: 1u); /*0x100c72d2*/
if ( v0 < 1 || v0 > 5 ) /*0x100c72e2*/
return -1; /*0x100c72f2*/
byte_1077520C = byte_1040AD0F[v0]; /*0x100c72ea*/
return 0; /*0x100c72f1*/
}
