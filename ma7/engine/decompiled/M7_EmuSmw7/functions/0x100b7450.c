// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7450
// address: 0x100b7450
// end: 0x100b75bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B7450(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x100b7464*/
v6 = &byte_10975B78[26064 * a1]; /*0x100b746c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x100b7472*/
v8 = &v6[30 * v5]; /*0x100b7477*/
v9 = word_10401BF8[a4 & 0x7F]; /*0x100b7481*/
v26 = a3 & 0x1F; /*0x100b7489*/
*((_WORD *)v8 + 12) = v9; /*0x100b748d*/
if ( v7 == 1024 ) /*0x100b7491*/
v10 = v9; /*0x100b74a1*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x100b749c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x100b74bb*/
*((_WORD *)v8 + 11) = v11; /*0x100b74c1*/
if ( v5 < 0x10 ) /*0x100b74c5*/
{
v17 = *((_WORD *)v8 + 10); /*0x100b751b*/
if ( v17 == 1024 ) /*0x100b7524*/
v18 = (unsigned __int16)v11; /*0x100b7534*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x100b752f*/
if ( v18 > 0x3FFF ) /*0x100b753d*/
v18 = 0x3FFF; /*0x100b753f*/
v19 = 0; /*0x100b754c*/
v20 = a2; /*0x100b7550*/
if ( a2 >= 0 ) /*0x100b7552*/
{
if ( a2 > 127 ) /*0x100b755b*/
{
do /*0x100b7574*/
{
if ( v19 >= 2 ) /*0x100b7563*/
break; /*0x100b7563*/
v22 = v20 & 0x7F; /*0x100b7567*/
v20 >>= 7; /*0x100b756a*/
a5[v19++] = v22; /*0x100b756d*/
}
while ( v20 > 127 ); /*0x100b7574*/
}
a5[v19] = v20 | 0x80; /*0x100b7578*/
v21 = v19 + 1; /*0x100b757b*/
}
else
{
v21 = 0; /*0x100b7554*/
}
a5[v21] = -117; /*0x100b758b*/
v23 = v21 + 1; /*0x100b758f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x100b7593*/
v24 = v23 + 1; /*0x100b7596*/
if ( a2 >= 0 ) /*0x100b7599*/
a5[v24++] = 0x80; /*0x100b759b*/
a5[v24] = -112; /*0x100b75a0*/
v25 = v24 + 1; /*0x100b75a9*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x100b75ad*/
a5[++v25] = v18 | 0x80; /*0x100b75b4*/
return v25 + 1; /*0x100b75b9*/
}
else
{
v12 = a2; /*0x100b74c7*/
v13 = 0; /*0x100b74cf*/
if ( a2 >= 0 ) /*0x100b74d3*/
{
if ( a2 > 127 ) /*0x100b74e7*/
{
do /*0x100b7504*/
{
if ( v13 >= 2 ) /*0x100b74f3*/
break; /*0x100b74f3*/
v15 = v12 & 0x7F; /*0x100b74f7*/
v12 >>= 7; /*0x100b74fa*/
a5[v13++] = v15; /*0x100b74fd*/
}
while ( v12 > 127 ); /*0x100b7504*/
}
a5[v13] = v12 | 0x80; /*0x100b7508*/
v16 = v13 + 1; /*0x100b750b*/
a5[v16] = -89; /*0x100b750c*/
a5[++v16] = 0x80; /*0x100b7512*/
return v16 + 1; /*0x100b7516*/
}
else
{
*a5 = -89; /*0x100b74d5*/
a5[1] = 0x80; /*0x100b74db*/
return 2; /*0x100b74df*/
}
}
}
