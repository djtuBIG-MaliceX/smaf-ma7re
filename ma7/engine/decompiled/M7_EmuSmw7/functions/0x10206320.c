// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206320
// address: 0x10206320
// end: 0x10206384
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10206320(char a1)
{
int v1; // eax

if ( byte_1078E404 == a1 ) /*0x1020632a*/
{
if ( (unsigned __int8)byte_1078E405 < 0x63u ) /*0x10206341*/
++byte_1078E405; /*0x10206345*/
}
else
{
byte_1078E404 = a1; /*0x1020632c*/
byte_1078E405 = 1; /*0x10206331*/
}
v1 = sub_10205E30(a1: 2u); /*0x1020634c*/
if ( v1 > 1 ) /*0x10206357*/
{
if ( v1 + (unsigned __int8)byte_1078E405 > 99 ) /*0x10206365*/
{
byte_1078E405 = 99; /*0x10206367*/
return 0; /*0x10206370*/
}
byte_1078E405 += v1 - 1; /*0x1020637b*/
}
return 0; /*0x10206370*/
}
