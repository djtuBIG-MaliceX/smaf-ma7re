// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271350
// address: 0x10271350
// end: 0x102713b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271350(char a1)
{
int v1; // eax

if ( byte_107973D4 == a1 ) /*0x1027135a*/
{
if ( (unsigned __int8)byte_107973D5 < 0x63u ) /*0x10271371*/
++byte_107973D5; /*0x10271375*/
}
else
{
byte_107973D4 = a1; /*0x1027135c*/
byte_107973D5 = 1; /*0x10271361*/
}
v1 = sub_10270E60(a1: 2u); /*0x1027137c*/
if ( v1 > 1 ) /*0x10271387*/
{
if ( v1 + (unsigned __int8)byte_107973D5 > 99 ) /*0x10271395*/
{
byte_107973D5 = 99; /*0x10271397*/
return 0; /*0x102713a0*/
}
byte_107973D5 += v1 - 1; /*0x102713ab*/
}
return 0; /*0x102713a0*/
}
