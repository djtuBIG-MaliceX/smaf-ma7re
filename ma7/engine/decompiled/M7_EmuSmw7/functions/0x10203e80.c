// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203E80
// address: 0x10203e80
// end: 0x10203ee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203E80(char a1)
{
int v1; // eax

if ( byte_1078DA48 == a1 ) /*0x10203e8a*/
{
if ( (unsigned __int8)byte_1078DA49 < 0x63u ) /*0x10203ea1*/
++byte_1078DA49; /*0x10203ea5*/
}
else
{
byte_1078DA48 = a1; /*0x10203e8c*/
byte_1078DA49 = 1; /*0x10203e91*/
}
v1 = sub_10203AA0(a1: 2u); /*0x10203eac*/
if ( v1 > 1 ) /*0x10203eb7*/
{
if ( v1 + (unsigned __int8)byte_1078DA49 <= 99 ) /*0x10203ec5*/
{
byte_1078DA49 += v1 - 1; /*0x10203ed1*/
return 0; /*0x10203ed9*/
}
byte_1078DA49 = 99; /*0x10203eda*/
}
return 0; /*0x10203ed9*/
}
