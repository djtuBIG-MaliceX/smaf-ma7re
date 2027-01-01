// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271140
// address: 0x10271140
// end: 0x10271166
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10271140()
{
int v0; // eax

v0 = sub_10270E60(a1: 1u); /*0x10271142*/
if ( v0 < 1 || v0 > 5 ) /*0x10271152*/
return -1; /*0x10271162*/
byte_10796744 = byte_1073D66F[v0]; /*0x1027115a*/
return 0; /*0x10271161*/
}
