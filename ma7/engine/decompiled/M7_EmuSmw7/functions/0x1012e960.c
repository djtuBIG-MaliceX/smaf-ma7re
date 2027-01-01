// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E960
// address: 0x1012e960
// end: 0x1012e9c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E960(char a1)
{
int v1; // eax

if ( byte_1077DE54 == a1 ) /*0x1012e96a*/
{
if ( (unsigned __int8)byte_1077DE55 < 0x63u ) /*0x1012e981*/
++byte_1077DE55; /*0x1012e985*/
}
else
{
byte_1077DE54 = a1; /*0x1012e96c*/
byte_1077DE55 = 1; /*0x1012e971*/
}
v1 = sub_1012E470(a1: 2u); /*0x1012e98c*/
if ( v1 > 1 ) /*0x1012e997*/
{
if ( v1 + (unsigned __int8)byte_1077DE55 > 99 ) /*0x1012e9a5*/
{
byte_1077DE55 = 99; /*0x1012e9a7*/
return 0; /*0x1012e9b0*/
}
byte_1077DE55 += v1 - 1; /*0x1012e9bb*/
}
return 0; /*0x1012e9b0*/
}
