// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10065870
// address: 0x10065870
// end: 0x10066129
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10065870(int a1, unsigned int a2)
{
int v2; // ebp
char *v3; // eax
unsigned __int8 v4; // cl
int v5; // edi
char *v6; // esi
int v7; // ecx
int v8; // esi
unsigned __int8 v9; // cl
int v10; // ecx
unsigned __int8 v11; // cl
int v12; // ecx
unsigned int v13; // ebx
unsigned int v14; // esi
int *v15; // ebp
int v16; // edi
char *v17; // ecx
int v18; // eax
int v19; // eax
unsigned __int8 v20; // al
int v21; // eax
unsigned __int8 v22; // al
int v23; // eax
unsigned int v24; // ecx
_DWORD *v25; // eax
int result; // eax
char v27; // bl
char v28; // cl
char v29; // bl
unsigned __int8 v30; // cl
bool v31; // zf
char v32; // bl
char v33; // dl
char *v34; // ecx
int v35; // esi
char *v36; // ecx
char v37; // dl
char *v38; // ecx
unsigned int v39; // ebx
char *v40; // esi
int v41; // ebp
int v42; // edx
int v43; // ebp
char *v44; // eax
char *v45; // eax
char v46; // cl
char *v47; // eax
int v48; // ecx
char v49; // dl
char v50; // cl
char *v51; // eax
char v52; // cl
char v53; // dl
char *v54; // eax
char v55; // al
char v56; // al
char v57; // al
unsigned int v58; // ecx
_DWORD *v59; // eax
int v60; // ecx
char *v61; // eax
unsigned int v62; // eax
int *v63; // ecx
int v64; // edx
unsigned __int8 v65; // dl
int v66; // esi
const char *v67; // ecx
unsigned int i; // edi
int v69; // eax
unsigned int j; // ecx
unsigned int v71; // eax
int v72; // [esp+4h] [ebp-8h]
int v73; // [esp+8h] [ebp-4h]

v2 = 1; /*0x10065883*/
v72 = 1; /*0x10065888*/
dword_10959A48 = 0; /*0x1006588c*/
dword_10959A4C = 0; /*0x10065892*/
byte_10959A50 = 0; /*0x10065898*/
byte_10959A51 = 0; /*0x1006589e*/
byte_10959A52 = 0; /*0x100658a4*/
byte_10959A53 = 0; /*0x100658aa*/
byte_10959C58 = 0; /*0x100658b0*/
byte_10959A56 = 0; /*0x100658b6*/
byte_10959E5A = 0; /*0x100658bc*/
byte_10958A41 = 0; /*0x100658c2*/
byte_10959244 = 0; /*0x100658c8*/
byte_10958A40 = 0; /*0x100658ce*/
dword_1076E5B8 = 0; /*0x100658d4*/
if ( (unsigned __int8)byte_1076E5A8 >= (unsigned __int8)byte_1076D90D ) /*0x100658da*/
return 0; /*0x100658da*/
v3 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8++; /*0x100658e6*/
if ( v3 == nullptr ) /*0x100658f5*/
return 0; /*0x100658f5*/
v4 = v3[12]; /*0x100658fb*/
if ( v4 >= 0xA5u ) /*0x10065901*/
return 0; /*0x10066122*/
v5 = *((_DWORD *)v3 + 2); /*0x1006590f*/
v6 = &byte_103408E0[10 * v4]; /*0x10065912*/
v7 = 0; /*0x10065919*/
v8 = v6 - "SOKU"; /*0x1006591b*/
while ( aSoku[v7 + v8] == aSoku[v7] ) /*0x1006592f*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x10065939*/
{
if ( dword_1076E5BC < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1006594a*/
dword_1076E5BC += v5; /*0x1006594e*/
if ( dword_1076E5AC < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1006595c*/
dword_1076E5AC += v5; /*0x10065962*/
v9 = v3[20]; /*0x10065968*/
if ( v9 < 7u ) /*0x1006596e*/
{
v10 = dword_1076E5B0 /*0x10065996*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_10340730[18 * v9 + 4 * (unsigned __int8)byte_10340730[18 * v9]];
if ( v10 <= 69300 ) /*0x1006599e*/
{
dword_1076E5B0 = -69300; /*0x100659b2*/
if ( v10 >= -69300 ) /*0x100659bc*/
dword_1076E5B0 = v10; /*0x100659be*/
}
else
{
dword_1076E5B0 = 69300; /*0x100659a0*/
}
}
v11 = v3[22]; /*0x100659c4*/
if ( v11 < 7u ) /*0x100659ca*/
{
v12 = word_1076E5B4 /*0x100659f3*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_103407B0[18 * v11 + 4 * (unsigned __int8)byte_103407B0[18 * v11]];
if ( v12 <= 99 ) /*0x100659f8*/
{
if ( v12 < -99 ) /*0x10065a04*/
LOWORD(v12) = -99; /*0x10065a06*/
}
else
{
LOWORD(v12) = 99; /*0x100659fa*/
}
word_1076E5B4 = v12; /*0x10065a0b*/
}
if ( v3[24] == 0 ) /*0x10065a17*/
dword_1076E5B0 = 0; /*0x10065a19*/
if ( v3[25] == 0 ) /*0x10065a24*/
word_1076E5B4 = 0; /*0x10065a26*/
v13 = (unsigned __int8)byte_1076E5A8; /*0x10065a33*/
v14 = (unsigned __int8)byte_1076D90D; /*0x10065a3a*/
++byte_1076E5B6; /*0x10065a45*/
if ( (unsigned __int8)byte_1076E5A8 < (unsigned int)(unsigned __int8)byte_1076D90D ) /*0x10065a4b*/
{
v15 = (int *)((char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8); /*0x10065a56*/
do /*0x10065bc5*/
{
v16 = *v15; /*0x10065a60*/
if ( *v15 == 0 ) /*0x10065a65*/
break; /*0x10065a65*/
if ( v16 == 1 ) /*0x10065a6e*/
{
v17 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8; /*0x10065a84*/
v18 = *((_DWORD *)v17 + 2); /*0x10065a8a*/
if ( dword_1076E5BC < (unsigned int)(0x7FFFFFFF - v18) ) /*0x10065a96*/
dword_1076E5BC += v18; /*0x10065a9c*/
v19 = *((_DWORD *)v17 + 2); /*0x10065aa2*/
if ( dword_1076E5AC < (unsigned int)(0x7FFFFFFF - v19) ) /*0x10065ab4*/
dword_1076E5AC += v19; /*0x10065aba*/
v20 = v17[20]; /*0x10065ac0*/
if ( v20 < 7u ) /*0x10065ac5*/
{
v21 = dword_1076E5B0 /*0x10065aed*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_10340730[18 * v20 + 4 * (unsigned __int8)byte_10340730[18 * v20]];
if ( v21 <= 69300 ) /*0x10065af4*/
{
dword_1076E5B0 = -69300; /*0x10065b07*/
if ( v21 >= -69300 ) /*0x10065b11*/
dword_1076E5B0 = v21; /*0x10065b13*/
}
else
{
dword_1076E5B0 = 69300; /*0x10065af6*/
}
}
v22 = v17[22]; /*0x10065b18*/
if ( v22 < 7u ) /*0x10065b1d*/
{
v23 = word_1076E5B4 /*0x10065b46*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_103407B0[18 * v22 + 4 * (unsigned __int8)byte_103407B0[18 * v22]];
if ( v23 <= 99 ) /*0x10065b4b*/
{
if ( v23 < -99 ) /*0x10065b57*/
LOWORD(v23) = -99; /*0x10065b59*/
}
else
{
LOWORD(v23) = 99; /*0x10065b4d*/
}
word_1076E5B4 = v23; /*0x10065b5e*/
}
if ( v17[24] == 0 ) /*0x10065b69*/
dword_1076E5B0 = 0; /*0x10065b6b*/
if ( v17[25] == 0 ) /*0x10065b76*/
word_1076E5B4 = 0; /*0x10065b78*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x10065b84*/
if ( v24 < v14 ) /*0x10065b89*/
{
v25 = (_DWORD *)((char *)&unk_1076D918 + 32 * v24); /*0x10065b90*/
while ( *v25 != 0 ) /*0x10065b99*/
{
if ( *v25 == 1 ) /*0x10065b9e*/
{
if ( v16 != 2 ) /*0x10065bad*/
v15[2] = 0; /*0x10065baf*/
break; /*0x10065baf*/
}
++v24; /*0x10065ba0*/
v25 += 8; /*0x10065ba1*/
if ( v24 >= v14 ) /*0x10065ba6*/
break; /*0x10065ba6*/
}
}
}
v14 = (unsigned __int8)byte_1076D90D; /*0x10065bb8*/
++v13; /*0x10065bbf*/
v15 += 8; /*0x10065bc0*/
}
while ( v13 < (unsigned __int8)byte_1076D90D ); /*0x10065bc5*/
}
return 0; /*0x10065bcb*/
}
}
v27 = v3[5]; /*0x10065bd8*/
byte_10959A54 = v3[12]; /*0x10065bdb*/
byte_10959A50 = v27; /*0x10065be4*/
v28 = byte_103408E9[10 * (unsigned __int8)byte_10959A54]; /*0x10065bf0*/
byte_10959A51 = v3[4]; /*0x10065bf7*/
v29 = v3[24]; /*0x10065bfd*/
byte_10959A53 = v28; /*0x10065c00*/
v30 = 0; /*0x10065c06*/
v31 = v29 == 0; /*0x10065c08*/
v32 = byte_1076D908; /*0x10065c0a*/
dword_10959A48 = v5; /*0x10065c10*/
byte_10959A52 = 1; /*0x10065c16*/
byte_10958A40 = 1; /*0x10065c1d*/
byte_10958A41 = 0; /*0x10065c24*/
byte_10959244 = 0; /*0x10065c2a*/
if ( v31 && byte_1076D908 != 5 ) /*0x10065c35*/
{
byte_10958A44[0] = 0; /*0x10065c37*/
byte_10958A50 = 0; /*0x10065c3d*/
v30 = 1; /*0x10065c43*/
dword_10958A48 = 0; /*0x10065c45*/
byte_10958A41 = 1; /*0x10065c4b*/
}
if ( v3[25] == 0 ) /*0x10065c55*/
{
byte_10959248[0] = 0; /*0x10065c57*/
dword_1095924C = 0; /*0x10065c5e*/
byte_10959254 = 0; /*0x10065c64*/
byte_10959244 = 1; /*0x10065c6b*/
}
v33 = v3[20]; /*0x10065c72*/
if ( (unsigned __int8)v33 < 7u ) /*0x10065c78*/
{
v34 = &byte_10958A44[16 * v30]; /*0x10065c80*/
*v34 = v33; /*0x10065c86*/
v2 = 0; /*0x10065c8b*/
v34[12] = v3[21]; /*0x10065c8d*/
*((_DWORD *)v34 + 1) = 0; /*0x10065c90*/
*((_DWORD *)v34 + 2) = v5; /*0x10065c93*/
v30 = ++byte_10958A41; /*0x10065c9c*/
}
if ( v32 == 5 ) /*0x10065ca7*/
{
v35 = (byte_1076E5A8 + byte_1076D90D) & 0x1F; /*0x10065cc0*/
if ( v2 == 0 ) /*0x10065cc2*/
byte_10958A41 = --v30; /*0x10065cc6*/
v36 = &byte_10958A44[16 * v30]; /*0x10065cd9*/
*v36 = byte_10340858[2 * v35]; /*0x10065cdf*/
v36[12] = byte_10340859[2 * v35]; /*0x10065ce8*/
*((_DWORD *)v36 + 1) = 0; /*0x10065ceb*/
*((_DWORD *)v36 + 2) = v5; /*0x10065cf2*/
++byte_10958A41; /*0x10065cf5*/
}
v37 = v3[22]; /*0x10065cfb*/
if ( (unsigned __int8)v37 < 7u ) /*0x10065d01*/
{
v38 = &byte_10959248[16 * (unsigned __int8)byte_10959244]; /*0x10065d10*/
v38[12] = v3[23]; /*0x10065d16*/
*v38 = v37; /*0x10065d19*/
*((_DWORD *)v38 + 2) = v5; /*0x10065d1b*/
*((_DWORD *)v38 + 1) = 0; /*0x10065d1e*/
++byte_10959244; /*0x10065d25*/
}
v39 = (unsigned __int8)byte_1076D90D; /*0x10065d38*/
++byte_1076E5B6; /*0x10065d43*/
v73 = (unsigned __int8)byte_1076E5A8; /*0x10065d49*/
if ( (unsigned __int8)byte_1076E5A8 < (unsigned int)(unsigned __int8)byte_1076D90D ) /*0x10065d4d*/
{
v40 = (char *)&unk_1076D930 + 32 * (unsigned __int8)byte_1076E5A8; /*0x10065d56*/
while ( 1 ) /*0x10065d60*/
{
v41 = *((_DWORD *)v40 - 6); /*0x10065d60*/
if ( v41 == 0 ) /*0x10065d65*/
{
LABEL_115:
dword_10959A48 = v5; /*0x10065f9b*/
goto LABEL_116; /*0x10065f9b*/
}
if ( v41 != 1 ) /*0x10065d6e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x10065f0a*/
if ( v58 < v39 ) /*0x10065f0f*/
{
v59 = (_DWORD *)((char *)&unk_1076D918 + 32 * v58); /*0x10065f16*/
while ( *v59 != 0 ) /*0x10065f24*/
{
if ( *v59 == 1 ) /*0x10065f29*/
{
if ( v41 == 2 ) /*0x10065f38*/
{
v60 = *((_DWORD *)v40 - 4); /*0x10065f4a*/
++byte_10958A40; /*0x10065f51*/
if ( (unsigned __int8)byte_10959244 < 0x80u ) /*0x10065f57*/
{
v61 = &byte_10959248[16 * (unsigned __int8)byte_10959244]; /*0x10065f5f*/
*v61 = 4; /*0x10065f64*/
v61[12] = 1; /*0x10065f67*/
*((_DWORD *)v61 + 1) = v5; /*0x10065f6b*/
*((_DWORD *)v61 + 2) = v60; /*0x10065f6e*/
++byte_10959244; /*0x10065f71*/
}
v5 += v60; /*0x10065f77*/
*((_DWORD *)v40 - 4) = 0; /*0x10065f79*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x10065f3a*/
}
goto LABEL_114; /*0x10065f3d*/
}
++v58; /*0x10065f2b*/
v59 += 8; /*0x10065f2c*/
if ( v58 >= v39 ) /*0x10065f31*/
goto LABEL_114; /*0x10065f31*/
}
}
goto LABEL_114; /*0x10065f24*/
}
v31 = *v40 == 0; /*0x10065d7e*/
v42 = 1; /*0x10065d80*/
v43 = *((_DWORD *)v40 - 4); /*0x10065d82*/
++byte_10958A40; /*0x10065d85*/
if ( v31 && byte_1076D908 != 5 && (unsigned __int8)byte_10958A41 < 0x80u ) /*0x10065d9d*/
{
v44 = &byte_10958A44[16 * (unsigned __int8)byte_10958A41]; /*0x10065da5*/
*v44 = 0; /*0x10065daa*/
v44[12] = 0; /*0x10065dad*/
*((_DWORD *)v44 + 1) = v5; /*0x10065db1*/
++byte_10958A41; /*0x10065db4*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_10959244 < 0x80u ) /*0x10065dc8*/
{
v45 = &byte_10959248[16 * (unsigned __int8)byte_10959244]; /*0x10065dd0*/
*v45 = 0; /*0x10065dd5*/
v45[12] = 0; /*0x10065dd8*/
*((_DWORD *)v45 + 1) = v5; /*0x10065ddc*/
++byte_10959244; /*0x10065ddf*/
}
v46 = *(v40 - 4); /*0x10065de5*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_10958A41 < 0x80u ) /*0x10065df4*/
{
v47 = &byte_10958A44[16 * (unsigned __int8)byte_10958A41]; /*0x10065dfc*/
*v47 = v46; /*0x10065e01*/
v47[12] = *(v40 - 3); /*0x10065e06*/
*((_DWORD *)v47 + 1) = v5; /*0x10065e09*/
*((_DWORD *)v47 + 2) = v43; /*0x10065e0c*/
++byte_10958A41; /*0x10065e0f*/
v42 = 0; /*0x10065e15*/
}
if ( byte_1076D908 == 5 ) /*0x10065e1e*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x10065e28*/
if ( v42 == 0 ) /*0x10065e2d*/
--byte_10958A41; /*0x10065e2f*/
if ( (unsigned __int8)byte_10958A41 < 0x80u ) /*0x10065e3c*/
{
v49 = byte_10340858[2 * v48]; /*0x10065e3e*/
v50 = byte_10340859[2 * v48]; /*0x10065e45*/
v51 = &byte_10958A44[16 * (unsigned __int8)byte_10958A41]; /*0x10065e52*/
*v51 = v49; /*0x10065e57*/
v51[12] = v50; /*0x10065e59*/
*((_DWORD *)v51 + 1) = v5; /*0x10065e5c*/
*((_DWORD *)v51 + 2) = v43; /*0x10065e5f*/
++byte_10958A41; /*0x10065e62*/
}
}
v52 = *(v40 - 2); /*0x10065e68*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_10959244 < 0x80u ) /*0x10065e77*/
{
v53 = *(v40 - 1); /*0x10065e79*/
v54 = &byte_10959248[16 * (unsigned __int8)byte_10959244]; /*0x10065e82*/
*v54 = v52; /*0x10065e87*/
v54[12] = v53; /*0x10065e89*/
*((_DWORD *)v54 + 1) = v5; /*0x10065e8c*/
*((_DWORD *)v54 + 2) = v43; /*0x10065e8f*/
++byte_10959244; /*0x10065e92*/
}
if ( (unsigned __int8)byte_10959E5A >= 0x80u ) /*0x10065e9f*/
goto LABEL_102; /*0x10065e9f*/
v55 = *(v40 - 19); /*0x10065ea1*/
if ( v55 != 1 || v72 != 1 ) /*0x10065ead*/
break; /*0x10065ead*/
v56 = byte_10959E5A + 1; /*0x10065eb7*/
dword_10958840[(unsigned __int8)byte_10959E5A] = v5; /*0x10065eb9*/
v72 = 0; /*0x10065ec0*/
byte_10959E5A = v56; /*0x10065ec8*/
v5 += v43; /*0x10065ecd*/
LABEL_114:
v39 = (unsigned __int8)byte_1076D90D; /*0x10065f80*/
v40 += 32; /*0x10065f8c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_1076D90D ) /*0x10065f95*/
goto LABEL_115; /*0x10065f95*/
}
if ( v55 == 0 && v72 == 0 ) /*0x10065ede*/
{
v57 = byte_10959E5A + 1; /*0x10065ee8*/
dword_10958840[(unsigned __int8)byte_10959E5A] = v5; /*0x10065eea*/
v72 = 1; /*0x10065ef1*/
byte_10959E5A = v57; /*0x10065ef9*/
}
LABEL_102:
v5 += v43; /*0x10065efe*/
goto LABEL_114; /*0x10065f00*/
}
LABEL_116:
v62 = (unsigned __int8)byte_1076E5A8; /*0x10065fa1*/
if ( (unsigned __int8)byte_1076E5A8 < (unsigned int)(unsigned __int8)byte_1076D90D ) /*0x10065fb1*/
{
v63 = (int *)((char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8); /*0x10065fbc*/
while ( 1 ) /*0x10065fc2*/
{
v64 = *v63; /*0x10065fc2*/
if ( *v63 == 0 ) /*0x10065fc6*/
break; /*0x10065fc6*/
if ( v64 != 2 && v64 != 5 ) /*0x10065fd4*/
{
++v62; /*0x10065fda*/
v63 += 8; /*0x10065fdb*/
if ( v62 < (unsigned __int8)byte_1076D90D ) /*0x10065fe0*/
continue; /*0x10065fe0*/
}
goto LABEL_128; /*0x10065fe0*/
}
v65 = byte_1076D924[32 * v62]; /*0x10065fe7*/
v66 = 0; /*0x10065ff3*/
v67 = "a"; /*0x10065ffc*/
for ( i = 0; i < 0x24; i += 6 ) /*0x10066001*/
{
v69 = 0; /*0x10066003*/
while ( byte_103408E0[10 * v65 + v69] == v67[v69] ) /*0x10066016*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x10066020*/
{
byte_10959A55 = v65; /*0x1006602a*/
byte_10959A53 += byte_103408AD[6 * v66]; /*0x10066041*/
byte_10959A52 = 2; /*0x10066047*/
++byte_10958A40; /*0x1006604e*/
goto LABEL_128; /*0x1006604e*/
}
}
++v66; /*0x100660b3*/
v67 += 6; /*0x100660b4*/
}
}
LABEL_128:
sub_100653D0(a1: &byte_10958A40, a2: (int)&dword_10959A48); /*0x10066053*/
if ( dword_10959A48 != 0 ) /*0x1006606c*/
{
for ( j = 0; j < (unsigned __int8)byte_10959E5A; byte_10959E5B[j++] = v71 ) /*0x10066077*/
{
v71 = 127 * dword_10958840[j] / (unsigned int)dword_10959A48; /*0x1006608c*/
if ( v71 > 0x7F ) /*0x10066095*/
LOBYTE(v71) = 127; /*0x10066097*/
}
}
else
{
byte_10959E5A = 0; /*0x100660c2*/
}
result = sub_100650F0(a1, a2: (int)&dword_10959A48, a3: a2); /*0x100660d7*/
dword_1076E5BC = dword_10959A48; /*0x100660f4*/
if ( dword_1076E5AC < (unsigned int)(0x7FFFFFFF - dword_10959A48) ) /*0x100660fa*/
dword_1076E5AC += dword_10959A48; /*0x10066100*/
byte_10959A53 = 0; /*0x10066108*/
if ( result == 0 ) /*0x1006610f*/
return -3; /*0x10066118*/
return result; /*0x10065bd0*/
}
