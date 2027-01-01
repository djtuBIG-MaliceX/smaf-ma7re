// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDBD0
// address: 0x100cdbd0
// end: 0x100cdc34
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CDBD0(char a1)
{
int v1; // eax

if ( byte_1077687E == a1 ) /*0x100cdbda*/
{
if ( (unsigned __int8)byte_1077687F < 0x63u ) /*0x100cdbf1*/
++byte_1077687F; /*0x100cdbf5*/
}
else
{
byte_1077687E = a1; /*0x100cdbdc*/
byte_1077687F = 1; /*0x100cdbe1*/
}
v1 = sub_100CD650(a1: 2u); /*0x100cdbfc*/
if ( v1 > 1 ) /*0x100cdc07*/
{
if ( v1 + (unsigned __int8)byte_1077687F > 99 ) /*0x100cdc15*/
{
byte_1077687F = 99; /*0x100cdc17*/
return 0; /*0x100cdc20*/
}
byte_1077687F += v1 - 1; /*0x100cdc2b*/
}
return 0; /*0x100cdc20*/
}
