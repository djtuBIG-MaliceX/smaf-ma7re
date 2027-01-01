// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101854D0
// address: 0x101854d0
// end: 0x101855b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101854D0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
int v5; // esi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
char v10; // al
int v11; // ecx
unsigned int v12; // edx
unsigned int v13; // ecx
unsigned int v14; // ecx
unsigned __int8 v15; // [esp+14h] [ebp+Ch]
char v16; // [esp+18h] [ebp+10h]

v5 = 30 * (a3 & 0x1F); /*0x101854eb*/
v15 = a3 & 0x1F; /*0x101854f3*/
byte_109F6053[26064 * a1 + v5] = a4 & 0x7F; /*0x101854f7*/
if ( v15 < 0x10u ) /*0x101854fe*/
{
v10 = sub_10182BE0(a1, a2: v15); /*0x1018554f*/
v11 = a2; /*0x10185554*/
v12 = 0; /*0x1018555c*/
v16 = v10; /*0x10185560*/
if ( a2 >= 0 ) /*0x10185564*/
{
if ( a2 > 127 ) /*0x1018556d*/
{
do /*0x10185587*/
{
if ( v12 >= 2 ) /*0x10185573*/
break; /*0x10185573*/
a5[v12] = v11 & 0x7F; /*0x10185579*/
v10 = v16; /*0x1018557c*/
v11 >>= 7; /*0x10185580*/
++v12; /*0x10185583*/
}
while ( v11 > 127 ); /*0x10185587*/
}
a5[v12] = v11 | 0x80; /*0x1018558c*/
v13 = v12 + 1; /*0x1018558f*/
}
else
{
v13 = 0; /*0x10185566*/
}
a5[v13] = -117; /*0x10185596*/
v14 = v13 + 1; /*0x1018559f*/
a5[v14] = v15 + 16 * a1; /*0x101855a0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x101855a8*/
return v14 + 1; /*0x101855ac*/
}
else
{
v6 = a2; /*0x10185500*/
v7 = 0; /*0x10185508*/
if ( a2 >= 0 ) /*0x1018550c*/
{
if ( a2 > 127 ) /*0x10185520*/
{
do /*0x10185536*/
{
if ( v7 >= 2 ) /*0x10185525*/
break; /*0x10185525*/
v9 = v6 & 0x7F; /*0x10185529*/
v6 >>= 7; /*0x1018552c*/
a5[v7++] = v9; /*0x1018552f*/
}
while ( v6 > 127 ); /*0x10185536*/
}
a5[v7] = v6 | 0x80; /*0x1018553a*/
a5[v7 + 1] = -89; /*0x10185540*/
a5[v7 + 2] = 0x80; /*0x10185545*/
return v7 + 3; /*0x1018554a*/
}
else
{
*a5 = -89; /*0x10185510*/
a5[1] = 0x80; /*0x10185515*/
return 2; /*0x1018551a*/
}
}
}
