// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185BC0
// address: 0x10185bc0
// end: 0x10185d2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185BC0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x10185bd4*/
v6 = &byte_109F6048[26064 * a1]; /*0x10185bdc*/
v7 = *(_WORD *)&v6[30 * v5 + 24]; /*0x10185be2*/
v8 = &v6[30 * v5]; /*0x10185bea*/
v9 = word_1059B488[(a4 >> 4) & 0x3FF]; /*0x10185bf7*/
v26 = a3 & 0x1F; /*0x10185bff*/
*((_WORD *)v8 + 13) = v9; /*0x10185c03*/
if ( v7 == 1024 ) /*0x10185c07*/
v10 = v9; /*0x10185c17*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x10185c12*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x10185c31*/
*((_WORD *)v8 + 11) = v11; /*0x10185c37*/
if ( v5 < 0x10 ) /*0x10185c3b*/
{
v17 = *((_WORD *)v8 + 10); /*0x10185c8b*/
if ( v17 == 1024 ) /*0x10185c94*/
v18 = (unsigned __int16)v11; /*0x10185ca4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x10185c9f*/
if ( v18 > 0x3FFF ) /*0x10185cad*/
v18 = 0x3FFF; /*0x10185caf*/
v19 = 0; /*0x10185cbc*/
v20 = a2; /*0x10185cc0*/
if ( a2 >= 0 ) /*0x10185cc2*/
{
if ( a2 > 127 ) /*0x10185ccb*/
{
do /*0x10185ce4*/
{
if ( v19 >= 2 ) /*0x10185cd3*/
break; /*0x10185cd3*/
v22 = v20 & 0x7F; /*0x10185cd7*/
v20 >>= 7; /*0x10185cda*/
a5[v19++] = v22; /*0x10185cdd*/
}
while ( v20 > 127 ); /*0x10185ce4*/
}
a5[v19] = v20 | 0x80; /*0x10185ce8*/
v21 = v19 + 1; /*0x10185ceb*/
}
else
{
v21 = 0; /*0x10185cc4*/
}
a5[v21] = -117; /*0x10185cfb*/
v23 = v21 + 1; /*0x10185cff*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x10185d03*/
v24 = v23 + 1; /*0x10185d06*/
if ( a2 >= 0 ) /*0x10185d09*/
a5[v24++] = 0x80; /*0x10185d0b*/
a5[v24] = -112; /*0x10185d10*/
v25 = v24 + 1; /*0x10185d19*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x10185d1d*/
a5[++v25] = v18 | 0x80; /*0x10185d24*/
return v25 + 1; /*0x10185d29*/
}
else
{
v12 = a2; /*0x10185c3d*/
v13 = 0; /*0x10185c45*/
if ( a2 >= 0 ) /*0x10185c49*/
{
if ( a2 > 127 ) /*0x10185c5d*/
{
do /*0x10185c74*/
{
if ( v13 >= 2 ) /*0x10185c63*/
break; /*0x10185c63*/
v15 = v12 & 0x7F; /*0x10185c67*/
v12 >>= 7; /*0x10185c6a*/
a5[v13++] = v15; /*0x10185c6d*/
}
while ( v12 > 127 ); /*0x10185c74*/
}
a5[v13] = v12 | 0x80; /*0x10185c78*/
v16 = v13 + 1; /*0x10185c7b*/
a5[v16] = -89; /*0x10185c7c*/
a5[++v16] = 0x80; /*0x10185c82*/
return v16 + 1; /*0x10185c86*/
}
else
{
*a5 = -89; /*0x10185c4b*/
a5[1] = 0x80; /*0x10185c51*/
return 2; /*0x10185c55*/
}
}
}
