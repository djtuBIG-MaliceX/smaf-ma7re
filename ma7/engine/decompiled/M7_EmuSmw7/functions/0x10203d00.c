// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203D00
// address: 0x10203d00
// end: 0x10203d26
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10203D00()
{
int v0; // eax

v0 = sub_10203AA0(a1: 1u); /*0x10203d02*/
if ( v0 < 1 || v0 > 5 ) /*0x10203d12*/
return -1; /*0x10203d22*/
byte_1078CF40 = byte_1066E8E7[v0]; /*0x10203d1a*/
return 0; /*0x10203d21*/
}
