// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6CE0
// address: 0x100b6ce0
// end: 0x100b6dcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6CE0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = &byte_10975B78[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x100b6cfa*/
v7 = 0; /*0x100b6d05*/
v18 = a3 & 0x1F; /*0x100b6d0f*/
v5 = v18; /*0x100b6ce9*/
v6[13] = a4; /*0x100b6d13*/
if ( v18 < 0x10u ) /*0x100b6d16*/
{
v12 = a2; /*0x100b6d68*/
if ( a2 >= 0 ) /*0x100b6d6a*/
{
if ( a2 > 127 ) /*0x100b6d73*/
{
do /*0x100b6d89*/
{
if ( v7 >= 2 ) /*0x100b6d78*/
break; /*0x100b6d78*/
v14 = v12 & 0x7F; /*0x100b6d7c*/
v12 >>= 7; /*0x100b6d7f*/
a5[v7++] = v14; /*0x100b6d82*/
}
while ( v12 > 127 ); /*0x100b6d89*/
}
v5 = v18; /*0x100b6d8b*/
a5[v7] = v12 | 0x80; /*0x100b6d91*/
v13 = v7 + 1; /*0x100b6d94*/
}
else
{
v13 = 0; /*0x100b6d6c*/
}
a5[v13] = -117; /*0x100b6d9c*/
v15 = v13 + 1; /*0x100b6da0*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x100b6da4*/
v16 = v15 + 1; /*0x100b6da7*/
if ( a2 >= 0 ) /*0x100b6dab*/
a5[v16++] = 0x80; /*0x100b6dad*/
a5[v16] = -114; /*0x100b6db2*/
v17 = v16 + 1; /*0x100b6dc2*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x100b6dc5*/
return v17 + 1; /*0x100b6dca*/
}
else
{
v8 = a2; /*0x100b6d18*/
if ( a2 >= 0 ) /*0x100b6d1e*/
{
if ( a2 > 127 ) /*0x100b6d33*/
{
do /*0x100b6d49*/
{
if ( v7 >= 2 ) /*0x100b6d38*/
break; /*0x100b6d38*/
v10 = v8 & 0x7F; /*0x100b6d3c*/
v8 >>= 7; /*0x100b6d3f*/
a5[v7++] = v10; /*0x100b6d42*/
}
while ( v8 > 127 ); /*0x100b6d49*/
}
a5[v7] = v8 | 0x80; /*0x100b6d4d*/
v11 = v7 + 1; /*0x100b6d50*/
a5[v11] = -89; /*0x100b6d51*/
a5[++v11] = 0x80; /*0x100b6d56*/
return v11 + 1; /*0x100b6d5c*/
}
else
{
*a5 = -89; /*0x100b6d20*/
a5[1] = 0x80; /*0x100b6d25*/
return 2; /*0x100b6d2b*/
}
}
}
