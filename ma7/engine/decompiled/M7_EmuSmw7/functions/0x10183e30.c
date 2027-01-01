// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183E30
// address: 0x10183e30
// end: 0x10184288
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10183E30(int a1, int a2, int a3, int a4, int a5, int a6)
{
char *v6; // ebp
unsigned __int16 v7; // ax
unsigned int v8; // edx
char *v9; // eax
int v10; // esi
char v11; // bl
char v12; // cl
unsigned __int8 v13; // cl
char v14; // cl
int v15; // ebx
char v16; // cl
char v17; // cl
int result; // eax
int v19; // edx
char *v20; // edi
unsigned int v21; // ecx
int v22; // eax
char v23; // cl
int v24; // eax
int v25; // eax
unsigned int v26; // edx
int v27; // eax
int v28; // eax
int v29; // eax
char v30; // dl
int v31; // eax
int v32; // eax
int v33; // eax
int v34; // eax
int v35; // eax
bool v36; // cf
_BYTE v37[5]; // [esp+13h] [ebp-Dh]
int v38; // [esp+14h] [ebp-Ch]
int i; // [esp+1Ch] [ebp-4h]
unsigned __int8 *v40; // [esp+34h] [ebp+14h]

v6 = &byte_109F6048[26064 * a1]; /*0x10183e41*/
v6[962] = *(_BYTE *)a5 & 0x7F; /*0x10183e51*/
v6[963] = *(_BYTE *)(a5 + 5) & 0x7F; /*0x10183e5e*/
v37[4] = 0; /*0x10183e6f*/
*(_DWORD *)v37 = (unsigned __int8)(16 * a1); /*0x10183e77*/
*((_WORD *)v6 + 486) = word_1059B388[*(_BYTE *)(a5 + 4) & 0x7F]; /*0x10183e88*/
v7 = word_1059B488[(*(unsigned __int16 *)(a5 + 2) >> 4) & 0x3FF]; /*0x10183e9c*/
*((_WORD *)v6 + 487) = v7; /*0x10183ea7*/
v8 = (*((unsigned __int16 *)v6 + 486) * (unsigned int)v7) >> 10; /*0x10183eb8*/
v9 = v6 + 2; /*0x10183ebb*/
v10 = a5 + 10; /*0x10183ebe*/
do /*0x10184066*/
{
v11 = *(_BYTE *)(v10 - 2); /*0x10183ec4*/
v12 = 8 * (*(_BYTE *)(v10 - 1) & 1); /*0x10183eca*/
*v9 = 0; /*0x10183ecd*/
v9[1] = -1; /*0x10183ed0*/
*(v9 - 1) = v11 & 7 | v12; /*0x10183ed9*/
v9[2] = *(_BYTE *)v10; /*0x10183ede*/
v9[3] = *(_BYTE *)(v10 + 1); /*0x10183ee4*/
v9[4] = *(_BYTE *)(v10 + 8); /*0x10183eea*/
v9[5] = *(_BYTE *)(v10 + 3) & 0x7F; /*0x10183ef3*/
v9[6] = *(_BYTE *)(v10 + 4) & 0x7F; /*0x10183efc*/
v9[8] = *(_BYTE *)(v10 + 14); /*0x10183f02*/
v9[9] = *(_BYTE *)(v10 + 5) & 0x7F; /*0x10183f0b*/
v9[10] = 1; /*0x10183f0e*/
v9[11] = *(_BYTE *)(v10 + 6); /*0x10183f15*/
v13 = *(_BYTE *)(v10 + 7); /*0x10183f18*/
if ( v13 <= 0x18u ) /*0x10183f1e*/
v9[12] = v13; /*0x10183f26*/
else
v9[12] = 24; /*0x10183f20*/
*((_WORD *)v9 + 9) = word_10599A88[128 * (unsigned __int8)v9[12] + ((*(unsigned __int16 *)(v10 + 18) >> 7) & 0x7F)]; /*0x10183f46*/
*((_WORD *)v9 + 11) = word_1059B388[*(_BYTE *)(v10 + 9) & 0x7F]; /*0x10183f5a*/
*((_WORD *)v9 + 12) = word_1059B488[(*(unsigned __int16 *)(v10 + 20) >> 4) & 0x3FF]; /*0x10183f75*/
if ( a3 != 0 ) /*0x10183f7f*/
v9[16] = byte_1059BD08[*(_BYTE *)(v10 + 13) & 0x7F]; /*0x10183f8f*/
else
v9[16] = 0; /*0x10183f94*/
if ( a4 != 0 ) /*0x10183f9e*/
v9[17] = byte_1059BD08[*(_BYTE *)(v10 + 15) & 0x7F]; /*0x10183fae*/
else
v9[17] = 0; /*0x10183fb3*/
if ( a3 != 0 || a4 != 0 ) /*0x10183fbd*/
v9[15] = byte_1059BD08[*(_BYTE *)(v10 + 12) & 0x7F]; /*0x10183fd3*/
else
v9[15] = 124; /*0x10183fbf*/
*((_WORD *)v9 + 10) = (v8 * ((*((unsigned __int16 *)v9 + 12) * (unsigned int)*((unsigned __int16 *)v9 + 11)) >> 10)) >> 10; /*0x10183fea*/
v14 = *(_BYTE *)(v10 + 16); /*0x10183fee*/
v9[14] = v14; /*0x10183ff4*/
if ( v14 == 2 || v14 == 0 && (unsigned __int8)v9[2] < 0x80u ) /*0x10184001*/
{
v15 = *(_DWORD *)&v37[1]; /*0x10184013*/
v16 = (v37[1] + v37[0]) | 0x40; /*0x10184019*/
}
else
{
v15 = *(_DWORD *)&v37[1]; /*0x10184007*/
v16 = v37[1] + v37[0]; /*0x1018400b*/
}
v9[13] = v16; /*0x1018401c*/
if ( v6[968] == 0 ) /*0x10184027*/
{
switch ( *(_BYTE *)(v10 + 17) ) /*0x10184035*/
{
case 2: /*0x10184035*/
*(v9 - 2) = 64; /*0x1018403c*/
break; /*0x10184040*/
case 3: /*0x10184035*/
*(v9 - 2) = 80; /*0x10184042*/
break; /*0x10184046*/
case 4: /*0x10184035*/
*(v9 - 2) = 96; /*0x10184048*/
break; /*0x1018404c*/
case 5: /*0x10184035*/
*(v9 - 2) = 112; /*0x1018404e*/
break; /*0x10184052*/
default:
*(v9 - 2) = 0; /*0x10184054*/
break; /*0x10184054*/
}
}
v10 += 26; /*0x10184059*/
v9 += 30; /*0x1018405c*/
*(_DWORD *)&v37[1] = v15 + 1; /*0x10184062*/
}
while ( (unsigned int)(v15 + 1) < 0x20 ); /*0x10184066*/
v40 = (unsigned __int8 *)(a5 + 12); /*0x10184077*/
v17 = 0; /*0x1018407b*/
result = 0; /*0x10184082*/
v19 = -13 - (_DWORD)v6; /*0x10184084*/
v38 = 0; /*0x10184086*/
v20 = v6 + 13; /*0x1018408a*/
for ( i = -13 - (_DWORD)v6; ; v19 = i ) /*0x1018408d*/
{
if ( a2 >= 0 ) /*0x101840a6*/
{
*(_BYTE *)(result + a6) = 0x80; /*0x101840a8*/
++result; /*0x101840ac*/
}
*(_BYTE *)(result + a6) = -117; /*0x101840b1*/
*(_BYTE *)(result + a6 + 1) = v17 + v37[0]; /*0x101840b7*/
v21 = (unsigned __int8)byte_10599938[(unsigned __int8)v6[962]] /*0x10184105*/
+ (unsigned __int8)byte_10599938[(unsigned __int8)v6[963]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v20[v19 + 7 + (_DWORD)v6]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v20[v19 + 9 + (_DWORD)v6]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v20[v19 + 11 + (_DWORD)v6]];
v22 = result + 2; /*0x10184107*/
if ( v21 > 0xC0 ) /*0x1018410e*/
v21 = 192; /*0x10184110*/
v23 = byte_105999B8[v21]; /*0x10184115*/
*(_BYTE *)(v22 + a6) = v23 & 0x7C; /*0x10184124*/
*(_BYTE *)(v22 + a6 + 1) = v40[12] & 0x7C | 1; /*0x10184130*/
v24 = v22 + 2; /*0x1018413f*/
*(_BYTE *)(v24 + a6) = *v20 | (16 * *(v20 - 1)); /*0x10184140*/
v25 = v24 + 1; /*0x10184146*/
if ( *v40 > 4u ) /*0x1018414a*/
*v40 = 0; /*0x1018414c*/
*(_BYTE *)(v25 + a6) = byte_10599A7C[*v40]; /*0x1018415a*/
v26 = (*(unsigned __int16 *)(v20 + 7) * (unsigned int)*(unsigned __int16 *)(v20 + 9)) >> 10; /*0x10184168*/
v27 = v25 + 1; /*0x1018416b*/
if ( v26 > 0x3FFF ) /*0x10184172*/
v26 = 0x3FFF; /*0x10184174*/
*(_BYTE *)(v27 + a6) = (v26 >> 7) & 0x7F; /*0x10184184*/
*(_BYTE *)(v27 + a6 + 1) = v26 & 0x7F; /*0x10184187*/
v28 = v27 + 2; /*0x10184191*/
*(_BYTE *)(v28 + a6) = byte_1059BC88[v40[8] & 0x7F] & 0x7E; /*0x1018419e*/
v29 = v28 + 1; /*0x101841a6*/
v30 = byte_1059BC88[v40[9] & 0x7F]; /*0x101841b8*/
if ( byte_109F6048[26064 * a1 + 968] == 0 ) /*0x101841be*/
{
*(_BYTE *)(v29 + a6) = v30 & 0x7F; /*0x101841c7*/
++v29; /*0x101841cd*/
v30 = a1 | *(v20 - 13); /*0x101841ce*/
}
*(_BYTE *)(v29 + a6) = v30 | 0x80; /*0x101841d3*/
v31 = v29 + 1; /*0x101841da*/
if ( a3 != 0 ) /*0x101841e1*/
{
if ( a2 >= 0 ) /*0x101841e5*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x101841e7*/
++v31; /*0x101841eb*/
}
*(_BYTE *)(v31 + a6) = -107; /*0x101841ec*/
v32 = v31 + 1; /*0x101841f6*/
*(_BYTE *)(v32 + a6) = v20[5] & 0x7C | 0x80; /*0x101841fa*/
v31 = v32 + 1; /*0x101841fd*/
}
if ( a4 != 0 ) /*0x10184204*/
{
if ( a2 >= 0 ) /*0x10184208*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1018420a*/
++v31; /*0x1018420e*/
}
*(_BYTE *)(v31 + a6) = -106; /*0x1018420f*/
v33 = v31 + 1; /*0x10184219*/
*(_BYTE *)(v33 + a6) = v20[6] & 0x7C | 0x80; /*0x1018421d*/
v31 = v33 + 1; /*0x10184220*/
}
if ( a3 != 0 || a4 != 0 ) /*0x1018422b*/
{
if ( a2 >= 0 ) /*0x1018422f*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x10184231*/
++v31; /*0x10184235*/
}
*(_BYTE *)(v31 + a6) = -105; /*0x10184236*/
v34 = v31 + 1; /*0x10184240*/
*(_BYTE *)(v34 + a6) = v20[4] & 0x7C | 0x80; /*0x10184244*/
v31 = v34 + 1; /*0x10184247*/
}
if ( a2 >= 0 ) /*0x1018424a*/
{
*(_BYTE *)(v31 + a6) = 0x80; /*0x1018424c*/
++v31; /*0x10184250*/
}
*(_BYTE *)(v31 + a6) = -116; /*0x1018425b*/
v35 = v31 + 1; /*0x1018425f*/
*(_BYTE *)(v35 + a6) = v23 & 0x7C | 0x81; /*0x10184260*/
result = v35 + 1; /*0x10184267*/
v17 = v38 + 1; /*0x10184268*/
v20 += 30; /*0x1018426c*/
v36 = (unsigned int)++v38 < 0x10; /*0x1018426f*/
v40 += 26; /*0x10184276*/
if ( !v36 ) /*0x1018427a*/
break; /*0x1018427a*/
v6 = &byte_109F6048[26064 * a1]; /*0x10184093*/
}
return result; /*0x10184280*/
}
