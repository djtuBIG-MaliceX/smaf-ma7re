// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F190
// address: 0x1011f190
// end: 0x1011f2cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011F190(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a1; /*0x1011f195*/
v6 = &byte_109B5DE0[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1011f1a9*/
v7 = word_104CCEC0[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x1011f1c7*/
v21 = a3 & 0x1F; /*0x1011f1cf*/
*((_WORD *)v6 + 10) = v7; /*0x1011f1d3*/
if ( v21 < 0x10u ) /*0x1011f1d7*/
{
v13 = *((_WORD *)v6 + 11); /*0x1011f22b*/
if ( v13 == 1024 ) /*0x1011f233*/
{
v14 = v7; /*0x1011f250*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x1011f23e*/
if ( v14 > 0x3FFF ) /*0x1011f247*/
v14 = 0x3FFF; /*0x1011f249*/
}
v15 = 0; /*0x1011f25c*/
v16 = a2; /*0x1011f260*/
if ( a2 >= 0 ) /*0x1011f262*/
{
if ( a2 > 127 ) /*0x1011f26b*/
{
do /*0x1011f288*/
{
if ( v15 >= 2 ) /*0x1011f273*/
break; /*0x1011f273*/
a5[v15] = v16 & 0x7F; /*0x1011f27a*/
v5 = a1; /*0x1011f27d*/
v16 >>= 7; /*0x1011f281*/
++v15; /*0x1011f284*/
}
while ( v16 > 127 ); /*0x1011f288*/
}
a5[v15] = v16 | 0x80; /*0x1011f28c*/
v17 = v15 + 1; /*0x1011f28f*/
}
else
{
v17 = 0; /*0x1011f264*/
}
a5[v17] = -117; /*0x1011f29b*/
v18 = v17 + 1; /*0x1011f29f*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x1011f2a3*/
v19 = v18 + 1; /*0x1011f2a6*/
if ( a2 >= 0 ) /*0x1011f2aa*/
a5[v19++] = 0x80; /*0x1011f2ac*/
a5[v19] = -112; /*0x1011f2b1*/
v20 = v19 + 1; /*0x1011f2ba*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x1011f2be*/
a5[++v20] = v14 | 0x80; /*0x1011f2c5*/
return v20 + 1; /*0x1011f2c9*/
}
else
{
v8 = a2; /*0x1011f1d9*/
v9 = 0; /*0x1011f1e1*/
if ( a2 >= 0 ) /*0x1011f1e5*/
{
if ( a2 > 127 ) /*0x1011f1f9*/
{
do /*0x1011f214*/
{
if ( v9 >= 2 ) /*0x1011f203*/
break; /*0x1011f203*/
v11 = v8 & 0x7F; /*0x1011f207*/
v8 >>= 7; /*0x1011f20a*/
a5[v9++] = v11; /*0x1011f20d*/
}
while ( v8 > 127 ); /*0x1011f214*/
}
a5[v9] = v8 | 0x80; /*0x1011f218*/
v12 = v9 + 1; /*0x1011f21b*/
a5[v12] = -89; /*0x1011f21c*/
a5[++v12] = 0x80; /*0x1011f221*/
return v12 + 1; /*0x1011f226*/
}
else
{
*a5 = -89; /*0x1011f1e7*/
a5[1] = 0x80; /*0x1011f1ec*/
return 2; /*0x1011f1f1*/
}
}
}
