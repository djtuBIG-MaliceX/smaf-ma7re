// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B490
// address: 0x1025b490
// end: 0x1025b5fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B490(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x1025b4a4*/
v6 = &byte_10A90B20[26064 * a1]; /*0x1025b4ac*/
v7 = *(_WORD *)&v6[30 * v5 + 24]; /*0x1025b4b2*/
v8 = &v6[30 * v5]; /*0x1025b4ba*/
v9 = word_10736088[(a4 >> 4) & 0x3FF]; /*0x1025b4c7*/
v26 = a3 & 0x1F; /*0x1025b4cf*/
*((_WORD *)v8 + 13) = v9; /*0x1025b4d3*/
if ( v7 == 1024 ) /*0x1025b4d7*/
v10 = v9; /*0x1025b4e7*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x1025b4e2*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x1025b501*/
*((_WORD *)v8 + 11) = v11; /*0x1025b507*/
if ( v5 < 0x10 ) /*0x1025b50b*/
{
v17 = *((_WORD *)v8 + 10); /*0x1025b55b*/
if ( v17 == 1024 ) /*0x1025b564*/
v18 = (unsigned __int16)v11; /*0x1025b574*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x1025b56f*/
if ( v18 > 0x3FFF ) /*0x1025b57d*/
v18 = 0x3FFF; /*0x1025b57f*/
v19 = 0; /*0x1025b58c*/
v20 = a2; /*0x1025b590*/
if ( a2 >= 0 ) /*0x1025b592*/
{
if ( a2 > 127 ) /*0x1025b59b*/
{
do /*0x1025b5b4*/
{
if ( v19 >= 2 ) /*0x1025b5a3*/
break; /*0x1025b5a3*/
v22 = v20 & 0x7F; /*0x1025b5a7*/
v20 >>= 7; /*0x1025b5aa*/
a5[v19++] = v22; /*0x1025b5ad*/
}
while ( v20 > 127 ); /*0x1025b5b4*/
}
a5[v19] = v20 | 0x80; /*0x1025b5b8*/
v21 = v19 + 1; /*0x1025b5bb*/
}
else
{
v21 = 0; /*0x1025b594*/
}
a5[v21] = -117; /*0x1025b5cb*/
v23 = v21 + 1; /*0x1025b5cf*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x1025b5d3*/
v24 = v23 + 1; /*0x1025b5d6*/
if ( a2 >= 0 ) /*0x1025b5d9*/
a5[v24++] = 0x80; /*0x1025b5db*/
a5[v24] = -112; /*0x1025b5e0*/
v25 = v24 + 1; /*0x1025b5e9*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x1025b5ed*/
a5[++v25] = v18 | 0x80; /*0x1025b5f4*/
return v25 + 1; /*0x1025b5f9*/
}
else
{
v12 = a2; /*0x1025b50d*/
v13 = 0; /*0x1025b515*/
if ( a2 >= 0 ) /*0x1025b519*/
{
if ( a2 > 127 ) /*0x1025b52d*/
{
do /*0x1025b544*/
{
if ( v13 >= 2 ) /*0x1025b533*/
break; /*0x1025b533*/
v15 = v12 & 0x7F; /*0x1025b537*/
v12 >>= 7; /*0x1025b53a*/
a5[v13++] = v15; /*0x1025b53d*/
}
while ( v12 > 127 ); /*0x1025b544*/
}
a5[v13] = v12 | 0x80; /*0x1025b548*/
v16 = v13 + 1; /*0x1025b54b*/
a5[v16] = -89; /*0x1025b54c*/
a5[++v16] = 0x80; /*0x1025b552*/
return v16 + 1; /*0x1025b556*/
}
else
{
*a5 = -89; /*0x1025b51b*/
a5[1] = 0x80; /*0x1025b521*/
return 2; /*0x1025b525*/
}
}
}
