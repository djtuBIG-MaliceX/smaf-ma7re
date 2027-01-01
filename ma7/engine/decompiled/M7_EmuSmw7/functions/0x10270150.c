// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270150
// address: 0x10270150
// end: 0x10270a09
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10270150(_BYTE *a1, unsigned int a2)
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

v2 = 1; /*0x10270163*/
v72 = 1; /*0x10270168*/
dword_10AB4C08 = 0; /*0x1027016c*/
dword_10AB4C0C = 0; /*0x10270172*/
byte_10AB4C10 = 0; /*0x10270178*/
byte_10AB4C11 = 0; /*0x1027017e*/
byte_10AB4C12 = 0; /*0x10270184*/
byte_10AB4C13 = 0; /*0x1027018a*/
byte_10AB4E18 = 0; /*0x10270190*/
byte_10AB4C16 = 0; /*0x10270196*/
byte_10AB501A = 0; /*0x1027019c*/
byte_10AB3C01 = 0; /*0x102701a2*/
byte_10AB4404 = 0; /*0x102701a8*/
byte_10AB3C00 = 0; /*0x102701ae*/
dword_107973E8 = 0; /*0x102701b4*/
if ( (unsigned __int8)byte_107973D8 >= (unsigned __int8)byte_1079673D ) /*0x102701ba*/
return 0; /*0x102701ba*/
v3 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8++; /*0x102701c6*/
if ( v3 == nullptr ) /*0x102701d5*/
return 0; /*0x102701d5*/
v4 = v3[12]; /*0x102701db*/
if ( v4 >= 0xA5u ) /*0x102701e1*/
return 0; /*0x10270a02*/
v5 = *((_DWORD *)v3 + 2); /*0x102701ef*/
v6 = &byte_1073D838[10 * v4]; /*0x102701f2*/
v7 = 0; /*0x102701f9*/
v8 = v6 - "SOKU"; /*0x102701fb*/
while ( aSoku_4[v7 + v8] == aSoku_4[v7] ) /*0x1027020f*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x10270219*/
{
if ( dword_107973EC < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1027022a*/
dword_107973EC += v5; /*0x1027022e*/
if ( dword_107973DC < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1027023c*/
dword_107973DC += v5; /*0x10270242*/
v9 = v3[20]; /*0x10270248*/
if ( v9 < 7u ) /*0x1027024e*/
{
v10 = dword_107973E0 /*0x10270276*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_1073D688[18 * v9 + 4 * (unsigned __int8)byte_1073D688[18 * v9]];
if ( v10 <= 69300 ) /*0x1027027e*/
{
dword_107973E0 = -69300; /*0x10270292*/
if ( v10 >= -69300 ) /*0x1027029c*/
dword_107973E0 = v10; /*0x1027029e*/
}
else
{
dword_107973E0 = 69300; /*0x10270280*/
}
}
v11 = v3[22]; /*0x102702a4*/
if ( v11 < 7u ) /*0x102702aa*/
{
v12 = word_107973E4 /*0x102702d3*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_1073D708[18 * v11 + 4 * (unsigned __int8)byte_1073D708[18 * v11]];
if ( v12 <= 99 ) /*0x102702d8*/
{
if ( v12 < -99 ) /*0x102702e4*/
LOWORD(v12) = -99; /*0x102702e6*/
}
else
{
LOWORD(v12) = 99; /*0x102702da*/
}
word_107973E4 = v12; /*0x102702eb*/
}
if ( v3[24] == 0 ) /*0x102702f7*/
dword_107973E0 = 0; /*0x102702f9*/
if ( v3[25] == 0 ) /*0x10270304*/
word_107973E4 = 0; /*0x10270306*/
v13 = (unsigned __int8)byte_107973D8; /*0x10270313*/
v14 = (unsigned __int8)byte_1079673D; /*0x1027031a*/
++byte_107973E6; /*0x10270325*/
if ( (unsigned __int8)byte_107973D8 < (unsigned int)(unsigned __int8)byte_1079673D ) /*0x1027032b*/
{
v15 = (int *)((char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8); /*0x10270336*/
do /*0x102704a5*/
{
v16 = *v15; /*0x10270340*/
if ( *v15 == 0 ) /*0x10270345*/
break; /*0x10270345*/
if ( v16 == 1 ) /*0x1027034e*/
{
v17 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8; /*0x10270364*/
v18 = *((_DWORD *)v17 + 2); /*0x1027036a*/
if ( dword_107973EC < (unsigned int)(0x7FFFFFFF - v18) ) /*0x10270376*/
dword_107973EC += v18; /*0x1027037c*/
v19 = *((_DWORD *)v17 + 2); /*0x10270382*/
if ( dword_107973DC < (unsigned int)(0x7FFFFFFF - v19) ) /*0x10270394*/
dword_107973DC += v19; /*0x1027039a*/
v20 = v17[20]; /*0x102703a0*/
if ( v20 < 7u ) /*0x102703a5*/
{
v21 = dword_107973E0 /*0x102703cd*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_1073D688[18 * v20 + 4 * (unsigned __int8)byte_1073D688[18 * v20]];
if ( v21 <= 69300 ) /*0x102703d4*/
{
dword_107973E0 = -69300; /*0x102703e7*/
if ( v21 >= -69300 ) /*0x102703f1*/
dword_107973E0 = v21; /*0x102703f3*/
}
else
{
dword_107973E0 = 69300; /*0x102703d6*/
}
}
v22 = v17[22]; /*0x102703f8*/
if ( v22 < 7u ) /*0x102703fd*/
{
v23 = word_107973E4 /*0x10270426*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_1073D708[18 * v22 + 4 * (unsigned __int8)byte_1073D708[18 * v22]];
if ( v23 <= 99 ) /*0x1027042b*/
{
if ( v23 < -99 ) /*0x10270437*/
LOWORD(v23) = -99; /*0x10270439*/
}
else
{
LOWORD(v23) = 99; /*0x1027042d*/
}
word_107973E4 = v23; /*0x1027043e*/
}
if ( v17[24] == 0 ) /*0x10270449*/
dword_107973E0 = 0; /*0x1027044b*/
if ( v17[25] == 0 ) /*0x10270456*/
word_107973E4 = 0; /*0x10270458*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x10270464*/
if ( v24 < v14 ) /*0x10270469*/
{
v25 = (_DWORD *)((char *)&unk_10796748 + 32 * v24); /*0x10270470*/
while ( *v25 != 0 ) /*0x10270479*/
{
if ( *v25 == 1 ) /*0x1027047e*/
{
if ( v16 != 2 ) /*0x1027048d*/
v15[2] = 0; /*0x1027048f*/
break; /*0x1027048f*/
}
++v24; /*0x10270480*/
v25 += 8; /*0x10270481*/
if ( v24 >= v14 ) /*0x10270486*/
break; /*0x10270486*/
}
}
}
v14 = (unsigned __int8)byte_1079673D; /*0x10270498*/
++v13; /*0x1027049f*/
v15 += 8; /*0x102704a0*/
}
while ( v13 < (unsigned __int8)byte_1079673D ); /*0x102704a5*/
}
return 0; /*0x102704ab*/
}
}
v27 = v3[5]; /*0x102704b8*/
byte_10AB4C14 = v3[12]; /*0x102704bb*/
byte_10AB4C10 = v27; /*0x102704c4*/
v28 = byte_1073D841[10 * (unsigned __int8)byte_10AB4C14]; /*0x102704d0*/
byte_10AB4C11 = v3[4]; /*0x102704d7*/
v29 = v3[24]; /*0x102704dd*/
byte_10AB4C13 = v28; /*0x102704e0*/
v30 = 0; /*0x102704e6*/
v31 = v29 == 0; /*0x102704e8*/
v32 = byte_10796738; /*0x102704ea*/
dword_10AB4C08 = v5; /*0x102704f0*/
byte_10AB4C12 = 1; /*0x102704f6*/
byte_10AB3C00 = 1; /*0x102704fd*/
byte_10AB3C01 = 0; /*0x10270504*/
byte_10AB4404 = 0; /*0x1027050a*/
if ( v31 && byte_10796738 != 5 ) /*0x10270515*/
{
byte_10AB3C04[0] = 0; /*0x10270517*/
byte_10AB3C10 = 0; /*0x1027051d*/
v30 = 1; /*0x10270523*/
dword_10AB3C08 = 0; /*0x10270525*/
byte_10AB3C01 = 1; /*0x1027052b*/
}
if ( v3[25] == 0 ) /*0x10270535*/
{
byte_10AB4408[0] = 0; /*0x10270537*/
dword_10AB440C = 0; /*0x1027053e*/
byte_10AB4414 = 0; /*0x10270544*/
byte_10AB4404 = 1; /*0x1027054b*/
}
v33 = v3[20]; /*0x10270552*/
if ( (unsigned __int8)v33 < 7u ) /*0x10270558*/
{
v34 = &byte_10AB3C04[16 * v30]; /*0x10270560*/
*v34 = v33; /*0x10270566*/
v2 = 0; /*0x1027056b*/
v34[12] = v3[21]; /*0x1027056d*/
*((_DWORD *)v34 + 1) = 0; /*0x10270570*/
*((_DWORD *)v34 + 2) = v5; /*0x10270573*/
v30 = ++byte_10AB3C01; /*0x1027057c*/
}
if ( v32 == 5 ) /*0x10270587*/
{
v35 = (byte_107973D8 + byte_1079673D) & 0x1F; /*0x102705a0*/
if ( v2 == 0 ) /*0x102705a2*/
byte_10AB3C01 = --v30; /*0x102705a6*/
v36 = &byte_10AB3C04[16 * v30]; /*0x102705b9*/
*v36 = byte_1073D7B0[2 * v35]; /*0x102705bf*/
v36[12] = byte_1073D7B1[2 * v35]; /*0x102705c8*/
*((_DWORD *)v36 + 1) = 0; /*0x102705cb*/
*((_DWORD *)v36 + 2) = v5; /*0x102705d2*/
++byte_10AB3C01; /*0x102705d5*/
}
v37 = v3[22]; /*0x102705db*/
if ( (unsigned __int8)v37 < 7u ) /*0x102705e1*/
{
v38 = &byte_10AB4408[16 * (unsigned __int8)byte_10AB4404]; /*0x102705f0*/
v38[12] = v3[23]; /*0x102705f6*/
*v38 = v37; /*0x102705f9*/
*((_DWORD *)v38 + 2) = v5; /*0x102705fb*/
*((_DWORD *)v38 + 1) = 0; /*0x102705fe*/
++byte_10AB4404; /*0x10270605*/
}
v39 = (unsigned __int8)byte_1079673D; /*0x10270618*/
++byte_107973E6; /*0x10270623*/
v73 = (unsigned __int8)byte_107973D8; /*0x10270629*/
if ( (unsigned __int8)byte_107973D8 < (unsigned int)(unsigned __int8)byte_1079673D ) /*0x1027062d*/
{
v40 = (char *)&unk_10796760 + 32 * (unsigned __int8)byte_107973D8; /*0x10270636*/
while ( 1 ) /*0x10270640*/
{
v41 = *((_DWORD *)v40 - 6); /*0x10270640*/
if ( v41 == 0 ) /*0x10270645*/
{
LABEL_115:
dword_10AB4C08 = v5; /*0x1027087b*/
goto LABEL_116; /*0x1027087b*/
}
if ( v41 != 1 ) /*0x1027064e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x102707ea*/
if ( v58 < v39 ) /*0x102707ef*/
{
v59 = (_DWORD *)((char *)&unk_10796748 + 32 * v58); /*0x102707f6*/
while ( *v59 != 0 ) /*0x10270804*/
{
if ( *v59 == 1 ) /*0x10270809*/
{
if ( v41 == 2 ) /*0x10270818*/
{
v60 = *((_DWORD *)v40 - 4); /*0x1027082a*/
++byte_10AB3C00; /*0x10270831*/
if ( (unsigned __int8)byte_10AB4404 < 0x80u ) /*0x10270837*/
{
v61 = &byte_10AB4408[16 * (unsigned __int8)byte_10AB4404]; /*0x1027083f*/
*v61 = 4; /*0x10270844*/
v61[12] = 1; /*0x10270847*/
*((_DWORD *)v61 + 1) = v5; /*0x1027084b*/
*((_DWORD *)v61 + 2) = v60; /*0x1027084e*/
++byte_10AB4404; /*0x10270851*/
}
v5 += v60; /*0x10270857*/
*((_DWORD *)v40 - 4) = 0; /*0x10270859*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x1027081a*/
}
goto LABEL_114; /*0x1027081d*/
}
++v58; /*0x1027080b*/
v59 += 8; /*0x1027080c*/
if ( v58 >= v39 ) /*0x10270811*/
goto LABEL_114; /*0x10270811*/
}
}
goto LABEL_114; /*0x10270804*/
}
v31 = *v40 == 0; /*0x1027065e*/
v42 = 1; /*0x10270660*/
v43 = *((_DWORD *)v40 - 4); /*0x10270662*/
++byte_10AB3C00; /*0x10270665*/
if ( v31 && byte_10796738 != 5 && (unsigned __int8)byte_10AB3C01 < 0x80u ) /*0x1027067d*/
{
v44 = &byte_10AB3C04[16 * (unsigned __int8)byte_10AB3C01]; /*0x10270685*/
*v44 = 0; /*0x1027068a*/
v44[12] = 0; /*0x1027068d*/
*((_DWORD *)v44 + 1) = v5; /*0x10270691*/
++byte_10AB3C01; /*0x10270694*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_10AB4404 < 0x80u ) /*0x102706a8*/
{
v45 = &byte_10AB4408[16 * (unsigned __int8)byte_10AB4404]; /*0x102706b0*/
*v45 = 0; /*0x102706b5*/
v45[12] = 0; /*0x102706b8*/
*((_DWORD *)v45 + 1) = v5; /*0x102706bc*/
++byte_10AB4404; /*0x102706bf*/
}
v46 = *(v40 - 4); /*0x102706c5*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_10AB3C01 < 0x80u ) /*0x102706d4*/
{
v47 = &byte_10AB3C04[16 * (unsigned __int8)byte_10AB3C01]; /*0x102706dc*/
*v47 = v46; /*0x102706e1*/
v47[12] = *(v40 - 3); /*0x102706e6*/
*((_DWORD *)v47 + 1) = v5; /*0x102706e9*/
*((_DWORD *)v47 + 2) = v43; /*0x102706ec*/
++byte_10AB3C01; /*0x102706ef*/
v42 = 0; /*0x102706f5*/
}
if ( byte_10796738 == 5 ) /*0x102706fe*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x10270708*/
if ( v42 == 0 ) /*0x1027070d*/
--byte_10AB3C01; /*0x1027070f*/
if ( (unsigned __int8)byte_10AB3C01 < 0x80u ) /*0x1027071c*/
{
v49 = byte_1073D7B0[2 * v48]; /*0x1027071e*/
v50 = byte_1073D7B1[2 * v48]; /*0x10270725*/
v51 = &byte_10AB3C04[16 * (unsigned __int8)byte_10AB3C01]; /*0x10270732*/
*v51 = v49; /*0x10270737*/
v51[12] = v50; /*0x10270739*/
*((_DWORD *)v51 + 1) = v5; /*0x1027073c*/
*((_DWORD *)v51 + 2) = v43; /*0x1027073f*/
++byte_10AB3C01; /*0x10270742*/
}
}
v52 = *(v40 - 2); /*0x10270748*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_10AB4404 < 0x80u ) /*0x10270757*/
{
v53 = *(v40 - 1); /*0x10270759*/
v54 = &byte_10AB4408[16 * (unsigned __int8)byte_10AB4404]; /*0x10270762*/
*v54 = v52; /*0x10270767*/
v54[12] = v53; /*0x10270769*/
*((_DWORD *)v54 + 1) = v5; /*0x1027076c*/
*((_DWORD *)v54 + 2) = v43; /*0x1027076f*/
++byte_10AB4404; /*0x10270772*/
}
if ( (unsigned __int8)byte_10AB501A >= 0x80u ) /*0x1027077f*/
goto LABEL_102; /*0x1027077f*/
v55 = *(v40 - 19); /*0x10270781*/
if ( v55 != 1 || v72 != 1 ) /*0x1027078d*/
break; /*0x1027078d*/
v56 = byte_10AB501A + 1; /*0x10270797*/
dword_10AB3A00[(unsigned __int8)byte_10AB501A] = v5; /*0x10270799*/
v72 = 0; /*0x102707a0*/
byte_10AB501A = v56; /*0x102707a8*/
v5 += v43; /*0x102707ad*/
LABEL_114:
v39 = (unsigned __int8)byte_1079673D; /*0x10270860*/
v40 += 32; /*0x1027086c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_1079673D ) /*0x10270875*/
goto LABEL_115; /*0x10270875*/
}
if ( v55 == 0 && v72 == 0 ) /*0x102707be*/
{
v57 = byte_10AB501A + 1; /*0x102707c8*/
dword_10AB3A00[(unsigned __int8)byte_10AB501A] = v5; /*0x102707ca*/
v72 = 1; /*0x102707d1*/
byte_10AB501A = v57; /*0x102707d9*/
}
LABEL_102:
v5 += v43; /*0x102707de*/
goto LABEL_114; /*0x102707e0*/
}
LABEL_116:
v62 = (unsigned __int8)byte_107973D8; /*0x10270881*/
if ( (unsigned __int8)byte_107973D8 < (unsigned int)(unsigned __int8)byte_1079673D ) /*0x10270891*/
{
v63 = (int *)((char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8); /*0x1027089c*/
while ( 1 ) /*0x102708a2*/
{
v64 = *v63; /*0x102708a2*/
if ( *v63 == 0 ) /*0x102708a6*/
break; /*0x102708a6*/
if ( v64 != 2 && v64 != 5 ) /*0x102708b4*/
{
++v62; /*0x102708ba*/
v63 += 8; /*0x102708bb*/
if ( v62 < (unsigned __int8)byte_1079673D ) /*0x102708c0*/
continue; /*0x102708c0*/
}
goto LABEL_128; /*0x102708c0*/
}
v65 = byte_10796754[32 * v62]; /*0x102708c7*/
v66 = 0; /*0x102708d3*/
v67 = "a"; /*0x102708dc*/
for ( i = 0; i < 0x24; i += 6 ) /*0x102708e1*/
{
v69 = 0; /*0x102708e3*/
while ( byte_1073D838[10 * v65 + v69] == v67[v69] ) /*0x102708f6*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x10270900*/
{
byte_10AB4C15 = v65; /*0x1027090a*/
byte_10AB4C13 += byte_1073D805[6 * v66]; /*0x10270921*/
byte_10AB4C12 = 2; /*0x10270927*/
++byte_10AB3C00; /*0x1027092e*/
goto LABEL_128; /*0x1027092e*/
}
}
++v66; /*0x10270993*/
v67 += 6; /*0x10270994*/
}
}
LABEL_128:
sub_1026FCB0(a1: &byte_10AB3C00, a2: (int)&dword_10AB4C08); /*0x10270933*/
if ( dword_10AB4C08 != 0 ) /*0x1027094c*/
{
for ( j = 0; j < (unsigned __int8)byte_10AB501A; byte_10AB501B[j++] = v71 ) /*0x10270957*/
{
v71 = 127 * dword_10AB3A00[j] / (unsigned int)dword_10AB4C08; /*0x1027096c*/
if ( v71 > 0x7F ) /*0x10270975*/
LOBYTE(v71) = 127; /*0x10270977*/
}
}
else
{
byte_10AB501A = 0; /*0x102709a2*/
}
result = sub_1026F9B0(a1, a2: (int)&dword_10AB4C08, a3: a2); /*0x102709b7*/
dword_107973EC = dword_10AB4C08; /*0x102709d4*/
if ( dword_107973DC < (unsigned int)(0x7FFFFFFF - dword_10AB4C08) ) /*0x102709da*/
dword_107973DC += dword_10AB4C08; /*0x102709e0*/
byte_10AB4C13 = 0; /*0x102709e8*/
if ( result == 0 ) /*0x102709ef*/
return -3; /*0x102709f8*/
return result; /*0x102704b0*/
}
