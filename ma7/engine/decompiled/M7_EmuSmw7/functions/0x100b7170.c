// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7170
// address: 0x100b7170
// end: 0x100b726b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B7170(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x100b718e*/
byte_10975B8B[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10402578[v6]; /*0x100b71a3*/
v19 = a3 & 0x1F; /*0x100b71ae*/
v5 = v19; /*0x100b7179*/
if ( v19 < 0x10u ) /*0x100b71b2*/
{
v12 = 0; /*0x100b7204*/
v13 = a2; /*0x100b7208*/
if ( a2 >= 0 ) /*0x100b720a*/
{
if ( a2 > 127 ) /*0x100b7213*/
{
do /*0x100b7229*/
{
if ( v12 >= 2 ) /*0x100b7218*/
break; /*0x100b7218*/
v15 = v13 & 0x7F; /*0x100b721c*/
v13 >>= 7; /*0x100b721f*/
a5[v12++] = v15; /*0x100b7222*/
}
while ( v13 > 127 ); /*0x100b7229*/
}
v5 = v19; /*0x100b722b*/
a5[v12] = v13 | 0x80; /*0x100b7231*/
v14 = v12 + 1; /*0x100b7234*/
}
else
{
v14 = 0; /*0x100b720c*/
}
a5[v14] = -117; /*0x100b723c*/
v16 = v14 + 1; /*0x100b7240*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x100b7244*/
v17 = v16 + 1; /*0x100b7247*/
if ( a2 >= 0 ) /*0x100b724b*/
a5[v17++] = 0x80; /*0x100b724d*/
a5[v17] = -106; /*0x100b7252*/
v18 = v17 + 1; /*0x100b725f*/
a5[v18] = byte_10402578[v6] & 0x7C | 0x80; /*0x100b7263*/
return v18 + 1; /*0x100b7268*/
}
else
{
v7 = a2; /*0x100b71b4*/
v8 = 0; /*0x100b71b8*/
if ( a2 >= 0 ) /*0x100b71bc*/
{
if ( a2 > 127 ) /*0x100b71d1*/
{
do /*0x100b71e7*/
{
if ( v8 >= 2 ) /*0x100b71d6*/
break; /*0x100b71d6*/
v10 = v7 & 0x7F; /*0x100b71da*/
v7 >>= 7; /*0x100b71dd*/
a5[v8++] = v10; /*0x100b71e0*/
}
while ( v7 > 127 ); /*0x100b71e7*/
}
a5[v8] = v7 | 0x80; /*0x100b71eb*/
v11 = v8 + 1; /*0x100b71ee*/
a5[v11] = -89; /*0x100b71ef*/
a5[++v11] = 0x80; /*0x100b71f4*/
return v11 + 1; /*0x100b71fa*/
}
else
{
*a5 = -89; /*0x100b71be*/
a5[1] = 0x80; /*0x100b71c3*/
return 2; /*0x100b71c9*/
}
}
}
