// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4ED0
// address: 0x100c4ed0
// end: 0x100c4ef6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C4ED0()
{
int v0; // eax

v0 = sub_100C4C70(a1: 1u); /*0x100c4ed2*/
if ( v0 < 1 || v0 > 5 ) /*0x100c4ee2*/
return -1; /*0x100c4ef2*/
byte_107746B8 = byte_1040711F[v0]; /*0x100c4eea*/
return 0; /*0x100c4ef1*/
}
