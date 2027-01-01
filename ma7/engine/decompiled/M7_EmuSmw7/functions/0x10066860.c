// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066860
// address: 0x10066860
// end: 0x10066886
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10066860()
{
int v0; // eax

v0 = sub_10066580(a1: 1u); /*0x10066862*/
if ( v0 < 1 || v0 > 5 ) /*0x10066872*/
return -1; /*0x10066882*/
byte_1076D914 = byte_10340717[v0]; /*0x1006687a*/
return 0; /*0x10066881*/
}
