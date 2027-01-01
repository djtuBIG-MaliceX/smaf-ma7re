// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7580
// address: 0x100c7580
// end: 0x100c75e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C7580(char a1)
{
int v1; // eax

if ( byte_10775B7E == a1 ) /*0x100c758a*/
{
if ( (unsigned __int8)byte_10775B7F < 0x63u ) /*0x100c75a1*/
++byte_10775B7F; /*0x100c75a5*/
}
else
{
byte_10775B7E = a1; /*0x100c758c*/
byte_10775B7F = 1; /*0x100c7591*/
}
v1 = sub_100C7000(a1: 2u); /*0x100c75ac*/
if ( v1 > 1 ) /*0x100c75b7*/
{
if ( v1 + (unsigned __int8)byte_10775B7F > 99 ) /*0x100c75c5*/
{
byte_10775B7F = 99; /*0x100c75c7*/
return 0; /*0x100c75d0*/
}
byte_10775B7F += v1 - 1; /*0x100c75db*/
}
return 0; /*0x100c75d0*/
}
