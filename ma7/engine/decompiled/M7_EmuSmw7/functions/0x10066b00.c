// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066B00
// address: 0x10066b00
// end: 0x10066b64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066B00(char a1)
{
int v1; // eax

if ( byte_1076E5A6 == a1 ) /*0x10066b0a*/
{
if ( (unsigned __int8)byte_1076E5A7 < 0x63u ) /*0x10066b21*/
++byte_1076E5A7; /*0x10066b25*/
}
else
{
byte_1076E5A6 = a1; /*0x10066b0c*/
byte_1076E5A7 = 1; /*0x10066b11*/
}
v1 = sub_10066580(a1: 2u); /*0x10066b2c*/
if ( v1 > 1 ) /*0x10066b37*/
{
if ( v1 + (unsigned __int8)byte_1076E5A7 > 99 ) /*0x10066b45*/
{
byte_1076E5A7 = 99; /*0x10066b47*/
return 0; /*0x10066b50*/
}
byte_1076E5A7 += v1 - 1; /*0x10066b5b*/
}
return 0; /*0x10066b50*/
}
