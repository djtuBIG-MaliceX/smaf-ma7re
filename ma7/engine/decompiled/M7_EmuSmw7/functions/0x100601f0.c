// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100601F0
// address: 0x100601f0
// end: 0x1006021f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100601F0()
{
unsigned int v0; // eax

v0 = sub_1005FF50(a1: 2u); /*0x100601f2*/
if ( v0 >= 0x64 ) /*0x100601fc*/
return -1; /*0x10060203*/
word_1076CF2E = dword_1076CF0C * (50 - v0); /*0x10060215*/
return 0; /*0x10060206*/
}
