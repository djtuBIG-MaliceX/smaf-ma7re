// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4B00
// address: 0x100b4b00
// end: 0x100b4d5a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B4B00(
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

v11 = (unsigned __int8 *)&byte_10975B78[26064 * a1]; /*0x100b4b10*/
v33 = a3 & 0x1F; /*0x100b4b27*/
v12 = (unsigned __int8)byte_104001A8[a5 & 0x7F] /*0x100b4b49*/
+ (unsigned __int8)byte_104001A8[v11[962]]
+ (unsigned __int8)byte_104001A8[v11[963]];
if ( v11[967] == 1 ) /*0x100b4b54*/
{
if ( v12 < 0x18 ) /*0x100b4b59*/
{
v12 = 0; /*0x100b4b83*/
goto LABEL_6; /*0x100b4b85*/
}
v12 -= 24; /*0x100b4b5b*/
}
if ( v12 > 0xC0 ) /*0x100b4b64*/
v12 = 192; /*0x100b4b66*/
LABEL_6:
v35 = a7 & 0x80; /*0x100b4b6b*/
if ( v35 != 0 ) /*0x100b4b7a*/
{
v34 = 32; /*0x100b4b7c*/
}
else
{
v14 = v11[30 * v33]; /*0x100b4b8e*/
if ( (v14 & 0x40) != 0 ) /*0x100b4b93*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x100b4b9c*/
else
v34 = 0; /*0x100b4ba2*/
}
v15 = a2; /*0x100b4ba7*/
v16 = 0; /*0x100b4baf*/
if ( a2 >= 0 ) /*0x100b4bb3*/
{
if ( a2 > 127 ) /*0x100b4bbc*/
{
do /*0x100b4bd3*/
{
if ( v16 >= 2 ) /*0x100b4bc3*/
break; /*0x100b4bc3*/
v18 = v15 & 0x7F; /*0x100b4bc7*/
v15 >>= 7; /*0x100b4bc9*/
*(_BYTE *)(v16 + a10) = v18; /*0x100b4bcc*/
++v16; /*0x100b4bcf*/
}
while ( v15 > 127 ); /*0x100b4bd3*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x100b4bd8*/
v17 = v16 + 1; /*0x100b4bdb*/
}
else
{
v17 = 0; /*0x100b4bb5*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x100b4be2*/
v19 = v17 + 1; /*0x100b4be6*/
*(_BYTE *)(v19 + a10) = a9; /*0x100b4be7*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x100b4bee*/
v20 = v19 + 1; /*0x100b4bf7*/
if ( a6 == 128 ) /*0x100b4bfe*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x100b4c20*/
}
else if ( a6 == 255 ) /*0x100b4c03*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x100b4c1b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x100b4c08*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_10400228[v12] & 0x7C; /*0x100b4c31*/
v21 = v20 + 1; /*0x100b4c35*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x100b4c3e*/
v21 += 2; /*0x100b4c43*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x100b4c47*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x100b4c4d*/
v22 = v21 + 1; /*0x100b4c5b*/
*a11 = ((unsigned __int8)byte_10400228[v12] >> 2) & 0x1F; /*0x100b4c62*/
if ( a2 >= 0 ) /*0x100b4c6b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x100b4c6d*/
++v22; /*0x100b4c71*/
}
v23 = &v11[30 * v33]; /*0x100b4c7d*/
v24 = v23[8]; /*0x100b4c81*/
*(_BYTE *)(v22 + a10) = -14; /*0x100b4c84*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x100b4c8d*/
v25 = v22 + 2; /*0x100b4c99*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x100b4c9d*/
v26 = v25 + 1; /*0x100b4ca0*/
if ( a2 >= 0 ) /*0x100b4ca3*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x100b4ca5*/
++v26; /*0x100b4ca9*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x100b4cae*/
v27 = v26 + 1; /*0x100b4cb2*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x100b4cb6*/
result = v27 + 1; /*0x100b4cb9*/
if ( a2 >= 0 ) /*0x100b4cbc*/
{
v29 = v23[1]; /*0x100b4cc2*/
*(_BYTE *)(result + a10) = 0x80; /*0x100b4cc5*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x100b4cc9*/
v30 = 32 * (a9 | 0xFC); /*0x100b4cd1*/
v31 = result + 1; /*0x100b4cd4*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x100b4cd5*/
v31 += 2; /*0x100b4cdb*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x100b4ce0*/
v32 = *(_BYTE *)a11; /*0x100b4ce3*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x100b4ce6*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x100b4cec*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x100b4cf2*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x100b4cfc*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x100b4d05*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x100b4d14*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x100b4d20*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x100b4d26*/
v31 += 2; /*0x100b4d2f*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x100b4d30*/
*(_BYTE *)(++v31 + a10) = -104; /*0x100b4d3b*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x100b4d3f*/
v31 += 2; /*0x100b4d4e*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x100b4d51*/
return v31 + 1; /*0x100b4d54*/
}
return result; /*0x100b4d55*/
}
