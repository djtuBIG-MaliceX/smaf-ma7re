// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133E10
// address: 0x10133e10
// end: 0x101346c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10133E10(_BYTE *a1, unsigned int a2)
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

v2 = 1; /*0x10133e23*/
v72 = 1; /*0x10133e28*/
dword_109D9F18 = 0; /*0x10133e2c*/
dword_109D9F1C = 0; /*0x10133e32*/
byte_109D9F20 = 0; /*0x10133e38*/
byte_109D9F21 = 0; /*0x10133e3e*/
byte_109D9F22 = 0; /*0x10133e44*/
byte_109D9F23 = 0; /*0x10133e4a*/
byte_109DA128 = 0; /*0x10133e50*/
byte_109D9F26 = 0; /*0x10133e56*/
byte_109DA32A = 0; /*0x10133e5c*/
byte_109D8F11 = 0; /*0x10133e62*/
byte_109D9714 = 0; /*0x10133e68*/
byte_109D8F10 = 0; /*0x10133e6e*/
dword_1077EB68 = 0; /*0x10133e74*/
if ( (unsigned __int8)byte_1077EB58 >= (unsigned __int8)byte_1077DEBD ) /*0x10133e7a*/
return 0; /*0x10133e7a*/
v3 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58++; /*0x10133e86*/
if ( v3 == nullptr ) /*0x10133e95*/
return 0; /*0x10133e95*/
v4 = v3[12]; /*0x10133e9b*/
if ( v4 >= 0xA5u ) /*0x10133ea1*/
return 0; /*0x101346c2*/
v5 = *((_DWORD *)v3 + 2); /*0x10133eaf*/
v6 = &byte_104DA070[10 * v4]; /*0x10133eb2*/
v7 = 0; /*0x10133eb9*/
v8 = v6 - "SOKU"; /*0x10133ebb*/
while ( aSoku_1[v7 + v8] == aSoku_1[v7] ) /*0x10133ecf*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x10133ed9*/
{
if ( dword_1077EB6C < (unsigned int)(0x7FFFFFFF - v5) ) /*0x10133eea*/
dword_1077EB6C += v5; /*0x10133eee*/
if ( dword_1077EB5C < (unsigned int)(0x7FFFFFFF - v5) ) /*0x10133efc*/
dword_1077EB5C += v5; /*0x10133f02*/
v9 = v3[20]; /*0x10133f08*/
if ( v9 < 7u ) /*0x10133f0e*/
{
v10 = dword_1077EB60 /*0x10133f36*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_104D9EC0[18 * v9 + 4 * (unsigned __int8)byte_104D9EC0[18 * v9]];
if ( v10 <= 69300 ) /*0x10133f3e*/
{
dword_1077EB60 = -69300; /*0x10133f52*/
if ( v10 >= -69300 ) /*0x10133f5c*/
dword_1077EB60 = v10; /*0x10133f5e*/
}
else
{
dword_1077EB60 = 69300; /*0x10133f40*/
}
}
v11 = v3[22]; /*0x10133f64*/
if ( v11 < 7u ) /*0x10133f6a*/
{
v12 = word_1077EB64 /*0x10133f93*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_104D9F40[18 * v11 + 4 * (unsigned __int8)byte_104D9F40[18 * v11]];
if ( v12 <= 99 ) /*0x10133f98*/
{
if ( v12 < -99 ) /*0x10133fa4*/
LOWORD(v12) = -99; /*0x10133fa6*/
}
else
{
LOWORD(v12) = 99; /*0x10133f9a*/
}
word_1077EB64 = v12; /*0x10133fab*/
}
if ( v3[24] == 0 ) /*0x10133fb7*/
dword_1077EB60 = 0; /*0x10133fb9*/
if ( v3[25] == 0 ) /*0x10133fc4*/
word_1077EB64 = 0; /*0x10133fc6*/
v13 = (unsigned __int8)byte_1077EB58; /*0x10133fd3*/
v14 = (unsigned __int8)byte_1077DEBD; /*0x10133fda*/
++byte_1077EB66; /*0x10133fe5*/
if ( (unsigned __int8)byte_1077EB58 < (unsigned int)(unsigned __int8)byte_1077DEBD ) /*0x10133feb*/
{
v15 = (int *)((char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58); /*0x10133ff6*/
do /*0x10134165*/
{
v16 = *v15; /*0x10134000*/
if ( *v15 == 0 ) /*0x10134005*/
break; /*0x10134005*/
if ( v16 == 1 ) /*0x1013400e*/
{
v17 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58; /*0x10134024*/
v18 = *((_DWORD *)v17 + 2); /*0x1013402a*/
if ( dword_1077EB6C < (unsigned int)(0x7FFFFFFF - v18) ) /*0x10134036*/
dword_1077EB6C += v18; /*0x1013403c*/
v19 = *((_DWORD *)v17 + 2); /*0x10134042*/
if ( dword_1077EB5C < (unsigned int)(0x7FFFFFFF - v19) ) /*0x10134054*/
dword_1077EB5C += v19; /*0x1013405a*/
v20 = v17[20]; /*0x10134060*/
if ( v20 < 7u ) /*0x10134065*/
{
v21 = dword_1077EB60 /*0x1013408d*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_104D9EC0[18 * v20 + 4 * (unsigned __int8)byte_104D9EC0[18 * v20]];
if ( v21 <= 69300 ) /*0x10134094*/
{
dword_1077EB60 = -69300; /*0x101340a7*/
if ( v21 >= -69300 ) /*0x101340b1*/
dword_1077EB60 = v21; /*0x101340b3*/
}
else
{
dword_1077EB60 = 69300; /*0x10134096*/
}
}
v22 = v17[22]; /*0x101340b8*/
if ( v22 < 7u ) /*0x101340bd*/
{
v23 = word_1077EB64 /*0x101340e6*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_104D9F40[18 * v22 + 4 * (unsigned __int8)byte_104D9F40[18 * v22]];
if ( v23 <= 99 ) /*0x101340eb*/
{
if ( v23 < -99 ) /*0x101340f7*/
LOWORD(v23) = -99; /*0x101340f9*/
}
else
{
LOWORD(v23) = 99; /*0x101340ed*/
}
word_1077EB64 = v23; /*0x101340fe*/
}
if ( v17[24] == 0 ) /*0x10134109*/
dword_1077EB60 = 0; /*0x1013410b*/
if ( v17[25] == 0 ) /*0x10134116*/
word_1077EB64 = 0; /*0x10134118*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x10134124*/
if ( v24 < v14 ) /*0x10134129*/
{
v25 = (_DWORD *)((char *)&unk_1077DEC8 + 32 * v24); /*0x10134130*/
while ( *v25 != 0 ) /*0x10134139*/
{
if ( *v25 == 1 ) /*0x1013413e*/
{
if ( v16 != 2 ) /*0x1013414d*/
v15[2] = 0; /*0x1013414f*/
break; /*0x1013414f*/
}
++v24; /*0x10134140*/
v25 += 8; /*0x10134141*/
if ( v24 >= v14 ) /*0x10134146*/
break; /*0x10134146*/
}
}
}
v14 = (unsigned __int8)byte_1077DEBD; /*0x10134158*/
++v13; /*0x1013415f*/
v15 += 8; /*0x10134160*/
}
while ( v13 < (unsigned __int8)byte_1077DEBD ); /*0x10134165*/
}
return 0; /*0x1013416b*/
}
}
v27 = v3[5]; /*0x10134178*/
byte_109D9F24 = v3[12]; /*0x1013417b*/
byte_109D9F20 = v27; /*0x10134184*/
v28 = byte_104DA079[10 * (unsigned __int8)byte_109D9F24]; /*0x10134190*/
byte_109D9F21 = v3[4]; /*0x10134197*/
v29 = v3[24]; /*0x1013419d*/
byte_109D9F23 = v28; /*0x101341a0*/
v30 = 0; /*0x101341a6*/
v31 = v29 == 0; /*0x101341a8*/
v32 = byte_1077DEB8; /*0x101341aa*/
dword_109D9F18 = v5; /*0x101341b0*/
byte_109D9F22 = 1; /*0x101341b6*/
byte_109D8F10 = 1; /*0x101341bd*/
byte_109D8F11 = 0; /*0x101341c4*/
byte_109D9714 = 0; /*0x101341ca*/
if ( v31 && byte_1077DEB8 != 5 ) /*0x101341d5*/
{
byte_109D8F14[0] = 0; /*0x101341d7*/
byte_109D8F20 = 0; /*0x101341dd*/
v30 = 1; /*0x101341e3*/
dword_109D8F18 = 0; /*0x101341e5*/
byte_109D8F11 = 1; /*0x101341eb*/
}
if ( v3[25] == 0 ) /*0x101341f5*/
{
byte_109D9718[0] = 0; /*0x101341f7*/
dword_109D971C = 0; /*0x101341fe*/
byte_109D9724 = 0; /*0x10134204*/
byte_109D9714 = 1; /*0x1013420b*/
}
v33 = v3[20]; /*0x10134212*/
if ( (unsigned __int8)v33 < 7u ) /*0x10134218*/
{
v34 = &byte_109D8F14[16 * v30]; /*0x10134220*/
*v34 = v33; /*0x10134226*/
v2 = 0; /*0x1013422b*/
v34[12] = v3[21]; /*0x1013422d*/
*((_DWORD *)v34 + 1) = 0; /*0x10134230*/
*((_DWORD *)v34 + 2) = v5; /*0x10134233*/
v30 = ++byte_109D8F11; /*0x1013423c*/
}
if ( v32 == 5 ) /*0x10134247*/
{
v35 = (byte_1077EB58 + byte_1077DEBD) & 0x1F; /*0x10134260*/
if ( v2 == 0 ) /*0x10134262*/
byte_109D8F11 = --v30; /*0x10134266*/
v36 = &byte_109D8F14[16 * v30]; /*0x10134279*/
*v36 = byte_104D9FE8[2 * v35]; /*0x1013427f*/
v36[12] = byte_104D9FE9[2 * v35]; /*0x10134288*/
*((_DWORD *)v36 + 1) = 0; /*0x1013428b*/
*((_DWORD *)v36 + 2) = v5; /*0x10134292*/
++byte_109D8F11; /*0x10134295*/
}
v37 = v3[22]; /*0x1013429b*/
if ( (unsigned __int8)v37 < 7u ) /*0x101342a1*/
{
v38 = &byte_109D9718[16 * (unsigned __int8)byte_109D9714]; /*0x101342b0*/
v38[12] = v3[23]; /*0x101342b6*/
*v38 = v37; /*0x101342b9*/
*((_DWORD *)v38 + 2) = v5; /*0x101342bb*/
*((_DWORD *)v38 + 1) = 0; /*0x101342be*/
++byte_109D9714; /*0x101342c5*/
}
v39 = (unsigned __int8)byte_1077DEBD; /*0x101342d8*/
++byte_1077EB66; /*0x101342e3*/
v73 = (unsigned __int8)byte_1077EB58; /*0x101342e9*/
if ( (unsigned __int8)byte_1077EB58 < (unsigned int)(unsigned __int8)byte_1077DEBD ) /*0x101342ed*/
{
v40 = (char *)&unk_1077DEE0 + 32 * (unsigned __int8)byte_1077EB58; /*0x101342f6*/
while ( 1 ) /*0x10134300*/
{
v41 = *((_DWORD *)v40 - 6); /*0x10134300*/
if ( v41 == 0 ) /*0x10134305*/
{
LABEL_115:
dword_109D9F18 = v5; /*0x1013453b*/
goto LABEL_116; /*0x1013453b*/
}
if ( v41 != 1 ) /*0x1013430e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x101344aa*/
if ( v58 < v39 ) /*0x101344af*/
{
v59 = (_DWORD *)((char *)&unk_1077DEC8 + 32 * v58); /*0x101344b6*/
while ( *v59 != 0 ) /*0x101344c4*/
{
if ( *v59 == 1 ) /*0x101344c9*/
{
if ( v41 == 2 ) /*0x101344d8*/
{
v60 = *((_DWORD *)v40 - 4); /*0x101344ea*/
++byte_109D8F10; /*0x101344f1*/
if ( (unsigned __int8)byte_109D9714 < 0x80u ) /*0x101344f7*/
{
v61 = &byte_109D9718[16 * (unsigned __int8)byte_109D9714]; /*0x101344ff*/
*v61 = 4; /*0x10134504*/
v61[12] = 1; /*0x10134507*/
*((_DWORD *)v61 + 1) = v5; /*0x1013450b*/
*((_DWORD *)v61 + 2) = v60; /*0x1013450e*/
++byte_109D9714; /*0x10134511*/
}
v5 += v60; /*0x10134517*/
*((_DWORD *)v40 - 4) = 0; /*0x10134519*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x101344da*/
}
goto LABEL_114; /*0x101344dd*/
}
++v58; /*0x101344cb*/
v59 += 8; /*0x101344cc*/
if ( v58 >= v39 ) /*0x101344d1*/
goto LABEL_114; /*0x101344d1*/
}
}
goto LABEL_114; /*0x101344c4*/
}
v31 = *v40 == 0; /*0x1013431e*/
v42 = 1; /*0x10134320*/
v43 = *((_DWORD *)v40 - 4); /*0x10134322*/
++byte_109D8F10; /*0x10134325*/
if ( v31 && byte_1077DEB8 != 5 && (unsigned __int8)byte_109D8F11 < 0x80u ) /*0x1013433d*/
{
v44 = &byte_109D8F14[16 * (unsigned __int8)byte_109D8F11]; /*0x10134345*/
*v44 = 0; /*0x1013434a*/
v44[12] = 0; /*0x1013434d*/
*((_DWORD *)v44 + 1) = v5; /*0x10134351*/
++byte_109D8F11; /*0x10134354*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_109D9714 < 0x80u ) /*0x10134368*/
{
v45 = &byte_109D9718[16 * (unsigned __int8)byte_109D9714]; /*0x10134370*/
*v45 = 0; /*0x10134375*/
v45[12] = 0; /*0x10134378*/
*((_DWORD *)v45 + 1) = v5; /*0x1013437c*/
++byte_109D9714; /*0x1013437f*/
}
v46 = *(v40 - 4); /*0x10134385*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_109D8F11 < 0x80u ) /*0x10134394*/
{
v47 = &byte_109D8F14[16 * (unsigned __int8)byte_109D8F11]; /*0x1013439c*/
*v47 = v46; /*0x101343a1*/
v47[12] = *(v40 - 3); /*0x101343a6*/
*((_DWORD *)v47 + 1) = v5; /*0x101343a9*/
*((_DWORD *)v47 + 2) = v43; /*0x101343ac*/
++byte_109D8F11; /*0x101343af*/
v42 = 0; /*0x101343b5*/
}
if ( byte_1077DEB8 == 5 ) /*0x101343be*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x101343c8*/
if ( v42 == 0 ) /*0x101343cd*/
--byte_109D8F11; /*0x101343cf*/
if ( (unsigned __int8)byte_109D8F11 < 0x80u ) /*0x101343dc*/
{
v49 = byte_104D9FE8[2 * v48]; /*0x101343de*/
v50 = byte_104D9FE9[2 * v48]; /*0x101343e5*/
v51 = &byte_109D8F14[16 * (unsigned __int8)byte_109D8F11]; /*0x101343f2*/
*v51 = v49; /*0x101343f7*/
v51[12] = v50; /*0x101343f9*/
*((_DWORD *)v51 + 1) = v5; /*0x101343fc*/
*((_DWORD *)v51 + 2) = v43; /*0x101343ff*/
++byte_109D8F11; /*0x10134402*/
}
}
v52 = *(v40 - 2); /*0x10134408*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_109D9714 < 0x80u ) /*0x10134417*/
{
v53 = *(v40 - 1); /*0x10134419*/
v54 = &byte_109D9718[16 * (unsigned __int8)byte_109D9714]; /*0x10134422*/
*v54 = v52; /*0x10134427*/
v54[12] = v53; /*0x10134429*/
*((_DWORD *)v54 + 1) = v5; /*0x1013442c*/
*((_DWORD *)v54 + 2) = v43; /*0x1013442f*/
++byte_109D9714; /*0x10134432*/
}
if ( (unsigned __int8)byte_109DA32A >= 0x80u ) /*0x1013443f*/
goto LABEL_102; /*0x1013443f*/
v55 = *(v40 - 19); /*0x10134441*/
if ( v55 != 1 || v72 != 1 ) /*0x1013444d*/
break; /*0x1013444d*/
v56 = byte_109DA32A + 1; /*0x10134457*/
dword_109D8D10[(unsigned __int8)byte_109DA32A] = v5; /*0x10134459*/
v72 = 0; /*0x10134460*/
byte_109DA32A = v56; /*0x10134468*/
v5 += v43; /*0x1013446d*/
LABEL_114:
v39 = (unsigned __int8)byte_1077DEBD; /*0x10134520*/
v40 += 32; /*0x1013452c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_1077DEBD ) /*0x10134535*/
goto LABEL_115; /*0x10134535*/
}
if ( v55 == 0 && v72 == 0 ) /*0x1013447e*/
{
v57 = byte_109DA32A + 1; /*0x10134488*/
dword_109D8D10[(unsigned __int8)byte_109DA32A] = v5; /*0x1013448a*/
v72 = 1; /*0x10134491*/
byte_109DA32A = v57; /*0x10134499*/
}
LABEL_102:
v5 += v43; /*0x1013449e*/
goto LABEL_114; /*0x101344a0*/
}
LABEL_116:
v62 = (unsigned __int8)byte_1077EB58; /*0x10134541*/
if ( (unsigned __int8)byte_1077EB58 < (unsigned int)(unsigned __int8)byte_1077DEBD ) /*0x10134551*/
{
v63 = (int *)((char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58); /*0x1013455c*/
while ( 1 ) /*0x10134562*/
{
v64 = *v63; /*0x10134562*/
if ( *v63 == 0 ) /*0x10134566*/
break; /*0x10134566*/
if ( v64 != 2 && v64 != 5 ) /*0x10134574*/
{
++v62; /*0x1013457a*/
v63 += 8; /*0x1013457b*/
if ( v62 < (unsigned __int8)byte_1077DEBD ) /*0x10134580*/
continue; /*0x10134580*/
}
goto LABEL_128; /*0x10134580*/
}
v65 = byte_1077DED4[32 * v62]; /*0x10134587*/
v66 = 0; /*0x10134593*/
v67 = "a"; /*0x1013459c*/
for ( i = 0; i < 0x24; i += 6 ) /*0x101345a1*/
{
v69 = 0; /*0x101345a3*/
while ( byte_104DA070[10 * v65 + v69] == v67[v69] ) /*0x101345b6*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x101345c0*/
{
byte_109D9F25 = v65; /*0x101345ca*/
byte_109D9F23 += byte_104DA03D[6 * v66]; /*0x101345e1*/
byte_109D9F22 = 2; /*0x101345e7*/
++byte_109D8F10; /*0x101345ee*/
goto LABEL_128; /*0x101345ee*/
}
}
++v66; /*0x10134653*/
v67 += 6; /*0x10134654*/
}
}
LABEL_128:
sub_10133970(a1: &byte_109D8F10, a2: (int)&dword_109D9F18); /*0x101345f3*/
if ( dword_109D9F18 != 0 ) /*0x1013460c*/
{
for ( j = 0; j < (unsigned __int8)byte_109DA32A; byte_109DA32B[j++] = v71 ) /*0x10134617*/
{
v71 = 127 * dword_109D8D10[j] / (unsigned int)dword_109D9F18; /*0x1013462c*/
if ( v71 > 0x7F ) /*0x10134635*/
LOBYTE(v71) = 127; /*0x10134637*/
}
}
else
{
byte_109DA32A = 0; /*0x10134662*/
}
result = sub_10133670(a1, a2: (int)&dword_109D9F18, a3: a2); /*0x10134677*/
dword_1077EB6C = dword_109D9F18; /*0x10134694*/
if ( dword_1077EB5C < (unsigned int)(0x7FFFFFFF - dword_109D9F18) ) /*0x1013469a*/
dword_1077EB5C += dword_109D9F18; /*0x101346a0*/
byte_109D9F23 = 0; /*0x101346a8*/
if ( result == 0 ) /*0x101346af*/
return -3; /*0x101346b8*/
return result; /*0x10134170*/
}
