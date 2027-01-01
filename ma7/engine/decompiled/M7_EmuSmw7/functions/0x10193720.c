// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193720
// address: 0x10193720
// end: 0x10193784
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193720(char a1)
{
int v1; // eax

if ( byte_10785772 == a1 ) /*0x1019372a*/
{
if ( (unsigned __int8)byte_10785773 < 0x63u ) /*0x10193741*/
++byte_10785773; /*0x10193745*/
}
else
{
byte_10785772 = a1; /*0x1019372c*/
byte_10785773 = 1; /*0x10193731*/
}
v1 = sub_101932B0(a1: 2u); /*0x1019374c*/
if ( v1 > 1 ) /*0x10193757*/
{
if ( v1 + (unsigned __int8)byte_10785773 <= 99 ) /*0x10193765*/
{
byte_10785773 += v1 - 1; /*0x10193771*/
return 0; /*0x10193779*/
}
byte_10785773 = 99; /*0x1019377a*/
}
return 0; /*0x10193779*/
}
