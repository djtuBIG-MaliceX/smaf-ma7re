// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F930
// address: 0x1004f930
// end: 0x1004fa9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F930(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x1004f944*/
v6 = &byte_107D0028[26064 * a1]; /*0x1004f94c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x1004f952*/
v8 = &v6[30 * v5]; /*0x1004f957*/
v9 = word_10335028[a4 & 0x7F]; /*0x1004f961*/
v26 = a3 & 0x1F; /*0x1004f969*/
*((_WORD *)v8 + 12) = v9; /*0x1004f96d*/
if ( v7 == 1024 ) /*0x1004f971*/
v10 = v9; /*0x1004f981*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x1004f97c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x1004f99b*/
*((_WORD *)v8 + 11) = v11; /*0x1004f9a1*/
if ( v5 < 0x10 ) /*0x1004f9a5*/
{
v17 = *((_WORD *)v8 + 10); /*0x1004f9fb*/
if ( v17 == 1024 ) /*0x1004fa04*/
v18 = (unsigned __int16)v11; /*0x1004fa14*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x1004fa0f*/
if ( v18 > 0x3FFF ) /*0x1004fa1d*/
v18 = 0x3FFF; /*0x1004fa1f*/
v19 = 0; /*0x1004fa2c*/
v20 = a2; /*0x1004fa30*/
if ( a2 >= 0 ) /*0x1004fa32*/
{
if ( a2 > 127 ) /*0x1004fa3b*/
{
do /*0x1004fa54*/
{
if ( v19 >= 2 ) /*0x1004fa43*/
break; /*0x1004fa43*/
v22 = v20 & 0x7F; /*0x1004fa47*/
v20 >>= 7; /*0x1004fa4a*/
a5[v19++] = v22; /*0x1004fa4d*/
}
while ( v20 > 127 ); /*0x1004fa54*/
}
a5[v19] = v20 | 0x80; /*0x1004fa58*/
v21 = v19 + 1; /*0x1004fa5b*/
}
else
{
v21 = 0; /*0x1004fa34*/
}
a5[v21] = -117; /*0x1004fa6b*/
v23 = v21 + 1; /*0x1004fa6f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x1004fa73*/
v24 = v23 + 1; /*0x1004fa76*/
if ( a2 >= 0 ) /*0x1004fa79*/
a5[v24++] = 0x80; /*0x1004fa7b*/
a5[v24] = -112; /*0x1004fa80*/
v25 = v24 + 1; /*0x1004fa89*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x1004fa8d*/
a5[++v25] = v18 | 0x80; /*0x1004fa94*/
return v25 + 1; /*0x1004fa99*/
}
else
{
v12 = a2; /*0x1004f9a7*/
v13 = 0; /*0x1004f9af*/
if ( a2 >= 0 ) /*0x1004f9b3*/
{
if ( a2 > 127 ) /*0x1004f9c7*/
{
do /*0x1004f9e4*/
{
if ( v13 >= 2 ) /*0x1004f9d3*/
break; /*0x1004f9d3*/
v15 = v12 & 0x7F; /*0x1004f9d7*/
v12 >>= 7; /*0x1004f9da*/
a5[v13++] = v15; /*0x1004f9dd*/
}
while ( v12 > 127 ); /*0x1004f9e4*/
}
a5[v13] = v12 | 0x80; /*0x1004f9e8*/
v16 = v13 + 1; /*0x1004f9eb*/
a5[v16] = -89; /*0x1004f9ec*/
a5[++v16] = 0x80; /*0x1004f9f2*/
return v16 + 1; /*0x1004f9f6*/
}
else
{
*a5 = -89; /*0x1004f9b5*/
a5[1] = 0x80; /*0x1004f9bb*/
return 2; /*0x1004f9bf*/
}
}
}
