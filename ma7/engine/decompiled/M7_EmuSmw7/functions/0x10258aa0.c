// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258AA0
// address: 0x10258aa0
// end: 0x10258cbc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10258AA0(
int a1,
int a2,
char a3,
char a4,
char a5,
int a6,
char a7,
unsigned int a8,
char a9,
int a10,
int *a11)
{
unsigned __int8 *v11; // edi
unsigned int v12; // ebp
unsigned __int8 v13; // al
int v14; // ecx
unsigned int v15; // eax
char v16; // bl
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int v20; // eax
char v21; // dl
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int v24; // eax
unsigned int result; // eax
char v26; // dl
unsigned int v27; // eax
char v28; // cl
char v29; // [esp+14h] [ebp+4h]
int v30; // [esp+1Ch] [ebp+Ch]

v11 = (unsigned __int8 *)&byte_10A90B20[26064 * a1]; /*0x10258ab5*/
v30 = a3 & 0x1F; /*0x10258ac9*/
v12 = (unsigned __int8)byte_10734538[a5 & 0x7F] /*0x10258af1*/
+ (unsigned __int8)byte_10734538[v11[962]]
+ (unsigned __int8)byte_10734538[v11[963]];
if ( v11[967] == 1 ) /*0x10258af5*/
{
if ( v12 < 0x18 ) /*0x10258afa*/
{
v12 = 0; /*0x10258b24*/
goto LABEL_6; /*0x10258b26*/
}
v12 -= 24; /*0x10258afc*/
}
if ( v12 > 0xC0 ) /*0x10258b05*/
v12 = 192; /*0x10258b07*/
LABEL_6:
if ( a7 < 0 ) /*0x10258b1b*/
{
v29 = 32; /*0x10258b1d*/
}
else
{
v13 = v11[30 * v30]; /*0x10258b2f*/
if ( (v13 & 0x40) != 0 ) /*0x10258b34*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x10258b3d*/
else
v29 = 0; /*0x10258b43*/
}
v14 = a2; /*0x10258b48*/
v15 = 0; /*0x10258b50*/
if ( a2 >= 0 ) /*0x10258b54*/
{
if ( a2 > 127 ) /*0x10258b59*/
{
do /*0x10258b74*/
{
if ( v15 >= 2 ) /*0x10258b63*/
break; /*0x10258b63*/
v16 = v14 & 0x7F; /*0x10258b67*/
v14 >>= 7; /*0x10258b6a*/
*(_BYTE *)(v15 + a10) = v16; /*0x10258b6d*/
++v15; /*0x10258b70*/
}
while ( v14 > 127 ); /*0x10258b74*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x10258b79*/
++v15; /*0x10258b7c*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x10258b85*/
v17 = v15 + 1; /*0x10258b89*/
*(_BYTE *)(v17 + a10) = a9; /*0x10258b8a*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x10258b91*/
v18 = v17 + 1; /*0x10258b96*/
if ( a6 == 128 ) /*0x10258b9d*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x10258bbf*/
}
else if ( a6 == 255 ) /*0x10258ba2*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x10258bba*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x10258ba7*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_107345B8[v12] & 0x7C; /*0x10258bcc*/
v19 = v18 + 1; /*0x10258bd4*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x10258bdd*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x10258be9*/
v19 += 2; /*0x10258bee*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x10258bf1*/
v20 = v19 + 1; /*0x10258bff*/
*a11 = ((unsigned __int8)byte_107345B8[v12] >> 2) & 0x1F; /*0x10258c08*/
if ( a2 >= 0 ) /*0x10258c0a*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x10258c0c*/
++v20; /*0x10258c10*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x10258c1d*/
*(_BYTE *)(v20 + a10) = -14; /*0x10258c20*/
v22 = v20 + 1; /*0x10258c24*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x10258c2a*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x10258c31*/
v23 = v22 + 1; /*0x10258c34*/
if ( a2 >= 0 ) /*0x10258c37*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x10258c39*/
++v23; /*0x10258c3d*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x10258c42*/
v24 = v23 + 1; /*0x10258c46*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x10258c4a*/
result = v24 + 1; /*0x10258c4d*/
if ( a2 >= 0 ) /*0x10258c50*/
{
v26 = *(_BYTE *)a11; /*0x10258c56*/
*(_BYTE *)(result + a10) = 0x80; /*0x10258c58*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x10258c5c*/
v27 = result + 1; /*0x10258c64*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x10258c65*/
v28 = 32 * (a9 | 0xFC); /*0x10258c6a*/
v27 += 2; /*0x10258c6e*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x10258c73*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x10258c7a*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x10258c89*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x10258c8f*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x10258c97*/
v27 += 2; /*0x10258ca0*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x10258ca1*/
*(_BYTE *)(++v27 + a10) = -96; /*0x10258ca6*/
*(_BYTE *)(++v27 + a10) = 0; /*0x10258cab*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x10258cb3*/
return v27 + 1; /*0x10258cb6*/
}
return result; /*0x10258cb7*/
}
