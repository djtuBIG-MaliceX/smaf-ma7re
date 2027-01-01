// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6BF0
// address: 0x100b6bf0
// end: 0x100b6cd1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6BF0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x100b6c0b*/
v15 = a3 & 0x1F; /*0x100b6c13*/
byte_10975B83[26064 * a1 + v5] = a4 & 0x7F; /*0x100b6c17*/
if ( v15 < 0x10u ) /*0x100b6c1e*/
{
v10 = sub_100B4260(a1, a2: v15); /*0x100b6c6f*/
v11 = a2; /*0x100b6c74*/
v12 = 0; /*0x100b6c7c*/
v16 = v10; /*0x100b6c80*/
if ( a2 >= 0 ) /*0x100b6c84*/
{
if ( a2 > 127 ) /*0x100b6c8d*/
{
do /*0x100b6ca7*/
{
if ( v12 >= 2 ) /*0x100b6c93*/
break; /*0x100b6c93*/
a5[v12] = v11 & 0x7F; /*0x100b6c99*/
v10 = v16; /*0x100b6c9c*/
v11 >>= 7; /*0x100b6ca0*/
++v12; /*0x100b6ca3*/
}
while ( v11 > 127 ); /*0x100b6ca7*/
}
a5[v12] = v11 | 0x80; /*0x100b6cac*/
v13 = v12 + 1; /*0x100b6caf*/
}
else
{
v13 = 0; /*0x100b6c86*/
}
a5[v13] = -117; /*0x100b6cb6*/
v14 = v13 + 1; /*0x100b6cbf*/
a5[v14] = v15 + 16 * a1; /*0x100b6cc0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x100b6cc8*/
return v14 + 1; /*0x100b6ccc*/
}
else
{
v6 = a2; /*0x100b6c20*/
v7 = 0; /*0x100b6c28*/
if ( a2 >= 0 ) /*0x100b6c2c*/
{
if ( a2 > 127 ) /*0x100b6c40*/
{
do /*0x100b6c56*/
{
if ( v7 >= 2 ) /*0x100b6c45*/
break; /*0x100b6c45*/
v9 = v6 & 0x7F; /*0x100b6c49*/
v6 >>= 7; /*0x100b6c4c*/
a5[v7++] = v9; /*0x100b6c4f*/
}
while ( v6 > 127 ); /*0x100b6c56*/
}
a5[v7] = v6 | 0x80; /*0x100b6c5a*/
a5[v7 + 1] = -89; /*0x100b6c60*/
a5[v7 + 2] = 0x80; /*0x100b6c65*/
return v7 + 3; /*0x100b6c6a*/
}
else
{
*a5 = -89; /*0x100b6c30*/
a5[1] = 0x80; /*0x100b6c35*/
return 2; /*0x100b6c3a*/
}
}
}
