// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004EAC0
// address: 0x1004eac0
// end: 0x1004ebb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004EAC0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = &byte_107D0028[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1004eae2*/
v6 = sub_1004C630(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x1004eaf1*/
v7 = 0; /*0x1004eafd*/
if ( v6 >= 0 ) /*0x1004eb01*/
{
v5[2] = 0; /*0x1004eb59*/
v11 = a2; /*0x1004eb5d*/
if ( a2 >= 0 ) /*0x1004eb5f*/
{
if ( a2 > 127 ) /*0x1004eb68*/
{
do /*0x1004eb84*/
{
if ( v7 >= 2 ) /*0x1004eb73*/
break; /*0x1004eb73*/
v13 = v11 & 0x7F; /*0x1004eb77*/
v11 >>= 7; /*0x1004eb7a*/
a5[v7++] = v13; /*0x1004eb7d*/
}
while ( v11 > 127 ); /*0x1004eb84*/
}
a5[v7] = v11 | 0x80; /*0x1004eb88*/
v12 = v7 + 1; /*0x1004eb8b*/
}
else
{
v12 = 0; /*0x1004eb61*/
}
a5[v12] = 0x80; /*0x1004eb8e*/
v14 = v12 + 1; /*0x1004eb95*/
a5[v14] = v5[3] | 0x80; /*0x1004eb99*/
v15 = v14 + 1; /*0x1004eb9c*/
if ( a2 >= 0 ) /*0x1004eba0*/
a5[v15++] = 0x80; /*0x1004eba2*/
a5[v15] = -118; /*0x1004eba7*/
v16 = v15 + 1; /*0x1004ebab*/
a5[v16] = 0x80; /*0x1004ebac*/
return v16 + 1; /*0x1004ebb2*/
}
else
{
v8 = a2; /*0x1004eb03*/
if ( a2 >= 0 ) /*0x1004eb09*/
{
if ( a2 > 127 ) /*0x1004eb21*/
{
do /*0x1004eb37*/
{
if ( v7 >= 2 ) /*0x1004eb26*/
break; /*0x1004eb26*/
v10 = v8 & 0x7F; /*0x1004eb2a*/
v8 >>= 7; /*0x1004eb2d*/
a5[v7++] = v10; /*0x1004eb30*/
}
while ( v8 > 127 ); /*0x1004eb37*/
}
a5[v7] = v8 | 0x80; /*0x1004eb3b*/
a5[v7 + 1] = -89; /*0x1004eb41*/
a5[v7 + 2] = 0x80; /*0x1004eb46*/
return v7 + 3; /*0x1004eb4c*/
}
else
{
*a5 = -89; /*0x1004eb0d*/
a5[1] = 0x80; /*0x1004eb12*/
return 2; /*0x1004eb18*/
}
}
}
