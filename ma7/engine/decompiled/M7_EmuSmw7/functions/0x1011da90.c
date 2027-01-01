// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DA90
// address: 0x1011da90
// end: 0x1011dbaa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011DA90(int a1, int a2, char a3, int a4, _BYTE *a5)
{
char *v5; // edi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
unsigned int v10; // ebx
unsigned int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
char v16[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_109B5DE0[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1011daae*/
if ( sub_1011B720(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x1011dac9*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x1011db23*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x1011db9b*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x1011db37*/
v5[2] = 0; /*0x1011db3b*/
v11 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x1011db3f*/
a5[v11] = 0x80; /*0x1011db44*/
a5[++v11] = v5[3] | 0x80; /*0x1011db4f*/
v12 = v11 + 1; /*0x1011db52*/
if ( a2 >= 0 ) /*0x1011db55*/
a5[v12++] = 0x80; /*0x1011db57*/
a5[v12] = -118; /*0x1011db5c*/
v13 = v12 + 1; /*0x1011db60*/
a5[v13] = 0x80; /*0x1011db61*/
v14 = v13 + 1; /*0x1011db65*/
if ( a2 >= 0 ) /*0x1011db69*/
a5[v14++] = 0x80; /*0x1011db6b*/
a5[v14] = -121; /*0x1011db70*/
v15 = v14 + 1; /*0x1011db79*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x1011db7d*/
a5[++v15] = v10 | 0x80; /*0x1011db84*/
return v15 + 1; /*0x1011db89*/
}
}
else
{
v6 = a2; /*0x1011dacb*/
v7 = 0; /*0x1011dad3*/
if ( a2 >= 0 ) /*0x1011dad7*/
{
if ( a2 > 127 ) /*0x1011daef*/
{
do /*0x1011db05*/
{
if ( v7 >= 2 ) /*0x1011daf4*/
break; /*0x1011daf4*/
v9 = v6 & 0x7F; /*0x1011daf8*/
v6 >>= 7; /*0x1011dafb*/
a5[v7++] = v9; /*0x1011dafe*/
}
while ( v6 > 127 ); /*0x1011db05*/
}
a5[v7] = v6 | 0x80; /*0x1011db09*/
a5[v7 + 1] = -89; /*0x1011db0f*/
a5[v7 + 2] = 0x80; /*0x1011db15*/
return v7 + 3; /*0x1011db1a*/
}
else
{
*a5 = -89; /*0x1011dadb*/
a5[1] = 0x80; /*0x1011dae1*/
return 2; /*0x1011dae6*/
}
}
}
