// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184EC0
// address: 0x10184ec0
// end: 0x10184fb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184EC0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = &byte_109F6048[26064 * a1 + 30 * (a3 & 0xF)]; /*0x10184ee2*/
v6 = sub_10182C80(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x10184ef1*/
v7 = 0; /*0x10184efd*/
if ( v6 >= 0 ) /*0x10184f01*/
{
v5[2] = 0; /*0x10184f59*/
v11 = a2; /*0x10184f5d*/
if ( a2 >= 0 ) /*0x10184f5f*/
{
if ( a2 > 127 ) /*0x10184f68*/
{
do /*0x10184f84*/
{
if ( v7 >= 2 ) /*0x10184f73*/
break; /*0x10184f73*/
v13 = v11 & 0x7F; /*0x10184f77*/
v11 >>= 7; /*0x10184f7a*/
a5[v7++] = v13; /*0x10184f7d*/
}
while ( v11 > 127 ); /*0x10184f84*/
}
a5[v7] = v11 | 0x80; /*0x10184f88*/
v12 = v7 + 1; /*0x10184f8b*/
}
else
{
v12 = 0; /*0x10184f61*/
}
a5[v12] = 0x80; /*0x10184f8e*/
v14 = v12 + 1; /*0x10184f95*/
a5[v14] = v5[3] | 0x80; /*0x10184f99*/
v15 = v14 + 1; /*0x10184f9c*/
if ( a2 >= 0 ) /*0x10184fa0*/
a5[v15++] = 0x80; /*0x10184fa2*/
a5[v15] = -118; /*0x10184fa7*/
v16 = v15 + 1; /*0x10184fab*/
a5[v16] = 0x80; /*0x10184fac*/
return v16 + 1; /*0x10184fb2*/
}
else
{
v8 = a2; /*0x10184f03*/
if ( a2 >= 0 ) /*0x10184f09*/
{
if ( a2 > 127 ) /*0x10184f21*/
{
do /*0x10184f37*/
{
if ( v7 >= 2 ) /*0x10184f26*/
break; /*0x10184f26*/
v10 = v8 & 0x7F; /*0x10184f2a*/
v8 >>= 7; /*0x10184f2d*/
a5[v7++] = v10; /*0x10184f30*/
}
while ( v8 > 127 ); /*0x10184f37*/
}
a5[v7] = v8 | 0x80; /*0x10184f3b*/
a5[v7 + 1] = -89; /*0x10184f41*/
a5[v7 + 2] = 0x80; /*0x10184f46*/
return v7 + 3; /*0x10184f4c*/
}
else
{
*a5 = -89; /*0x10184f0d*/
a5[1] = 0x80; /*0x10184f12*/
return 2; /*0x10184f18*/
}
}
}
