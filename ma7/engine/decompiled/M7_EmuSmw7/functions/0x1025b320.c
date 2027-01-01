// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B320
// address: 0x1025b320
// end: 0x1025b41b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B320(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1025b33e*/
byte_10A90B33[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10736908[v6]; /*0x1025b353*/
v19 = a3 & 0x1F; /*0x1025b35e*/
v5 = v19; /*0x1025b329*/
if ( v19 < 0x10u ) /*0x1025b362*/
{
v12 = 0; /*0x1025b3b4*/
v13 = a2; /*0x1025b3b8*/
if ( a2 >= 0 ) /*0x1025b3ba*/
{
if ( a2 > 127 ) /*0x1025b3c3*/
{
do /*0x1025b3d9*/
{
if ( v12 >= 2 ) /*0x1025b3c8*/
break; /*0x1025b3c8*/
v15 = v13 & 0x7F; /*0x1025b3cc*/
v13 >>= 7; /*0x1025b3cf*/
a5[v12++] = v15; /*0x1025b3d2*/
}
while ( v13 > 127 ); /*0x1025b3d9*/
}
v5 = v19; /*0x1025b3db*/
a5[v12] = v13 | 0x80; /*0x1025b3e1*/
v14 = v12 + 1; /*0x1025b3e4*/
}
else
{
v14 = 0; /*0x1025b3bc*/
}
a5[v14] = -117; /*0x1025b3ec*/
v16 = v14 + 1; /*0x1025b3f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1025b3f4*/
v17 = v16 + 1; /*0x1025b3f7*/
if ( a2 >= 0 ) /*0x1025b3fb*/
a5[v17++] = 0x80; /*0x1025b3fd*/
a5[v17] = -106; /*0x1025b402*/
v18 = v17 + 1; /*0x1025b40f*/
a5[v18] = byte_10736908[v6] & 0x7C | 0x80; /*0x1025b413*/
return v18 + 1; /*0x1025b418*/
}
else
{
v7 = a2; /*0x1025b364*/
v8 = 0; /*0x1025b368*/
if ( a2 >= 0 ) /*0x1025b36c*/
{
if ( a2 > 127 ) /*0x1025b381*/
{
do /*0x1025b397*/
{
if ( v8 >= 2 ) /*0x1025b386*/
break; /*0x1025b386*/
v10 = v7 & 0x7F; /*0x1025b38a*/
v7 >>= 7; /*0x1025b38d*/
a5[v8++] = v10; /*0x1025b390*/
}
while ( v7 > 127 ); /*0x1025b397*/
}
a5[v8] = v7 | 0x80; /*0x1025b39b*/
v11 = v8 + 1; /*0x1025b39e*/
a5[v11] = -89; /*0x1025b39f*/
a5[++v11] = 0x80; /*0x1025b3a4*/
return v11 + 1; /*0x1025b3aa*/
}
else
{
*a5 = -89; /*0x1025b36e*/
a5[1] = 0x80; /*0x1025b373*/
return 2; /*0x1025b379*/
}
}
}
