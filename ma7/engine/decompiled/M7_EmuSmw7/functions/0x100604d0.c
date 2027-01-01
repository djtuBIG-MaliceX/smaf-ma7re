// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100604D0
// address: 0x100604d0
// end: 0x10060534
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100604D0(char a1)
{
int v1; // eax

if ( byte_1076D8A6 == a1 ) /*0x100604da*/
{
if ( (unsigned __int8)byte_1076D8A7 < 0x63u ) /*0x100604f1*/
++byte_1076D8A7; /*0x100604f5*/
}
else
{
byte_1076D8A6 = a1; /*0x100604dc*/
byte_1076D8A7 = 1; /*0x100604e1*/
}
v1 = sub_1005FF50(a1: 2u); /*0x100604fc*/
if ( v1 > 1 ) /*0x10060507*/
{
if ( v1 + (unsigned __int8)byte_1076D8A7 > 99 ) /*0x10060515*/
{
byte_1076D8A7 = 99; /*0x10060517*/
return 0; /*0x10060520*/
}
byte_1076D8A7 += v1 - 1; /*0x1006052b*/
}
return 0; /*0x10060520*/
}
