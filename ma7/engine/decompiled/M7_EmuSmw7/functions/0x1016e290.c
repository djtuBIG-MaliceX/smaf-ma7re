// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016E290
// address: 0x1016e290
// end: 0x1016e87f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016E290(int a1)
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

if ( dword_10783160 != 0 ) /*0x1016e29d*/
return -1; /*0x1016e2a6*/
if ( a1 != 20 ) /*0x1016e2b2*/
return -2; /*0x1016e2bd*/
dword_10783168 = 20; /*0x1016e2c6*/
dword_1078316C = 0; /*0x1016e2cc*/
dword_10783170 = 0; /*0x1016e2d2*/
dword_10783174 = 0; /*0x1016e2d8*/
dword_10783178 = 1; /*0x1016e2de*/
dword_1078317C = 0; /*0x1016e2e4*/
sub_1016C020(); /*0x1016e2ea*/
dword_10783CB8 = 109; /*0x1016e303*/
dword_10783CBC = 5065; /*0x1016e309*/
dword_10783CD4 = 109; /*0x1016e30e*/
dword_10783CD8 = 5065; /*0x1016e314*/
byte_10783C51 = 0; /*0x1016e319*/
byte_10783C52 = 0; /*0x1016e31f*/
byte_10783C50 = 0; /*0x1016e325*/
byte_10783C94 = 0; /*0x1016e32b*/
word_10783C98 = 200; /*0x1016e331*/
dword_10783C9C = 0; /*0x1016e33a*/
word_10783CA0 = 1200; /*0x1016e340*/
word_10783E14 = 0; /*0x1016e349*/
byte_10783E16 = 0; /*0x1016e350*/
byte_10783E17 = 1; /*0x1016e356*/
dword_10783CA4[0] = (int)"HVTD"; /*0x1016e35d*/
word_10783CA8 = v2; /*0x1016e367*/
dword_10783CAC = 8; /*0x1016e36e*/
word_10783CB4 = 3769; /*0x1016e374*/
word_10783CB6 = 17; /*0x1016e37d*/
dword_10783CB0 = 134993; /*0x1016e384*/
dword_10783CC0 = (int)"HVTD"; /*0x1016e38e*/
word_10783CC4 = v2; /*0x1016e398*/
dword_10783CC8 = 8; /*0x1016e39f*/
word_10783CD0 = 4654; /*0x1016e3a5*/
word_10783CD2 = 17; /*0x1016e3ae*/
dword_10783CCC = 144041; /*0x1016e3b5*/
dword_10783CDC = 0; /*0x1016e3bf*/
word_10783CEE = 0; /*0x1016e3c5*/
dword_10783CE4 = 0; /*0x1016e3cc*/
dword_10783CF0 = 0; /*0x1016e3d2*/
dword_10783CF4 = 0; /*0x1016e3d8*/
dword_10783CE8 = 0; /*0x1016e3de*/
word_10783CE0 = 0; /*0x1016e3e4*/
word_10783CEC = 0; /*0x1016e3eb*/
dword_10783D08 = 0; /*0x1016e3f2*/
word_10783D02 = 0; /*0x1016e3f8*/
word_10783D00 = 0; /*0x1016e3ff*/
word_10783CFE = 0; /*0x1016e406*/
word_10783CFC = 0; /*0x1016e40d*/
word_10783D04 = 0; /*0x1016e414*/
dword_10783CF8 = (int)dword_10783CA4; /*0x1016e41b*/
dword_10783160 = 1; /*0x1016e425*/
dword_10783164 = 0; /*0x1016e42b*/
v3 = dword_10783D40; /*0x1016e431*/
v4 = (__int16 *)&unk_10582B20; /*0x1016e436*/
do /*0x1016e44d*/
{
*v3 = (int)v4; /*0x1016e440*/
v4 += 23; /*0x1016e442*/
++v3; /*0x1016e445*/
}
while ( (int)v4 < (int)word_10582E00 ); /*0x1016e44d*/
dword_10783D80 = 0; /*0x1016e451*/
dword_10783D84 = 0; /*0x1016e456*/
dword_10783D88 = 0; /*0x1016e45b*/
dword_10783D8C = 0; /*0x1016e460*/
dword_10783D90 = 0; /*0x1016e465*/
dword_10783D94 = 0; /*0x1016e46a*/
dword_10783D98 = 0; /*0x1016e46f*/
dword_10783D9C = 0; /*0x1016e474*/
dword_10783DA0 = 0; /*0x1016e479*/
dword_10783DA4 = 0; /*0x1016e47e*/
dword_10783DA8 = 0; /*0x1016e483*/
dword_10783DAC = 0; /*0x1016e488*/
dword_10783DB0 = 0; /*0x1016e48d*/
dword_10783DB4 = 0; /*0x1016e492*/
dword_10783DB8 = 0; /*0x1016e497*/
dword_10783DBC = 0; /*0x1016e49c*/
byte_10783DC0 = 0; /*0x1016e4a8*/
if ( dword_10783160 == 1 || dword_10783160 == 2 )
{
v5 = (unsigned __int8 *)dword_10783D40[0]; /*0x1016e4b9*/
if ( dword_10783D40[0] != 0 )
{
v6 = *(_BYTE *)dword_10783D40[0]; /*0x1016e4c7*/
if ( *(_BYTE *)dword_10783D40[0] <= 2u && (*(_BYTE *)dword_10783D40[0] != 2 || dword_10783CDC != 0) )
{
v7 = (unsigned __int8)byte_10783D0C; /*0x1016e4df*/
byte_10783D0C = *(_BYTE *)dword_10783D40[0]; /*0x1016e4e6*/
v8 = 7 * v6; /*0x1016e4ee*/
v9 = &dword_10783CA4[v8] == nullptr; /*0x1016e4f1*/
v10 = &dword_10783CA4[v8]; /*0x1016e4f1*/
v48 = v7; /*0x1016e4f6*/
dword_10783CF8 = (int)v10; /*0x1016e4fa*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x1016e505*/
if ( v11 != 0 )
{
v12 = dword_10783168 / (unsigned int)v11; /*0x1016e51c*/
if ( v12 == 0 ) /*0x1016e520*/
v12 = 1; /*0x1016e522*/
dword_10783178 = v12; /*0x1016e524*/
v13 = sub_1016EC30(); /*0x1016e52c*/
if ( v13 >= 0 )
{
word_10783D0E = v13 - 0x2000; /*0x1016e53e*/
v14 = 0; /*0x1016e544*/
v15 = v5 + 3; /*0x1016e546*/
while ( 2 )
{
v16 = *v15; /*0x1016e550*/
v17 = v15[1]; /*0x1016e557*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1016e56d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_10783D10[v14] = v19 - 0x2000; /*0x1016e58f*/
if ( v5[v14 + 19] != 0 ) /*0x1016e59e*/
{
v20 = v5[v14 + 19] - 64; /*0x1016e5a0*/
if ( v20 >= 0 ) /*0x1016e5a3*/
{
v21 = 1; /*0x1016e5ac*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x1016e5a5*/
v21 = -1; /*0x1016e5a7*/
}
word_10783D20[v14] = v21 * ((43688 * v20) >> 15); /*0x1016e5bd*/
}
else
{
word_10783D20[v14] = 0x8000; /*0x1016e5c7*/
}
v22 = v5[v14 + 27]; /*0x1016e5d1*/
if ( v22 <= 0x1F ) /*0x1016e5d9*/
{
for ( i = 0; i < 3; ++i ) /*0x1016e5df*/
{
if ( v22 == (unsigned __int8)byte_105831C0[i] ) /*0x1016e5ea*/
goto LABEL_52; /*0x1016e5ea*/
}
byte_10783D30[v14++] = v22; /*0x1016e5f6*/
v15 += 2; /*0x1016e5fd*/
if ( v14 < 8 ) /*0x1016e603*/
continue; /*0x1016e603*/
v24 = v5[35]; /*0x1016e609*/
v25 = v5[36]; /*0x1016e610*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x1016e61d*/
{
v26 = v24 | (v25 << 7); /*0x1016e626*/
if ( v26 <= 0x3FFF ) /*0x1016e62d*/
{
if ( v26 < 0 ) /*0x1016e631*/
{
v26 = 0; /*0x1016e633*/
LABEL_40:
byte_10783D3C = 0; /*0x1016e635*/
dword_10783D38 = v26; /*0x1016e63b*/
goto LABEL_41; /*0x1016e63b*/
}
if ( v26 != 0x3FFF ) /*0x1016e6a7*/
goto LABEL_40; /*0x1016e6a7*/
}
byte_10783D3C = 1; /*0x1016e6a9*/
LABEL_41:
v44 = (char *)&dword_10783D9C + 1 - (char *)v5; /*0x1016e640*/
v45 = (char *)&dword_10783DA4 + 1 - (char *)v5; /*0x1016e658*/
v46 = (char *)&dword_10783D9C + 2 - (char *)v5; /*0x1016e663*/
v27 = (char *)&dword_10783DA4 - (char *)v5; /*0x1016e676*/
v28 = (char *)&dword_10783DA0 + 3 - (char *)v5; /*0x1016e67d*/
v29 = (char *)((char *)&dword_10783D9C - (char *)v5); /*0x1016e67f*/
byte_10783D3D = v5[37] == 0; /*0x1016e683*/
v30 = v5 + 38; /*0x1016e688*/
v31 = &off_10783DF4; /*0x1016e68b*/
v43 = (char *)((char *)&dword_10783DA4 - (char *)v5); /*0x1016e690*/
v47 = (char *)((char *)&dword_10783DA4 + 2 - (char *)v5); /*0x1016e694*/
v42 = 2; /*0x1016e698*/
while ( 1 ) /*0x1016e6b8*/
{
v32 = *v30; /*0x1016e6b8*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x1016e6c1*/
v33 = 4 * (v32 >> 6); /*0x1016e6cc*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x1016e6e1*/
v30[v28] = (*v30 & 4) != 0; /*0x1016e6ec*/
*v31 = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v33 + 48 * (*v30 & 3)); /*0x1016e704*/
v34 = v30[1]; /*0x1016e706*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x1016e712*/
v35 = 4 * (v34 >> 6); /*0x1016e71d*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x1016e732*/
v30[v27] = (v30[1] & 4) != 0; /*0x1016e73e*/
v31[1] = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v35 + 48 * (v30[1] & 3)); /*0x1016e75b*/
v36 = v30[2]; /*0x1016e75e*/
v30[v44] = (v36 & 0x20) != 0; /*0x1016e76a*/
v37 = 4 * (v36 >> 6); /*0x1016e779*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x1016e78e*/
v30[v45] = (v30[2] & 4) != 0; /*0x1016e79a*/
v31[2] = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v37 + 48 * (v30[2] & 3)); /*0x1016e7b7*/
v38 = v30[3]; /*0x1016e7ba*/
v39 = v38; /*0x1016e7bd*/
v30[v46] = (v38 & 0x20) != 0; /*0x1016e7c6*/
v40 = v30[3]; /*0x1016e7cb*/
v41 = 4 * (v39 >> 6); /*0x1016e7d5*/
v30 += 4; /*0x1016e7d8*/
v31 += 4; /*0x1016e7db*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_105826A0 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x1016e7f0*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x1016e7fc*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_10582820 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x1016e816*/
if ( --v42 == 0 ) /*0x1016e81d*/
break; /*0x1016e81d*/
v27 = (int)v43; /*0x1016e6b2*/
}
dword_1078317C = 0; /*0x1016e82c*/
if ( (unsigned int)dword_10783164 >= 2 ) /*0x1016e832*/
dword_10783164 = 2; /*0x1016e839*/
if ( dword_10783160 == 2 && v48 != (unsigned __int8)byte_10783D0C ) /*0x1016e857*/
sub_1016CB30(); /*0x1016e859*/
byte_10783DC0 = 0; /*0x1016e861*/
return 0; /*0x1016e86d*/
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
dword_10783160 = 0; /*0x1016e86e*/
return -1; /*0x1016e2a2*/
}
