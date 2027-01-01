// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DFB0
// address: 0x1005dfb0
// end: 0x1005e014
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005DFB0(char a1)
{
int v1; // eax

if ( byte_1076CEE8 == a1 ) /*0x1005dfba*/
{
if ( (unsigned __int8)byte_1076CEE9 < 0x63u ) /*0x1005dfd1*/
++byte_1076CEE9; /*0x1005dfd5*/
}
else
{
byte_1076CEE8 = a1; /*0x1005dfbc*/
byte_1076CEE9 = 1; /*0x1005dfc1*/
}
v1 = sub_1005DBD0(a1: 2u); /*0x1005dfdc*/
if ( v1 > 1 ) /*0x1005dfe7*/
{
if ( v1 + (unsigned __int8)byte_1076CEE9 <= 99 ) /*0x1005dff5*/
{
byte_1076CEE9 += v1 - 1; /*0x1005e001*/
return 0; /*0x1005e009*/
}
byte_1076CEE9 = 99; /*0x1005e00a*/
}
return 0; /*0x1005e009*/
}
