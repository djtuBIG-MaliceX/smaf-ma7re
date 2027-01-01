// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F59E0
// address: 0x101f59e0
// end: 0x101f5acd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F59E0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
char *v6; // ebp
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned __int8 v18; // [esp+18h] [ebp+Ch]

v6 = &byte_10A50968[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x101f59fa*/
v7 = 0; /*0x101f5a05*/
v18 = a3 & 0x1F; /*0x101f5a0f*/
v5 = v18; /*0x101f59e9*/
v6[13] = a4; /*0x101f5a13*/
if ( v18 < 0x10u ) /*0x101f5a16*/
{
v12 = a2; /*0x101f5a68*/
if ( a2 >= 0 ) /*0x101f5a6a*/
{
if ( a2 > 127 ) /*0x101f5a73*/
{
do /*0x101f5a89*/
{
if ( v7 >= 2 ) /*0x101f5a78*/
break; /*0x101f5a78*/
v14 = v12 & 0x7F; /*0x101f5a7c*/
v12 >>= 7; /*0x101f5a7f*/
a5[v7++] = v14; /*0x101f5a82*/
}
while ( v12 > 127 ); /*0x101f5a89*/
}
v5 = v18; /*0x101f5a8b*/
a5[v7] = v12 | 0x80; /*0x101f5a91*/
v13 = v7 + 1; /*0x101f5a94*/
}
else
{
v13 = 0; /*0x101f5a6c*/
}
a5[v13] = -117; /*0x101f5a9c*/
v15 = v13 + 1; /*0x101f5aa0*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x101f5aa4*/
v16 = v15 + 1; /*0x101f5aa7*/
if ( a2 >= 0 ) /*0x101f5aab*/
a5[v16++] = 0x80; /*0x101f5aad*/
a5[v16] = -114; /*0x101f5ab2*/
v17 = v16 + 1; /*0x101f5ac2*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x101f5ac5*/
return v17 + 1; /*0x101f5aca*/
}
else
{
v8 = a2; /*0x101f5a18*/
if ( a2 >= 0 ) /*0x101f5a1e*/
{
if ( a2 > 127 ) /*0x101f5a33*/
{
do /*0x101f5a49*/
{
if ( v7 >= 2 ) /*0x101f5a38*/
break; /*0x101f5a38*/
v10 = v8 & 0x7F; /*0x101f5a3c*/
v8 >>= 7; /*0x101f5a3f*/
a5[v7++] = v10; /*0x101f5a42*/
}
while ( v8 > 127 ); /*0x101f5a49*/
}
a5[v7] = v8 | 0x80; /*0x101f5a4d*/
v11 = v7 + 1; /*0x101f5a50*/
a5[v11] = -89; /*0x101f5a51*/
a5[++v11] = 0x80; /*0x101f5a56*/
return v11 + 1; /*0x101f5a5c*/
}
else
{
*a5 = -89; /*0x101f5a20*/
a5[1] = 0x80; /*0x101f5a25*/
return 2; /*0x101f5a2b*/
}
}
}
