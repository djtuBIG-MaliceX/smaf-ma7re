// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182FA0
// address: 0x10182fa0
// end: 0x1018325e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10182FA0(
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

v11 = (unsigned __int8 *)&byte_109F6048[26064 * a1]; /*0x10182fb0*/
v36 = a3 & 0x1F; /*0x10182fc7*/
v12 = (unsigned __int8)byte_10599938[a5 & 0x7F] /*0x10182fe9*/
+ (unsigned __int8)byte_10599938[v11[962]]
+ (unsigned __int8)byte_10599938[v11[963]];
if ( v11[967] == 1 ) /*0x10182ff4*/
{
if ( v12 < 0x18 ) /*0x10182ff9*/
{
v12 = 0; /*0x10183023*/
goto LABEL_6; /*0x10183025*/
}
v12 -= 24; /*0x10182ffb*/
}
if ( v12 > 0xC0 ) /*0x10183004*/
v12 = 192; /*0x10183006*/
LABEL_6:
v38 = a7 & 0x80; /*0x1018300b*/
if ( v38 != 0 ) /*0x1018301a*/
{
v37 = 32; /*0x1018301c*/
}
else
{
v14 = v11[30 * v36]; /*0x1018302e*/
if ( (v14 & 0x40) != 0 ) /*0x10183033*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x1018303c*/
else
v37 = 0; /*0x10183042*/
}
v15 = a2; /*0x10183047*/
v16 = 0; /*0x1018304f*/
if ( a2 >= 0 ) /*0x10183053*/
{
if ( a2 > 127 ) /*0x1018305c*/
{
do /*0x10183073*/
{
if ( v16 >= 2 ) /*0x10183063*/
break; /*0x10183063*/
v18 = v15 & 0x7F; /*0x10183067*/
v15 >>= 7; /*0x10183069*/
*(_BYTE *)(v16 + a10) = v18; /*0x1018306c*/
++v16; /*0x1018306f*/
}
while ( v15 > 127 ); /*0x10183073*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x10183078*/
v17 = v16 + 1; /*0x1018307b*/
}
else
{
v17 = 0; /*0x10183055*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x10183082*/
v19 = v17 + 1; /*0x10183086*/
*(_BYTE *)(v19 + a10) = a9; /*0x10183087*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x1018308e*/
v20 = v19 + 1; /*0x10183097*/
if ( a6 == 128 ) /*0x1018309e*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x101830c0*/
}
else if ( a6 == 255 ) /*0x101830a3*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x101830bb*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x101830a8*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_105999B8[v12] & 0x7C; /*0x101830d1*/
v21 = v20 + 1; /*0x101830d5*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x101830de*/
v21 += 2; /*0x101830e3*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x101830e7*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x101830ed*/
v22 = v21 + 1; /*0x101830fb*/
*a11 = ((unsigned __int8)byte_105999B8[v12] >> 2) & 0x1F; /*0x10183102*/
if ( a2 >= 0 ) /*0x1018310b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1018310d*/
++v22; /*0x10183111*/
}
v23 = &v11[30 * v36]; /*0x1018311d*/
v24 = v23[8]; /*0x10183121*/
*(_BYTE *)(v22 + a10) = -14; /*0x10183124*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1018312d*/
v25 = v22 + 2; /*0x10183139*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1018313d*/
v26 = v25 + 1; /*0x10183140*/
if ( a2 >= 0 ) /*0x10183143*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x10183145*/
++v26; /*0x10183149*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1018314e*/
v27 = v26 + 1; /*0x10183152*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x10183156*/
result = v27 + 1; /*0x10183159*/
if ( a2 >= 0 ) /*0x1018315c*/
{
v29 = v23[18]; /*0x10183162*/
*(_BYTE *)(result + a10) = 0x80; /*0x10183165*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x10183169*/
v30 = result + 1; /*0x10183174*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x10183175*/
v31 = 32 * (a9 | 0xFC); /*0x1018317d*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x10183183*/
v32 = v23[19] & 0x7C; /*0x1018318a*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x1018318e*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x10183194*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x1018319f*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x101831a5*/
v33 = v23[17]; /*0x101831a9*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x101831ad*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101831b6*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x101831bc*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x101831c7*/
v34 = v23[1]; /*0x101831cb*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x101831cf*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101831d5*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x101831db*/
v30 += 2; /*0x101831e1*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x101831e6*/
v35 = *(_BYTE *)a11; /*0x101831e9*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x101831ec*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x101831f2*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x101831f8*/
v30 += 2; /*0x101831fe*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x10183203*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x1018320a*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x10183219*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x1018321f*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x10183227*/
v30 += 2; /*0x10183230*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x10183231*/
*(_BYTE *)(++v30 + a10) = -104; /*0x10183236*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x10183241*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x10183255*/
return v30 + 1; /*0x10183258*/
}
return result; /*0x10183259*/
}
