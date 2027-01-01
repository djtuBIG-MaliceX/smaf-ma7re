// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DE30
// address: 0x1005de30
// end: 0x1005de56
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005DE30()
{
int v0; // eax

v0 = sub_1005DBD0(a1: 1u); /*0x1005de32*/
if ( v0 < 1 || v0 > 5 ) /*0x1005de42*/
return -1; /*0x1005de52*/
byte_1076C3E0 = byte_1033A557[v0]; /*0x1005de4a*/
return 0; /*0x1005de51*/
}
