// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C4C0
// address: 0x1012c4c0
// end: 0x1012c524
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C4C0(char a1)
{
int v1; // eax

if ( byte_1077D498 == a1 ) /*0x1012c4ca*/
{
if ( (unsigned __int8)byte_1077D499 < 0x63u ) /*0x1012c4e1*/
++byte_1077D499; /*0x1012c4e5*/
}
else
{
byte_1077D498 = a1; /*0x1012c4cc*/
byte_1077D499 = 1; /*0x1012c4d1*/
}
v1 = sub_1012C0E0(a1: 2u); /*0x1012c4ec*/
if ( v1 > 1 ) /*0x1012c4f7*/
{
if ( v1 + (unsigned __int8)byte_1077D499 <= 99 ) /*0x1012c505*/
{
byte_1077D499 += v1 - 1; /*0x1012c511*/
return 0; /*0x1012c519*/
}
byte_1077D499 = 99; /*0x1012c51a*/
}
return 0; /*0x1012c519*/
}
