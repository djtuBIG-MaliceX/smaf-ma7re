// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5E70
// address: 0x101f5e70
// end: 0x101f5f6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5E70(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x101f5e8e*/
byte_10A5097B[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10669D40[v6]; /*0x101f5ea3*/
v19 = a3 & 0x1F; /*0x101f5eae*/
v5 = v19; /*0x101f5e79*/
if ( v19 < 0x10u ) /*0x101f5eb2*/
{
v12 = 0; /*0x101f5f04*/
v13 = a2; /*0x101f5f08*/
if ( a2 >= 0 ) /*0x101f5f0a*/
{
if ( a2 > 127 ) /*0x101f5f13*/
{
do /*0x101f5f29*/
{
if ( v12 >= 2 ) /*0x101f5f18*/
break; /*0x101f5f18*/
v15 = v13 & 0x7F; /*0x101f5f1c*/
v13 >>= 7; /*0x101f5f1f*/
a5[v12++] = v15; /*0x101f5f22*/
}
while ( v13 > 127 ); /*0x101f5f29*/
}
v5 = v19; /*0x101f5f2b*/
a5[v12] = v13 | 0x80; /*0x101f5f31*/
v14 = v12 + 1; /*0x101f5f34*/
}
else
{
v14 = 0; /*0x101f5f0c*/
}
a5[v14] = -117; /*0x101f5f3c*/
v16 = v14 + 1; /*0x101f5f40*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x101f5f44*/
v17 = v16 + 1; /*0x101f5f47*/
if ( a2 >= 0 ) /*0x101f5f4b*/
a5[v17++] = 0x80; /*0x101f5f4d*/
a5[v17] = -106; /*0x101f5f52*/
v18 = v17 + 1; /*0x101f5f5f*/
a5[v18] = byte_10669D40[v6] & 0x7C | 0x80; /*0x101f5f63*/
return v18 + 1; /*0x101f5f68*/
}
else
{
v7 = a2; /*0x101f5eb4*/
v8 = 0; /*0x101f5eb8*/
if ( a2 >= 0 ) /*0x101f5ebc*/
{
if ( a2 > 127 ) /*0x101f5ed1*/
{
do /*0x101f5ee7*/
{
if ( v8 >= 2 ) /*0x101f5ed6*/
break; /*0x101f5ed6*/
v10 = v7 & 0x7F; /*0x101f5eda*/
v7 >>= 7; /*0x101f5edd*/
a5[v8++] = v10; /*0x101f5ee0*/
}
while ( v7 > 127 ); /*0x101f5ee7*/
}
a5[v8] = v7 | 0x80; /*0x101f5eeb*/
v11 = v8 + 1; /*0x101f5eee*/
a5[v11] = -89; /*0x101f5eef*/
a5[++v11] = 0x80; /*0x101f5ef4*/
return v11 + 1; /*0x101f5efa*/
}
else
{
*a5 = -89; /*0x101f5ebe*/
a5[1] = 0x80; /*0x101f5ec3*/
return 2; /*0x101f5ec9*/
}
}
}
