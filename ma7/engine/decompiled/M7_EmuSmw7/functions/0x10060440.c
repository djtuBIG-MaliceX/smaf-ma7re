// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060440
// address: 0x10060440
// end: 0x100604a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10060440(char a1)
{
int v1; // eax

if ( byte_1076D8A4 == a1 ) /*0x1006044a*/
{
if ( (unsigned __int8)byte_1076D8A5 < 0x63u ) /*0x10060461*/
++byte_1076D8A5; /*0x10060465*/
}
else
{
byte_1076D8A4 = a1; /*0x1006044c*/
byte_1076D8A5 = 1; /*0x10060451*/
}
v1 = sub_1005FF50(a1: 2u); /*0x1006046c*/
if ( v1 > 1 ) /*0x10060477*/
{
if ( v1 + (unsigned __int8)byte_1076D8A5 > 99 ) /*0x10060485*/
{
byte_1076D8A5 = 99; /*0x10060487*/
return 0; /*0x10060490*/
}
byte_1076D8A5 += v1 - 1; /*0x1006049b*/
}
return 0; /*0x10060490*/
}
