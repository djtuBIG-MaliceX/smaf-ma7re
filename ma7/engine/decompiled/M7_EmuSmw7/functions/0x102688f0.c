// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102688F0
// address: 0x102688f0
// end: 0x10268954
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102688F0(char a1)
{
int v1; // eax

if ( byte_10795D1A == a1 ) /*0x102688fa*/
{
if ( (unsigned __int8)byte_10795D1B < 0x63u ) /*0x10268911*/
++byte_10795D1B; /*0x10268915*/
}
else
{
byte_10795D1A = a1; /*0x102688fc*/
byte_10795D1B = 1; /*0x10268901*/
}
v1 = sub_10268480(a1: 2u); /*0x1026891c*/
if ( v1 > 1 ) /*0x10268927*/
{
if ( v1 + (unsigned __int8)byte_10795D1B <= 99 ) /*0x10268935*/
{
byte_10795D1B += v1 - 1; /*0x10268941*/
return 0; /*0x10268949*/
}
byte_10795D1B = 99; /*0x1026894a*/
}
return 0; /*0x10268949*/
}
