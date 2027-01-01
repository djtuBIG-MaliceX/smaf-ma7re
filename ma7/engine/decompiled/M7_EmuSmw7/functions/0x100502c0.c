// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100502C0
// address: 0x100502c0
// end: 0x100503fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100502C0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a1; /*0x100502c5*/
v6 = &byte_107D0028[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x100502d9*/
v7 = word_10333728[128 * (unsigned __int8)v6[14] + ((a4 >> 7) & 0x7F)]; /*0x100502f7*/
v21 = a3 & 0x1F; /*0x100502ff*/
*((_WORD *)v6 + 10) = v7; /*0x10050303*/
if ( v21 < 0x10u ) /*0x10050307*/
{
v13 = *((_WORD *)v6 + 11); /*0x1005035b*/
if ( v13 == 1024 ) /*0x10050363*/
{
v14 = v7; /*0x10050380*/
}
else
{
v14 = (v7 * (unsigned int)v13) >> 10; /*0x1005036e*/
if ( v14 > 0x3FFF ) /*0x10050377*/
v14 = 0x3FFF; /*0x10050379*/
}
v15 = 0; /*0x1005038c*/
v16 = a2; /*0x10050390*/
if ( a2 >= 0 ) /*0x10050392*/
{
if ( a2 > 127 ) /*0x1005039b*/
{
do /*0x100503b8*/
{
if ( v15 >= 2 ) /*0x100503a3*/
break; /*0x100503a3*/
a5[v15] = v16 & 0x7F; /*0x100503aa*/
v5 = a1; /*0x100503ad*/
v16 >>= 7; /*0x100503b1*/
++v15; /*0x100503b4*/
}
while ( v16 > 127 ); /*0x100503b8*/
}
a5[v15] = v16 | 0x80; /*0x100503bc*/
v17 = v15 + 1; /*0x100503bf*/
}
else
{
v17 = 0; /*0x10050394*/
}
a5[v17] = -117; /*0x100503cb*/
v18 = v17 + 1; /*0x100503cf*/
a5[v18] = (v21 + 16 * v5) | 0x80; /*0x100503d3*/
v19 = v18 + 1; /*0x100503d6*/
if ( a2 >= 0 ) /*0x100503da*/
a5[v19++] = 0x80; /*0x100503dc*/
a5[v19] = -112; /*0x100503e1*/
v20 = v19 + 1; /*0x100503ea*/
a5[v20] = (v14 >> 7) & 0x7F; /*0x100503ee*/
a5[++v20] = v14 | 0x80; /*0x100503f5*/
return v20 + 1; /*0x100503f9*/
}
else
{
v8 = a2; /*0x10050309*/
v9 = 0; /*0x10050311*/
if ( a2 >= 0 ) /*0x10050315*/
{
if ( a2 > 127 ) /*0x10050329*/
{
do /*0x10050344*/
{
if ( v9 >= 2 ) /*0x10050333*/
break; /*0x10050333*/
v11 = v8 & 0x7F; /*0x10050337*/
v8 >>= 7; /*0x1005033a*/
a5[v9++] = v11; /*0x1005033d*/
}
while ( v8 > 127 ); /*0x10050344*/
}
a5[v9] = v8 | 0x80; /*0x10050348*/
v12 = v9 + 1; /*0x1005034b*/
a5[v12] = -89; /*0x1005034c*/
a5[++v12] = 0x80; /*0x10050351*/
return v12 + 1; /*0x10050356*/
}
else
{
*a5 = -89; /*0x10050317*/
a5[1] = 0x80; /*0x1005031c*/
return 2; /*0x10050321*/
}
}
}
