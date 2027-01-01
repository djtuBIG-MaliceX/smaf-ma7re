// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203F10
// address: 0x10203f10
// end: 0x10203f74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203F10(char a1)
{
int v1; // eax

if ( byte_1078DA4A == a1 ) /*0x10203f1a*/
{
if ( (unsigned __int8)byte_1078DA4B < 0x63u ) /*0x10203f31*/
++byte_1078DA4B; /*0x10203f35*/
}
else
{
byte_1078DA4A = a1; /*0x10203f1c*/
byte_1078DA4B = 1; /*0x10203f21*/
}
v1 = sub_10203AA0(a1: 2u); /*0x10203f3c*/
if ( v1 > 1 ) /*0x10203f47*/
{
if ( v1 + (unsigned __int8)byte_1078DA4B <= 99 ) /*0x10203f55*/
{
byte_1078DA4B += v1 - 1; /*0x10203f61*/
return 0; /*0x10203f69*/
}
byte_1078DA4B = 99; /*0x10203f6a*/
}
return 0; /*0x10203f69*/
}
