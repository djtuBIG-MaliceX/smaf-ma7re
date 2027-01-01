// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183480
// address: 0x10183480
// end: 0x101836da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183480(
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

v11 = (unsigned __int8 *)&byte_109F6048[26064 * a1]; /*0x10183490*/
v33 = a3 & 0x1F; /*0x101834a7*/
v12 = (unsigned __int8)byte_10599938[a5 & 0x7F] /*0x101834c9*/
+ (unsigned __int8)byte_10599938[v11[962]]
+ (unsigned __int8)byte_10599938[v11[963]];
if ( v11[967] == 1 ) /*0x101834d4*/
{
if ( v12 < 0x18 ) /*0x101834d9*/
{
v12 = 0; /*0x10183503*/
goto LABEL_6; /*0x10183505*/
}
v12 -= 24; /*0x101834db*/
}
if ( v12 > 0xC0 ) /*0x101834e4*/
v12 = 192; /*0x101834e6*/
LABEL_6:
v35 = a7 & 0x80; /*0x101834eb*/
if ( v35 != 0 ) /*0x101834fa*/
{
v34 = 32; /*0x101834fc*/
}
else
{
v14 = v11[30 * v33]; /*0x1018350e*/
if ( (v14 & 0x40) != 0 ) /*0x10183513*/
v34 = (v14 >> 4) & 3 | 0x40; /*0x1018351c*/
else
v34 = 0; /*0x10183522*/
}
v15 = a2; /*0x10183527*/
v16 = 0; /*0x1018352f*/
if ( a2 >= 0 ) /*0x10183533*/
{
if ( a2 > 127 ) /*0x1018353c*/
{
do /*0x10183553*/
{
if ( v16 >= 2 ) /*0x10183543*/
break; /*0x10183543*/
v18 = v15 & 0x7F; /*0x10183547*/
v15 >>= 7; /*0x10183549*/
*(_BYTE *)(v16 + a10) = v18; /*0x1018354c*/
++v16; /*0x1018354f*/
}
while ( v15 > 127 ); /*0x10183553*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x10183558*/
v17 = v16 + 1; /*0x1018355b*/
}
else
{
v17 = 0; /*0x10183535*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x10183562*/
v19 = v17 + 1; /*0x10183566*/
*(_BYTE *)(v19 + a10) = a9; /*0x10183567*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1018356e*/
v20 = v19 + 1; /*0x10183577*/
if ( a6 == 128 ) /*0x1018357e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x101835a0*/
}
else if ( a6 == 255 ) /*0x10183583*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v33 + 10] & 0x7C; /*0x1018359b*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x10183588*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_105999B8[v12] & 0x7C; /*0x101835b1*/
v21 = v20 + 1; /*0x101835b5*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x101835be*/
v21 += 2; /*0x101835c3*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x101835c7*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x101835cd*/
v22 = v21 + 1; /*0x101835db*/
*a11 = ((unsigned __int8)byte_105999B8[v12] >> 2) & 0x1F; /*0x101835e2*/
if ( a2 >= 0 ) /*0x101835eb*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x101835ed*/
++v22; /*0x101835f1*/
}
v23 = &v11[30 * v33]; /*0x101835fd*/
v24 = v23[8]; /*0x10183601*/
*(_BYTE *)(v22 + a10) = -14; /*0x10183604*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1018360d*/
v25 = v22 + 2; /*0x10183619*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1018361d*/
v26 = v25 + 1; /*0x10183620*/
if ( a2 >= 0 ) /*0x10183623*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x10183625*/
++v26; /*0x10183629*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1018362e*/
v27 = v26 + 1; /*0x10183632*/
*(_BYTE *)(v27 + a10) = v34 | 0x80; /*0x10183636*/
result = v27 + 1; /*0x10183639*/
if ( a2 >= 0 ) /*0x1018363c*/
{
v29 = v23[1]; /*0x10183642*/
*(_BYTE *)(result + a10) = 0x80; /*0x10183645*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x10183649*/
v30 = 32 * (a9 | 0xFC); /*0x10183651*/
v31 = result + 1; /*0x10183654*/
*(_BYTE *)(v31 + a10 + 1) = 3; /*0x10183655*/
v31 += 2; /*0x1018365b*/
*(_BYTE *)(v31 + a10) = v29 | v30; /*0x10183660*/
v32 = *(_BYTE *)a11; /*0x10183663*/
*(_BYTE *)(v31 + a10 + 1) = 0x80; /*0x10183666*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x1018366c*/
*(_BYTE *)(++v31 + a10 + 1) = 4; /*0x10183672*/
*(_BYTE *)(++v31 + a10 + 1) = v32 | v30; /*0x1018367c*/
*(_BYTE *)(++v31 + a10 + 1) = 0x80; /*0x10183685*/
*(_BYTE *)(++v31 + a10 + 1) = -94; /*0x10183694*/
*(_BYTE *)(++v31 + a10 + 1) = 5; /*0x101836a0*/
*(_BYTE *)(++v31 + a10 + 1) = (v35 == 128) | v30; /*0x101836a6*/
v31 += 2; /*0x101836af*/
*(_BYTE *)(v31 + a10) = 0x80; /*0x101836b0*/
*(_BYTE *)(++v31 + a10) = -104; /*0x101836bb*/
*(_BYTE *)(v31 + a10 + 1) = a9 & 3 | 0xC; /*0x101836bf*/
v31 += 2; /*0x101836ce*/
*(_BYTE *)(v31 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x101836d1*/
return v31 + 1; /*0x101836d4*/
}
return result; /*0x101836d5*/
}
