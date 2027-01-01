// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102587E0
// address: 0x102587e0
// end: 0x10258a9e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102587E0(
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

v11 = (unsigned __int8 *)&byte_10A90B20[26064 * a1]; /*0x102587f0*/
v36 = a3 & 0x1F; /*0x10258807*/
v12 = (unsigned __int8)byte_10734538[a5 & 0x7F] /*0x10258829*/
+ (unsigned __int8)byte_10734538[v11[962]]
+ (unsigned __int8)byte_10734538[v11[963]];
if ( v11[967] == 1 ) /*0x10258834*/
{
if ( v12 < 0x18 ) /*0x10258839*/
{
v12 = 0; /*0x10258863*/
goto LABEL_6; /*0x10258865*/
}
v12 -= 24; /*0x1025883b*/
}
if ( v12 > 0xC0 ) /*0x10258844*/
v12 = 192; /*0x10258846*/
LABEL_6:
v38 = a7 & 0x80; /*0x1025884b*/
if ( v38 != 0 ) /*0x1025885a*/
{
v37 = 32; /*0x1025885c*/
}
else
{
v14 = v11[30 * v36]; /*0x1025886e*/
if ( (v14 & 0x40) != 0 ) /*0x10258873*/
v37 = (v14 >> 4) & 3 | 0x40; /*0x1025887c*/
else
v37 = 0; /*0x10258882*/
}
v15 = a2; /*0x10258887*/
v16 = 0; /*0x1025888f*/
if ( a2 >= 0 ) /*0x10258893*/
{
if ( a2 > 127 ) /*0x1025889c*/
{
do /*0x102588b3*/
{
if ( v16 >= 2 ) /*0x102588a3*/
break; /*0x102588a3*/
v18 = v15 & 0x7F; /*0x102588a7*/
v15 >>= 7; /*0x102588a9*/
*(_BYTE *)(v16 + a10) = v18; /*0x102588ac*/
++v16; /*0x102588af*/
}
while ( v15 > 127 ); /*0x102588b3*/
}
*(_BYTE *)(v16 + a10) = v15 | 0x80; /*0x102588b8*/
v17 = v16 + 1; /*0x102588bb*/
}
else
{
v17 = 0; /*0x10258895*/
}
*(_BYTE *)(v17 + a10) = -35; /*0x102588c2*/
v19 = v17 + 1; /*0x102588c6*/
*(_BYTE *)(v19 + a10) = a9; /*0x102588c7*/
*(_BYTE *)(++v19 + a10) = a7 & 0x43; /*0x102588ce*/
v20 = v19 + 1; /*0x102588d7*/
if ( a6 == 128 ) /*0x102588de*/
{
*(_BYTE *)(v20 + a10) = 1; /*0x10258900*/
}
else if ( a6 == 255 ) /*0x102588e3*/
{
*(_BYTE *)(v20 + a10) = v11[30 * v36 + 10] & 0x7C; /*0x102588fb*/
}
else
{
*(_BYTE *)(v20 + a10) = a6 & 0x7C; /*0x102588e8*/
}
*(_BYTE *)(v20 + a10 + 1) = byte_107345B8[v12] & 0x7C; /*0x10258911*/
v21 = v20 + 1; /*0x10258915*/
*(_BYTE *)(v21 + a10 + 1) = (a8 >> 7) & 0x3F; /*0x1025891e*/
v21 += 2; /*0x10258923*/
*(_BYTE *)(v21 + a10) = a8 & 0x7F; /*0x10258927*/
*(_BYTE *)(++v21 + a10) = 0x80; /*0x1025892d*/
v22 = v21 + 1; /*0x1025893b*/
*a11 = ((unsigned __int8)byte_107345B8[v12] >> 2) & 0x1F; /*0x10258942*/
if ( a2 >= 0 ) /*0x1025894b*/
{
*(_BYTE *)(v22 + a10) = 0x80; /*0x1025894d*/
++v22; /*0x10258951*/
}
v23 = &v11[30 * v36]; /*0x1025895d*/
v24 = v23[8]; /*0x10258961*/
*(_BYTE *)(v22 + a10) = -14; /*0x10258964*/
*(_BYTE *)(v22 + a10 + 1) = a9 + 4; /*0x1025896d*/
v25 = v22 + 2; /*0x10258979*/
*(_BYTE *)(v25 + a10) = v24 & 0x7C | 0x81; /*0x1025897d*/
v26 = v25 + 1; /*0x10258980*/
if ( a2 >= 0 ) /*0x10258983*/
{
*(_BYTE *)(v26 + a10) = 0x80; /*0x10258985*/
++v26; /*0x10258989*/
}
*(_BYTE *)(v26 + a10) = -7; /*0x1025898e*/
v27 = v26 + 1; /*0x10258992*/
*(_BYTE *)(v27 + a10) = v37 | 0x80; /*0x10258996*/
result = v27 + 1; /*0x10258999*/
if ( a2 >= 0 ) /*0x1025899c*/
{
v29 = v23[18]; /*0x102589a2*/
*(_BYTE *)(result + a10) = 0x80; /*0x102589a5*/
*(_BYTE *)(result + a10 + 1) = -94; /*0x102589a9*/
v30 = result + 1; /*0x102589b4*/
*(_BYTE *)(v30 + a10 + 1) = 0; /*0x102589b5*/
v31 = 32 * (a9 | 0xFC); /*0x102589bd*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v29 & 0x7C) >> 2); /*0x102589c3*/
v32 = v23[19] & 0x7C; /*0x102589ca*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x102589ce*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x102589d4*/
*(_BYTE *)(++v30 + a10 + 1) = 1; /*0x102589df*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | (v32 >> 2); /*0x102589e5*/
v33 = v23[17]; /*0x102589e9*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x102589ed*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x102589f6*/
*(_BYTE *)(++v30 + a10 + 1) = 2; /*0x102589fc*/
*(_BYTE *)(++v30 + a10 + 1) = v31 | ((unsigned __int8)(v33 & 0x7C) >> 2); /*0x10258a07*/
v34 = v23[1]; /*0x10258a0b*/
*(_BYTE *)(++v30 + a10 + 1) = 0x80; /*0x10258a0f*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x10258a15*/
*(_BYTE *)(++v30 + a10 + 1) = 3; /*0x10258a1b*/
v30 += 2; /*0x10258a21*/
*(_BYTE *)(v30 + a10) = v34 | v31; /*0x10258a26*/
v35 = *(_BYTE *)a11; /*0x10258a29*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x10258a2c*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x10258a32*/
*(_BYTE *)(++v30 + a10 + 1) = 4; /*0x10258a38*/
v30 += 2; /*0x10258a3e*/
*(_BYTE *)(v30 + a10) = v35 | v31; /*0x10258a43*/
*(_BYTE *)(v30 + a10 + 1) = 0x80; /*0x10258a4a*/
*(_BYTE *)(++v30 + a10 + 1) = -94; /*0x10258a59*/
*(_BYTE *)(++v30 + a10 + 1) = 5; /*0x10258a5f*/
*(_BYTE *)(++v30 + a10 + 1) = (v38 == 128) | v31; /*0x10258a67*/
v30 += 2; /*0x10258a70*/
*(_BYTE *)(v30 + a10) = 0x80; /*0x10258a71*/
*(_BYTE *)(++v30 + a10) = -104; /*0x10258a76*/
*(_BYTE *)(++v30 + a10) = a9 & 0xB | 4; /*0x10258a81*/
*(_BYTE *)(++v30 + a10) = a4 | (32 * (a1 | 0xFC)); /*0x10258a95*/
return v30 + 1; /*0x10258a98*/
}
return result; /*0x10258a99*/
}
