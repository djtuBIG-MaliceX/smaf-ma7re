// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101350A0
// address: 0x101350a0
// end: 0x10135104
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101350A0(char a1)
{
int v1; // eax

if ( byte_1077EB56 == a1 ) /*0x101350aa*/
{
if ( (unsigned __int8)byte_1077EB57 < 0x63u ) /*0x101350c1*/
++byte_1077EB57; /*0x101350c5*/
}
else
{
byte_1077EB56 = a1; /*0x101350ac*/
byte_1077EB57 = 1; /*0x101350b1*/
}
v1 = sub_10134B20(a1: 2u); /*0x101350cc*/
if ( v1 > 1 ) /*0x101350d7*/
{
if ( v1 + (unsigned __int8)byte_1077EB57 > 99 ) /*0x101350e5*/
{
byte_1077EB57 = 99; /*0x101350e7*/
return 0; /*0x101350f0*/
}
byte_1077EB57 += v1 - 1; /*0x101350fb*/
}
return 0; /*0x101350f0*/
}
