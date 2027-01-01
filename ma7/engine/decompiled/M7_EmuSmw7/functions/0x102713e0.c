// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102713E0
// address: 0x102713e0
// end: 0x10271444
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102713E0(char a1)
{
int v1; // eax

if ( byte_107973D6 == a1 ) /*0x102713ea*/
{
if ( (unsigned __int8)byte_107973D7 < 0x63u ) /*0x10271401*/
++byte_107973D7; /*0x10271405*/
}
else
{
byte_107973D6 = a1; /*0x102713ec*/
byte_107973D7 = 1; /*0x102713f1*/
}
v1 = sub_10270E60(a1: 2u); /*0x1027140c*/
if ( v1 > 1 ) /*0x10271417*/
{
if ( v1 + (unsigned __int8)byte_107973D7 > 99 ) /*0x10271425*/
{
byte_107973D7 = 99; /*0x10271427*/
return 0; /*0x10271430*/
}
byte_107973D7 += v1 - 1; /*0x1027143b*/
}
return 0; /*0x10271430*/
}
