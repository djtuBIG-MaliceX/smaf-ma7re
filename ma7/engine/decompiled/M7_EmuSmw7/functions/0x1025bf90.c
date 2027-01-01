// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025BF90
// address: 0x1025bf90
// end: 0x1025c0cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025BF90(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a1; /*0x1025bf95*/
v6 = &byte_10A90B20[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1025bfa9*/
v7 = word_10734688[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x1025bfc7*/
v21 = a3 & 0x1F; /*0x1025bfcf*/
*((_WORD *)v6 + 10) = v7; /*0x1025bfd3*/
if ( v21 < 0x10u ) /*0x1025bfd7*/
{
v13 = *((_WORD *)v6 + 11); /*0x1025c02b*/
if ( v13 == 1024 ) /*0x1025c033*/
{
v14 = v7; /*0x1025c050*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x1025c03e*/
if ( v14 > 0x3FFF ) /*0x1025c047*/
v14 = 0x3FFF; /*0x1025c049*/
}
v15 = 0; /*0x1025c05c*/
v16 = a2; /*0x1025c060*/
if ( a2 >= 0 ) /*0x1025c062*/
{
if ( a2 > 127 ) /*0x1025c06b*/
{
do /*0x1025c088*/
{
if ( v15 >= 2 ) /*0x1025c073*/
break; /*0x1025c073*/
a5[v15] = v16 & 0x7F; /*0x1025c07a*/
v5 = a1; /*0x1025c07d*/
v16 >>= 7; /*0x1025c081*/
++v15; /*0x1025c084*/
}
while ( v16 > 127 ); /*0x1025c088*/
}
a5[v15] = v16 | 0x80; /*0x1025c08c*/
v17 = v15 + 1; /*0x1025c08f*/
}
else
{
v17 = 0; /*0x1025c064*/
}
a5[v17] = -117; /*0x1025c09b*/
v18 = v17 + 1; /*0x1025c09f*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x1025c0a3*/
v19 = v18 + 1; /*0x1025c0a6*/
if ( a2 >= 0 ) /*0x1025c0aa*/
a5[v19++] = 0x80; /*0x1025c0ac*/
a5[v19] = -112; /*0x1025c0b1*/
v20 = v19 + 1; /*0x1025c0ba*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x1025c0be*/
a5[++v20] = v14 | 0x80; /*0x1025c0c5*/
return v20 + 1; /*0x1025c0c9*/
}
else
{
v8 = a2; /*0x1025bfd9*/
v9 = 0; /*0x1025bfe1*/
if ( a2 >= 0 ) /*0x1025bfe5*/
{
if ( a2 > 127 ) /*0x1025bff9*/
{
do /*0x1025c014*/
{
if ( v9 >= 2 ) /*0x1025c003*/
break; /*0x1025c003*/
v11 = v8 & 0x7F; /*0x1025c007*/
v8 >>= 7; /*0x1025c00a*/
a5[v9++] = v11; /*0x1025c00d*/
}
while ( v8 > 127 ); /*0x1025c014*/
}
a5[v9] = v8 | 0x80; /*0x1025c018*/
v12 = v9 + 1; /*0x1025c01b*/
a5[v12] = -89; /*0x1025c01c*/
a5[++v12] = 0x80; /*0x1025c021*/
return v12 + 1; /*0x1025c026*/
}
else
{
*a5 = -89; /*0x1025bfe7*/
a5[1] = 0x80; /*0x1025bfec*/
return 2; /*0x1025bff1*/
}
}
}
