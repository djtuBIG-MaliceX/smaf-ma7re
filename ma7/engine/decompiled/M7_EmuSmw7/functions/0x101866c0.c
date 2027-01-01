// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101866C0
// address: 0x101866c0
// end: 0x101867fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101866C0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a1; /*0x101866c5*/
v6 = &byte_109F6048[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x101866d9*/
v7 = word_10599A88[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x101866f7*/
v21 = a3 & 0x1F; /*0x101866ff*/
*((_WORD *)v6 + 10) = v7; /*0x10186703*/
if ( v21 < 0x10u ) /*0x10186707*/
{
v13 = *((_WORD *)v6 + 11); /*0x1018675b*/
if ( v13 == 1024 ) /*0x10186763*/
{
v14 = v7; /*0x10186780*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x1018676e*/
if ( v14 > 0x3FFF ) /*0x10186777*/
v14 = 0x3FFF; /*0x10186779*/
}
v15 = 0; /*0x1018678c*/
v16 = a2; /*0x10186790*/
if ( a2 >= 0 ) /*0x10186792*/
{
if ( a2 > 127 ) /*0x1018679b*/
{
do /*0x101867b8*/
{
if ( v15 >= 2 ) /*0x101867a3*/
break; /*0x101867a3*/
a5[v15] = v16 & 0x7F; /*0x101867aa*/
v5 = a1; /*0x101867ad*/
v16 >>= 7; /*0x101867b1*/
++v15; /*0x101867b4*/
}
while ( v16 > 127 ); /*0x101867b8*/
}
a5[v15] = v16 | 0x80; /*0x101867bc*/
v17 = v15 + 1; /*0x101867bf*/
}
else
{
v17 = 0; /*0x10186794*/
}
a5[v17] = -117; /*0x101867cb*/
v18 = v17 + 1; /*0x101867cf*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x101867d3*/
v19 = v18 + 1; /*0x101867d6*/
if ( a2 >= 0 ) /*0x101867da*/
a5[v19++] = 0x80; /*0x101867dc*/
a5[v19] = -112; /*0x101867e1*/
v20 = v19 + 1; /*0x101867ea*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x101867ee*/
a5[++v20] = v14 | 0x80; /*0x101867f5*/
return v20 + 1; /*0x101867f9*/
}
else
{
v8 = a2; /*0x10186709*/
v9 = 0; /*0x10186711*/
if ( a2 >= 0 ) /*0x10186715*/
{
if ( a2 > 127 ) /*0x10186729*/
{
do /*0x10186744*/
{
if ( v9 >= 2 ) /*0x10186733*/
break; /*0x10186733*/
v11 = v8 & 0x7F; /*0x10186737*/
v8 >>= 7; /*0x1018673a*/
a5[v9++] = v11; /*0x1018673d*/
}
while ( v8 > 127 ); /*0x10186744*/
}
a5[v9] = v8 | 0x80; /*0x10186748*/
v12 = v9 + 1; /*0x1018674b*/
a5[v12] = -89; /*0x1018674c*/
a5[++v12] = 0x80; /*0x10186751*/
return v12 + 1; /*0x10186756*/
}
else
{
*a5 = -89; /*0x10186717*/
a5[1] = 0x80; /*0x1018671c*/
return 2; /*0x10186721*/
}
}
}
