// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C340
// address: 0x1012c340
// end: 0x1012c366
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C340()
{
int v0; // eax

v0 = sub_1012C0E0(a1: 1u); /*0x1012c342*/
if ( v0 < 1 || v0 > 5 ) /*0x1012c352*/
return -1; /*0x1012c362*/
byte_1077C990 = byte_104D3CE7[v0]; /*0x1012c35a*/
return 0; /*0x1012c361*/
}
