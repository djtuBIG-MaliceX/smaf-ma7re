// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060610
// address: 0x10060610
// end: 0x10060637
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060610()
{
int v0; // eax

v0 = sub_1005FF50(a1: 1u); /*0x10060612*/
if ( v0 == 1 ) /*0x1006061d*/
{
byte_1076D899 = 0; /*0x1006061f*/
return 0; /*0x10060626*/
}
else
{
if ( v0 == 0 ) /*0x1006062b*/
byte_1076D899 = 1; /*0x1006062d*/
return 0; /*0x10060634*/
}
}
