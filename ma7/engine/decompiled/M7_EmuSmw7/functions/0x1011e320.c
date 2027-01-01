// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E320
// address: 0x1011e320
// end: 0x1011e41b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E320(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1011e33e*/
byte_109B5DF1[26064 * a1 + 30 * (a3 & 0x1F)] = byte_104CF140[v6]; /*0x1011e353*/
v19 = a3 & 0x1F; /*0x1011e35e*/
v5 = v19; /*0x1011e329*/
if ( v19 < 0x10u ) /*0x1011e362*/
{
v12 = 0; /*0x1011e3b4*/
v13 = a2; /*0x1011e3b8*/
if ( a2 >= 0 ) /*0x1011e3ba*/
{
if ( a2 > 127 ) /*0x1011e3c3*/
{
do /*0x1011e3d9*/
{
if ( v12 >= 2 ) /*0x1011e3c8*/
break; /*0x1011e3c8*/
v15 = v13 & 0x7F; /*0x1011e3cc*/
v13 >>= 7; /*0x1011e3cf*/
a5[v12++] = v15; /*0x1011e3d2*/
}
while ( v13 > 127 ); /*0x1011e3d9*/
}
v5 = v19; /*0x1011e3db*/
a5[v12] = v13 | 0x80; /*0x1011e3e1*/
v14 = v12 + 1; /*0x1011e3e4*/
}
else
{
v14 = 0; /*0x1011e3bc*/
}
a5[v14] = -117; /*0x1011e3ec*/
v16 = v14 + 1; /*0x1011e3f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1011e3f4*/
v17 = v16 + 1; /*0x1011e3f7*/
if ( a2 >= 0 ) /*0x1011e3fb*/
a5[v17++] = 0x80; /*0x1011e3fd*/
a5[v17] = -105; /*0x1011e402*/
v18 = v17 + 1; /*0x1011e40f*/
a5[v18] = byte_104CF140[v6] & 0x7C | 0x80; /*0x1011e413*/
return v18 + 1; /*0x1011e418*/
}
else
{
v7 = a2; /*0x1011e364*/
v8 = 0; /*0x1011e368*/
if ( a2 >= 0 ) /*0x1011e36c*/
{
if ( a2 > 127 ) /*0x1011e381*/
{
do /*0x1011e397*/
{
if ( v8 >= 2 ) /*0x1011e386*/
break; /*0x1011e386*/
v10 = v7 & 0x7F; /*0x1011e38a*/
v7 >>= 7; /*0x1011e38d*/
a5[v8++] = v10; /*0x1011e390*/
}
while ( v7 > 127 ); /*0x1011e397*/
}
a5[v8] = v7 | 0x80; /*0x1011e39b*/
v11 = v8 + 1; /*0x1011e39e*/
a5[v11] = -89; /*0x1011e39f*/
a5[++v11] = 0x80; /*0x1011e3a4*/
return v11 + 1; /*0x1011e3aa*/
}
else
{
*a5 = -89; /*0x1011e36e*/
a5[1] = 0x80; /*0x1011e373*/
return 2; /*0x1011e379*/
}
}
}
