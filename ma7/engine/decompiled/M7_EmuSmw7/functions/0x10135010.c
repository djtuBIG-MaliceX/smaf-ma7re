// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135010
// address: 0x10135010
// end: 0x10135074
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135010(char a1)
{
int v1; // eax

if ( byte_1077EB54 == a1 ) /*0x1013501a*/
{
if ( (unsigned __int8)byte_1077EB55 < 0x63u ) /*0x10135031*/
++byte_1077EB55; /*0x10135035*/
}
else
{
byte_1077EB54 = a1; /*0x1013501c*/
byte_1077EB55 = 1; /*0x10135021*/
}
v1 = sub_10134B20(a1: 2u); /*0x1013503c*/
if ( v1 > 1 ) /*0x10135047*/
{
if ( v1 + (unsigned __int8)byte_1077EB55 > 99 ) /*0x10135055*/
{
byte_1077EB55 = 99; /*0x10135057*/
return 0; /*0x10135060*/
}
byte_1077EB55 += v1 - 1; /*0x1013506b*/
}
return 0; /*0x10135060*/
}
