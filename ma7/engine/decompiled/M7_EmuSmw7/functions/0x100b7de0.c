// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7DE0
// address: 0x100b7de0
// end: 0x100b7f1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B7DE0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a1; /*0x100b7de5*/
v6 = &byte_10975B78[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x100b7df9*/
v7 = word_104002F8[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x100b7e17*/
v21 = a3 & 0x1F; /*0x100b7e1f*/
*((_WORD *)v6 + 10) = v7; /*0x100b7e23*/
if ( v21 < 0x10u ) /*0x100b7e27*/
{
v13 = *((_WORD *)v6 + 11); /*0x100b7e7b*/
if ( v13 == 1024 ) /*0x100b7e83*/
{
v14 = v7; /*0x100b7ea0*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x100b7e8e*/
if ( v14 > 0x3FFF ) /*0x100b7e97*/
v14 = 0x3FFF; /*0x100b7e99*/
}
v15 = 0; /*0x100b7eac*/
v16 = a2; /*0x100b7eb0*/
if ( a2 >= 0 ) /*0x100b7eb2*/
{
if ( a2 > 127 ) /*0x100b7ebb*/
{
do /*0x100b7ed8*/
{
if ( v15 >= 2 ) /*0x100b7ec3*/
break; /*0x100b7ec3*/
a5[v15] = v16 & 0x7F; /*0x100b7eca*/
v5 = a1; /*0x100b7ecd*/
v16 >>= 7; /*0x100b7ed1*/
++v15; /*0x100b7ed4*/
}
while ( v16 > 127 ); /*0x100b7ed8*/
}
a5[v15] = v16 | 0x80; /*0x100b7edc*/
v17 = v15 + 1; /*0x100b7edf*/
}
else
{
v17 = 0; /*0x100b7eb4*/
}
a5[v17] = -117; /*0x100b7eeb*/
v18 = v17 + 1; /*0x100b7eef*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x100b7ef3*/
v19 = v18 + 1; /*0x100b7ef6*/
if ( a2 >= 0 ) /*0x100b7efa*/
a5[v19++] = 0x80; /*0x100b7efc*/
a5[v19] = -112; /*0x100b7f01*/
v20 = v19 + 1; /*0x100b7f0a*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x100b7f0e*/
a5[++v20] = v14 | 0x80; /*0x100b7f15*/
return v20 + 1; /*0x100b7f19*/
}
else
{
v8 = a2; /*0x100b7e29*/
v9 = 0; /*0x100b7e31*/
if ( a2 >= 0 ) /*0x100b7e35*/
{
if ( a2 > 127 ) /*0x100b7e49*/
{
do /*0x100b7e64*/
{
if ( v9 >= 2 ) /*0x100b7e53*/
break; /*0x100b7e53*/
v11 = v8 & 0x7F; /*0x100b7e57*/
v8 >>= 7; /*0x100b7e5a*/
a5[v9++] = v11; /*0x100b7e5d*/
}
while ( v8 > 127 ); /*0x100b7e64*/
}
a5[v9] = v8 | 0x80; /*0x100b7e68*/
v12 = v9 + 1; /*0x100b7e6b*/
a5[v12] = -89; /*0x100b7e6c*/
a5[++v12] = 0x80; /*0x100b7e71*/
return v12 + 1; /*0x100b7e76*/
}
else
{
*a5 = -89; /*0x100b7e37*/
a5[1] = 0x80; /*0x100b7e3c*/
return 2; /*0x100b7e41*/
}
}
}
