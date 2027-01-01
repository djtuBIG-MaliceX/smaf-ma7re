// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F650
// address: 0x1004f650
// end: 0x1004f74b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F650(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1004f66e*/
byte_107D003B[26064 * a1 + 30 * (a3 & 0x1F)] = byte_103359A8[v6]; /*0x1004f683*/
v19 = a3 & 0x1F; /*0x1004f68e*/
v5 = v19; /*0x1004f659*/
if ( v19 < 0x10u ) /*0x1004f692*/
{
v12 = 0; /*0x1004f6e4*/
v13 = a2; /*0x1004f6e8*/
if ( a2 >= 0 ) /*0x1004f6ea*/
{
if ( a2 > 127 ) /*0x1004f6f3*/
{
do /*0x1004f709*/
{
if ( v12 >= 2 ) /*0x1004f6f8*/
break; /*0x1004f6f8*/
v15 = v13 & 0x7F; /*0x1004f6fc*/
v13 >>= 7; /*0x1004f6ff*/
a5[v12++] = v15; /*0x1004f702*/
}
while ( v13 > 127 ); /*0x1004f709*/
}
v5 = v19; /*0x1004f70b*/
a5[v12] = v13 | 0x80; /*0x1004f711*/
v14 = v12 + 1; /*0x1004f714*/
}
else
{
v14 = 0; /*0x1004f6ec*/
}
a5[v14] = -117; /*0x1004f71c*/
v16 = v14 + 1; /*0x1004f720*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1004f724*/
v17 = v16 + 1; /*0x1004f727*/
if ( a2 >= 0 ) /*0x1004f72b*/
a5[v17++] = 0x80; /*0x1004f72d*/
a5[v17] = -106; /*0x1004f732*/
v18 = v17 + 1; /*0x1004f73f*/
a5[v18] = byte_103359A8[v6] & 0x7C | 0x80; /*0x1004f743*/
return v18 + 1; /*0x1004f748*/
}
else
{
v7 = a2; /*0x1004f694*/
v8 = 0; /*0x1004f698*/
if ( a2 >= 0 ) /*0x1004f69c*/
{
if ( a2 > 127 ) /*0x1004f6b1*/
{
do /*0x1004f6c7*/
{
if ( v8 >= 2 ) /*0x1004f6b6*/
break; /*0x1004f6b6*/
v10 = v7 & 0x7F; /*0x1004f6ba*/
v7 >>= 7; /*0x1004f6bd*/
a5[v8++] = v10; /*0x1004f6c0*/
}
while ( v7 > 127 ); /*0x1004f6c7*/
}
a5[v8] = v7 | 0x80; /*0x1004f6cb*/
v11 = v8 + 1; /*0x1004f6ce*/
a5[v11] = -89; /*0x1004f6cf*/
a5[++v11] = 0x80; /*0x1004f6d4*/
return v11 + 1; /*0x1004f6da*/
}
else
{
*a5 = -89; /*0x1004f69e*/
a5[1] = 0x80; /*0x1004f6a3*/
return 2; /*0x1004f6a9*/
}
}
}
