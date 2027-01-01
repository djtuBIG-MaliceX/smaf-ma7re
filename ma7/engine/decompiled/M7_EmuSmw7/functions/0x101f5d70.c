// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5D70
// address: 0x101f5d70
// end: 0x101f5e6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5D70(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x101f5d8e*/
byte_10A5097A[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10669D40[v6]; /*0x101f5da3*/
v19 = a3 & 0x1F; /*0x101f5dae*/
v5 = v19; /*0x101f5d79*/
if ( v19 < 0x10u ) /*0x101f5db2*/
{
v12 = 0; /*0x101f5e04*/
v13 = a2; /*0x101f5e08*/
if ( a2 >= 0 ) /*0x101f5e0a*/
{
if ( a2 > 127 ) /*0x101f5e13*/
{
do /*0x101f5e29*/
{
if ( v12 >= 2 ) /*0x101f5e18*/
break; /*0x101f5e18*/
v15 = v13 & 0x7F; /*0x101f5e1c*/
v13 >>= 7; /*0x101f5e1f*/
a5[v12++] = v15; /*0x101f5e22*/
}
while ( v13 > 127 ); /*0x101f5e29*/
}
v5 = v19; /*0x101f5e2b*/
a5[v12] = v13 | 0x80; /*0x101f5e31*/
v14 = v12 + 1; /*0x101f5e34*/
}
else
{
v14 = 0; /*0x101f5e0c*/
}
a5[v14] = -117; /*0x101f5e3c*/
v16 = v14 + 1; /*0x101f5e40*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x101f5e44*/
v17 = v16 + 1; /*0x101f5e47*/
if ( a2 >= 0 ) /*0x101f5e4b*/
a5[v17++] = 0x80; /*0x101f5e4d*/
a5[v17] = -107; /*0x101f5e52*/
v18 = v17 + 1; /*0x101f5e5f*/
a5[v18] = byte_10669D40[v6] & 0x7C | 0x80; /*0x101f5e63*/
return v18 + 1; /*0x101f5e68*/
}
else
{
v7 = a2; /*0x101f5db4*/
v8 = 0; /*0x101f5db8*/
if ( a2 >= 0 ) /*0x101f5dbc*/
{
if ( a2 > 127 ) /*0x101f5dd1*/
{
do /*0x101f5de7*/
{
if ( v8 >= 2 ) /*0x101f5dd6*/
break; /*0x101f5dd6*/
v10 = v7 & 0x7F; /*0x101f5dda*/
v7 >>= 7; /*0x101f5ddd*/
a5[v8++] = v10; /*0x101f5de0*/
}
while ( v7 > 127 ); /*0x101f5de7*/
}
a5[v8] = v7 | 0x80; /*0x101f5deb*/
v11 = v8 + 1; /*0x101f5dee*/
a5[v11] = -89; /*0x101f5def*/
a5[++v11] = 0x80; /*0x101f5df4*/
return v11 + 1; /*0x101f5dfa*/
}
else
{
*a5 = -89; /*0x101f5dbe*/
a5[1] = 0x80; /*0x101f5dc3*/
return 2; /*0x101f5dc9*/
}
}
}
