// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD930
// address: 0x100cd930
// end: 0x100cd956
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CD930()
{
int v0; // eax

v0 = sub_100CD650(a1: 1u); /*0x100cd932*/
if ( v0 < 1 || v0 > 5 ) /*0x100cd942*/
return -1; /*0x100cd952*/
byte_10775BEC = byte_1040D2DF[v0]; /*0x100cd94a*/
return 0; /*0x100cd951*/
}
