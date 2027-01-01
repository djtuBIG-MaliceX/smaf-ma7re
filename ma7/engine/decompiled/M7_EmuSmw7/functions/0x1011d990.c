// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D990
// address: 0x1011d990
// end: 0x1011da88
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D990(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = &byte_109B5DE0[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1011d9b2*/
v6 = sub_1011B720(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x1011d9c1*/
v7 = 0; /*0x1011d9cd*/
if ( v6 >= 0 ) /*0x1011d9d1*/
{
v5[2] = 0; /*0x1011da29*/
v11 = a2; /*0x1011da2d*/
if ( a2 >= 0 ) /*0x1011da2f*/
{
if ( a2 > 127 ) /*0x1011da38*/
{
do /*0x1011da54*/
{
if ( v7 >= 2 ) /*0x1011da43*/
break; /*0x1011da43*/
v13 = v11 & 0x7F; /*0x1011da47*/
v11 >>= 7; /*0x1011da4a*/
a5[v7++] = v13; /*0x1011da4d*/
}
while ( v11 > 127 ); /*0x1011da54*/
}
a5[v7] = v11 | 0x80; /*0x1011da58*/
v12 = v7 + 1; /*0x1011da5b*/
}
else
{
v12 = 0; /*0x1011da31*/
}
a5[v12] = 0x80; /*0x1011da5e*/
v14 = v12 + 1; /*0x1011da65*/
a5[v14] = v5[3] | 0x80; /*0x1011da69*/
v15 = v14 + 1; /*0x1011da6c*/
if ( a2 >= 0 ) /*0x1011da70*/
a5[v15++] = 0x80; /*0x1011da72*/
a5[v15] = -118; /*0x1011da77*/
v16 = v15 + 1; /*0x1011da7b*/
a5[v16] = 0x80; /*0x1011da7c*/
return v16 + 1; /*0x1011da82*/
}
else
{
v8 = a2; /*0x1011d9d3*/
if ( a2 >= 0 ) /*0x1011d9d9*/
{
if ( a2 > 127 ) /*0x1011d9f1*/
{
do /*0x1011da07*/
{
if ( v7 >= 2 ) /*0x1011d9f6*/
break; /*0x1011d9f6*/
v10 = v8 & 0x7F; /*0x1011d9fa*/
v8 >>= 7; /*0x1011d9fd*/
a5[v7++] = v10; /*0x1011da00*/
}
while ( v8 > 127 ); /*0x1011da07*/
}
a5[v7] = v8 | 0x80; /*0x1011da0b*/
a5[v7 + 1] = -89; /*0x1011da11*/
a5[v7 + 2] = 0x80; /*0x1011da16*/
return v7 + 3; /*0x1011da1c*/
}
else
{
*a5 = -89; /*0x1011d9dd*/
a5[1] = 0x80; /*0x1011d9e2*/
return 2; /*0x1011d9e8*/
}
}
}
