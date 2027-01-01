// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005F4D0
// address: 0x1005f4d0
// end: 0x1005fae0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005F4D0(int a1, unsigned int a2)
{
int v2; // ebx
int *v3; // ecx
unsigned __int16 v4; // ax
int v5; // esi
char v6; // dl
char v7; // dl
int v8; // edi
char v9; // dl
char *v10; // eax
int v11; // ebp
char *v12; // eax
char v13; // dl
char v14; // cl
char *v15; // eax
unsigned __int8 v16; // cl
unsigned int v17; // ebx
unsigned int v18; // edx
char *v19; // esi
int v20; // ebp
bool v21; // zf
int v22; // edx
int v23; // ebp
char *v24; // eax
char *v25; // eax
char v26; // cl
char *v27; // eax
int v28; // ecx
char v29; // dl
char v30; // cl
char *v31; // eax
char v32; // cl
char v33; // dl
char *v34; // eax
char v35; // al
char v36; // cl
char v37; // cl
_DWORD *v38; // ecx
int v39; // ecx
char *v40; // eax
bool v41; // cf
unsigned int v42; // eax
unsigned int v43; // esi
int *v44; // edx
int v45; // ecx
int v46; // eax
char v47; // cl
int v48; // eax
unsigned int i; // ecx
signed int v50; // eax
int result; // eax
int v52; // [esp+8h] [ebp-Ch]
int v53; // [esp+Ch] [ebp-8h]
unsigned int v54; // [esp+10h] [ebp-4h]

v2 = 1; /*0x1005f4e4*/
v52 = 1; /*0x1005f4e9*/
byte_10958439 = 0; /*0x1005f4ed*/
dword_10958434 = 0; /*0x1005f4f4*/
byte_1095843A = 0; /*0x1005f4fa*/
dword_10958430 = 0; /*0x1005f501*/
byte_109586BD = 0; /*0x1005f507*/
byte_1095853C = 0; /*0x1005f50e*/
byte_1095843B = 0; /*0x1005f515*/
byte_109587BE = 0; /*0x1005f51c*/
byte_10958438 = 0; /*0x1005f523*/
byte_10957429 = 0; /*0x1005f52a*/
byte_10957C2C = 0; /*0x1005f531*/
byte_10957428 = 0; /*0x1005f538*/
dword_1076D8B8 = 0; /*0x1005f53f*/
if ( (unsigned __int8)byte_1076D8A8 >= (unsigned __int8)byte_1076CF2D ) /*0x1005f545*/
return 0; /*0x1005f545*/
v3 = &dword_1076CF38[6 * (unsigned __int8)byte_1076D8A8++]; /*0x1005f551*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x1005f56e*/
return 0; /*0x1005fad8*/
v4 = *((_WORD *)v3 + 6); /*0x1005f574*/
v5 = v3[2]; /*0x1005f57b*/
byte_10958438 = *((_BYTE *)v3 + 5); /*0x1005f57e*/
v6 = *((_BYTE *)v3 + 4); /*0x1005f584*/
word_1095843C = v4; /*0x1005f587*/
byte_10958439 = v6; /*0x1005f590*/
v7 = byte_1033E2D0[21 * (unsigned __int8)byte_1033E570[3 * v4]] /*0x1005f5c5*/
+ byte_1033E2D7[21 * (unsigned __int8)byte_1033E571[3 * v4]]
+ byte_1033E2DE[21 * (unsigned __int8)byte_1033E572[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x1005f5cb*/
v8 = v5; /*0x1005f5d0*/
byte_1095843B = v7; /*0x1005f5d2*/
dword_10958430 = v5; /*0x1005f5d8*/
byte_1095843A = 1; /*0x1005f5de*/
byte_10957428 = 1; /*0x1005f5e4*/
byte_10957429 = 0; /*0x1005f5ea*/
byte_10957C2C = 0; /*0x1005f5f1*/
if ( (_BYTE)v4 == 0 && byte_1076CF28 != 5 ) /*0x1005f601*/
{
byte_1095742C[0] = 0; /*0x1005f603*/
dword_10957430 = 0; /*0x1005f60a*/
byte_10957438 = 0; /*0x1005f614*/
byte_10957429 = 1; /*0x1005f61b*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x1005f626*/
{
byte_10957C30[0] = 0; /*0x1005f628*/
dword_10957C34 = 0; /*0x1005f62f*/
byte_10957C3C = 0; /*0x1005f639*/
byte_10957C2C = 1; /*0x1005f640*/
}
v9 = *((_BYTE *)v3 + 14); /*0x1005f647*/
if ( (unsigned __int8)v9 < 7u ) /*0x1005f64d*/
{
v10 = &byte_1095742C[16 * (unsigned __int8)byte_10957429]; /*0x1005f659*/
*v10 = v9; /*0x1005f65e*/
v2 = 0; /*0x1005f663*/
v10[12] = *((_BYTE *)v3 + 15); /*0x1005f665*/
*((_DWORD *)v10 + 1) = 0; /*0x1005f668*/
*((_DWORD *)v10 + 2) = v5; /*0x1005f66b*/
++byte_10957429; /*0x1005f66e*/
}
if ( byte_1076CF28 == 5 ) /*0x1005f67b*/
{
v11 = (byte_1076D8A8 + byte_1076CF2D) & 0x1F; /*0x1005f693*/
if ( v2 == 0 ) /*0x1005f695*/
--byte_10957429; /*0x1005f697*/
v12 = &byte_1095742C[16 * (unsigned __int8)byte_10957429]; /*0x1005f6ae*/
*v12 = byte_1033E288[2 * v11]; /*0x1005f6b3*/
v12[12] = byte_1033E289[2 * v11]; /*0x1005f6bc*/
*((_DWORD *)v12 + 1) = 0; /*0x1005f6bf*/
*((_DWORD *)v12 + 2) = v5; /*0x1005f6c6*/
++byte_10957429; /*0x1005f6c9*/
}
v13 = *((_BYTE *)v3 + 16); /*0x1005f6cf*/
if ( (unsigned __int8)v13 < 7u ) /*0x1005f6d5*/
{
v14 = *((_BYTE *)v3 + 17); /*0x1005f6de*/
v15 = &byte_10957C30[16 * (unsigned __int8)byte_10957C2C]; /*0x1005f6e4*/
*v15 = v13; /*0x1005f6e9*/
v15[12] = v14; /*0x1005f6eb*/
*((_DWORD *)v15 + 2) = v5; /*0x1005f6ee*/
*((_DWORD *)v15 + 1) = 0; /*0x1005f6f1*/
++byte_10957C2C; /*0x1005f6f8*/
}
v16 = byte_1076CF2D; /*0x1005f704*/
++byte_1076D8B6; /*0x1005f713*/
v17 = (unsigned __int8)byte_1076CF2D; /*0x1005f719*/
v53 = (unsigned __int8)byte_1076D8A8; /*0x1005f71e*/
if ( (unsigned __int8)byte_1076D8A8 < (unsigned int)(unsigned __int8)byte_1076CF2D ) /*0x1005f722*/
{
v18 = (unsigned __int8)byte_1076D8A8 + 1; /*0x1005f728*/
v54 = v18; /*0x1005f72e*/
v19 = (char *)&unk_1076CF4A + 24 * (unsigned __int8)byte_1076D8A8; /*0x1005f732*/
while ( 1 ) /*0x1005f740*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x1005f740*/
if ( v20 == 0 ) /*0x1005f745*/
{
LABEL_59:
dword_10958430 = v8; /*0x1005f969*/
goto LABEL_60; /*0x1005f969*/
}
if ( v20 != 1 ) /*0x1005f74e*/
{
if ( v18 < v17 ) /*0x1005f8de*/
{
v38 = v19 + 6; /*0x1005f8e0*/
while ( *v38 != 0 ) /*0x1005f8e7*/
{
if ( *v38 == 1 ) /*0x1005f8ec*/
{
if ( v20 == 2 ) /*0x1005f8fb*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x1005f90d*/
++byte_10957428; /*0x1005f914*/
if ( (unsigned __int8)byte_10957C2C < 0x80u ) /*0x1005f91a*/
{
v40 = &byte_10957C30[16 * (unsigned __int8)byte_10957C2C]; /*0x1005f922*/
*v40 = 4; /*0x1005f927*/
v40[12] = 1; /*0x1005f92a*/
*((_DWORD *)v40 + 1) = v8; /*0x1005f92e*/
*((_DWORD *)v40 + 2) = v39; /*0x1005f931*/
++byte_10957C2C; /*0x1005f934*/
}
v8 += v39; /*0x1005f93a*/
*(_DWORD *)(v19 - 10) = 0; /*0x1005f93c*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x1005f8fd*/
}
goto LABEL_58; /*0x1005f900*/
}
++v18; /*0x1005f8ee*/
v38 += 6; /*0x1005f8ef*/
if ( v18 >= v17 ) /*0x1005f8f4*/
goto LABEL_58; /*0x1005f8f4*/
}
}
goto LABEL_58; /*0x1005f8e7*/
}
v21 = *v19 == 0; /*0x1005f75e*/
v22 = 1; /*0x1005f760*/
v23 = *(_DWORD *)(v19 - 10); /*0x1005f762*/
++byte_10957428; /*0x1005f765*/
if ( v21 && byte_1076CF28 != 5 && (unsigned __int8)byte_10957429 < 0x80u ) /*0x1005f77d*/
{
v24 = &byte_1095742C[16 * (unsigned __int8)byte_10957429]; /*0x1005f785*/
*v24 = 0; /*0x1005f78a*/
v24[12] = 0; /*0x1005f78d*/
*((_DWORD *)v24 + 1) = v8; /*0x1005f791*/
++byte_10957429; /*0x1005f794*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_10957C2C < 0x80u ) /*0x1005f7a8*/
{
v25 = &byte_10957C30[16 * (unsigned __int8)byte_10957C2C]; /*0x1005f7b0*/
*v25 = 0; /*0x1005f7b5*/
v25[12] = 0; /*0x1005f7b8*/
*((_DWORD *)v25 + 1) = v8; /*0x1005f7bc*/
++byte_10957C2C; /*0x1005f7bf*/
}
v26 = *(v19 - 4); /*0x1005f7c5*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_10957429 < 0x80u ) /*0x1005f7d4*/
{
v27 = &byte_1095742C[16 * (unsigned __int8)byte_10957429]; /*0x1005f7df*/
v27[12] = *(v19 - 3); /*0x1005f7e4*/
*v27 = v26; /*0x1005f7e7*/
*((_DWORD *)v27 + 1) = v8; /*0x1005f7e9*/
*((_DWORD *)v27 + 2) = v23; /*0x1005f7ec*/
++byte_10957429; /*0x1005f7ef*/
v22 = 0; /*0x1005f7f5*/
}
if ( byte_1076CF28 == 5 ) /*0x1005f7fe*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x1005f808*/
if ( v22 == 0 ) /*0x1005f80d*/
--byte_10957429; /*0x1005f80f*/
if ( (unsigned __int8)byte_10957429 < 0x80u ) /*0x1005f81c*/
{
v29 = byte_1033E288[2 * v28]; /*0x1005f81e*/
v30 = byte_1033E289[2 * v28]; /*0x1005f825*/
v31 = &byte_1095742C[16 * (unsigned __int8)byte_10957429]; /*0x1005f832*/
*v31 = v29; /*0x1005f837*/
v31[12] = v30; /*0x1005f839*/
*((_DWORD *)v31 + 1) = v8; /*0x1005f83c*/
*((_DWORD *)v31 + 2) = v23; /*0x1005f83f*/
++byte_10957429; /*0x1005f842*/
}
}
v32 = *(v19 - 2); /*0x1005f848*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_10957C2C < 0x80u ) /*0x1005f857*/
{
v33 = *(v19 - 1); /*0x1005f859*/
v34 = &byte_10957C30[16 * (unsigned __int8)byte_10957C2C]; /*0x1005f862*/
*v34 = v32; /*0x1005f867*/
v34[12] = v33; /*0x1005f869*/
*((_DWORD *)v34 + 1) = v8; /*0x1005f86c*/
*((_DWORD *)v34 + 2) = v23; /*0x1005f86f*/
++byte_10957C2C; /*0x1005f872*/
}
if ( (unsigned __int8)byte_109587BE >= 0x80u ) /*0x1005f881*/
goto LABEL_46; /*0x1005f881*/
v35 = *(v19 - 13); /*0x1005f883*/
if ( v35 != 1 || v52 != 1 ) /*0x1005f88f*/
break; /*0x1005f88f*/
v36 = byte_109587BE + 1; /*0x1005f894*/
dword_10957228[(unsigned __int8)byte_109587BE] = v8; /*0x1005f896*/
v52 = 0; /*0x1005f89d*/
byte_109587BE = v36; /*0x1005f8a5*/
v8 += v23; /*0x1005f8ab*/
LABEL_58:
v16 = byte_1076CF2D; /*0x1005f943*/
v17 = (unsigned __int8)byte_1076CF2D; /*0x1005f952*/
v18 = v54 + 1; /*0x1005f955*/
v19 += 24; /*0x1005f956*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_1076CF2D; /*0x1005f959*/
++v54; /*0x1005f95f*/
if ( !v41 ) /*0x1005f963*/
goto LABEL_59; /*0x1005f963*/
}
if ( v35 == 0 && v52 == 0 ) /*0x1005f8bc*/
{
v37 = byte_109587BE + 1; /*0x1005f8c1*/
dword_10957228[(unsigned __int8)byte_109587BE] = v8; /*0x1005f8c3*/
v52 = 1; /*0x1005f8ca*/
byte_109587BE = v37; /*0x1005f8d2*/
}
LABEL_46:
v8 += v23; /*0x1005f8d8*/
goto LABEL_58; /*0x1005f8da*/
}
LABEL_60:
v42 = (unsigned __int8)byte_1076D8A8; /*0x1005f96f*/
v43 = v16; /*0x1005f976*/
if ( (unsigned __int8)byte_1076D8A8 < (unsigned int)v16 ) /*0x1005f97d*/
{
v44 = &dword_1076CF38[6 * (unsigned __int8)byte_1076D8A8]; /*0x1005f986*/
while ( 1 ) /*0x1005f990*/
{
v45 = *v44; /*0x1005f990*/
if ( *v44 == 0 ) /*0x1005f994*/
break; /*0x1005f994*/
if ( v45 != 2 && v45 != 5 ) /*0x1005f99e*/
{
++v42; /*0x1005f9a0*/
v44 += 6; /*0x1005f9a1*/
if ( v42 < v43 ) /*0x1005f9a6*/
continue; /*0x1005f9a6*/
}
goto LABEL_73; /*0x1005f9a6*/
}
v46 = (unsigned __int16)word_1076CF44[12 * v42]; /*0x1005f9ad*/
if ( byte_1033E570[3 * v46] == 21 ) /*0x1005f9bd*/
{
v47 = byte_1033E2D8[21 * (unsigned __int8)byte_1033E571[3 * v46]]; /*0x1005f9ca*/
v48 = 0; /*0x1005f9d0*/
while ( v47 != byte_1076D8C8[4 * v48] ) /*0x1005f9d9*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x1005f9df*/
goto LABEL_73; /*0x1005f9df*/
}
word_1095843E = word_1076D8CA[2 * v48]; /*0x1005f9fa*/
++byte_1095843B; /*0x1005fa01*/
byte_1095843A = 2; /*0x1005fa07*/
++byte_10957428; /*0x1005fa0e*/
}
}
LABEL_73:
sub_1005F030(a1: &byte_10957428, a2: (int)&dword_10958430); /*0x1005fa13*/
if ( dword_10958430 != 0 ) /*0x1005fa2c*/
{
for ( i = 0; i < (unsigned __int8)byte_109587BE; byte_109587BF[i++] = v50 ) /*0x1005fa37*/
{
v50 = 127 * dword_10957228[i] / (unsigned int)dword_10958430; /*0x1005fa4c*/
if ( v50 > 127 ) /*0x1005fa55*/
{
LOBYTE(v50) = 127; /*0x1005fa65*/
}
else if ( v50 < 0 ) /*0x1005fa59*/
{
LOBYTE(v50) = 0; /*0x1005fa61*/
}
}
}
else
{
byte_109587BE = 0; /*0x1005fa7e*/
}
result = sub_1005EC90(a1, a2: (int)&dword_10958430, a3: a2); /*0x1005fa93*/
dword_1076D8BC = dword_10958430; /*0x1005fab0*/
if ( dword_1076D8AC < (unsigned int)(0x7FFFFFFF - dword_10958430) ) /*0x1005fab6*/
dword_1076D8AC += dword_10958430; /*0x1005fabc*/
byte_1095843B = 0; /*0x1005fac4*/
if ( result == 0 ) /*0x1005facb*/
return -3; /*0x1005face*/
return result; /*0x1005facd*/
}
