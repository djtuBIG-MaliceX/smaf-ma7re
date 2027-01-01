// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6A10
// address: 0x100b6a10
// end: 0x100b6af1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6A10(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x100b6a2b*/
v15 = a3 & 0x1F; /*0x100b6a33*/
byte_10975B7F[26064 * a1 + v5] = a4 & 0x7F; /*0x100b6a37*/
if ( v15 < 0x10u ) /*0x100b6a3e*/
{
v10 = sub_100B4260(a1, a2: v15); /*0x100b6a8f*/
v11 = a2; /*0x100b6a94*/
v12 = 0; /*0x100b6a9c*/
v16 = v10; /*0x100b6aa0*/
if ( a2 >= 0 ) /*0x100b6aa4*/
{
if ( a2 > 127 ) /*0x100b6aad*/
{
do /*0x100b6ac7*/
{
if ( v12 >= 2 ) /*0x100b6ab3*/
break; /*0x100b6ab3*/
a5[v12] = v11 & 0x7F; /*0x100b6ab9*/
v10 = v16; /*0x100b6abc*/
v11 >>= 7; /*0x100b6ac0*/
++v12; /*0x100b6ac3*/
}
while ( v11 > 127 ); /*0x100b6ac7*/
}
a5[v12] = v11 | 0x80; /*0x100b6acc*/
v13 = v12 + 1; /*0x100b6acf*/
}
else
{
v13 = 0; /*0x100b6aa6*/
}
a5[v13] = -117; /*0x100b6ad6*/
v14 = v13 + 1; /*0x100b6adf*/
a5[v14] = v15 + 16 * a1; /*0x100b6ae0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x100b6ae8*/
return v14 + 1; /*0x100b6aec*/
}
else
{
v6 = a2; /*0x100b6a40*/
v7 = 0; /*0x100b6a48*/
if ( a2 >= 0 ) /*0x100b6a4c*/
{
if ( a2 > 127 ) /*0x100b6a60*/
{
do /*0x100b6a76*/
{
if ( v7 >= 2 ) /*0x100b6a65*/
break; /*0x100b6a65*/
v9 = v6 & 0x7F; /*0x100b6a69*/
v6 >>= 7; /*0x100b6a6c*/
a5[v7++] = v9; /*0x100b6a6f*/
}
while ( v6 > 127 ); /*0x100b6a76*/
}
a5[v7] = v6 | 0x80; /*0x100b6a7a*/
a5[v7 + 1] = -89; /*0x100b6a80*/
a5[v7 + 2] = 0x80; /*0x100b6a85*/
return v7 + 3; /*0x100b6a8a*/
}
else
{
*a5 = -89; /*0x100b6a50*/
a5[1] = 0x80; /*0x100b6a55*/
return 2; /*0x100b6a5a*/
}
}
}
