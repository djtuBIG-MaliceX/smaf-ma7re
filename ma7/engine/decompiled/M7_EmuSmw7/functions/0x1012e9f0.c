// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E9F0
// address: 0x1012e9f0
// end: 0x1012ea54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E9F0(char a1)
{
int v1; // eax

if ( byte_1077DE56 == a1 ) /*0x1012e9fa*/
{
if ( (unsigned __int8)byte_1077DE57 < 0x63u ) /*0x1012ea11*/
++byte_1077DE57; /*0x1012ea15*/
}
else
{
byte_1077DE56 = a1; /*0x1012e9fc*/
byte_1077DE57 = 1; /*0x1012ea01*/
}
v1 = sub_1012E470(a1: 2u); /*0x1012ea1c*/
if ( v1 > 1 ) /*0x1012ea27*/
{
if ( v1 + (unsigned __int8)byte_1077DE57 > 99 ) /*0x1012ea35*/
{
byte_1077DE57 = 99; /*0x1012ea37*/
return 0; /*0x1012ea40*/
}
byte_1077DE57 += v1 - 1; /*0x1012ea4b*/
}
return 0; /*0x1012ea40*/
}
