// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E420
// address: 0x1011e420
// end: 0x1011e51b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E420(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
int v6; // ebp
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ecx
unsigned int v12; // ecx
int v13; // eax
unsigned int v14; // eax
char v15; // bl
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // eax
unsigned __int8 v19; // [esp+18h] [ebp+Ch]

v6 = a4 & 0x7F; /*0x1011e43e*/
byte_109B5DF2[26064 * a1 + 30 * (a3 & 0x1F)] = byte_104CF140[v6]; /*0x1011e453*/
v19 = a3 & 0x1F; /*0x1011e45e*/
v5 = v19; /*0x1011e429*/
if ( v19 < 0x10u ) /*0x1011e462*/
{
v12 = 0; /*0x1011e4b4*/
v13 = a2; /*0x1011e4b8*/
if ( a2 >= 0 ) /*0x1011e4ba*/
{
if ( a2 > 127 ) /*0x1011e4c3*/
{
do /*0x1011e4d9*/
{
if ( v12 >= 2 ) /*0x1011e4c8*/
break; /*0x1011e4c8*/
v15 = v13 & 0x7F; /*0x1011e4cc*/
v13 >>= 7; /*0x1011e4cf*/
a5[v12++] = v15; /*0x1011e4d2*/
}
while ( v13 > 127 ); /*0x1011e4d9*/
}
v5 = v19; /*0x1011e4db*/
a5[v12] = v13 | 0x80; /*0x1011e4e1*/
v14 = v12 + 1; /*0x1011e4e4*/
}
else
{
v14 = 0; /*0x1011e4bc*/
}
a5[v14] = -117; /*0x1011e4ec*/
v16 = v14 + 1; /*0x1011e4f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1011e4f4*/
v17 = v16 + 1; /*0x1011e4f7*/
if ( a2 >= 0 ) /*0x1011e4fb*/
a5[v17++] = 0x80; /*0x1011e4fd*/
a5[v17] = -107; /*0x1011e502*/
v18 = v17 + 1; /*0x1011e50f*/
a5[v18] = byte_104CF140[v6] & 0x7C | 0x80; /*0x1011e513*/
return v18 + 1; /*0x1011e518*/
}
else
{
v7 = a2; /*0x1011e464*/
v8 = 0; /*0x1011e468*/
if ( a2 >= 0 ) /*0x1011e46c*/
{
if ( a2 > 127 ) /*0x1011e481*/
{
do /*0x1011e497*/
{
if ( v8 >= 2 ) /*0x1011e486*/
break; /*0x1011e486*/
v10 = v7 & 0x7F; /*0x1011e48a*/
v7 >>= 7; /*0x1011e48d*/
a5[v8++] = v10; /*0x1011e490*/
}
while ( v7 > 127 ); /*0x1011e497*/
}
a5[v8] = v7 | 0x80; /*0x1011e49b*/
v11 = v8 + 1; /*0x1011e49e*/
a5[v11] = -89; /*0x1011e49f*/
a5[++v11] = 0x80; /*0x1011e4a4*/
return v11 + 1; /*0x1011e4aa*/
}
else
{
*a5 = -89; /*0x1011e46e*/
a5[1] = 0x80; /*0x1011e473*/
return 2; /*0x1011e479*/
}
}
}
