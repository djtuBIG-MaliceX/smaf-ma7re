// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195B20
// address: 0x10195b20
// end: 0x10195b84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195B20(char a1)
{
int v1; // eax

if ( byte_1078612C == a1 ) /*0x10195b2a*/
{
if ( (unsigned __int8)byte_1078612D < 0x63u ) /*0x10195b41*/
++byte_1078612D; /*0x10195b45*/
}
else
{
byte_1078612C = a1; /*0x10195b2c*/
byte_1078612D = 1; /*0x10195b31*/
}
v1 = sub_10195630(a1: 2u); /*0x10195b4c*/
if ( v1 > 1 ) /*0x10195b57*/
{
if ( v1 + (unsigned __int8)byte_1078612D > 99 ) /*0x10195b65*/
{
byte_1078612D = 99; /*0x10195b67*/
return 0; /*0x10195b70*/
}
byte_1078612D += v1 - 1; /*0x10195b7b*/
}
return 0; /*0x10195b70*/
}
