// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C320
// address: 0x1019c320
// end: 0x1019c347
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019C320()
{
int v0; // eax

v0 = sub_1019BC60(a1: 1u); /*0x1019c322*/
if ( v0 == 1 ) /*0x1019c32d*/
{
byte_10786E21 = 0; /*0x1019c32f*/
return 0; /*0x1019c336*/
}
else
{
if ( v0 == 0 ) /*0x1019c33b*/
byte_10786E21 = 1; /*0x1019c33d*/
return 0; /*0x1019c344*/
}
}
