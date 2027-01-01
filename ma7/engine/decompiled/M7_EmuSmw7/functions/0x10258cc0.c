// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258CC0
// address: 0x10258cc0
// end: 0x10258f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10258CC0(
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

v11 = (unsigned __int8 *)&byte_10A90B20[26064 * a1]; /*0x10258cd0*/
v33 = a3 & 0x1F; /*0x10258ce7*/
v12 = (unsigned __int8)byte_10734538[a5 & 0x7F] /*0x10258d09*/
+ (unsigned __int8)byte_10734538[v11[962]]
+ (unsigned __int8)byte_10734538[v11[963]];
if ( v11[967] == 1 ) /*0x10258d14*/
{
if ( v12 < 0x18 ) /*0x10258d19*/
{
v12 = 0; /*0x10258d43*/
goto LABEL_6; /*0x10258d45*/
}
v12 -= 24; /*0x10258d1b*/
}
if ( v12 > 0xC0 ) /*0x10258d24*/
v12 = 192; /*0x10258d26*/
LABEL_6:
v35 = a7 & 0x80; /*0x10258d2b*/
if ( v35 != 0 ) /*0x10258d3a*/
{
v34 = 32; /*0x10258d3c*/
}
else
{
v14 = v11[30 * v33]; /*0x10258d4e*/
if ( (v14 & 0x40) != 0 ) /*0x10258d53*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x10258d5c*/
else
v34 = 0; /*0x10258d62*/
}
v15 = a2; /*0x10258d67*/
v16 = 0; /*0x10258d6f*/
if ( a2 >= 0 ) /*0x10258d73*/
{
if ( a2 > 127 ) /*0x10258d7c*/
{
do /*0x10258d93*/
{
if ( v16 >= 2 ) /*0x10258d83*/
break; /*0x10258d83*/
v18 = v15 & 0x7F; /*0x10258d87*/
v15 >>= 7; /*0x10258d89*/
*(_BYTE *)(v16 + a10) = v18; /*0x10258d8c*/
++v16; /*0x10258d8f*/
}
while ( v15 > 127 ); /*0x10258d93*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x10258d98*/
v17 = v16 + 1; /*0x10258d9b*/
}
else
{
v17 = 0; /*0x10258d75*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x10258da2*/
v19 = v17 + 1; /*0x10258da6*/
*(_BYTE *)(v19 + a10) = a9; /*0x10258da7*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x10258dae*/
v20 = v19 + 1; /*0x10258db7*/
if ( a6 == 128 ) /*0x10258dbe*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x10258de0*/
}
else if ( a6 == 255 ) /*0x10258dc3*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x10258ddb*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x10258dc8*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_107345B8[v12] & 0x7C; /*0x10258df1*/
v21 = v20 + 1; /*0x10258df5*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x10258dfe*/
v21 += 2; /*0x10258e03*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x10258e07*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x10258e0d*/
v22 = v21 + 1; /*0x10258e1b*/
*a11 = ((unsigned __int8)byte_107345B8[v12] >> 2) & 0x1F; /*0x10258e22*/
if ( a2 >= 0 ) /*0x10258e2b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x10258e2d*/
++v22; /*0x10258e31*/
}
v23 = &v11[30 * v33]; /*0x10258e3d*/
v24 = v23[8]; /*0x10258e41*/
*(_BYTE *)(v22 + a10) = -14; /*0x10258e44*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x10258e4d*/
v25 = v22 + 2; /*0x10258e59*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x10258e5d*/
v26 = v25 + 1; /*0x10258e60*/
if ( a2 >= 0 ) /*0x10258e63*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x10258e65*/
++v26; /*0x10258e69*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x10258e6e*/
v27 = v26 + 1; /*0x10258e72*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x10258e76*/
result = v27 + 1; /*0x10258e79*/
if ( a2 >= 0 ) /*0x10258e7c*/
{
v29 = v23[1]; /*0x10258e82*/
*(_BYTE *)(result + a10) = 0x80; /*0x10258e85*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x10258e89*/
v30 = 32 * (a9 | 0xFC); /*0x10258e91*/
v31 = result + 1; /*0x10258e94*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x10258e95*/
v31 += 2; /*0x10258e9b*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x10258ea0*/
v32 = *(_BYTE *)a11; /*0x10258ea3*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x10258ea6*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x10258eac*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x10258eb2*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x10258ebc*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x10258ec5*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x10258ed4*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x10258ee0*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x10258ee6*/
v31 += 2; /*0x10258eef*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x10258ef0*/
*(_BYTE *)(++v31 + a10) = -104; /*0x10258efb*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x10258eff*/
v31 += 2; /*0x10258f0e*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x10258f11*/
return v31 + 1; /*0x10258f14*/
}
return result; /*0x10258f15*/
}
