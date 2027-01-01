// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060220
// address: 0x10060220
// end: 0x10060246
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060220()
{
int v0; // eax

v0 = sub_1005FF50(a1: 1u); /*0x10060222*/
if ( v0 < 1 || v0 > 5 ) /*0x10060232*/
return -1; /*0x10060242*/
byte_1076CF34 = byte_1033E147[v0]; /*0x1006023a*/
return 0; /*0x10060241*/
}
