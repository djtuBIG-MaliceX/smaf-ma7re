// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6B00
// address: 0x100b6b00
// end: 0x100b6be3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6B00(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char v5; // bl
unsigned int v6; // ecx
int v7; // eax
char v9; // dl
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned __int8 v16; // [esp+14h] [ebp+Ch]

v5 = a4; /*0x100b6b09*/
byte_10975B82[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x100b6b1e*/
v6 = 0; /*0x100b6b29*/
v16 = a3 & 0x1F; /*0x100b6b2e*/
if ( v16 < 0x10u ) /*0x100b6b32*/
{
v11 = a2; /*0x100b6b82*/
if ( a2 >= 0 ) /*0x100b6b84*/
{
if ( a2 > 127 ) /*0x100b6b8d*/
{
do /*0x100b6ba8*/
{
if ( v6 >= 2 ) /*0x100b6b93*/
break; /*0x100b6b93*/
a5[v6] = v11 & 0x7F; /*0x100b6b9a*/
v5 = a4; /*0x100b6b9d*/
v11 >>= 7; /*0x100b6ba1*/
++v6; /*0x100b6ba4*/
}
while ( v11 > 127 ); /*0x100b6ba8*/
}
a5[v6] = v11 | 0x80; /*0x100b6bac*/
v12 = v6 + 1; /*0x100b6baf*/
}
else
{
v12 = 0; /*0x100b6b86*/
}
a5[v12] = -117; /*0x100b6bbb*/
v13 = v12 + 1; /*0x100b6bbf*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x100b6bc3*/
v14 = v13 + 1; /*0x100b6bc6*/
if ( a2 >= 0 ) /*0x100b6bca*/
a5[v14++] = 0x80; /*0x100b6bcc*/
a5[v14] = -115; /*0x100b6bd1*/
v15 = v14 + 1; /*0x100b6bdb*/
a5[v15] = v5 & 0x7C | 0x81; /*0x100b6bdc*/
return v15 + 1; /*0x100b6be0*/
}
else
{
v7 = a2; /*0x100b6b34*/
if ( a2 >= 0 ) /*0x100b6b3a*/
{
if ( a2 > 127 ) /*0x100b6b4e*/
{
do /*0x100b6b64*/
{
if ( v6 >= 2 ) /*0x100b6b53*/
break; /*0x100b6b53*/
v9 = v7 & 0x7F; /*0x100b6b57*/
v7 >>= 7; /*0x100b6b5a*/
a5[v6++] = v9; /*0x100b6b5d*/
}
while ( v7 > 127 ); /*0x100b6b64*/
}
a5[v6] = v7 | 0x80; /*0x100b6b68*/
v10 = v6 + 1; /*0x100b6b6b*/
a5[v10] = -89; /*0x100b6b6c*/
a5[++v10] = 0x80; /*0x100b6b71*/
return v10 + 1; /*0x100b6b76*/
}
else
{
*a5 = -89; /*0x100b6b3c*/
a5[1] = 0x80; /*0x100b6b41*/
return 2; /*0x100b6b46*/
}
}
}
