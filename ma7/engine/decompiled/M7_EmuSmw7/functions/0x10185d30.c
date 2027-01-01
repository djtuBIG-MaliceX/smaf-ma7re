// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185D30
// address: 0x10185d30
// end: 0x10185e9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185D30(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned int v5; // edi
char *v6; // ecx
unsigned __int16 v7; // si
char *v8; // eax
unsigned __int16 v9; // dx
unsigned int v10; // esi
unsigned int v11; // edx
int v12; // eax
unsigned int v13; // ecx
char v15; // dl
unsigned int v16; // ecx
unsigned __int16 v17; // ax
unsigned int v18; // ebx
unsigned int v19; // ecx
int v20; // eax
unsigned int v21; // eax
char v22; // dl
unsigned int v23; // eax
unsigned int v24; // eax
unsigned int v25; // eax
char v26; // [esp+14h] [ebp+Ch]

v5 = a3 & 0x1F; /*0x10185d44*/
v6 = &byte_109F6048[26064 * a1]; /*0x10185d4c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x10185d52*/
v8 = &v6[30 * v5]; /*0x10185d57*/
v9 = word_1059B388[a4 & 0x7F]; /*0x10185d61*/
v26 = a3 & 0x1F; /*0x10185d69*/
*((_WORD *)v8 + 12) = v9; /*0x10185d6d*/
if ( v7 == 1024 ) /*0x10185d71*/
v10 = v9; /*0x10185d81*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x10185d7c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x10185d9b*/
*((_WORD *)v8 + 11) = v11; /*0x10185da1*/
if ( v5 < 0x10 ) /*0x10185da5*/
{
v17 = *((_WORD *)v8 + 10); /*0x10185dfb*/
if ( v17 == 1024 ) /*0x10185e04*/
v18 = (unsigned __int16)v11; /*0x10185e14*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x10185e0f*/
if ( v18 > 0x3FFF ) /*0x10185e1d*/
v18 = 0x3FFF; /*0x10185e1f*/
v19 = 0; /*0x10185e2c*/
v20 = a2; /*0x10185e30*/
if ( a2 >= 0 ) /*0x10185e32*/
{
if ( a2 > 127 ) /*0x10185e3b*/
{
do /*0x10185e54*/
{
if ( v19 >= 2 ) /*0x10185e43*/
break; /*0x10185e43*/
v22 = v20 & 0x7F; /*0x10185e47*/
v20 >>= 7; /*0x10185e4a*/
a5[v19++] = v22; /*0x10185e4d*/
}
while ( v20 > 127 ); /*0x10185e54*/
}
a5[v19] = v20 | 0x80; /*0x10185e58*/
v21 = v19 + 1; /*0x10185e5b*/
}
else
{
v21 = 0; /*0x10185e34*/
}
a5[v21] = -117; /*0x10185e6b*/
v23 = v21 + 1; /*0x10185e6f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x10185e73*/
v24 = v23 + 1; /*0x10185e76*/
if ( a2 >= 0 ) /*0x10185e79*/
a5[v24++] = 0x80; /*0x10185e7b*/
a5[v24] = -112; /*0x10185e80*/
v25 = v24 + 1; /*0x10185e89*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x10185e8d*/
a5[++v25] = v18 | 0x80; /*0x10185e94*/
return v25 + 1; /*0x10185e99*/
}
else
{
v12 = a2; /*0x10185da7*/
v13 = 0; /*0x10185daf*/
if ( a2 >= 0 ) /*0x10185db3*/
{
if ( a2 > 127 ) /*0x10185dc7*/
{
do /*0x10185de4*/
{
if ( v13 >= 2 ) /*0x10185dd3*/
break; /*0x10185dd3*/
v15 = v12 & 0x7F; /*0x10185dd7*/
v12 >>= 7; /*0x10185dda*/
a5[v13++] = v15; /*0x10185ddd*/
}
while ( v12 > 127 ); /*0x10185de4*/
}
a5[v13] = v12 | 0x80; /*0x10185de8*/
v16 = v13 + 1; /*0x10185deb*/
a5[v16] = -89; /*0x10185dec*/
a5[++v16] = 0x80; /*0x10185df2*/
return v16 + 1; /*0x10185df6*/
}
else
{
*a5 = -89; /*0x10185db5*/
a5[1] = 0x80; /*0x10185dbb*/
return 2; /*0x10185dbf*/
}
}
}
