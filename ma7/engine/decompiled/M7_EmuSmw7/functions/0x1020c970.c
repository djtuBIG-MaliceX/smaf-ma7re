// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C970
// address: 0x1020c970
// end: 0x1020c9d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020C970(char a1)
{
int v1; // eax

if ( byte_1078F104 == a1 ) /*0x1020c97a*/
{
if ( (unsigned __int8)byte_1078F105 < 0x63u ) /*0x1020c991*/
++byte_1078F105; /*0x1020c995*/
}
else
{
byte_1078F104 = a1; /*0x1020c97c*/
byte_1078F105 = 1; /*0x1020c981*/
}
v1 = sub_1020C480(a1: 2u); /*0x1020c99c*/
if ( v1 > 1 ) /*0x1020c9a7*/
{
if ( v1 + (unsigned __int8)byte_1078F105 > 99 ) /*0x1020c9b5*/
{
byte_1078F105 = 99; /*0x1020c9b7*/
return 0; /*0x1020c9c0*/
}
byte_1078F105 += v1 - 1; /*0x1020c9cb*/
}
return 0; /*0x1020c9c0*/
}
