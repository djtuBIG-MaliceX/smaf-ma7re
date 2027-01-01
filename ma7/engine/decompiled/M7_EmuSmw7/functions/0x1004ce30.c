// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004CE30
// address: 0x1004ce30
// end: 0x1004d08a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004CE30(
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
unsigned __int8 *v11; // edx
unsigned int v12; // ebp
unsigned __int8 v14; // al
int v15; // ecx
unsigned int v16; // edi
unsigned int v17; // eax
char v18; // al
unsigned int v19; // eax
unsigned int v20; // eax
unsigned int v21; // eax
unsigned int v22; // eax
unsigned __int8 *v23; // edi
unsigned __int8 v24; // dl
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int result; // eax
unsigned __int8 v29; // dl
char v30; // cl
int v31; // eax
char v32; // dl
int v33; // [esp+1Ch] [ebp+Ch]
char v34; // [esp+24h] [ebp+14h]
int v35; // [esp+2Ch] [ebp+1Ch]

v11 = (unsigned __int8 *)&byte_107D0028[26064 * a1]; /*0x1004ce40*/
v33 = a3 & 0x1F; /*0x1004ce57*/
v12 = (unsigned __int8)byte_103335D8[a5 & 0x7F] /*0x1004ce79*/
+ (unsigned __int8)byte_103335D8[v11[962]]
+ (unsigned __int8)byte_103335D8[v11[963]];
if ( v11[967] == 1 ) /*0x1004ce84*/
{
if ( v12 < 0x18 ) /*0x1004ce89*/
{
v12 = 0; /*0x1004ceb3*/
goto LABEL_6; /*0x1004ceb5*/
}
v12 -= 24; /*0x1004ce8b*/
}
if ( v12 > 0xC0 ) /*0x1004ce94*/
v12 = 192; /*0x1004ce96*/
LABEL_6:
v35 = a7 & 0x80; /*0x1004ce9b*/
if ( v35 != 0 ) /*0x1004ceaa*/
{
v34 = 32; /*0x1004ceac*/
}
else
{
v14 = v11[30 * v33]; /*0x1004cebe*/
if ( (v14 & 0x40) != 0 ) /*0x1004cec3*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x1004cecc*/
else
v34 = 0; /*0x1004ced2*/
}
v15 = a2; /*0x1004ced7*/
v16 = 0; /*0x1004cedf*/
if ( a2 >= 0 ) /*0x1004cee3*/
{
if ( a2 > 127 ) /*0x1004ceec*/
{
do /*0x1004cf03*/
{
if ( v16 >= 2 ) /*0x1004cef3*/
break; /*0x1004cef3*/
v18 = v15 & 0x7F; /*0x1004cef7*/
v15 >>= 7; /*0x1004cef9*/
*(_BYTE *)(v16 + a10) = v18; /*0x1004cefc*/
++v16; /*0x1004ceff*/
}
while ( v15 > 127 ); /*0x1004cf03*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x1004cf08*/
v17 = v16 + 1; /*0x1004cf0b*/
}
else
{
v17 = 0; /*0x1004cee5*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x1004cf12*/
v19 = v17 + 1; /*0x1004cf16*/
*(_BYTE *)(v19 + a10) = a9; /*0x1004cf17*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1004cf1e*/
v20 = v19 + 1; /*0x1004cf27*/
if ( a6 == 128 ) /*0x1004cf2e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x1004cf50*/
}
else if ( a6 == 255 ) /*0x1004cf33*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x1004cf4b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x1004cf38*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_10333658[v12] & 0x7C; /*0x1004cf61*/
v21 = v20 + 1; /*0x1004cf65*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1004cf6e*/
v21 += 2; /*0x1004cf73*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x1004cf77*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x1004cf7d*/
v22 = v21 + 1; /*0x1004cf8b*/
*a11 = ((unsigned __int8)byte_10333658[v12] >> 2) & 0x1F; /*0x1004cf92*/
if ( a2 >= 0 ) /*0x1004cf9b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1004cf9d*/
++v22; /*0x1004cfa1*/
}
v23 = &v11[30 * v33]; /*0x1004cfad*/
v24 = v23[8]; /*0x1004cfb1*/
*(_BYTE *)(v22 + a10) = -14; /*0x1004cfb4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1004cfbd*/
v25 = v22 + 2; /*0x1004cfc9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1004cfcd*/
v26 = v25 + 1; /*0x1004cfd0*/
if ( a2 >= 0 ) /*0x1004cfd3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x1004cfd5*/
++v26; /*0x1004cfd9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1004cfde*/
v27 = v26 + 1; /*0x1004cfe2*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x1004cfe6*/
result = v27 + 1; /*0x1004cfe9*/
if ( a2 >= 0 ) /*0x1004cfec*/
{
v29 = v23[1]; /*0x1004cff2*/
*(_BYTE *)(result + a10) = 0x80; /*0x1004cff5*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1004cff9*/
v30 = 32 * (a9 | 0xFC); /*0x1004d001*/
v31 = result + 1; /*0x1004d004*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x1004d005*/
v31 += 2; /*0x1004d00b*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x1004d010*/
v32 = *(_BYTE *)a11; /*0x1004d013*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x1004d016*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x1004d01c*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x1004d022*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x1004d02c*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x1004d035*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x1004d044*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x1004d050*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x1004d056*/
v31 += 2; /*0x1004d05f*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x1004d060*/
*(_BYTE *)(++v31 + a10) = -104; /*0x1004d06b*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x1004d06f*/
v31 += 2; /*0x1004d07e*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x1004d081*/
return v31 + 1; /*0x1004d084*/
}
return result; /*0x1004d085*/
}
