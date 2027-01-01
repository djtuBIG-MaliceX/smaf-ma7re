// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183260
// address: 0x10183260
// end: 0x1018347c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183260(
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

v11 = (unsigned __int8 *)&byte_109F6048[26064 * a1]; /*0x10183275*/
v30 = a3 & 0x1F; /*0x10183289*/
v12 = (unsigned __int8)byte_10599938[a5 & 0x7F] /*0x101832b1*/
+ (unsigned __int8)byte_10599938[v11[962]]
+ (unsigned __int8)byte_10599938[v11[963]];
if ( v11[967] == 1 ) /*0x101832b5*/
{
if ( v12 < 0x18 ) /*0x101832ba*/
{
v12 = 0; /*0x101832e4*/
goto LABEL_6; /*0x101832e6*/
}
v12 -= 24; /*0x101832bc*/
}
if ( v12 > 0xC0 ) /*0x101832c5*/
v12 = 192; /*0x101832c7*/
LABEL_6:
if ( a7 < 0 ) /*0x101832db*/
{
v29 = 32; /*0x101832dd*/
}
else
{
v13 = v11[30 * v30]; /*0x101832ef*/
if ( (v13 & 0x40) != 0 ) /*0x101832f4*/
v29 = (v13 >> 4) & 3 | 0x40; /*0x101832fd*/
else
v29 = 0; /*0x10183303*/
}
v14 = a2; /*0x10183308*/
v15 = 0; /*0x10183310*/
if ( a2 >= 0 ) /*0x10183314*/
{
if ( a2 > 127 ) /*0x10183319*/
{
do /*0x10183334*/
{
if ( v15 >= 2 ) /*0x10183323*/
break; /*0x10183323*/
v16 = v14 & 0x7F; /*0x10183327*/
v14 >>= 7; /*0x1018332a*/
*(_BYTE *)(v15 + a10) = v16; /*0x1018332d*/
++v15; /*0x10183330*/
}
while ( v14 > 127 ); /*0x10183334*/
}
*(_BYTE *)(v15 + a10) = v14 | 0x80; /*0x10183339*/
++v15; /*0x1018333c*/
}
*(_BYTE *)(v15 + a10) = -35; /*0x10183345*/
v17 = v15 + 1; /*0x10183349*/
*(_BYTE *)(v17 + a10) = a9; /*0x1018334a*/
*(_BYTE *)(++v17 + a10) = a7 & 0x43; /*0x10183351*/
v18 = v17 + 1; /*0x10183356*/
if ( a6 == 128 ) /*0x1018335d*/
{
*(_BYTE *)(v18 + a10) = 1; /*0x1018337f*/
}
else if ( a6 == 255 ) /*0x10183362*/
{
*(_BYTE *)(v18 + a10) = v11[30 * v30 + 10] & 0x7C; /*0x1018337a*/
}
else
{
*(_BYTE *)(v18 + a10) = a6 & 0x7C; /*0x10183367*/
}
*(_BYTE *)(v18 + a10 + 1) = byte_105999B8[v12] & 0x7C; /*0x1018338c*/
v19 = v18 + 1; /*0x10183394*/
*(_BYTE *)(v19 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1018339d*/
*(_BYTE *)(++v19 + a10 + 1) = a8 & 0x7F; /*0x101833a9*/
v19 += 2; /*0x101833ae*/
*(_BYTE *)(v19 + a10) = 0x80; /*0x101833b1*/
v20 = v19 + 1; /*0x101833bf*/
*a11 = ((unsigned __int8)byte_105999B8[v12] >> 2) & 0x1F; /*0x101833c8*/
if ( a2 >= 0 ) /*0x101833ca*/
{
*(_BYTE *)(v20 + a10) = 0x80; /*0x101833cc*/
++v20; /*0x101833d0*/
}
v21 = v11[30 * v30 + 8] & 0x7C; /*0x101833dd*/
*(_BYTE *)(v20 + a10) = -14; /*0x101833e0*/
v22 = v20 + 1; /*0x101833e4*/
*(_BYTE *)(v22 + a10) = a9 + 4; /*0x101833ea*/
*(_BYTE *)(++v22 + a10) = v21 | 0x81; /*0x101833f1*/
v23 = v22 + 1; /*0x101833f4*/
if ( a2 >= 0 ) /*0x101833f7*/
{
*(_BYTE *)(v23 + a10) = 0x80; /*0x101833f9*/
++v23; /*0x101833fd*/
}
*(_BYTE *)(v23 + a10) = -7; /*0x10183402*/
v24 = v23 + 1; /*0x10183406*/
*(_BYTE *)(v24 + a10) = v29 | 0x80; /*0x1018340a*/
result = v24 + 1; /*0x1018340d*/
if ( a2 >= 0 ) /*0x10183410*/
{
v26 = *(_BYTE *)a11; /*0x10183416*/
*(_BYTE *)(result + a10) = 0x80; /*0x10183418*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x1018341c*/
v27 = result + 1; /*0x10183424*/
*(_BYTE *)(v27 + a10 + 1) = 4; /*0x10183425*/
v28 = 32 * (a9 | 0xFC); /*0x1018342a*/
v27 += 2; /*0x1018342e*/
*(_BYTE *)(v27 + a10) = v26 | v28; /*0x10183433*/
*(_BYTE *)(v27 + a10 + 1) = 0x80; /*0x1018343a*/
*(_BYTE *)(++v27 + a10 + 1) = -94; /*0x10183449*/
*(_BYTE *)(++v27 + a10 + 1) = 5; /*0x1018344f*/
*(_BYTE *)(++v27 + a10 + 1) = ((a7 & 0x80) == 128) | v28; /*0x10183457*/
v27 += 2; /*0x10183460*/
*(_BYTE *)(v27 + a10) = 0x80; /*0x10183461*/
*(_BYTE *)(++v27 + a10) = -96; /*0x10183466*/
*(_BYTE *)(++v27 + a10) = 0; /*0x1018346b*/
*(_BYTE *)(++v27 + a10) = a4 | 0x80; /*0x10183473*/
return v27 + 1; /*0x10183476*/
}
return result; /*0x10183477*/
}
