// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CCB50
// address: 0x101ccb50
// end: 0x101cccb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CCB50(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // ebx
int v5; // ebp
unsigned int v6; // esi
int v7; // edi
int v8; // esi
unsigned int v9; // esi
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v3 = a3; /*0x101ccb59*/
if ( a3 == 0 ) /*0x101ccb63*/
return 0; /*0x101ccb65*/
v5 = a2; /*0x101ccb76*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x101ccba5*/
return -2; /*0x101ccca6*/
v10[0] = a1 & 0x7F; /*0x101ccbc4*/
v10[1] = (a1 >> 7) & 0x7F; /*0x101ccbc8*/
v10[2] = (a1 >> 14) | 0x80; /*0x101ccbcc*/
if ( a3 >= 0x80 ) /*0x101ccbd0*/
{
v11 = a3 & 0x7F; /*0x101ccbee*/
v12 = (a3 >> 7) | 0x80; /*0x101ccbf2*/
v6 = 5; /*0x101ccbf6*/
}
else
{
v11 = a3 | 0x80; /*0x101ccbd7*/
v6 = 4; /*0x101ccbdb*/
}
sub_101CC7A0(); /*0x101ccbfc*/
v7 = sub_1021E9F0(a1: 0); /*0x101ccc08*/
if ( v7 != 0 ) /*0x101ccc0f*/
{
sub_101CC770(); /*0x101ccc11*/
return v7; /*0x101ccc16*/
}
else
{
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v6); /*0x101ccc31*/
while ( 1 ) /*0x101ccc47*/
{
v8 = sub_1021E9F0(a1: 0); /*0x101ccc47*/
if ( v8 != 0 ) /*0x101ccc4e*/
break; /*0x101ccc4e*/
v9 = 128; /*0x101ccc56*/
if ( v3 <= 0x80 ) /*0x101ccc5b*/
v9 = v3; /*0x101ccc5d*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x101ccc63*/
v5 += v9; /*0x101ccc6b*/
v3 -= v9; /*0x101ccc6d*/
if ( v3 == 0 ) /*0x101ccc6f*/
{
sub_101CC770(); /*0x101ccc71*/
return 0; /*0x101ccc88*/
}
}
sub_101CC770(); /*0x101ccc89*/
return v8; /*0x101ccc8f*/
}
}
