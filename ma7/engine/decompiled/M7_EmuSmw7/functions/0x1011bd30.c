// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011BD30
// address: 0x1011bd30
// end: 0x1011bf4c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011BD30(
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

v11 = (unsigned __int8 *)&byte_109B5DE0[26064 * a1]; /*0x1011bd45*/
v30 = a3 & 0x1F; /*0x1011bd59*/
v12 = (unsigned __int8)byte_104CCD70[a5 & 0x7F] /*0x1011bd81*/
+ (unsigned __int8)byte_104CCD70[v11[962]]
+ (unsigned __int8)byte_104CCD70[v11[963]];
if ( v11[967] == 1 ) /*0x1011bd85*/
{
if ( v12 < 0x18 ) /*0x1011bd8a*/
{
v12 = 0; /*0x1011bdb4*/
goto LABEL_6; /*0x1011bdb6*/
}
v12 -= 24; /*0x1011bd8c*/
}
if ( v12 > 0xC0 ) /*0x1011bd95*/
v12 = 192; /*0x1011bd97*/
LABEL_6:
if ( a7 < 0 ) /*0x1011bdab*/
{
v29 = 32; /*0x1011bdad*/
}
else
{
v13 = v11[30 * v30]; /*0x1011bdbf*/
if ( (v13 & 0x40) != 0 ) /*0x1011bdc4*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x1011bdcd*/
else
v29 = 0; /*0x1011bdd3*/
}
v14 = a2; /*0x1011bdd8*/
v15 = 0; /*0x1011bde0*/
if ( a2 >= 0 ) /*0x1011bde4*/
{
if ( a2 > 127 ) /*0x1011bde9*/
{
do /*0x1011be04*/
{
if ( v15 >= 2 ) /*0x1011bdf3*/
break; /*0x1011bdf3*/
v16 = v14 & 0x7F; /*0x1011bdf7*/
v14 >>= 7; /*0x1011bdfa*/
*(_BYTE *)(v15 + a10) = v16; /*0x1011bdfd*/
++v15; /*0x1011be00*/
}
while ( v14 > 127 ); /*0x1011be04*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x1011be09*/
++v15; /*0x1011be0c*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x1011be15*/
v17 = v15 + 1; /*0x1011be19*/
*(_BYTE *)(v17 + a10) = a9; /*0x1011be1a*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x1011be21*/
v18 = v17 + 1; /*0x1011be26*/
if ( a6 == 128 ) /*0x1011be2d*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x1011be4f*/
}
else if ( a6 == 255 ) /*0x1011be32*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x1011be4a*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x1011be37*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_104CCDF0[v12] & 0x7C; /*0x1011be5c*/
v19 = v18 + 1; /*0x1011be64*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1011be6d*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x1011be79*/
v19 += 2; /*0x1011be7e*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x1011be81*/
v20 = v19 + 1; /*0x1011be8f*/
*a11 = ((unsigned __int8)byte_104CCDF0[v12] >> 2) & 0x1F; /*0x1011be98*/
if ( a2 >= 0 ) /*0x1011be9a*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x1011be9c*/
++v20; /*0x1011bea0*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x1011bead*/
*(_BYTE *)(v20 + a10) = -14; /*0x1011beb0*/
v22 = v20 + 1; /*0x1011beb4*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x1011beba*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x1011bec1*/
v23 = v22 + 1; /*0x1011bec4*/
if ( a2 >= 0 ) /*0x1011bec7*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x1011bec9*/
++v23; /*0x1011becd*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x1011bed2*/
v24 = v23 + 1; /*0x1011bed6*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x1011beda*/
result = v24 + 1; /*0x1011bedd*/
if ( a2 >= 0 ) /*0x1011bee0*/
{
v26 = *(_BYTE *)a11; /*0x1011bee6*/
*(_BYTE *)(result + a10) = 0x80; /*0x1011bee8*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1011beec*/
v27 = result + 1; /*0x1011bef4*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x1011bef5*/
v28 = 32 * (a9 | 0xFC); /*0x1011befa*/
v27 += 2; /*0x1011befe*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x1011bf03*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x1011bf0a*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x1011bf19*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x1011bf1f*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x1011bf27*/
v27 += 2; /*0x1011bf30*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x1011bf31*/
*(_BYTE *)(++v27 + a10) = -96; /*0x1011bf36*/
*(_BYTE *)(++v27 + a10) = 0; /*0x1011bf3b*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x1011bf43*/
return v27 + 1; /*0x1011bf46*/
}
return result; /*0x1011bf47*/
}
