// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C50E0
// address: 0x100c50e0
// end: 0x100c5144
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C50E0(char a1)
{
int v1; // eax

if ( byte_107751C2 == a1 ) /*0x100c50ea*/
{
if ( (unsigned __int8)byte_107751C3 < 0x63u ) /*0x100c5101*/
++byte_107751C3; /*0x100c5105*/
}
else
{
byte_107751C2 = a1; /*0x100c50ec*/
byte_107751C3 = 1; /*0x100c50f1*/
}
v1 = sub_100C4C70(a1: 2u); /*0x100c510c*/
if ( v1 > 1 ) /*0x100c5117*/
{
if ( v1 + (unsigned __int8)byte_107751C3 <= 99 ) /*0x100c5125*/
{
byte_107751C3 += v1 - 1; /*0x100c5131*/
return 0; /*0x100c5139*/
}
byte_107751C3 = 99; /*0x100c513a*/
}
return 0; /*0x100c5139*/
}
