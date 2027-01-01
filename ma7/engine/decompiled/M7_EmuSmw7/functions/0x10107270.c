// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107270
// address: 0x10107270
// end: 0x1010785f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10107270(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // ebx
int v28; // edi
char *v29; // ebp
unsigned __int8 *v30; // eax
_UNKNOWN **v31; // ecx
unsigned int v32; // esi
int v33; // esi
unsigned __int8 v34; // dl
int v35; // esi
unsigned __int8 v36; // dl
int v37; // esi
unsigned __int8 v38; // dl
unsigned int v39; // esi
unsigned int v40; // edx
int v41; // esi
int v42; // [esp+4h] [ebp-1Ch]
char *v43; // [esp+8h] [ebp-18h]
int v44; // [esp+Ch] [ebp-14h]
int v45; // [esp+10h] [ebp-10h]
int v46; // [esp+14h] [ebp-Ch]
char *v47; // [esp+18h] [ebp-8h]
int v48; // [esp+1Ch] [ebp-4h]

if ( dword_1077AE88 != 0 ) /*0x1010727d*/
return -1; /*0x10107286*/
if ( a1 != 20 ) /*0x10107292*/
return -2; /*0x1010729d*/
dword_1077AE90 = 20; /*0x101072a6*/
dword_1077AE94 = 0; /*0x101072ac*/
dword_1077AE98 = 0; /*0x101072b2*/
dword_1077AE9C = 0; /*0x101072b8*/
dword_1077AEA0 = 1; /*0x101072be*/
dword_1077AEA4 = 0; /*0x101072c4*/
sub_10105150(); /*0x101072ca*/
dword_1077B9E0 = 109; /*0x101072e3*/
dword_1077B9E4 = 5065; /*0x101072e9*/
dword_1077B9FC = 109; /*0x101072ee*/
dword_1077BA00 = 5065; /*0x101072f4*/
byte_1077B979 = 0; /*0x101072f9*/
byte_1077B97A = 0; /*0x101072ff*/
byte_1077B978 = 0; /*0x10107305*/
byte_1077B9BC = 0; /*0x1010730b*/
word_1077B9C0 = 200; /*0x10107311*/
dword_1077B9C4 = 0; /*0x1010731a*/
word_1077B9C8 = 1200; /*0x10107320*/
word_1077BB3C = 0; /*0x10107329*/
byte_1077BB3E = 0; /*0x10107330*/
byte_1077BB3F = 1; /*0x10107336*/
dword_1077B9CC[0] = (int)"HVTD"; /*0x1010733d*/
word_1077B9D0 = v2; /*0x10107347*/
dword_1077B9D4 = 8; /*0x1010734e*/
word_1077B9DC = 3769; /*0x10107354*/
word_1077B9DE = 17; /*0x1010735d*/
dword_1077B9D8 = 134993; /*0x10107364*/
dword_1077B9E8 = (int)"HVTD"; /*0x1010736e*/
word_1077B9EC = v2; /*0x10107378*/
dword_1077B9F0 = 8; /*0x1010737f*/
word_1077B9F8 = 4654; /*0x10107385*/
word_1077B9FA = 17; /*0x1010738e*/
dword_1077B9F4 = 144041; /*0x10107395*/
dword_1077BA04 = 0; /*0x1010739f*/
word_1077BA16 = 0; /*0x101073a5*/
dword_1077BA0C = 0; /*0x101073ac*/
dword_1077BA18 = 0; /*0x101073b2*/
dword_1077BA1C = 0; /*0x101073b8*/
dword_1077BA10 = 0; /*0x101073be*/
word_1077BA08 = 0; /*0x101073c4*/
word_1077BA14 = 0; /*0x101073cb*/
dword_1077BA30 = 0; /*0x101073d2*/
word_1077BA2A = 0; /*0x101073d8*/
word_1077BA28 = 0; /*0x101073df*/
word_1077BA26 = 0; /*0x101073e6*/
word_1077BA24 = 0; /*0x101073ed*/
word_1077BA2C = 0; /*0x101073f4*/
dword_1077BA20 = (int)dword_1077B9CC; /*0x101073fb*/
dword_1077AE88 = 1; /*0x10107405*/
dword_1077AE8C = 0; /*0x1010740b*/
v3 = dword_1077BA68; /*0x10107411*/
v4 = (__int16 *)&unk_104B5F58; /*0x10107416*/
do /*0x1010742d*/
{
*v3 = (int)v4; /*0x10107420*/
v4 += 23; /*0x10107422*/
++v3; /*0x10107425*/
}
while ( (int)v4 < (int)word_104B6238 ); /*0x1010742d*/
dword_1077BAA8 = 0; /*0x10107431*/
dword_1077BAAC = 0; /*0x10107436*/
dword_1077BAB0 = 0; /*0x1010743b*/
dword_1077BAB4 = 0; /*0x10107440*/
dword_1077BAB8 = 0; /*0x10107445*/
dword_1077BABC = 0; /*0x1010744a*/
dword_1077BAC0 = 0; /*0x1010744f*/
dword_1077BAC4 = 0; /*0x10107454*/
dword_1077BAC8 = 0; /*0x10107459*/
dword_1077BACC = 0; /*0x1010745e*/
dword_1077BAD0 = 0; /*0x10107463*/
dword_1077BAD4 = 0; /*0x10107468*/
dword_1077BAD8 = 0; /*0x1010746d*/
dword_1077BADC = 0; /*0x10107472*/
dword_1077BAE0 = 0; /*0x10107477*/
dword_1077BAE4 = 0; /*0x1010747c*/
byte_1077BAE8 = 0; /*0x10107488*/
if ( dword_1077AE88 == 1 || dword_1077AE88 == 2 )
{
v5 = (unsigned __int8 *)dword_1077BA68[0]; /*0x10107499*/
if ( dword_1077BA68[0] != 0 )
{
v6 = *(_BYTE *)dword_1077BA68[0]; /*0x101074a7*/
if ( *(_BYTE *)dword_1077BA68[0] <= 2u && (*(_BYTE *)dword_1077BA68[0] != 2 || dword_1077BA04 != 0) )
{
v7 = (unsigned __int8)byte_1077BA34; /*0x101074bf*/
byte_1077BA34 = *(_BYTE *)dword_1077BA68[0]; /*0x101074c6*/
v8 = 7 * v6; /*0x101074ce*/
v9 = &dword_1077B9CC[v8] == nullptr; /*0x101074d1*/
v10 = &dword_1077B9CC[v8]; /*0x101074d1*/
v48 = v7; /*0x101074d6*/
dword_1077BA20 = (int)v10; /*0x101074da*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x101074e5*/
if ( v11 != 0 )
{
v12 = dword_1077AE90 / (unsigned int)v11; /*0x101074fc*/
if ( v12 == 0 ) /*0x10107500*/
v12 = 1; /*0x10107502*/
dword_1077AEA0 = v12; /*0x10107504*/
v13 = sub_1016EC30(); /*0x1010750c*/
if ( v13 >= 0 )
{
word_1077BA36 = v13 - 0x2000; /*0x1010751e*/
v14 = 0; /*0x10107524*/
v15 = v5 + 3; /*0x10107526*/
while ( 2 )
{
v16 = *v15; /*0x10107530*/
v17 = v15[1]; /*0x10107537*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1010754d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1077BA38[v14] = v19 - 0x2000; /*0x1010756f*/
if ( v5[v14 + 19] != 0 ) /*0x1010757e*/
{
v20 = v5[v14 + 19] - 64; /*0x10107580*/
if ( v20 >= 0 ) /*0x10107583*/
{
v21 = 1; /*0x1010758c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10107585*/
v21 = -1; /*0x10107587*/
}
word_1077BA48[v14] = v21 * ((43688 * v20) >> 15); /*0x1010759d*/
}
else
{
word_1077BA48[v14] = 0x8000; /*0x101075a7*/
}
v22 = v5[v14 + 27]; /*0x101075b1*/
if ( v22 <= 0x1F ) /*0x101075b9*/
{
for ( i = 0; i < 3; ++i ) /*0x101075bf*/
{
if ( v22 == (unsigned __int8)byte_104B65F8[i] ) /*0x101075ca*/
goto LABEL_52; /*0x101075ca*/
}
byte_1077BA58[v14++] = v22; /*0x101075d6*/
v15 += 2; /*0x101075dd*/
if ( v14 < 8 ) /*0x101075e3*/
continue; /*0x101075e3*/
v24 = v5[35]; /*0x101075e9*/
v25 = v5[36]; /*0x101075f0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x101075fd*/
{
v26 = v24 | (v25 << 7); /*0x10107606*/
if ( v26 <= 0x3FFF ) /*0x1010760d*/
{
if ( v26 < 0 ) /*0x10107611*/
{
v26 = 0; /*0x10107613*/
LABEL_40:
byte_1077BA64 = 0; /*0x10107615*/
dword_1077BA60 = v26; /*0x1010761b*/
goto LABEL_41; /*0x1010761b*/
}
if ( v26 != 0x3FFF ) /*0x10107687*/
goto LABEL_40; /*0x10107687*/
}
byte_1077BA64 = 1; /*0x10107689*/
LABEL_41:
v44 = (char *)&dword_1077BAC4 + 1 - (char *)v5; /*0x10107620*/
v45 = (char *)&dword_1077BACC + 1 - (char *)v5; /*0x10107638*/
v46 = (char *)&dword_1077BAC4 + 2 - (char *)v5; /*0x10107643*/
v27 = (char *)&dword_1077BACC - (char *)v5; /*0x10107656*/
v28 = (char *)&dword_1077BAC8 + 3 - (char *)v5; /*0x1010765d*/
v29 = (char *)((char *)&dword_1077BAC4 - (char *)v5); /*0x1010765f*/
byte_1077BA65 = v5[37] == 0; /*0x10107663*/
v30 = v5 + 38; /*0x10107668*/
v31 = &off_1077BB1C; /*0x1010766b*/
v43 = (char *)((char *)&dword_1077BACC - (char *)v5); /*0x10107670*/
v47 = (char *)((char *)&dword_1077BACC + 2 - (char *)v5); /*0x10107674*/
v42 = 2; /*0x10107678*/
while ( 1 ) /*0x10107698*/
{
v32 = *v30; /*0x10107698*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x101076a1*/
v33 = 4 * (v32 >> 6); /*0x101076ac*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x101076c1*/
v30[v28] = (*v30 & 4) != 0; /*0x101076cc*/
*v31 = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v33 + 48 * (*v30 & 3)); /*0x101076e4*/
v34 = v30[1]; /*0x101076e6*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x101076f2*/
v35 = 4 * (v34 >> 6); /*0x101076fd*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x10107712*/
v30[v27] = (v30[1] & 4) != 0; /*0x1010771e*/
v31[1] = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v35 + 48 * (v30[1] & 3)); /*0x1010773b*/
v36 = v30[2]; /*0x1010773e*/
v30[v44] = (v36 & 0x20) != 0; /*0x1010774a*/
v37 = 4 * (v36 >> 6); /*0x10107759*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x1010776e*/
v30[v45] = (v30[2] & 4) != 0; /*0x1010777a*/
v31[2] = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v37 + 48 * (v30[2] & 3)); /*0x10107797*/
v38 = v30[3]; /*0x1010779a*/
v39 = v38; /*0x1010779d*/
v30[v46] = (v38 & 0x20) != 0; /*0x101077a6*/
v40 = v30[3]; /*0x101077ab*/
v41 = 4 * (v39 >> 6); /*0x101077b5*/
v30 += 4; /*0x101077b8*/
v31 += 4; /*0x101077bb*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_104B5AD8 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x101077d0*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x101077dc*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_104B5C58 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x101077f6*/
if ( --v42 == 0 ) /*0x101077fd*/
break; /*0x101077fd*/
v27 = (int)v43; /*0x10107692*/
}
dword_1077AEA4 = 0; /*0x1010780c*/
if ( (unsigned int)dword_1077AE8C >= 2 ) /*0x10107812*/
dword_1077AE8C = 2; /*0x10107819*/
if ( dword_1077AE88 == 2 && v48 != (unsigned __int8)byte_1077BA34 ) /*0x10107837*/
sub_10105C60(); /*0x10107839*/
byte_1077BAE8 = 0; /*0x10107841*/
return 0; /*0x1010784d*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_52:
dword_1077AE88 = 0; /*0x1010784e*/
return -1; /*0x10107282*/
}
