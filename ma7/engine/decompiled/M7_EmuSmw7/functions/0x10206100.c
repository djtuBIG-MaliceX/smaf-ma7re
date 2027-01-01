// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206100
// address: 0x10206100
// end: 0x10206126
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206100()
{
int v0; // eax

v0 = sub_10205E30(a1: 1u); /*0x10206102*/
if ( v0 < 1 || v0 > 5 ) /*0x10206112*/
return -1; /*0x10206122*/
byte_1078DA94 = byte_106724D7[v0]; /*0x1020611a*/
return 0; /*0x10206121*/
}
