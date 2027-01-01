// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E090
// address: 0x1011e090
// end: 0x1011e17d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E090(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
char *v6; // ebp
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned __int8 v18; // [esp+18h] [ebp+Ch]

v6 = &byte_109B5DE0[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1011e0aa*/
v7 = 0; /*0x1011e0b5*/
v18 = a3 & 0x1F; /*0x1011e0bf*/
v5 = v18; /*0x1011e099*/
v6[13] = a4; /*0x1011e0c3*/
if ( v18 < 0x10u ) /*0x1011e0c6*/
{
v12 = a2; /*0x1011e118*/
if ( a2 >= 0 ) /*0x1011e11a*/
{
if ( a2 > 127 ) /*0x1011e123*/
{
do /*0x1011e139*/
{
if ( v7 >= 2 ) /*0x1011e128*/
break; /*0x1011e128*/
v14 = v12 & 0x7F; /*0x1011e12c*/
v12 >>= 7; /*0x1011e12f*/
a5[v7++] = v14; /*0x1011e132*/
}
while ( v12 > 127 ); /*0x1011e139*/
}
v5 = v18; /*0x1011e13b*/
a5[v7] = v12 | 0x80; /*0x1011e141*/
v13 = v7 + 1; /*0x1011e144*/
}
else
{
v13 = 0; /*0x1011e11c*/
}
a5[v13] = -117; /*0x1011e14c*/
v15 = v13 + 1; /*0x1011e150*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x1011e154*/
v16 = v15 + 1; /*0x1011e157*/
if ( a2 >= 0 ) /*0x1011e15b*/
a5[v16++] = 0x80; /*0x1011e15d*/
a5[v16] = -114; /*0x1011e162*/
v17 = v16 + 1; /*0x1011e172*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x1011e175*/
return v17 + 1; /*0x1011e17a*/
}
else
{
v8 = a2; /*0x1011e0c8*/
if ( a2 >= 0 ) /*0x1011e0ce*/
{
if ( a2 > 127 ) /*0x1011e0e3*/
{
do /*0x1011e0f9*/
{
if ( v7 >= 2 ) /*0x1011e0e8*/
break; /*0x1011e0e8*/
v10 = v8 & 0x7F; /*0x1011e0ec*/
v8 >>= 7; /*0x1011e0ef*/
a5[v7++] = v10; /*0x1011e0f2*/
}
while ( v8 > 127 ); /*0x1011e0f9*/
}
a5[v7] = v8 | 0x80; /*0x1011e0fd*/
v11 = v7 + 1; /*0x1011e100*/
a5[v11] = -89; /*0x1011e101*/
a5[++v11] = 0x80; /*0x1011e106*/
return v11 + 1; /*0x1011e10c*/
}
else
{
*a5 = -89; /*0x1011e0d0*/
a5[1] = 0x80; /*0x1011e0d5*/
return 2; /*0x1011e0db*/
}
}
}
