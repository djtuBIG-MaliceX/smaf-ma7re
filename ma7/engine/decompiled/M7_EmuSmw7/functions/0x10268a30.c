// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268A30
// address: 0x10268a30
// end: 0x10268a57
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10268A30()
{
int v0; // eax

v0 = sub_10268480(a1: 1u); /*0x10268a32*/
if ( v0 == 1 ) /*0x10268a3d*/
{
byte_10795D05 = 0; /*0x10268a3f*/
return 0; /*0x10268a46*/
}
else
{
if ( v0 == 0 ) /*0x10268a4b*/
byte_10795D05 = 1; /*0x10268a4d*/
return 0; /*0x10268a54*/
}
}
