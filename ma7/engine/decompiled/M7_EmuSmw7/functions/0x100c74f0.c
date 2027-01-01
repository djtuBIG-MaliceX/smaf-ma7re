// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C74F0
// address: 0x100c74f0
// end: 0x100c7554
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C74F0(char a1)
{
int v1; // eax

if ( byte_10775B7C == a1 ) /*0x100c74fa*/
{
if ( (unsigned __int8)byte_10775B7D < 0x63u ) /*0x100c7511*/
++byte_10775B7D; /*0x100c7515*/
}
else
{
byte_10775B7C = a1; /*0x100c74fc*/
byte_10775B7D = 1; /*0x100c7501*/
}
v1 = sub_100C7000(a1: 2u); /*0x100c751c*/
if ( v1 > 1 ) /*0x100c7527*/
{
if ( v1 + (unsigned __int8)byte_10775B7D > 99 ) /*0x100c7535*/
{
byte_10775B7D = 99; /*0x100c7537*/
return 0; /*0x100c7540*/
}
byte_10775B7D += v1 - 1; /*0x100c754b*/
}
return 0; /*0x100c7540*/
}
