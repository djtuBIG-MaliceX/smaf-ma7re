// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5050
// address: 0x100c5050
// end: 0x100c50b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C5050(char a1)
{
int v1; // eax

if ( byte_107751C0 == a1 ) /*0x100c505a*/
{
if ( (unsigned __int8)byte_107751C1 < 0x63u ) /*0x100c5071*/
++byte_107751C1; /*0x100c5075*/
}
else
{
byte_107751C0 = a1; /*0x100c505c*/
byte_107751C1 = 1; /*0x100c5061*/
}
v1 = sub_100C4C70(a1: 2u); /*0x100c507c*/
if ( v1 > 1 ) /*0x100c5087*/
{
if ( v1 + (unsigned __int8)byte_107751C1 <= 99 ) /*0x100c5095*/
{
byte_107751C1 += v1 - 1; /*0x100c50a1*/
return 0; /*0x100c50a9*/
}
byte_107751C1 = 99; /*0x100c50aa*/
}
return 0; /*0x100c50a9*/
}
