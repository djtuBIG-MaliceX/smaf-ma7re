// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5C70
// address: 0x101f5c70
// end: 0x101f5d6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5C70(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x101f5c8e*/
byte_10A50979[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10669D40[v6]; /*0x101f5ca3*/
v19 = a3 & 0x1F; /*0x101f5cae*/
v5 = v19; /*0x101f5c79*/
if ( v19 < 0x10u ) /*0x101f5cb2*/
{
v12 = 0; /*0x101f5d04*/
v13 = a2; /*0x101f5d08*/
if ( a2 >= 0 ) /*0x101f5d0a*/
{
if ( a2 > 127 ) /*0x101f5d13*/
{
do /*0x101f5d29*/
{
if ( v12 >= 2 ) /*0x101f5d18*/
break; /*0x101f5d18*/
v15 = v13 & 0x7F; /*0x101f5d1c*/
v13 >>= 7; /*0x101f5d1f*/
a5[v12++] = v15; /*0x101f5d22*/
}
while ( v13 > 127 ); /*0x101f5d29*/
}
v5 = v19; /*0x101f5d2b*/
a5[v12] = v13 | 0x80; /*0x101f5d31*/
v14 = v12 + 1; /*0x101f5d34*/
}
else
{
v14 = 0; /*0x101f5d0c*/
}
a5[v14] = -117; /*0x101f5d3c*/
v16 = v14 + 1; /*0x101f5d40*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x101f5d44*/
v17 = v16 + 1; /*0x101f5d47*/
if ( a2 >= 0 ) /*0x101f5d4b*/
a5[v17++] = 0x80; /*0x101f5d4d*/
a5[v17] = -105; /*0x101f5d52*/
v18 = v17 + 1; /*0x101f5d5f*/
a5[v18] = byte_10669D40[v6] & 0x7C | 0x80; /*0x101f5d63*/
return v18 + 1; /*0x101f5d68*/
}
else
{
v7 = a2; /*0x101f5cb4*/
v8 = 0; /*0x101f5cb8*/
if ( a2 >= 0 ) /*0x101f5cbc*/
{
if ( a2 > 127 ) /*0x101f5cd1*/
{
do /*0x101f5ce7*/
{
if ( v8 >= 2 ) /*0x101f5cd6*/
break; /*0x101f5cd6*/
v10 = v7 & 0x7F; /*0x101f5cda*/
v7 >>= 7; /*0x101f5cdd*/
a5[v8++] = v10; /*0x101f5ce0*/
}
while ( v7 > 127 ); /*0x101f5ce7*/
}
a5[v8] = v7 | 0x80; /*0x101f5ceb*/
v11 = v8 + 1; /*0x101f5cee*/
a5[v11] = -89; /*0x101f5cef*/
a5[++v11] = 0x80; /*0x101f5cf4*/
return v11 + 1; /*0x101f5cfa*/
}
else
{
*a5 = -89; /*0x101f5cbe*/
a5[1] = 0x80; /*0x101f5cc3*/
return 2; /*0x101f5cc9*/
}
}
}
