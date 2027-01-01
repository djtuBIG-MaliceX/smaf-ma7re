// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A790
// address: 0x1025a790
// end: 0x1025a888
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025A790(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char *v5; // ebp
int v6; // eax
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
int v11; // eax
unsigned int v12; // eax
char v13; // dl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax
char v17[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_10A90B20[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1025a7b2*/
v6 = sub_102584C0(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x1025a7c1*/
v7 = 0; /*0x1025a7cd*/
if ( v6 >= 0 ) /*0x1025a7d1*/
{
v5[2] = 0; /*0x1025a829*/
v11 = a2; /*0x1025a82d*/
if ( a2 >= 0 ) /*0x1025a82f*/
{
if ( a2 > 127 ) /*0x1025a838*/
{
do /*0x1025a854*/
{
if ( v7 >= 2 ) /*0x1025a843*/
break; /*0x1025a843*/
v13 = v11 & 0x7F; /*0x1025a847*/
v11 >>= 7; /*0x1025a84a*/
a5[v7++] = v13; /*0x1025a84d*/
}
while ( v11 > 127 ); /*0x1025a854*/
}
a5[v7] = v11 | 0x80; /*0x1025a858*/
v12 = v7 + 1; /*0x1025a85b*/
}
else
{
v12 = 0; /*0x1025a831*/
}
a5[v12] = 0x80; /*0x1025a85e*/
v14 = v12 + 1; /*0x1025a865*/
a5[v14] = v5[3] | 0x80; /*0x1025a869*/
v15 = v14 + 1; /*0x1025a86c*/
if ( a2 >= 0 ) /*0x1025a870*/
a5[v15++] = 0x80; /*0x1025a872*/
a5[v15] = -118; /*0x1025a877*/
v16 = v15 + 1; /*0x1025a87b*/
a5[v16] = 0x80; /*0x1025a87c*/
return v16 + 1; /*0x1025a882*/
}
else
{
v8 = a2; /*0x1025a7d3*/
if ( a2 >= 0 ) /*0x1025a7d9*/
{
if ( a2 > 127 ) /*0x1025a7f1*/
{
do /*0x1025a807*/
{
if ( v7 >= 2 ) /*0x1025a7f6*/
break; /*0x1025a7f6*/
v10 = v8 & 0x7F; /*0x1025a7fa*/
v8 >>= 7; /*0x1025a7fd*/
a5[v7++] = v10; /*0x1025a800*/
}
while ( v8 > 127 ); /*0x1025a807*/
}
a5[v7] = v8 | 0x80; /*0x1025a80b*/
a5[v7 + 1] = -89; /*0x1025a811*/
a5[v7 + 2] = 0x80; /*0x1025a816*/
return v7 + 3; /*0x1025a81c*/
}
else
{
*a5 = -89; /*0x1025a7dd*/
a5[1] = 0x80; /*0x1025a7e2*/
return 2; /*0x1025a7e8*/
}
}
}
