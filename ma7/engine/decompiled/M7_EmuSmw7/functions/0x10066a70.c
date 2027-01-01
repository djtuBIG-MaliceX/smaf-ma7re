// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066A70
// address: 0x10066a70
// end: 0x10066ad4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066A70(char a1)
{
int v1; // eax

if ( byte_1076E5A4 == a1 ) /*0x10066a7a*/
{
if ( (unsigned __int8)byte_1076E5A5 < 0x63u ) /*0x10066a91*/
++byte_1076E5A5; /*0x10066a95*/
}
else
{
byte_1076E5A4 = a1; /*0x10066a7c*/
byte_1076E5A5 = 1; /*0x10066a81*/
}
v1 = sub_10066580(a1: 2u); /*0x10066a9c*/
if ( v1 > 1 ) /*0x10066aa7*/
{
if ( v1 + (unsigned __int8)byte_1076E5A5 > 99 ) /*0x10066ab5*/
{
byte_1076E5A5 = 99; /*0x10066ab7*/
return 0; /*0x10066ac0*/
}
byte_1076E5A5 += v1 - 1; /*0x10066acb*/
}
return 0; /*0x10066ac0*/
}
