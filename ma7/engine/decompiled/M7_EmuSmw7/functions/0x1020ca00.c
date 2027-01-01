// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CA00
// address: 0x1020ca00
// end: 0x1020ca64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020CA00(char a1)
{
int v1; // eax

if ( byte_1078F106 == a1 ) /*0x1020ca0a*/
{
if ( (unsigned __int8)byte_1078F107 < 0x63u ) /*0x1020ca21*/
++byte_1078F107; /*0x1020ca25*/
}
else
{
byte_1078F106 = a1; /*0x1020ca0c*/
byte_1078F107 = 1; /*0x1020ca11*/
}
v1 = sub_1020C480(a1: 2u); /*0x1020ca2c*/
if ( v1 > 1 ) /*0x1020ca37*/
{
if ( v1 + (unsigned __int8)byte_1078F107 > 99 ) /*0x1020ca45*/
{
byte_1078F107 = 99; /*0x1020ca47*/
return 0; /*0x1020ca50*/
}
byte_1078F107 += v1 - 1; /*0x1020ca5b*/
}
return 0; /*0x1020ca50*/
}
