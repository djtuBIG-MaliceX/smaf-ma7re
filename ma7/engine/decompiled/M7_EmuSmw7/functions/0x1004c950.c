// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C950
// address: 0x1004c950
// end: 0x1004cc0e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004C950(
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
int v30; // eax
char v31; // cl
unsigned __int8 v32; // dl
unsigned __int8 v33; // dl
unsigned __int8 v34; // dl
char v35; // dl
int v36; // [esp+1Ch] [ebp+Ch]
char v37; // [esp+24h] [ebp+14h]
int v38; // [esp+2Ch] [ebp+1Ch]

v11 = (unsigned __int8 *)&byte_107D0028[26064 * a1]; /*0x1004c960*/
v36 = a3 & 0x1F; /*0x1004c977*/
v12 = (unsigned __int8)byte_103335D8[a5 & 0x7F] /*0x1004c999*/
+ (unsigned __int8)byte_103335D8[v11[962]]
+ (unsigned __int8)byte_103335D8[v11[963]];
if ( v11[967] == 1 ) /*0x1004c9a4*/
{
if ( v12 < 0x18 ) /*0x1004c9a9*/
{
v12 = 0; /*0x1004c9d3*/
goto LABEL_6; /*0x1004c9d5*/
}
v12 -= 24; /*0x1004c9ab*/
}
if ( v12 > 0xC0 ) /*0x1004c9b4*/
v12 = 192; /*0x1004c9b6*/
LABEL_6:
v38 = a7 & 0x80; /*0x1004c9bb*/
if ( v38 != 0 ) /*0x1004c9ca*/
{
v37 = 32; /*0x1004c9cc*/
}
else
{
v14 = v11[30 * v36]; /*0x1004c9de*/
if ( (v14 & 0x40) != 0 ) /*0x1004c9e3*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x1004c9ec*/
else
v37 = 0; /*0x1004c9f2*/
}
v15 = a2; /*0x1004c9f7*/
v16 = 0; /*0x1004c9ff*/
if ( a2 >= 0 ) /*0x1004ca03*/
{
if ( a2 > 127 ) /*0x1004ca0c*/
{
do /*0x1004ca23*/
{
if ( v16 >= 2 ) /*0x1004ca13*/
break; /*0x1004ca13*/
v18 = v15 & 0x7F; /*0x1004ca17*/
v15 >>= 7; /*0x1004ca19*/
*(_BYTE *)(v16 + a10) = v18; /*0x1004ca1c*/
++v16; /*0x1004ca1f*/
}
while ( v15 > 127 ); /*0x1004ca23*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x1004ca28*/
v17 = v16 + 1; /*0x1004ca2b*/
}
else
{
v17 = 0; /*0x1004ca05*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x1004ca32*/
v19 = v17 + 1; /*0x1004ca36*/
*(_BYTE *)(v19 + a10) = a9; /*0x1004ca37*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1004ca3e*/
v20 = v19 + 1; /*0x1004ca47*/
if ( a6 == 128 ) /*0x1004ca4e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x1004ca70*/
}
else if ( a6 == 255 ) /*0x1004ca53*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x1004ca6b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x1004ca58*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_10333658[v12] & 0x7C; /*0x1004ca81*/
v21 = v20 + 1; /*0x1004ca85*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1004ca8e*/
v21 += 2; /*0x1004ca93*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x1004ca97*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x1004ca9d*/
v22 = v21 + 1; /*0x1004caab*/
*a11 = ((unsigned __int8)byte_10333658[v12] >> 2) & 0x1F; /*0x1004cab2*/
if ( a2 >= 0 ) /*0x1004cabb*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1004cabd*/
++v22; /*0x1004cac1*/
}
v23 = &v11[30 * v36]; /*0x1004cacd*/
v24 = v23[8]; /*0x1004cad1*/
*(_BYTE *)(v22 + a10) = -14; /*0x1004cad4*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1004cadd*/
v25 = v22 + 2; /*0x1004cae9*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1004caed*/
v26 = v25 + 1; /*0x1004caf0*/
if ( a2 >= 0 ) /*0x1004caf3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x1004caf5*/
++v26; /*0x1004caf9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1004cafe*/
v27 = v26 + 1; /*0x1004cb02*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x1004cb06*/
result = v27 + 1; /*0x1004cb09*/
if ( a2 >= 0 ) /*0x1004cb0c*/
{
v29 = v23[18]; /*0x1004cb12*/
*(_BYTE *)(result + a10) = 0x80; /*0x1004cb15*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1004cb19*/
v30 = result + 1; /*0x1004cb24*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x1004cb25*/
v31 = 32 * (a9 | 0xFC); /*0x1004cb2d*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x1004cb33*/
v32 = v23[19] & 0x7C; /*0x1004cb3a*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1004cb3e*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1004cb44*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x1004cb4f*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x1004cb55*/
v33 = v23[17]; /*0x1004cb59*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1004cb5d*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1004cb66*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x1004cb6c*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x1004cb77*/
v34 = v23[1]; /*0x1004cb7b*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1004cb7f*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1004cb85*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x1004cb8b*/
v30 += 2; /*0x1004cb91*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x1004cb96*/
v35 = *(_BYTE *)a11; /*0x1004cb99*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x1004cb9c*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1004cba2*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x1004cba8*/
v30 += 2; /*0x1004cbae*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x1004cbb3*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x1004cbba*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x1004cbc9*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x1004cbcf*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x1004cbd7*/
v30 += 2; /*0x1004cbe0*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x1004cbe1*/
*(_BYTE *)(++v30 + a10) = -104; /*0x1004cbe6*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x1004cbf1*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x1004cc05*/
return v30 + 1; /*0x1004cc08*/
}
return result; /*0x1004cc09*/
}
