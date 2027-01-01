// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C760
// address: 0x1020c760
// end: 0x1020c786
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020C760()
{
int v0; // eax

v0 = sub_1020C480(a1: 1u); /*0x1020c762*/
if ( v0 < 1 || v0 > 5 ) /*0x1020c772*/
return -1; /*0x1020c782*/
byte_1078E474 = byte_10674AA7[v0]; /*0x1020c77a*/
return 0; /*0x1020c781*/
}
