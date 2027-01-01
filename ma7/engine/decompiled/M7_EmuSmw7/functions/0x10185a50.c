// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185A50
// address: 0x10185a50
// end: 0x10185b4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185A50(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
int v6; // ebp
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ecx
unsigned int v12; // ecx
int v13; // eax
unsigned int v14; // eax
char v15; // bl
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // eax
unsigned __int8 v19; // [esp+18h] [ebp+Ch]

v6 = a4 & 0x7F; /*0x10185a6e*/
byte_109F605B[26064 * a1 + 30 * (a3 & 0x1F)] = byte_1059BD08[v6]; /*0x10185a83*/
v19 = a3 & 0x1F; /*0x10185a8e*/
v5 = v19; /*0x10185a59*/
if ( v19 < 0x10u ) /*0x10185a92*/
{
v12 = 0; /*0x10185ae4*/
v13 = a2; /*0x10185ae8*/
if ( a2 >= 0 ) /*0x10185aea*/
{
if ( a2 > 127 ) /*0x10185af3*/
{
do /*0x10185b09*/
{
if ( v12 >= 2 ) /*0x10185af8*/
break; /*0x10185af8*/
v15 = v13 & 0x7F; /*0x10185afc*/
v13 >>= 7; /*0x10185aff*/
a5[v12++] = v15; /*0x10185b02*/
}
while ( v13 > 127 ); /*0x10185b09*/
}
v5 = v19; /*0x10185b0b*/
a5[v12] = v13 | 0x80; /*0x10185b11*/
v14 = v12 + 1; /*0x10185b14*/
}
else
{
v14 = 0; /*0x10185aec*/
}
a5[v14] = -117; /*0x10185b1c*/
v16 = v14 + 1; /*0x10185b20*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x10185b24*/
v17 = v16 + 1; /*0x10185b27*/
if ( a2 >= 0 ) /*0x10185b2b*/
a5[v17++] = 0x80; /*0x10185b2d*/
a5[v17] = -106; /*0x10185b32*/
v18 = v17 + 1; /*0x10185b3f*/
a5[v18] = byte_1059BD08[v6] & 0x7C | 0x80; /*0x10185b43*/
return v18 + 1; /*0x10185b48*/
}
else
{
v7 = a2; /*0x10185a94*/
v8 = 0; /*0x10185a98*/
if ( a2 >= 0 ) /*0x10185a9c*/
{
if ( a2 > 127 ) /*0x10185ab1*/
{
do /*0x10185ac7*/
{
if ( v8 >= 2 ) /*0x10185ab6*/
break; /*0x10185ab6*/
v10 = v7 & 0x7F; /*0x10185aba*/
v7 >>= 7; /*0x10185abd*/
a5[v8++] = v10; /*0x10185ac0*/
}
while ( v7 > 127 ); /*0x10185ac7*/
}
a5[v8] = v7 | 0x80; /*0x10185acb*/
v11 = v8 + 1; /*0x10185ace*/
a5[v11] = -89; /*0x10185acf*/
a5[++v11] = 0x80; /*0x10185ad4*/
return v11 + 1; /*0x10185ada*/
}
else
{
*a5 = -89; /*0x10185a9e*/
a5[1] = 0x80; /*0x10185aa3*/
return 2; /*0x10185aa9*/
}
}
}
