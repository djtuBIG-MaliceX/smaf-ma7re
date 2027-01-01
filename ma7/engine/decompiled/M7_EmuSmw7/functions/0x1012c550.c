// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C550
// address: 0x1012c550
// end: 0x1012c5b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C550(char a1)
{
int v1; // eax

if ( byte_1077D49A == a1 ) /*0x1012c55a*/
{
if ( (unsigned __int8)byte_1077D49B < 0x63u ) /*0x1012c571*/
++byte_1077D49B; /*0x1012c575*/
}
else
{
byte_1077D49A = a1; /*0x1012c55c*/
byte_1077D49B = 1; /*0x1012c561*/
}
v1 = sub_1012C0E0(a1: 2u); /*0x1012c57c*/
if ( v1 > 1 ) /*0x1012c587*/
{
if ( v1 + (unsigned __int8)byte_1077D49B <= 99 ) /*0x1012c595*/
{
byte_1077D49B += v1 - 1; /*0x1012c5a1*/
return 0; /*0x1012c5a9*/
}
byte_1077D49B = 99; /*0x1012c5aa*/
}
return 0; /*0x1012c5a9*/
}
