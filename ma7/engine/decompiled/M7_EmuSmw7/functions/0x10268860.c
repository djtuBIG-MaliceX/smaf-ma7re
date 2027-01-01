// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268860
// address: 0x10268860
// end: 0x102688c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268860(char a1)
{
int v1; // eax

if ( byte_10795D18 == a1 ) /*0x1026886a*/
{
if ( (unsigned __int8)byte_10795D19 < 0x63u ) /*0x10268881*/
++byte_10795D19; /*0x10268885*/
}
else
{
byte_10795D18 = a1; /*0x1026886c*/
byte_10795D19 = 1; /*0x10268871*/
}
v1 = sub_10268480(a1: 2u); /*0x1026888c*/
if ( v1 > 1 ) /*0x10268897*/
{
if ( v1 + (unsigned __int8)byte_10795D19 <= 99 ) /*0x102688a5*/
{
byte_10795D19 += v1 - 1; /*0x102688b1*/
return 0; /*0x102688b9*/
}
byte_10795D19 = 99; /*0x102688ba*/
}
return 0; /*0x102688b9*/
}
