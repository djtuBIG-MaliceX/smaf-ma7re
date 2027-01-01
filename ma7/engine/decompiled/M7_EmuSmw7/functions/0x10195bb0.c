// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195BB0
// address: 0x10195bb0
// end: 0x10195c14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195BB0(char a1)
{
int v1; // eax

if ( byte_1078612E == a1 ) /*0x10195bba*/
{
if ( (unsigned __int8)byte_1078612F < 0x63u ) /*0x10195bd1*/
++byte_1078612F; /*0x10195bd5*/
}
else
{
byte_1078612E = a1; /*0x10195bbc*/
byte_1078612F = 1; /*0x10195bc1*/
}
v1 = sub_10195630(a1: 2u); /*0x10195bdc*/
if ( v1 > 1 ) /*0x10195be7*/
{
if ( v1 + (unsigned __int8)byte_1078612F > 99 ) /*0x10195bf5*/
{
byte_1078612F = 99; /*0x10195bf7*/
return 0; /*0x10195c00*/
}
byte_1078612F += v1 - 1; /*0x10195c0b*/
}
return 0; /*0x10195c00*/
}
