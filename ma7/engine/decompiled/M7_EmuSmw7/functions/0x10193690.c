// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193690
// address: 0x10193690
// end: 0x101936f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193690(char a1)
{
int v1; // eax

if ( byte_10785770 == a1 ) /*0x1019369a*/
{
if ( (unsigned __int8)byte_10785771 < 0x63u ) /*0x101936b1*/
++byte_10785771; /*0x101936b5*/
}
else
{
byte_10785770 = a1; /*0x1019369c*/
byte_10785771 = 1; /*0x101936a1*/
}
v1 = sub_101932B0(a1: 2u); /*0x101936bc*/
if ( v1 > 1 ) /*0x101936c7*/
{
if ( v1 + (unsigned __int8)byte_10785771 <= 99 ) /*0x101936d5*/
{
byte_10785771 += v1 - 1; /*0x101936e1*/
return 0; /*0x101936e9*/
}
byte_10785771 = 99; /*0x101936ea*/
}
return 0; /*0x101936e9*/
}
