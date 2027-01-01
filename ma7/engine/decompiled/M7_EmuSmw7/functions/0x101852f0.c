// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101852F0
// address: 0x101852f0
// end: 0x101853d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101852F0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1018530b*/
v15 = a3 & 0x1F; /*0x10185313*/
byte_109F604F[26064 * a1 + v5] = a4 & 0x7F; /*0x10185317*/
if ( v15 < 0x10u ) /*0x1018531e*/
{
v10 = sub_10182BE0(a1, a2: v15); /*0x1018536f*/
v11 = a2; /*0x10185374*/
v12 = 0; /*0x1018537c*/
v16 = v10; /*0x10185380*/
if ( a2 >= 0 ) /*0x10185384*/
{
if ( a2 > 127 ) /*0x1018538d*/
{
do /*0x101853a7*/
{
if ( v12 >= 2 ) /*0x10185393*/
break; /*0x10185393*/
a5[v12] = v11 & 0x7F; /*0x10185399*/
v10 = v16; /*0x1018539c*/
v11 >>= 7; /*0x101853a0*/
++v12; /*0x101853a3*/
}
while ( v11 > 127 ); /*0x101853a7*/
}
a5[v12] = v11 | 0x80; /*0x101853ac*/
v13 = v12 + 1; /*0x101853af*/
}
else
{
v13 = 0; /*0x10185386*/
}
a5[v13] = -117; /*0x101853b6*/
v14 = v13 + 1; /*0x101853bf*/
a5[v14] = v15 + 16 * a1; /*0x101853c0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x101853c8*/
return v14 + 1; /*0x101853cc*/
}
else
{
v6 = a2; /*0x10185320*/
v7 = 0; /*0x10185328*/
if ( a2 >= 0 ) /*0x1018532c*/
{
if ( a2 > 127 ) /*0x10185340*/
{
do /*0x10185356*/
{
if ( v7 >= 2 ) /*0x10185345*/
break; /*0x10185345*/
v9 = v6 & 0x7F; /*0x10185349*/
v6 >>= 7; /*0x1018534c*/
a5[v7++] = v9; /*0x1018534f*/
}
while ( v6 > 127 ); /*0x10185356*/
}
a5[v7] = v6 | 0x80; /*0x1018535a*/
a5[v7 + 1] = -89; /*0x10185360*/
a5[v7 + 2] = 0x80; /*0x10185365*/
return v7 + 3; /*0x1018536a*/
}
else
{
*a5 = -89; /*0x10185330*/
a5[1] = 0x80; /*0x10185335*/
return 2; /*0x1018533a*/
}
}
}
