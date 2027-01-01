// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BF40
// address: 0x1019bf40
// end: 0x1019bf66
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019BF40()
{
int v0; // eax

v0 = sub_1019BC60(a1: 1u); /*0x1019bf42*/
if ( v0 < 1 || v0 > 5 ) /*0x1019bf52*/
return -1; /*0x1019bf62*/
byte_1078619C = byte_105A6A6F[v0]; /*0x1019bf5a*/
return 0; /*0x1019bf61*/
}
