// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6AE0
// address: 0x101f6ae0
// end: 0x101f6c1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F6AE0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
{
char v5; // bl
char *v6; // eax
unsigned __int16 v7; // si
int v8; // eax
unsigned int v9; // ecx
char v11; // dl
unsigned int v12; // ecx
unsigned __int16 v13; // ax
unsigned int v14; // edx
unsigned int v15; // ecx
int v16; // eax
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int v20; // eax
unsigned __int8 v21; // [esp+14h] [ebp+Ch]

v5 = a1; /*0x101f6ae5*/
v6 = &byte_10A50968[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x101f6af9*/
v7 = word_10667AC0[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x101f6b17*/
v21 = a3 & 0x1F; /*0x101f6b1f*/
*((_WORD *)v6 + 10) = v7; /*0x101f6b23*/
if ( v21 < 0x10u ) /*0x101f6b27*/
{
v13 = *((_WORD *)v6 + 11); /*0x101f6b7b*/
if ( v13 == 1024 ) /*0x101f6b83*/
{
v14 = v7; /*0x101f6ba0*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x101f6b8e*/
if ( v14 > 0x3FFF ) /*0x101f6b97*/
v14 = 0x3FFF; /*0x101f6b99*/
}
v15 = 0; /*0x101f6bac*/
v16 = a2; /*0x101f6bb0*/
if ( a2 >= 0 ) /*0x101f6bb2*/
{
if ( a2 > 127 ) /*0x101f6bbb*/
{
do /*0x101f6bd8*/
{
if ( v15 >= 2 ) /*0x101f6bc3*/
break; /*0x101f6bc3*/
a5[v15] = v16 & 0x7F; /*0x101f6bca*/
v5 = a1; /*0x101f6bcd*/
v16 >>= 7; /*0x101f6bd1*/
++v15; /*0x101f6bd4*/
}
while ( v16 > 127 ); /*0x101f6bd8*/
}
a5[v15] = v16 | 0x80; /*0x101f6bdc*/
v17 = v15 + 1; /*0x101f6bdf*/
}
else
{
v17 = 0; /*0x101f6bb4*/
}
a5[v17] = -117; /*0x101f6beb*/
v18 = v17 + 1; /*0x101f6bef*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x101f6bf3*/
v19 = v18 + 1; /*0x101f6bf6*/
if ( a2 >= 0 ) /*0x101f6bfa*/
a5[v19++] = 0x80; /*0x101f6bfc*/
a5[v19] = -112; /*0x101f6c01*/
v20 = v19 + 1; /*0x101f6c0a*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x101f6c0e*/
a5[++v20] = v14 | 0x80; /*0x101f6c15*/
return v20 + 1; /*0x101f6c19*/
}
else
{
v8 = a2; /*0x101f6b29*/
v9 = 0; /*0x101f6b31*/
if ( a2 >= 0 ) /*0x101f6b35*/
{
if ( a2 > 127 ) /*0x101f6b49*/
{
do /*0x101f6b64*/
{
if ( v9 >= 2 ) /*0x101f6b53*/
break; /*0x101f6b53*/
v11 = v8 & 0x7F; /*0x101f6b57*/
v8 >>= 7; /*0x101f6b5a*/
a5[v9++] = v11; /*0x101f6b5d*/
}
while ( v8 > 127 ); /*0x101f6b64*/
}
a5[v9] = v8 | 0x80; /*0x101f6b68*/
v12 = v9 + 1; /*0x101f6b6b*/
a5[v12] = -89; /*0x101f6b6c*/
a5[++v12] = 0x80; /*0x101f6b71*/
return v12 + 1; /*0x101f6b76*/
}
else
{
*a5 = -89; /*0x101f6b37*/
a5[1] = 0x80; /*0x101f6b3c*/
return 2; /*0x101f6b41*/
}
}
}
