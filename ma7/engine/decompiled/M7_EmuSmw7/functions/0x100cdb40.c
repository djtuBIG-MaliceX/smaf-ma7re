// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDB40
// address: 0x100cdb40
// end: 0x100cdba4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CDB40(char a1)
{
int v1; // eax

if ( byte_1077687C == a1 ) /*0x100cdb4a*/
{
if ( (unsigned __int8)byte_1077687D < 0x63u ) /*0x100cdb61*/
++byte_1077687D; /*0x100cdb65*/
}
else
{
byte_1077687C = a1; /*0x100cdb4c*/
byte_1077687D = 1; /*0x100cdb51*/
}
v1 = sub_100CD650(a1: 2u); /*0x100cdb6c*/
if ( v1 > 1 ) /*0x100cdb77*/
{
if ( v1 + (unsigned __int8)byte_1077687D > 99 ) /*0x100cdb85*/
{
byte_1077687D = 99; /*0x100cdb87*/
return 0; /*0x100cdb90*/
}
byte_1077687D += v1 - 1; /*0x100cdb9b*/
}
return 0; /*0x100cdb90*/
}
