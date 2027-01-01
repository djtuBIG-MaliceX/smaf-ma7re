// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060B90
// address: 0x10060b90
// end: 0x100635ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060B90()
{
int v0; // edi
int v1; // ebp
int v2; // eax
int v3; // ecx
int *v4; // esi
int *v5; // ebp
unsigned __int16 v6; // di
int v7; // eax
char v8; // dl
unsigned int v9; // eax
char *v10; // ecx
char *v11; // ecx
char *v12; // ecx
char *v13; // ecx
char *v14; // ecx
char *v15; // ecx
char *v16; // ecx
char *v17; // ecx
char *v18; // ecx
unsigned int v19; // edx
unsigned int v20; // edx
unsigned int v21; // edx
char *v22; // ecx
unsigned int v23; // edx
char *v24; // ecx
char *v25; // ecx
char *v26; // ecx
char *v27; // ecx
char *v28; // ecx
char *v29; // ecx
char *v30; // ecx
char *v31; // ecx
unsigned int v32; // eax
unsigned int v33; // eax
unsigned int v34; // edx
unsigned int v35; // edx
unsigned int v36; // edx
char *v37; // ecx
unsigned int v38; // edx
unsigned int v39; // edx
char *v40; // ecx
char *v41; // ecx
char *v42; // ecx
char *v43; // ecx
char *v44; // ecx
char *v45; // ecx
char *v46; // ecx
char *v47; // ecx
int v48; // edx
char *v49; // ecx
char *v50; // ecx
unsigned int v51; // edx
char *v52; // ecx
char *v53; // ecx
char *v54; // ecx
char *v55; // ecx
char *v56; // ecx
char *v57; // ecx
char *v58; // ecx
char *v59; // ecx
char *v60; // ecx
unsigned int v61; // edx
char *v62; // ecx
char *v63; // ecx
char *v64; // ecx
char *v65; // ecx
char *v66; // ecx
char *v67; // ecx
unsigned int v68; // edx
char *v69; // ecx
char *v70; // ecx
char *v71; // ecx
char *v72; // edx
char *v73; // ecx
char *v74; // ecx
char *v75; // ecx
char *v76; // ecx
char *v77; // ecx
char *v78; // ecx
char *v79; // ecx
char *v80; // ecx
char *v81; // ecx
unsigned int v82; // esi
char v83; // dl
char *v84; // edx
unsigned int v85; // eax
char *v86; // ecx
char *v87; // ecx
char *v88; // ecx
char *v89; // ecx
char *v90; // ecx
char *v91; // ecx
char *v92; // ecx
char *v93; // ecx
char *v94; // ecx
char v95; // dl
char *v96; // edx
unsigned int v97; // edx
char *v98; // ecx
char *v99; // ecx
char *v100; // ecx
char *v101; // ecx
char *v102; // ecx
char *v103; // ecx
char *v104; // ecx
char *v105; // ecx
char *v106; // ecx
unsigned int v107; // edx
char *v108; // ecx
unsigned int v109; // edx
unsigned int v110; // edx
char v111; // dl
char *v112; // edx
char *v113; // ecx
char *v114; // ecx
char *v115; // ecx
char v116; // dl
char *v117; // edx
unsigned int v118; // edx
char *v119; // ecx
char *v120; // ecx
char *v121; // ecx
char *v122; // ecx
char *v123; // ecx
char *v124; // ecx
char *v125; // ecx
unsigned int v126; // edx
unsigned int v127; // edx
char *v128; // ecx
char *v129; // ecx
char *v130; // ecx
char *v131; // ecx
unsigned int v132; // edx
char *v133; // ecx
char *v134; // ecx
char *v135; // ecx
char *v136; // ecx
char *v137; // ecx
char *v138; // ecx
char *v139; // ecx
char *v140; // ecx
char *v141; // ecx
char *v142; // ecx
char *v143; // ecx
unsigned int v144; // edx
char *v145; // ecx
char *v146; // ecx
char *v147; // ecx
char *v148; // ecx
char *v149; // ecx
char *v150; // ecx
char *v151; // ecx
unsigned int v152; // edx
char *v153; // ecx
char *v154; // ecx
char *v155; // ecx
char *v156; // ecx
char *v157; // ecx
char *v158; // ecx
char *v159; // ecx
char *v160; // ecx
char *v161; // ecx
char *v162; // ecx
char *v163; // ecx
unsigned int v164; // edx
char *v165; // ecx
char *v166; // ecx
char *v167; // ecx
char *v168; // ecx
char *v169; // ecx
char *v170; // ecx
unsigned int v171; // edx
char *v172; // ecx
char *v173; // ecx
char *v174; // ecx
char *v175; // ecx
char *v176; // ecx
char *v177; // ecx
char *v178; // ecx
char *v179; // ecx
char *v180; // ecx
char *v181; // ecx
char *v182; // ecx
char *v183; // ecx
char *v184; // ecx
char v185; // dl
char *v186; // edx
unsigned int v187; // edx
char *v188; // ecx
char *v189; // ecx
char *v190; // ecx
unsigned int v191; // edx
char *v192; // ecx
char *v193; // ecx
int v194; // eax
char v195; // dl
int *v196; // eax
int v197; // edx
unsigned int v198; // edx
int v199; // eax
char v200; // dl
int v201; // eax
unsigned int v202; // eax
int v204; // [esp+8h] [ebp-10h]
int v205; // [esp+Ch] [ebp-Ch]

v0 = (unsigned __int8)byte_1076CF2D; /*0x10060b95*/
v1 = 0; /*0x10060b9c*/
v205 = 0; /*0x10060ba3*/
if ( (unsigned __int8)byte_1076CF2D > 1u ) /*0x10060ba7*/
{
do /*0x100635da*/
{
v204 = 3 * v1; /*0x10060bbe*/
if ( dword_1076CF38[6 * v1] == 0 ) /*0x10060bc2*/
{
v2 = v1 + 1; /*0x10060bc8*/
v3 = 2350; /*0x10060bcd*/
if ( v1 + 1 < v0 ) /*0x10060bd2*/
{
v4 = &dword_1076CF38[6 * v2]; /*0x10060bdb*/
while ( *v4 != 2 ) /*0x10060be7*/
{
if ( *v4 == 0 ) /*0x10060bef*/
{
v5 = &dword_1076CF38[6 * v2]; /*0x10060c01*/
if ( v5 == nullptr ) /*0x10060c0a*/
break; /*0x10060c0a*/
v6 = word_1076CF44[4 * v204]; /*0x10060c14*/
v7 = v6; /*0x10060c1c*/
v8 = byte_1033E572[3 * v6]; /*0x10060c26*/
switch ( v8 ) /*0x10060c32*/
{
case 1: /*0x10060c32*/
goto LABEL_1210; /*0x10060c32*/
case 2: /*0x10060c32*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x10060c3d*/
if ( v9 <= 0x8A0 ) /*0x10060c46*/
{
if ( v9 != 2208 ) /*0x10060c48*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10060c5f*/
{
case 0x2B3: /*0x10060c5f*/
goto LABEL_662;
case 0x2BF: /*0x10060c5f*/
goto LABEL_882;
case 0x2C1: /*0x10060c5f*/
goto LABEL_15;
case 0x2FD: /*0x10060c5f*/
goto LABEL_235;
case 0x302: /*0x10060c5f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x10060c70*/
goto LABEL_1210; /*0x10060c75*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10060c91*/
{
case 0x8A2: /*0x10060c91*/
v3 = 1892; /*0x10060c98*/
break; /*0x10060c9d*/
case 0x8A9: /*0x10060c91*/
v3 = 1898; /*0x10060ca2*/
break; /*0x10060ca7*/
case 0x8DC: /*0x10060c91*/
v3 = 1945; /*0x10060cac*/
break; /*0x10060cb1*/
case 0x926: /*0x10060c91*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_1076CF44[4 * v204]; /*0x10063467*/
if ( v6 != v194 ) /*0x10063477*/
{
v195 = byte_1033E570[3 * v6]; /*0x10063481*/
if ( v195 == 21 || byte_1033E572[3 * v6] == 1 ) /*0x10063492*/
{
if ( byte_1033E570[3 * v194] == 21 ) /*0x100634a0*/
goto LABEL_1219; /*0x100634a0*/
if ( byte_1033E572[3 * v194] != 1 ) /*0x100634ad*/
{
v196 = &dword_1076CF40[2 * v204]; /*0x100634ba*/
v197 = *v196 + 140; /*0x100634c1*/
goto LABEL_1223; /*0x100634c7*/
}
}
if ( byte_1033E570[3 * v194] == 21 || byte_1033E572[3 * v194] == 1 ) /*0x100634e1*/
{
LABEL_1219:
if ( v195 != 21 && byte_1033E572[3 * v6] != 1 ) /*0x100634f6*/
{
v198 = dword_1076CF40[2 * v204]; /*0x100634fc*/
v196 = &dword_1076CF40[2 * v204]; /*0x10063509*/
if ( v198 <= 0x8C ) /*0x10063510*/
v197 = dword_1076CF0C; /*0x1006351a*/
else
v197 = v198 - 140; /*0x10063512*/
LABEL_1223:
*v196 = v197; /*0x10063520*/
}
}
}
if ( v3 == 2350 ) /*0x10063528*/
goto LABEL_1239; /*0x10063528*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x1006352e*/
v200 = byte_1033E570[3 * v199]; /*0x10063532*/
if ( v200 == 21 || byte_1033E572[3 * v199] == 1 ) /*0x10063549*/
{
if ( byte_1033E570[3 * v3] == 21 ) /*0x10063557*/
goto LABEL_1233; /*0x10063557*/
if ( byte_1033E572[3 * v3] != 1 ) /*0x10063564*/
{
v201 = v5[2] + 140; /*0x1006356d*/
goto LABEL_1237; /*0x10063572*/
}
}
if ( byte_1033E570[3 * v3] == 21 || byte_1033E572[3 * v3] == 1 ) /*0x1006358c*/
{
LABEL_1233:
if ( v200 != 21 && byte_1033E572[3 * v199] != 1 ) /*0x100635a2*/
{
v202 = v5[2]; /*0x100635a8*/
if ( v202 <= 0x8C ) /*0x100635b0*/
v201 = dword_1076CF0C; /*0x100635b9*/
else
v201 = v202 - 140; /*0x100635b2*/
LABEL_1237:
v5[2] = v201; /*0x100635be*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x100635c1*/
goto LABEL_1239; /*0x100635c1*/
case 3: /*0x10060c32*/
switch ( *((_WORD *)v5 + 6) ) /*0x10060cdc*/
{
case 0x549: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060ce5*/
{
v10 = &byte_1033E572[3 * v6]; /*0x10060ce7*/
do /*0x10060cfc*/
{
if ( *v10 == 1 ) /*0x10060cf2*/
break; /*0x10060cf2*/
--v7; /*0x10060cf4*/
v10 -= 3; /*0x10060cf5*/
if ( v7 < 0 ) /*0x10060cfa*/
goto LABEL_29; /*0x10060cfa*/
}
while ( v7 != 0 ); /*0x10060cfc*/
}
word_1076CF44[4 * v204] = v7; /*0x10060d02*/
LABEL_29:
v3 = 171; /*0x10060d0a*/
break; /*0x10060d0f*/
case 0x571: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060d16*/
{
v11 = &byte_1033E572[3 * v6]; /*0x10060d18*/
do /*0x10060d2c*/
{
if ( *v11 == 1 ) /*0x10060d22*/
break; /*0x10060d22*/
--v7; /*0x10060d24*/
v11 -= 3; /*0x10060d25*/
if ( v7 < 0 ) /*0x10060d2a*/
goto LABEL_36; /*0x10060d2a*/
}
while ( v7 != 0 ); /*0x10060d2c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060d32*/
LABEL_36:
v3 = 195; /*0x10060d3a*/
break; /*0x10060d3f*/
case 0x582: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060d46*/
{
v12 = &byte_1033E572[3 * v6]; /*0x10060d48*/
do /*0x10060d5c*/
{
if ( *v12 == 1 ) /*0x10060d52*/
break; /*0x10060d52*/
--v7; /*0x10060d54*/
v12 -= 3; /*0x10060d55*/
if ( v7 < 0 ) /*0x10060d5a*/
goto LABEL_43; /*0x10060d5a*/
}
while ( v7 != 0 ); /*0x10060d5c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060d62*/
LABEL_43:
v3 = 205; /*0x10060d6a*/
break; /*0x10060d6f*/
case 0x5F7: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060d76*/
{
v13 = &byte_1033E572[3 * v6]; /*0x10060d78*/
do /*0x10060d8c*/
{
if ( *v13 == 1 ) /*0x10060d82*/
break; /*0x10060d82*/
--v7; /*0x10060d84*/
v13 -= 3; /*0x10060d85*/
if ( v7 < 0 ) /*0x10060d8a*/
goto LABEL_50; /*0x10060d8a*/
}
while ( v7 != 0 ); /*0x10060d8c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060d92*/
LABEL_50:
v3 = 271; /*0x10060d9a*/
break; /*0x10060d9f*/
case 0x5F9: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060da6*/
{
v14 = &byte_1033E572[3 * v6]; /*0x10060da8*/
do /*0x10060dbc*/
{
if ( *v14 == 1 ) /*0x10060db2*/
break; /*0x10060db2*/
--v7; /*0x10060db4*/
v14 -= 3; /*0x10060db5*/
if ( v7 < 0 ) /*0x10060dba*/
goto LABEL_57; /*0x10060dba*/
}
while ( v7 != 0 ); /*0x10060dbc*/
}
word_1076CF44[4 * v204] = v7; /*0x10060dc2*/
LABEL_57:
v3 = 273; /*0x10060dca*/
break; /*0x10060dcf*/
case 0x5FA: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060dd6*/
{
v15 = &byte_1033E572[3 * v6]; /*0x10060dd8*/
do /*0x10060dec*/
{
if ( *v15 == 1 ) /*0x10060de2*/
break; /*0x10060de2*/
--v7; /*0x10060de4*/
v15 -= 3; /*0x10060de5*/
if ( v7 < 0 ) /*0x10060dea*/
goto LABEL_64; /*0x10060dea*/
}
while ( v7 != 0 ); /*0x10060dec*/
}
word_1076CF44[4 * v204] = v7; /*0x10060df2*/
LABEL_64:
v3 = 275; /*0x10060dfa*/
break; /*0x10060dff*/
case 0x5FD: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060e36*/
{
v17 = &byte_1033E572[3 * v6]; /*0x10060e38*/
do /*0x10060e4c*/
{
if ( *v17 == 1 ) /*0x10060e42*/
break; /*0x10060e42*/
--v7; /*0x10060e44*/
v17 -= 3; /*0x10060e45*/
if ( v7 < 0 ) /*0x10060e4a*/
goto LABEL_78; /*0x10060e4a*/
}
while ( v7 != 0 ); /*0x10060e4c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060e52*/
LABEL_78:
v3 = 279; /*0x10060e5a*/
break; /*0x10060e5f*/
case 0x60B: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060e06*/
{
v16 = &byte_1033E572[3 * v6]; /*0x10060e08*/
do /*0x10060e1c*/
{
if ( *v16 == 1 ) /*0x10060e12*/
break; /*0x10060e12*/
--v7; /*0x10060e14*/
v16 -= 3; /*0x10060e15*/
if ( v7 < 0 ) /*0x10060e1a*/
goto LABEL_71; /*0x10060e1a*/
}
while ( v7 != 0 ); /*0x10060e1c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060e22*/
LABEL_71:
v3 = 283; /*0x10060e2a*/
break; /*0x10060e2f*/
case 0x613: /*0x10060cdc*/
if ( v6 != 0 ) /*0x10060e66*/
{
v18 = &byte_1033E572[3 * v6]; /*0x10060e68*/
do /*0x10060e7c*/
{
if ( *v18 == 1 ) /*0x10060e72*/
break; /*0x10060e72*/
--v7; /*0x10060e74*/
v18 -= 3; /*0x10060e75*/
if ( v7 < 0 ) /*0x10060e7a*/
goto LABEL_85; /*0x10060e7a*/
}
while ( v7 != 0 ); /*0x10060e7c*/
}
word_1076CF44[4 * v204] = v7; /*0x10060e82*/
LABEL_85:
v3 = 288; /*0x10060e8a*/
break; /*0x10060e8f*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x10060c32*/
case 13: /*0x10060c32*/
switch ( *((_WORD *)v5 + 6) ) /*0x10060eb4*/
{
case 0x549: /*0x10060eb4*/
goto LABEL_821;
case 0x571: /*0x10060eb4*/
goto LABEL_828;
case 0x582: /*0x10060eb4*/
goto LABEL_835;
case 0x5F7: /*0x10060eb4*/
goto LABEL_842;
case 0x5F9: /*0x10060eb4*/
goto LABEL_849;
case 0x5FA: /*0x10060eb4*/
goto LABEL_856;
case 0x5FD: /*0x10060eb4*/
goto LABEL_870;
case 0x60B: /*0x10060eb4*/
goto LABEL_863;
case 0x613: /*0x10060eb4*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x10060c32*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x10060ec4*/
if ( v19 > 0x5F7 ) /*0x10060ece*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10060ff1*/
{
case 0x5F9: /*0x10060ff1*/
if ( v6 == 0 ) /*0x10060ffa*/
goto LABEL_219; /*0x10060ffa*/
v27 = &byte_1033E572[3 * v6]; /*0x10061000*/
while ( 1 ) /*0x10061007*/
{
if ( *v27 == 1 ) /*0x10061009*/
goto LABEL_219; /*0x10061009*/
--v7; /*0x1006100f*/
v27 -= 3; /*0x10061010*/
if ( v7 < 0 ) /*0x10061015*/
goto LABEL_220; /*0x10061015*/
if ( v7 == 0 ) /*0x1006101b*/
goto LABEL_219; /*0x1006101b*/
}
case 0x5FA: /*0x10060ff1*/
if ( v6 != 0 ) /*0x10061024*/
{
v28 = &byte_1033E572[3 * v6]; /*0x10061026*/
do /*0x1006103c*/
{
if ( *v28 == 1 ) /*0x10061032*/
break; /*0x10061032*/
--v7; /*0x10061034*/
v28 -= 3; /*0x10061035*/
if ( v7 < 0 ) /*0x1006103a*/
goto LABEL_139; /*0x1006103a*/
}
while ( v7 != 0 ); /*0x1006103c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006103e*/
LABEL_139:
v3 = 410; /*0x1006104a*/
goto LABEL_1210; /*0x1006104f*/
case 0x5FD: /*0x10060ff1*/
if ( v6 != 0 ) /*0x10061086*/
{
v30 = &byte_1033E572[3 * v6]; /*0x10061088*/
do /*0x1006109c*/
{
if ( *v30 == 1 ) /*0x10061092*/
break; /*0x10061092*/
--v7; /*0x10061094*/
v30 -= 3; /*0x10061095*/
if ( v7 < 0 ) /*0x1006109a*/
goto LABEL_153; /*0x1006109a*/
}
while ( v7 != 0 ); /*0x1006109c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006109e*/
LABEL_153:
v3 = 414; /*0x100610aa*/
goto LABEL_1210; /*0x100610af*/
case 0x60B: /*0x10060ff1*/
if ( v6 != 0 ) /*0x10061056*/
{
v29 = &byte_1033E572[3 * v6]; /*0x10061058*/
do /*0x1006106c*/
{
if ( *v29 == 1 ) /*0x10061062*/
break; /*0x10061062*/
--v7; /*0x10061064*/
v29 -= 3; /*0x10061065*/
if ( v7 < 0 ) /*0x1006106a*/
goto LABEL_146; /*0x1006106a*/
}
while ( v7 != 0 ); /*0x1006106c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006106e*/
LABEL_146:
v3 = 422; /*0x1006107a*/
goto LABEL_1210; /*0x1006107f*/
case 0x613: /*0x10060ff1*/
if ( v6 == 0 ) /*0x100610b6*/
goto LABEL_159; /*0x100610b6*/
v31 = &byte_1033E572[3 * v6]; /*0x100610b8*/
break; /*0x100610b8*/
default:
goto LABEL_1210;
}
do /*0x100610cc*/
{
if ( *v31 == 1 ) /*0x100610c2*/
break; /*0x100610c2*/
--v7; /*0x100610c4*/
v31 -= 3; /*0x100610c5*/
if ( v7 < 0 ) /*0x100610ca*/
goto LABEL_160; /*0x100610ca*/
}
while ( v7 != 0 ); /*0x100610cc*/
LABEL_159:
word_1076CF44[4 * v204] = v7; /*0x100610ce*/
LABEL_160:
v3 = 428; /*0x100610da*/
goto LABEL_1210; /*0x100610df*/
}
if ( v19 != 1527 ) /*0x10060ed4*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x10060ee0*/
{
v23 = v19 - 1393; /*0x10060f3c*/
if ( v23 != 0 ) /*0x10060f42*/
{
if ( v23 == 17 ) /*0x10060f47*/
{
if ( v6 != 0 ) /*0x10060f4f*/
{
v24 = &byte_1033E572[3 * v6]; /*0x10060f51*/
do /*0x10060f64*/
{
if ( *v24 == 1 ) /*0x10060f5a*/
break; /*0x10060f5a*/
--v7; /*0x10060f5c*/
v24 -= 3; /*0x10060f5d*/
if ( v7 < 0 ) /*0x10060f62*/
goto LABEL_112; /*0x10060f62*/
}
while ( v7 != 0 ); /*0x10060f64*/
}
word_1076CF44[4 * v204] = v7; /*0x10060f6a*/
LABEL_112:
v3 = 336; /*0x10060f72*/
}
}
else
{
if ( v6 != 0 ) /*0x10060f7e*/
{
v25 = &byte_1033E572[3 * v6]; /*0x10060f80*/
do /*0x10060f93*/
{
if ( *v25 == 1 ) /*0x10060f89*/
break; /*0x10060f89*/
--v7; /*0x10060f8b*/
v25 -= 3; /*0x10060f8c*/
if ( v7 < 0 ) /*0x10060f91*/
goto LABEL_119; /*0x10060f91*/
}
while ( v7 != 0 ); /*0x10060f93*/
}
word_1076CF44[4 * v204] = v7; /*0x10060f99*/
LABEL_119:
v3 = 323; /*0x10060fa1*/
}
goto LABEL_1210; /*0x10060f77*/
}
if ( v19 != 1353 ) /*0x10060ee2*/
{
v20 = v19 - 648; /*0x10060ee4*/
if ( v20 != 0 ) /*0x10060eea*/
{
v21 = v20 - 57; /*0x10060eec*/
if ( v21 != 0 ) /*0x10060eef*/
{
if ( v21 == 17 ) /*0x10060ef8*/
v3 = 377; /*0x10060efe*/
}
else
{
LABEL_15:
v3 = 358; /*0x10060c66*/
}
}
else
{
v3 = 294; /*0x10060f08*/
}
goto LABEL_1210; /*0x10060f03*/
}
if ( v6 != 0 ) /*0x10060f14*/
{
v22 = &byte_1033E572[3 * v6]; /*0x10060f1a*/
do /*0x10060f35*/
{
if ( *v22 == 1 ) /*0x10060f23*/
break; /*0x10060f23*/
--v7; /*0x10060f29*/
v22 -= 3; /*0x10060f2a*/
if ( v7 < 0 ) /*0x10060f2f*/
goto LABEL_189; /*0x10060f2f*/
}
while ( v7 != 0 ); /*0x10060f35*/
}
goto LABEL_188; /*0x10060f35*/
}
if ( v6 != 0 ) /*0x10060fad*/
{
v26 = &byte_1033E572[3 * v6]; /*0x10060fb3*/
do /*0x10060fd4*/
{
if ( *v26 == 1 ) /*0x10060fc2*/
break; /*0x10060fc2*/
--v7; /*0x10060fc8*/
v26 -= 3; /*0x10060fc9*/
if ( v7 < 0 ) /*0x10060fce*/
goto LABEL_199; /*0x10060fce*/
}
while ( v7 != 0 ); /*0x10060fd4*/
}
LABEL_198:
word_1076CF44[4 * v204] = v7; /*0x1006122e*/
LABEL_199:
v3 = 407; /*0x1006123a*/
goto LABEL_1210; /*0x1006123f*/
case 6: /*0x10060c32*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x100610ed*/
if ( v32 <= 0x5FD ) /*0x100610f6*/
{
if ( v32 != 1533 ) /*0x100610f8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061115*/
{
case 0x549: /*0x10061115*/
goto LABEL_893;
case 0x571: /*0x10061115*/
goto LABEL_900;
case 0x582: /*0x10061115*/
goto LABEL_907;
case 0x5F7: /*0x10061115*/
goto LABEL_914;
case 0x5F9: /*0x10061115*/
goto LABEL_921;
case 0x5FA: /*0x10061115*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x100610f8*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10061121*/
{
if ( v32 != 2208 ) /*0x10061123*/
{
v33 = v32 - 1547; /*0x10061129*/
if ( v33 != 0 ) /*0x1006112e*/
{
if ( v33 == 8 ) /*0x10061137*/
v3 = 1690; /*0x1006113d*/
goto LABEL_1210; /*0x10061142*/
}
goto LABEL_953; /*0x1006112e*/
}
goto LABEL_1209; /*0x10061123*/
}
if ( v32 != 2210 ) /*0x1006114c*/
{
if ( v32 == 2342 ) /*0x10061153*/
v3 = 1880; /*0x10061159*/
goto LABEL_1210; /*0x1006115e*/
}
goto LABEL_173; /*0x1006114c*/
case 7: /*0x10060c32*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x10061176*/
if ( v34 > 0x5F9 ) /*0x10061180*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100612ed*/
{
case 0x5FA: /*0x100612ed*/
if ( v6 != 0 ) /*0x100612f6*/
{
v44 = &byte_1033E572[3 * v6]; /*0x100612f8*/
do /*0x1006130c*/
{
if ( *v44 == 1 ) /*0x10061302*/
break; /*0x10061302*/
--v7; /*0x10061304*/
v44 -= 3; /*0x10061305*/
if ( v7 < 0 ) /*0x1006130a*/
goto LABEL_228; /*0x1006130a*/
}
while ( v7 != 0 ); /*0x1006130c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006130e*/
LABEL_228:
v3 = 410; /*0x1006131a*/
goto LABEL_1210; /*0x1006131f*/
case 0x5FD: /*0x100612ed*/
if ( v6 != 0 ) /*0x10061356*/
{
v46 = &byte_1033E572[3 * v6]; /*0x10061358*/
do /*0x1006136c*/
{
if ( *v46 == 1 ) /*0x10061362*/
break; /*0x10061362*/
--v7; /*0x10061364*/
v46 -= 3; /*0x10061365*/
if ( v7 < 0 ) /*0x1006136a*/
goto LABEL_242; /*0x1006136a*/
}
while ( v7 != 0 ); /*0x1006136c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006136e*/
LABEL_242:
v3 = 414; /*0x1006137a*/
goto LABEL_1210; /*0x1006137f*/
case 0x60B: /*0x100612ed*/
if ( v6 != 0 ) /*0x10061326*/
{
v45 = &byte_1033E572[3 * v6]; /*0x10061328*/
do /*0x1006133c*/
{
if ( *v45 == 1 ) /*0x10061332*/
break; /*0x10061332*/
--v7; /*0x10061334*/
v45 -= 3; /*0x10061335*/
if ( v7 < 0 ) /*0x1006133a*/
goto LABEL_235; /*0x1006133a*/
}
while ( v7 != 0 ); /*0x1006133c*/
}
word_1076CF44[4 * v204] = v7; /*0x1006133e*/
LABEL_235:
v3 = 422; /*0x1006134a*/
goto LABEL_1210; /*0x1006134f*/
case 0x613: /*0x100612ed*/
if ( v6 == 0 ) /*0x10061386*/
goto LABEL_248; /*0x10061386*/
v47 = &byte_1033E572[3 * v6]; /*0x10061388*/
break; /*0x10061388*/
case 0x619: /*0x100612ed*/
goto LABEL_1209;
case 0x693: /*0x100612ed*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x1006139c*/
{
if ( *v47 == 1 ) /*0x10061392*/
break; /*0x10061392*/
--v7; /*0x10061394*/
v47 -= 3; /*0x10061395*/
if ( v7 < 0 ) /*0x1006139a*/
goto LABEL_249; /*0x1006139a*/
}
while ( v7 != 0 ); /*0x1006139c*/
LABEL_248:
word_1076CF44[4 * v204] = v7; /*0x1006139e*/
LABEL_249:
v3 = 428; /*0x100613aa*/
goto LABEL_1210; /*0x100613af*/
}
if ( v34 == 1529 ) /*0x10061186*/
{
if ( v6 != 0 ) /*0x100612a6*/
{
v43 = &byte_1033E572[3 * v6]; /*0x100612a8*/
do /*0x100612bc*/
{
if ( *v43 == 1 ) /*0x100612b2*/
break; /*0x100612b2*/
--v7; /*0x100612b4*/
v43 -= 3; /*0x100612b5*/
if ( v7 < 0 ) /*0x100612ba*/
goto LABEL_220; /*0x100612ba*/
}
while ( v7 != 0 ); /*0x100612bc*/
}
LABEL_219:
word_1076CF44[4 * v204] = v7; /*0x100612be*/
LABEL_220:
v3 = 409; /*0x100612ca*/
goto LABEL_1210; /*0x100612cf*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x10061192*/
{
v38 = v34 - 1393; /*0x100611f4*/
if ( v38 == 0 ) /*0x100611fa*/
{
if ( v6 != 0 ) /*0x10061276*/
{
v42 = &byte_1033E572[3 * v6]; /*0x10061278*/
do /*0x1006128c*/
{
if ( *v42 == 1 ) /*0x10061282*/
break; /*0x10061282*/
--v7; /*0x10061284*/
v42 -= 3; /*0x10061285*/
if ( v7 < 0 ) /*0x1006128a*/
goto LABEL_213; /*0x1006128a*/
}
while ( v7 != 0 ); /*0x1006128c*/
}
word_1076CF44[4 * v204] = v7; /*0x10061292*/
LABEL_213:
v3 = 323; /*0x1006129a*/
goto LABEL_1210; /*0x1006129f*/
}
v39 = v38 - 17; /*0x10061200*/
if ( v39 == 0 ) /*0x10061203*/
{
if ( v6 != 0 ) /*0x10061246*/
{
v41 = &byte_1033E572[3 * v6]; /*0x10061248*/
do /*0x1006125c*/
{
if ( *v41 == 1 ) /*0x10061252*/
break; /*0x10061252*/
--v7; /*0x10061254*/
v41 -= 3; /*0x10061255*/
if ( v7 < 0 ) /*0x1006125a*/
goto LABEL_206; /*0x1006125a*/
}
while ( v7 != 0 ); /*0x1006125c*/
}
word_1076CF44[4 * v204] = v7; /*0x10061262*/
LABEL_206:
v3 = 336; /*0x1006126a*/
goto LABEL_1210; /*0x1006126f*/
}
if ( v39 != 117 ) /*0x10061208*/
goto LABEL_1210; /*0x10061208*/
if ( v6 != 0 ) /*0x10061210*/
{
v40 = &byte_1033E572[3 * v6]; /*0x10061212*/
do /*0x1006122c*/
{
if ( *v40 == 1 ) /*0x10061222*/
break; /*0x10061222*/
--v7; /*0x10061224*/
v40 -= 3; /*0x10061225*/
if ( v7 < 0 ) /*0x1006122a*/
goto LABEL_199; /*0x1006122a*/
}
while ( v7 != 0 ); /*0x1006122c*/
}
goto LABEL_198; /*0x1006122c*/
}
if ( v34 == 1353 ) /*0x10061194*/
{
if ( v6 != 0 ) /*0x100611c0*/
{
v37 = &byte_1033E572[3 * v6]; /*0x100611c2*/
do /*0x100611dc*/
{
if ( *v37 == 1 ) /*0x100611d2*/
break; /*0x100611d2*/
--v7; /*0x100611d4*/
v37 -= 3; /*0x100611d5*/
if ( v7 < 0 ) /*0x100611da*/
goto LABEL_189; /*0x100611da*/
}
while ( v7 != 0 ); /*0x100611dc*/
}
LABEL_188:
word_1076CF44[4 * v204] = v7; /*0x100611de*/
LABEL_189:
v3 = 291; /*0x100611ea*/
goto LABEL_1210; /*0x100611ef*/
}
v35 = v34 - 76; /*0x10061196*/
if ( v35 == 0 ) /*0x10061199*/
{
LABEL_582:
v3 = 1937; /*0x10061ea8*/
goto LABEL_1210; /*0x10061ead*/
}
v36 = v35 - 356; /*0x1006119f*/
if ( v36 != 0 ) /*0x100611a5*/
{
if ( v36 == 31 ) /*0x100611ae*/
v3 = 2020; /*0x100611b4*/
goto LABEL_1210; /*0x100611b9*/
}
goto LABEL_1029; /*0x100611a5*/
case 8: /*0x10060c32*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x100613b9*/
if ( v48 == 1547 ) /*0x100613c3*/
{
if ( v6 != 0 ) /*0x100613fd*/
{
v50 = &byte_1033E572[3 * v6]; /*0x100613ff*/
do /*0x10061412*/
{
if ( *v50 == 1 ) /*0x10061408*/
break; /*0x10061408*/
--v7; /*0x1006140a*/
v50 -= 3; /*0x1006140b*/
if ( v7 < 0 ) /*0x10061410*/
goto LABEL_265; /*0x10061410*/
}
while ( v7 != 0 ); /*0x10061412*/
}
word_1076CF44[4 * v204] = v7; /*0x10061418*/
LABEL_265:
v3 = 1683; /*0x10061420*/
goto LABEL_1210; /*0x10061425*/
}
if ( v48 != 2342 ) /*0x100613cb*/
goto LABEL_1210; /*0x100613cb*/
if ( v6 != 0 ) /*0x100613d3*/
{
v49 = &byte_1033E572[3 * v6]; /*0x100613d9*/
do /*0x100613f4*/
{
if ( *v49 == 1 ) /*0x100613e2*/
break; /*0x100613e2*/
--v7; /*0x100613e8*/
v49 -= 3; /*0x100613e9*/
if ( v7 < 0 ) /*0x100613ee*/
goto LABEL_1075; /*0x100613ee*/
}
while ( v7 != 0 ); /*0x100613f4*/
}
LABEL_1074:
word_1076CF44[4 * v204] = v7; /*0x10062f88*/
LABEL_1075:
v3 = 1880; /*0x10062f94*/
goto LABEL_1210; /*0x10062f99*/
case 9: /*0x10060c32*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x10061433*/
if ( v51 <= 0x549 ) /*0x1006143d*/
{
if ( v51 != 1353 ) /*0x1006143f*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061457*/
{
case 0x123: /*0x10061457*/
goto LABEL_595;
case 0x126: /*0x10061457*/
goto LABEL_510;
case 0x128: /*0x10061457*/
goto LABEL_583;
case 0x12B: /*0x10061457*/
goto LABEL_584;
case 0x138: /*0x10061457*/
goto LABEL_585;
case 0x14A: /*0x10061457*/
goto LABEL_588;
case 0x150: /*0x10061457*/
goto LABEL_612;
case 0x199: /*0x10061457*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x10061460*/
{
v52 = &byte_1033E572[3 * v6]; /*0x10061466*/
do /*0x10061484*/
{
if ( *v52 == 1 ) /*0x10061472*/
break; /*0x10061472*/
--v7; /*0x10061478*/
v52 -= 3; /*0x10061479*/
if ( v7 < 0 ) /*0x1006147e*/
goto LABEL_595; /*0x1006147e*/
}
while ( v7 != 0 ); /*0x10061484*/
}
LABEL_594:
word_1076CF44[4 * v204] = v7; /*0x10061f1e*/
LABEL_595:
v3 = 646; /*0x10061f2a*/
goto LABEL_1210; /*0x10061f2f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x100614a4*/
{
case 0x571: /*0x100614a4*/
if ( v6 == 0 ) /*0x100614ad*/
goto LABEL_604; /*0x100614ad*/
v53 = &byte_1033E572[3 * v6]; /*0x100614b3*/
while ( 1 ) /*0x100614c0*/
{
if ( *v53 == 1 ) /*0x100614c2*/
goto LABEL_604; /*0x100614c2*/
--v7; /*0x100614c8*/
v53 -= 3; /*0x100614c9*/
if ( v7 < 0 ) /*0x100614ce*/
goto LABEL_605; /*0x100614ce*/
if ( v7 == 0 ) /*0x100614d4*/
goto LABEL_604; /*0x100614d4*/
}
case 0x582: /*0x100614a4*/
if ( v6 != 0 ) /*0x100614dd*/
{
v54 = &byte_1033E572[3 * v6]; /*0x100614e3*/
do /*0x10061504*/
{
if ( *v54 == 1 ) /*0x100614f2*/
break; /*0x100614f2*/
--v7; /*0x100614f8*/
v54 -= 3; /*0x100614f9*/
if ( v7 < 0 ) /*0x100614fe*/
goto LABEL_612; /*0x100614fe*/
}
while ( v7 != 0 ); /*0x10061504*/
}
LABEL_611:
word_1076CF44[4 * v204] = v7; /*0x10061fae*/
LABEL_612:
v3 = 682; /*0x10061fba*/
goto LABEL_1210; /*0x10061fbf*/
case 0x5F7: /*0x100614a4*/
if ( v6 == 0 ) /*0x1006150d*/
goto LABEL_618; /*0x1006150d*/
v55 = &byte_1033E572[3 * v6]; /*0x10061513*/
do /*0x10061534*/
{
if ( *v55 == 1 ) /*0x10061522*/
break; /*0x10061522*/
--v7; /*0x10061528*/
v55 -= 3; /*0x10061529*/
if ( v7 < 0 ) /*0x1006152e*/
goto LABEL_619; /*0x1006152e*/
}
while ( v7 != 0 ); /*0x10061534*/
goto LABEL_618; /*0x10061534*/
case 0x5F9: /*0x100614a4*/
if ( v6 == 0 ) /*0x1006153d*/
goto LABEL_625; /*0x1006153d*/
v56 = &byte_1033E572[3 * v6]; /*0x10061543*/
do /*0x10061564*/
{
if ( *v56 == 1 ) /*0x10061552*/
break; /*0x10061552*/
--v7; /*0x10061558*/
v56 -= 3; /*0x10061559*/
if ( v7 < 0 ) /*0x1006155e*/
goto LABEL_626; /*0x1006155e*/
}
while ( v7 != 0 ); /*0x10061564*/
goto LABEL_625; /*0x10061564*/
case 0x5FA: /*0x100614a4*/
if ( v6 == 0 ) /*0x1006156d*/
goto LABEL_632; /*0x1006156d*/
v57 = &byte_1033E572[3 * v6]; /*0x10061573*/
do /*0x10061594*/
{
if ( *v57 == 1 ) /*0x10061582*/
break; /*0x10061582*/
--v7; /*0x10061588*/
v57 -= 3; /*0x10061589*/
if ( v7 < 0 ) /*0x1006158e*/
goto LABEL_633; /*0x1006158e*/
}
while ( v7 != 0 ); /*0x10061594*/
goto LABEL_632; /*0x10061594*/
case 0x5FD: /*0x100614a4*/
if ( v6 != 0 ) /*0x100615cc*/
{
v59 = &byte_1033E572[3 * v6]; /*0x100615ce*/
do /*0x100615e1*/
{
if ( *v59 == 1 ) /*0x100615d7*/
break; /*0x100615d7*/
--v7; /*0x100615d9*/
v59 -= 3; /*0x100615da*/
if ( v7 < 0 ) /*0x100615df*/
goto LABEL_320; /*0x100615df*/
}
while ( v7 != 0 ); /*0x100615e1*/
}
word_1076CF44[4 * v204] = v7; /*0x100615e3*/
LABEL_320:
v3 = 759; /*0x100615ef*/
goto LABEL_1210; /*0x100615f4*/
case 0x60B: /*0x100614a4*/
if ( v6 != 0 ) /*0x1006159d*/
{
v58 = &byte_1033E572[3 * v6]; /*0x1006159f*/
do /*0x100615b2*/
{
if ( *v58 == 1 ) /*0x100615a8*/
break; /*0x100615a8*/
--v7; /*0x100615aa*/
v58 -= 3; /*0x100615ab*/
if ( v7 < 0 ) /*0x100615b0*/
goto LABEL_313; /*0x100615b0*/
}
while ( v7 != 0 ); /*0x100615b2*/
}
word_1076CF44[4 * v204] = v7; /*0x100615b4*/
LABEL_313:
v3 = 765; /*0x100615c0*/
goto LABEL_1210; /*0x100615c5*/
case 0x613: /*0x100614a4*/
if ( v6 == 0 ) /*0x100615fb*/
goto LABEL_326; /*0x100615fb*/
v60 = &byte_1033E572[3 * v6]; /*0x100615fd*/
break; /*0x100615fd*/
default:
goto LABEL_1210;
}
do /*0x10061610*/
{
if ( *v60 == 1 ) /*0x10061606*/
break; /*0x10061606*/
--v7; /*0x10061608*/
v60 -= 3; /*0x10061609*/
if ( v7 < 0 ) /*0x1006160e*/
goto LABEL_327; /*0x1006160e*/
}
while ( v7 != 0 ); /*0x10061610*/
goto LABEL_326; /*0x10061610*/
case 10: /*0x10060c32*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x10061635*/
if ( v61 <= 0x5FA ) /*0x1006163d*/
{
if ( v61 == 1530 ) /*0x10061643*/
{
if ( v6 != 0 ) /*0x10061758*/
{
v67 = &byte_1033E572[3 * v6]; /*0x1006175a*/
do /*0x1006176e*/
{
if ( *v67 == 9 ) /*0x10061764*/
break; /*0x10061764*/
--v7; /*0x10061766*/
v67 -= 3; /*0x10061767*/
if ( v7 < 0 ) /*0x1006176c*/
goto LABEL_373; /*0x1006176c*/
}
while ( v7 != 0 ); /*0x1006176e*/
}
word_1076CF44[4 * v204] = v7; /*0x10061774*/
LABEL_373:
v3 = 152; /*0x1006177c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061662*/
{
case 0x549: /*0x10061662*/
if ( v6 != 0 ) /*0x1006166b*/
{
v62 = &byte_1033E572[3 * v6]; /*0x1006166d*/
do /*0x10061681*/
{
if ( *v62 == 9 ) /*0x10061677*/
break; /*0x10061677*/
--v7; /*0x10061679*/
v62 -= 3; /*0x1006167a*/
if ( v7 < 0 ) /*0x1006167f*/
goto LABEL_338; /*0x1006167f*/
}
while ( v7 != 0 ); /*0x10061681*/
}
word_1076CF44[4 * v204] = v7; /*0x10061683*/
LABEL_338:
v3 = 0; /*0x1006168f*/
goto LABEL_1210; /*0x10061691*/
case 0x571: /*0x10061662*/
if ( v6 != 0 ) /*0x10061698*/
{
v63 = &byte_1033E572[3 * v6]; /*0x1006169a*/
do /*0x100616ae*/
{
if ( *v63 == 9 ) /*0x100616a4*/
break; /*0x100616a4*/
--v7; /*0x100616a6*/
v63 -= 3; /*0x100616a7*/
if ( v7 < 0 ) /*0x100616ac*/
goto LABEL_345; /*0x100616ac*/
}
while ( v7 != 0 ); /*0x100616ae*/
}
word_1076CF44[4 * v204] = v7; /*0x100616b0*/
LABEL_345:
v3 = 36; /*0x100616bc*/
goto LABEL_1210; /*0x100616c1*/
case 0x582: /*0x10061662*/
if ( v6 != 0 ) /*0x100616c8*/
{
v64 = &byte_1033E572[3 * v6]; /*0x100616ca*/
do /*0x100616de*/
{
if ( *v64 == 9 ) /*0x100616d4*/
break; /*0x100616d4*/
--v7; /*0x100616d6*/
v64 -= 3; /*0x100616d7*/
if ( v7 < 0 ) /*0x100616dc*/
goto LABEL_352; /*0x100616dc*/
}
while ( v7 != 0 ); /*0x100616de*/
}
word_1076CF44[4 * v204] = v7; /*0x100616e0*/
LABEL_352:
v3 = 51; /*0x100616ec*/
goto LABEL_1210; /*0x100616f1*/
case 0x5F7: /*0x10061662*/
if ( v6 != 0 ) /*0x100616f8*/
{
v65 = &byte_1033E572[3 * v6]; /*0x100616fa*/
do /*0x1006170e*/
{
if ( *v65 == 9 ) /*0x10061704*/
break; /*0x10061704*/
--v7; /*0x10061706*/
v65 -= 3; /*0x10061707*/
if ( v7 < 0 ) /*0x1006170c*/
goto LABEL_359; /*0x1006170c*/
}
while ( v7 != 0 ); /*0x1006170e*/
}
word_1076CF44[4 * v204] = v7; /*0x10061710*/
LABEL_359:
v3 = 148; /*0x1006171c*/
goto LABEL_1210; /*0x10061721*/
case 0x5F9: /*0x10061662*/
if ( v6 == 0 ) /*0x10061728*/
goto LABEL_365; /*0x10061728*/
v66 = &byte_1033E572[3 * v6]; /*0x1006172a*/
break; /*0x1006172a*/
default:
goto LABEL_401;
}
do /*0x1006173e*/
{
if ( *v66 == 9 ) /*0x10061734*/
break; /*0x10061734*/
--v7; /*0x10061736*/
v66 -= 3; /*0x10061737*/
if ( v7 < 0 ) /*0x1006173c*/
goto LABEL_366; /*0x1006173c*/
}
while ( v7 != 0 ); /*0x1006173e*/
LABEL_365:
word_1076CF44[4 * v204] = v7; /*0x10061740*/
LABEL_366:
v3 = 150; /*0x1006174c*/
}
goto LABEL_1210; /*0x10061751*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x1006178c*/
{
if ( v61 == 2208 ) /*0x1006183f*/
goto LABEL_16; /*0x1006183f*/
if ( v61 == 2342 ) /*0x1006184b*/
{
LABEL_408:
v3 = 1989; /*0x1006188a*/
goto LABEL_1210; /*0x1006188f*/
}
}
else
{
if ( v61 == 1555 ) /*0x10061792*/
{
if ( v6 != 0 ) /*0x1006180b*/
{
v71 = &byte_1033E572[3 * v6]; /*0x1006180d*/
do /*0x10061821*/
{
if ( *v71 == 9 ) /*0x10061817*/
break; /*0x10061817*/
--v7; /*0x10061819*/
v71 -= 3; /*0x1006181a*/
if ( v7 < 0 ) /*0x1006181f*/
goto LABEL_398; /*0x1006181f*/
}
while ( v7 != 0 ); /*0x10061821*/
}
word_1076CF44[4 * v204] = v7; /*0x10061827*/
LABEL_398:
v3 = 166; /*0x1006182f*/
goto LABEL_1210; /*0x10061834*/
}
v68 = v61 - 1533; /*0x10061798*/
if ( v68 == 0 ) /*0x1006179e*/
{
if ( v6 != 0 ) /*0x100617db*/
{
v70 = &byte_1033E572[3 * v6]; /*0x100617dd*/
do /*0x100617f1*/
{
if ( *v70 == 9 ) /*0x100617e7*/
break; /*0x100617e7*/
--v7; /*0x100617e9*/
v70 -= 3; /*0x100617ea*/
if ( v7 < 0 ) /*0x100617ef*/
goto LABEL_391; /*0x100617ef*/
}
while ( v7 != 0 ); /*0x100617f1*/
}
word_1076CF44[4 * v204] = v7; /*0x100617f7*/
LABEL_391:
v3 = 155; /*0x100617ff*/
goto LABEL_1210; /*0x10061804*/
}
if ( v68 == 14 ) /*0x100617a3*/
{
if ( v6 != 0 ) /*0x100617ab*/
{
v69 = &byte_1033E572[3 * v6]; /*0x100617ad*/
do /*0x100617c1*/
{
if ( *v69 == 9 ) /*0x100617b7*/
break; /*0x100617b7*/
--v7; /*0x100617b9*/
v69 -= 3; /*0x100617ba*/
if ( v7 < 0 ) /*0x100617bf*/
goto LABEL_384; /*0x100617bf*/
}
while ( v7 != 0 ); /*0x100617c1*/
}
word_1076CF44[4 * v204] = v7; /*0x100617c7*/
LABEL_384:
v3 = 159; /*0x100617cf*/
goto LABEL_1210; /*0x100617d4*/
}
}
LABEL_401:
if ( byte_1033E570[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x10061855*/
{
if ( v6 != 0 ) /*0x1006185d*/
{
v72 = &byte_1033E572[3 * v6]; /*0x1006185f*/
do /*0x10061877*/
{
if ( *v72 == 9 ) /*0x10061869*/
break; /*0x10061869*/
--v7; /*0x1006186b*/
v72 -= 3; /*0x1006186c*/
if ( v7 < 0 ) /*0x10061871*/
goto LABEL_1210; /*0x10061871*/
}
while ( v7 != 0 ); /*0x10061877*/
}
word_1076CF44[4 * v204] = v7; /*0x1006187d*/
}
goto LABEL_1210; /*0x10061885*/
case 11: /*0x10060c32*/
switch ( *((_WORD *)v5 + 6) ) /*0x100618ba*/
{
case 0x549: /*0x100618ba*/
if ( v6 != 0 ) /*0x100618c3*/
{
v73 = &byte_1033E572[3 * v6]; /*0x100618c5*/
do /*0x100618dd*/
{
if ( *v73 == 9 ) /*0x100618d3*/
break; /*0x100618d3*/
--v7; /*0x100618d5*/
v73 -= 3; /*0x100618d6*/
if ( v7 < 0 ) /*0x100618db*/
goto LABEL_417; /*0x100618db*/
}
while ( v7 != 0 ); /*0x100618dd*/
}
word_1076CF44[4 * v204] = v7; /*0x100618e3*/
LABEL_417:
v3 = 773; /*0x100618eb*/
break; /*0x100618f0*/
case 0x555: /*0x100618ba*/
if ( v6 != 0 ) /*0x100618f7*/
{
v74 = &byte_1033E572[3 * v6]; /*0x100618f9*/
do /*0x1006190d*/
{
if ( *v74 == 9 ) /*0x10061903*/
break; /*0x10061903*/
--v7; /*0x10061905*/
v74 -= 3; /*0x10061906*/
if ( v7 < 0 ) /*0x1006190b*/
goto LABEL_424; /*0x1006190b*/
}
while ( v7 != 0 ); /*0x1006190d*/
}
word_1076CF44[4 * v204] = v7; /*0x10061913*/
LABEL_424:
v3 = 783; /*0x1006191b*/
break; /*0x10061920*/
case 0x571: /*0x100618ba*/
if ( v6 != 0 ) /*0x10061927*/
{
v75 = &byte_1033E572[3 * v6]; /*0x10061929*/
do /*0x1006193d*/
{
if ( *v75 == 9 ) /*0x10061933*/
break; /*0x10061933*/
--v7; /*0x10061935*/
v75 -= 3; /*0x10061936*/
if ( v7 < 0 ) /*0x1006193b*/
goto LABEL_431; /*0x1006193b*/
}
while ( v7 != 0 ); /*0x1006193d*/
}
word_1076CF44[4 * v204] = v7; /*0x10061943*/
LABEL_431:
v3 = 802; /*0x1006194b*/
break; /*0x10061950*/
case 0x582: /*0x100618ba*/
if ( v6 != 0 ) /*0x10061957*/
{
v76 = &byte_1033E572[3 * v6]; /*0x10061959*/
do /*0x1006196d*/
{
if ( *v76 == 9 ) /*0x10061963*/
break; /*0x10061963*/
--v7; /*0x10061965*/
v76 -= 3; /*0x10061966*/
if ( v7 < 0 ) /*0x1006196b*/
goto LABEL_438; /*0x1006196b*/
}
while ( v7 != 0 ); /*0x1006196d*/
}
word_1076CF44[4 * v204] = v7; /*0x10061973*/
LABEL_438:
v3 = 813; /*0x1006197b*/
break; /*0x10061980*/
case 0x5F7: /*0x100618ba*/
if ( v6 != 0 ) /*0x10061987*/
{
v77 = &byte_1033E572[3 * v6]; /*0x10061989*/
do /*0x1006199d*/
{
if ( *v77 == 9 ) /*0x10061993*/
break; /*0x10061993*/
--v7; /*0x10061995*/
v77 -= 3; /*0x10061996*/
if ( v7 < 0 ) /*0x1006199b*/
goto LABEL_445; /*0x1006199b*/
}
while ( v7 != 0 ); /*0x1006199d*/
}
word_1076CF44[4 * v204] = v7; /*0x100619a3*/
LABEL_445:
v3 = 884; /*0x100619ab*/
break; /*0x100619b0*/
case 0x5F9: /*0x100618ba*/
if ( v6 != 0 ) /*0x100619b7*/
{
v78 = &byte_1033E572[3 * v6]; /*0x100619b9*/
do /*0x100619cd*/
{
if ( *v78 == 9 ) /*0x100619c3*/
break; /*0x100619c3*/
--v7; /*0x100619c5*/
v78 -= 3; /*0x100619c6*/
if ( v7 < 0 ) /*0x100619cb*/
goto LABEL_452; /*0x100619cb*/
}
while ( v7 != 0 ); /*0x100619cd*/
}
word_1076CF44[4 * v204] = v7; /*0x100619d3*/
LABEL_452:
v3 = 885; /*0x100619db*/
break; /*0x100619e0*/
case 0x5FA: /*0x100618ba*/
if ( v6 != 0 ) /*0x100619e7*/
{
v79 = &byte_1033E572[3 * v6]; /*0x100619e9*/
do /*0x100619fd*/
{
if ( *v79 == 9 ) /*0x100619f3*/
break; /*0x100619f3*/
--v7; /*0x100619f5*/
v79 -= 3; /*0x100619f6*/
if ( v7 < 0 ) /*0x100619fb*/
goto LABEL_459; /*0x100619fb*/
}
while ( v7 != 0 ); /*0x100619fd*/
}
word_1076CF44[4 * v204] = v7; /*0x10061a03*/
LABEL_459:
v3 = 886; /*0x10061a0b*/
break; /*0x10061a10*/
case 0x60B: /*0x100618ba*/
if ( v6 != 0 ) /*0x10061a17*/
{
v80 = &byte_1033E572[3 * v6]; /*0x10061a19*/
do /*0x10061a2d*/
{
if ( *v80 == 9 ) /*0x10061a23*/
break; /*0x10061a23*/
--v7; /*0x10061a25*/
v80 -= 3; /*0x10061a26*/
if ( v7 < 0 ) /*0x10061a2b*/
goto LABEL_466; /*0x10061a2b*/
}
while ( v7 != 0 ); /*0x10061a2d*/
}
word_1076CF44[4 * v204] = v7; /*0x10061a33*/
LABEL_466:
v3 = 889; /*0x10061a3b*/
break; /*0x10061a40*/
case 0x613: /*0x100618ba*/
if ( v6 != 0 ) /*0x10061a47*/
{
v81 = &byte_1033E572[3 * v6]; /*0x10061a49*/
do /*0x10061a5d*/
{
if ( *v81 == 9 ) /*0x10061a53*/
break; /*0x10061a53*/
--v7; /*0x10061a55*/
v81 -= 3; /*0x10061a56*/
if ( v7 < 0 ) /*0x10061a5b*/
goto LABEL_473; /*0x10061a5b*/
}
while ( v7 != 0 ); /*0x10061a5d*/
}
word_1076CF44[4 * v204] = v7; /*0x10061a63*/
LABEL_473:
v3 = 896; /*0x10061a6b*/
break; /*0x10061a70*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x10060c32*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x10061a7e*/
if ( v82 <= 0x5FA ) /*0x10061a8a*/
{
if ( v82 == 1530 ) /*0x10061a90*/
{
v3 = 1016; /*0x10061ae8*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061aaf*/
{
case 0x549: /*0x10061aaf*/
v3 = 902; /*0x10061ab6*/
break; /*0x10061abb*/
case 0x571: /*0x10061aaf*/
v3 = 931; /*0x10061ac0*/
break; /*0x10061ac5*/
case 0x582: /*0x10061aaf*/
v3 = 942; /*0x10061aca*/
break; /*0x10061acf*/
case 0x5F7: /*0x10061aaf*/
v3 = 1013; /*0x10061ad4*/
break; /*0x10061ad9*/
case 0x5F9: /*0x10061aaf*/
v3 = 1015; /*0x10061ade*/
break; /*0x10061ae3*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x10061ae3*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x10061af8*/
{
switch ( v82 ) /*0x10061afa*/
{
case 0x5FDu: /*0x10061afa*/
v3 = 1018; /*0x10061b13*/
goto LABEL_1210; /*0x10061b18*/
case 0x60Bu: /*0x10061afa*/
v3 = 1020; /*0x10061b09*/
goto LABEL_1210; /*0x10061b0e*/
case 0x613u: /*0x10061afa*/
v3 = 1026; /*0x10061b1d*/
goto LABEL_1210; /*0x10061b22*/
default:
goto LABEL_493; /*0x10061b07*/
}
}
if ( v82 != 2208 ) /*0x10061b2d*/
{
if ( v82 != 2342 ) /*0x10061b39*/
{
LABEL_493:
if ( v6 != 911 || byte_1033E570[3 * v82] == 21 ) /*0x10061b4e*/
{
v83 = byte_1033E570[3 * v82]; /*0x10061b63*/
if ( v83 == 12 || v83 == 16 ) /*0x10061b72*/
{
if ( v6 != 0 ) /*0x10061b7a*/
{
v84 = &byte_1033E572[3 * v6]; /*0x10061b7c*/
do /*0x10061b9e*/
{
if ( *v84 == 17 ) /*0x10061b86*/
break; /*0x10061b86*/
v84 += 3; /*0x10061b88*/
LOWORD(v7) = v7 + 1; /*0x10061b8b*/
if ( (int)v84 >= (int)byte_103400FC ) /*0x10061b92*/
goto LABEL_1210; /*0x10061b92*/
}
while ( v84 != byte_1033E572 ); /*0x10061b9e*/
}
word_1076CF44[4 * v204] = v7; /*0x10061ba4*/
}
}
else
{
word_1076CF44[4 * v204] = 913; /*0x10061b54*/
}
goto LABEL_1210; /*0x10061b5e*/
}
LABEL_1147:
v3 = 2200; /*0x10063224*/
goto LABEL_1210; /*0x10063229*/
}
break;
case 14: /*0x10060c32*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x10061be1*/
if ( v85 > 0x549 ) /*0x10061bea*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061c2f*/
{
case 0x571: /*0x10061c2f*/
goto LABEL_1036;
case 0x582: /*0x10061c2f*/
goto LABEL_1043;
case 0x5F7: /*0x10061c2f*/
goto LABEL_1050;
case 0x5F9: /*0x10061c2f*/
goto LABEL_1057;
case 0x5FA: /*0x10061c2f*/
goto LABEL_1064;
case 0x5FD: /*0x10061c2f*/
goto LABEL_1082;
case 0x60B: /*0x10061c2f*/
goto LABEL_1075;
case 0x613: /*0x10061c2f*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x10061bec*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061c07*/
{
case 0x123: /*0x10061c07*/
goto LABEL_595;
case 0x126: /*0x10061c07*/
goto LABEL_510;
case 0x128: /*0x10061c07*/
goto LABEL_583;
case 0x12B: /*0x10061c07*/
goto LABEL_584;
case 0x138: /*0x10061c07*/
goto LABEL_585;
case 0x14A: /*0x10061c07*/
goto LABEL_588;
case 0x150: /*0x10061c07*/
goto LABEL_612;
case 0x199: /*0x10061c07*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x10061bec*/
case 15: /*0x10060c32*/
switch ( *((_WORD *)v5 + 6) ) /*0x10061c5c*/
{
case 0x549: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061c65*/
goto LABEL_1104; /*0x10061c65*/
v86 = &byte_1033E572[3 * v6]; /*0x10061c6b*/
while ( 1 ) /*0x10061c72*/
{
if ( *v86 == 9 ) /*0x10061c75*/
goto LABEL_1104; /*0x10061c75*/
--v7; /*0x10061c7b*/
v86 -= 3; /*0x10061c7c*/
if ( v7 < 0 ) /*0x10061c81*/
goto LABEL_1105; /*0x10061c81*/
if ( v7 == 0 ) /*0x10061c87*/
goto LABEL_1104; /*0x10061c87*/
}
case 0x571: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061c90*/
goto LABEL_1111; /*0x10061c90*/
v87 = &byte_1033E572[3 * v6]; /*0x10061c96*/
do /*0x10061cb5*/
{
if ( *v87 == 9 ) /*0x10061ca3*/
break; /*0x10061ca3*/
--v7; /*0x10061ca9*/
v87 -= 3; /*0x10061caa*/
if ( v7 < 0 ) /*0x10061caf*/
goto LABEL_1112; /*0x10061caf*/
}
while ( v7 != 0 ); /*0x10061cb5*/
goto LABEL_1111; /*0x10061cb5*/
case 0x582: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061cbe*/
goto LABEL_1118; /*0x10061cbe*/
v88 = &byte_1033E572[3 * v6]; /*0x10061cc4*/
do /*0x10061ce5*/
{
if ( *v88 == 9 ) /*0x10061cd3*/
break; /*0x10061cd3*/
--v7; /*0x10061cd9*/
v88 -= 3; /*0x10061cda*/
if ( v7 < 0 ) /*0x10061cdf*/
goto LABEL_1119; /*0x10061cdf*/
}
while ( v7 != 0 ); /*0x10061ce5*/
goto LABEL_1118; /*0x10061ce5*/
case 0x5F7: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061cee*/
goto LABEL_1125; /*0x10061cee*/
v89 = &byte_1033E572[3 * v6]; /*0x10061cf4*/
do /*0x10061d15*/
{
if ( *v89 == 9 ) /*0x10061d03*/
break; /*0x10061d03*/
--v7; /*0x10061d09*/
v89 -= 3; /*0x10061d0a*/
if ( v7 < 0 ) /*0x10061d0f*/
goto LABEL_1126; /*0x10061d0f*/
}
while ( v7 != 0 ); /*0x10061d15*/
goto LABEL_1125; /*0x10061d15*/
case 0x5F9: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061d1e*/
goto LABEL_1132; /*0x10061d1e*/
v90 = &byte_1033E572[3 * v6]; /*0x10061d24*/
do /*0x10061d45*/
{
if ( *v90 == 9 ) /*0x10061d33*/
break; /*0x10061d33*/
--v7; /*0x10061d39*/
v90 -= 3; /*0x10061d3a*/
if ( v7 < 0 ) /*0x10061d3f*/
goto LABEL_1133; /*0x10061d3f*/
}
while ( v7 != 0 ); /*0x10061d45*/
goto LABEL_1132; /*0x10061d45*/
case 0x5FA: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061d4e*/
goto LABEL_1139; /*0x10061d4e*/
v91 = &byte_1033E572[3 * v6]; /*0x10061d54*/
do /*0x10061d75*/
{
if ( *v91 == 9 ) /*0x10061d63*/
break; /*0x10061d63*/
--v7; /*0x10061d69*/
v91 -= 3; /*0x10061d6a*/
if ( v7 < 0 ) /*0x10061d6f*/
goto LABEL_1140; /*0x10061d6f*/
}
while ( v7 != 0 ); /*0x10061d75*/
goto LABEL_1139; /*0x10061d75*/
case 0x5FD: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061dae*/
goto LABEL_1153; /*0x10061dae*/
v93 = &byte_1033E572[3 * v6]; /*0x10061db4*/
do /*0x10061dd5*/
{
if ( *v93 == 9 ) /*0x10061dc3*/
break; /*0x10061dc3*/
--v7; /*0x10061dc9*/
v93 -= 3; /*0x10061dca*/
if ( v7 < 0 ) /*0x10061dcf*/
goto LABEL_1154; /*0x10061dcf*/
}
while ( v7 != 0 ); /*0x10061dd5*/
goto LABEL_1153; /*0x10061dd5*/
case 0x60B: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061d7e*/
goto LABEL_1146; /*0x10061d7e*/
v92 = &byte_1033E572[3 * v6]; /*0x10061d84*/
do /*0x10061da5*/
{
if ( *v92 == 9 ) /*0x10061d93*/
break; /*0x10061d93*/
--v7; /*0x10061d99*/
v92 -= 3; /*0x10061d9a*/
if ( v7 < 0 ) /*0x10061d9f*/
goto LABEL_1147; /*0x10061d9f*/
}
while ( v7 != 0 ); /*0x10061da5*/
goto LABEL_1146; /*0x10061da5*/
case 0x613: /*0x10061c5c*/
if ( v6 == 0 ) /*0x10061dde*/
goto LABEL_1160; /*0x10061dde*/
v94 = &byte_1033E572[3 * v6]; /*0x10061de4*/
do /*0x10061e05*/
{
if ( *v94 == 9 ) /*0x10061df3*/
break; /*0x10061df3*/
--v7; /*0x10061df9*/
v94 -= 3; /*0x10061dfa*/
if ( v7 < 0 ) /*0x10061dff*/
goto LABEL_1161; /*0x10061dff*/
}
while ( v7 != 0 ); /*0x10061e05*/
goto LABEL_1160; /*0x10061e05*/
default:
v95 = byte_1033E570[3 * *((unsigned __int16 *)v5 + 6)]; /*0x10061e0c*/
if ( v95 != 12 && v95 != 16 ) /*0x10061e1b*/
goto LABEL_1210; /*0x10061e1b*/
if ( v6 == 0 ) /*0x10061e23*/
goto LABEL_575; /*0x10061e23*/
v96 = &byte_1033E572[3 * v6]; /*0x10061e25*/
break; /*0x10061e25*/
}
do /*0x10061e4b*/
{
if ( *v96 == 17 ) /*0x10061e33*/
break; /*0x10061e33*/
v96 += 3; /*0x10061e35*/
LOWORD(v7) = v7 + 1; /*0x10061e38*/
if ( (int)v96 >= (int)byte_103400FC ) /*0x10061e3f*/
goto LABEL_1210; /*0x10061e3f*/
}
while ( v96 != byte_1033E572 ); /*0x10061e4b*/
LABEL_575:
word_1076CF44[4 * v204] = v7; /*0x10061e4d*/
goto LABEL_1210; /*0x10061e59*/
case 16: /*0x10060c32*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x10061e67*/
if ( v97 <= 0x549 ) /*0x10061e71*/
{
if ( v97 != 1353 ) /*0x10061e77*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x10061e83*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061ee9*/
{
case 0x14A: /*0x10061ee9*/
LABEL_588:
v3 = 676; /*0x10061efa*/
break; /*0x10061eff*/
case 0x150: /*0x10061ee9*/
goto LABEL_612;
case 0x199: /*0x10061ee9*/
goto LABEL_626;
case 0x1B0: /*0x10061ee9*/
goto LABEL_1029;
case 0x1CF: /*0x10061ee9*/
v3 = 2020; /*0x10061ef0*/
break; /*0x10061ef5*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x10061e89*/
{
LABEL_585:
v3 = 662; /*0x10061ec6*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061ea1*/
{
case 0x4C: /*0x10061ea1*/
goto LABEL_582;
case 0x123: /*0x10061ea1*/
goto LABEL_595;
case 0x126: /*0x10061ea1*/
LABEL_510:
v3 = 648; /*0x10061c0e*/
break; /*0x10061c13*/
case 0x128: /*0x10061ea1*/
LABEL_583:
v3 = 649; /*0x10061eb2*/
break; /*0x10061eb7*/
case 0x12B: /*0x10061ea1*/
LABEL_584:
v3 = 650; /*0x10061ebc*/
break; /*0x10061ec1*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10061f06*/
{
v98 = &byte_1033E572[3 * v6]; /*0x10061f08*/
do /*0x10061f1c*/
{
if ( *v98 == 1 ) /*0x10061f12*/
break; /*0x10061f12*/
--v7; /*0x10061f14*/
v98 -= 3; /*0x10061f15*/
if ( v7 < 0 ) /*0x10061f1a*/
goto LABEL_595; /*0x10061f1a*/
}
while ( v7 != 0 ); /*0x10061f1c*/
}
goto LABEL_594; /*0x10061f1c*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x10061f3a*/
{
if ( v97 == 1533 ) /*0x10061f40*/
{
if ( v6 != 0 ) /*0x10062056*/
{
v104 = &byte_1033E572[3 * v6]; /*0x10062058*/
do /*0x1006206c*/
{
if ( *v104 == 1 ) /*0x10062062*/
break; /*0x10062062*/
--v7; /*0x10062064*/
v104 -= 3; /*0x10062065*/
if ( v7 < 0 ) /*0x1006206a*/
goto LABEL_640; /*0x1006206a*/
}
while ( v7 != 0 ); /*0x1006206c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062072*/
LABEL_640:
v3 = 759; /*0x1006207a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10061f5f*/
{
case 0x571: /*0x10061f5f*/
if ( v6 != 0 ) /*0x10061f68*/
{
v99 = &byte_1033E572[3 * v6]; /*0x10061f6a*/
do /*0x10061f7d*/
{
if ( *v99 == 1 ) /*0x10061f73*/
break; /*0x10061f73*/
--v7; /*0x10061f75*/
v99 -= 3; /*0x10061f76*/
if ( v7 < 0 ) /*0x10061f7b*/
goto LABEL_605; /*0x10061f7b*/
}
while ( v7 != 0 ); /*0x10061f7d*/
}
LABEL_604:
word_1076CF44[4 * v204] = v7; /*0x10061f7f*/
LABEL_605:
v3 = 672; /*0x10061f8b*/
goto LABEL_1210; /*0x10061f90*/
case 0x582: /*0x10061f5f*/
if ( v6 == 0 ) /*0x10061f97*/
goto LABEL_611; /*0x10061f97*/
v100 = &byte_1033E572[3 * v6]; /*0x10061f99*/
while ( 1 ) /*0x10061fa0*/
{
if ( *v100 == 1 ) /*0x10061fa2*/
goto LABEL_611; /*0x10061fa2*/
--v7; /*0x10061fa4*/
v100 -= 3; /*0x10061fa5*/
if ( v7 < 0 ) /*0x10061faa*/
goto LABEL_612; /*0x10061faa*/
if ( v7 == 0 ) /*0x10061fac*/
goto LABEL_611; /*0x10061fac*/
}
case 0x5F7: /*0x10061f5f*/
if ( v6 != 0 ) /*0x10061fc6*/
{
v101 = &byte_1033E572[3 * v6]; /*0x10061fc8*/
do /*0x10061fdc*/
{
if ( *v101 == 1 ) /*0x10061fd2*/
break; /*0x10061fd2*/
--v7; /*0x10061fd4*/
v101 -= 3; /*0x10061fd5*/
if ( v7 < 0 ) /*0x10061fda*/
goto LABEL_619; /*0x10061fda*/
}
while ( v7 != 0 ); /*0x10061fdc*/
}
LABEL_618:
word_1076CF44[4 * v204] = v7; /*0x10061fde*/
LABEL_619:
v3 = 754; /*0x10061fea*/
goto LABEL_1210; /*0x10061fef*/
case 0x5F9: /*0x10061f5f*/
if ( v6 != 0 ) /*0x10061ff6*/
{
v102 = &byte_1033E572[3 * v6]; /*0x10061ff8*/
do /*0x1006200c*/
{
if ( *v102 == 1 ) /*0x10062002*/
break; /*0x10062002*/
--v7; /*0x10062004*/
v102 -= 3; /*0x10062005*/
if ( v7 < 0 ) /*0x1006200a*/
goto LABEL_626; /*0x1006200a*/
}
while ( v7 != 0 ); /*0x1006200c*/
}
LABEL_625:
word_1076CF44[4 * v204] = v7; /*0x1006200e*/
LABEL_626:
v3 = 756; /*0x1006201a*/
goto LABEL_1210; /*0x1006201f*/
case 0x5FA: /*0x10061f5f*/
if ( v6 == 0 ) /*0x10062026*/
goto LABEL_632; /*0x10062026*/
v103 = &byte_1033E572[3 * v6]; /*0x10062028*/
break; /*0x10062028*/
default:
goto LABEL_1210;
}
do /*0x1006203c*/
{
if ( *v103 == 1 ) /*0x10062032*/
break; /*0x10062032*/
--v7; /*0x10062034*/
v103 -= 3; /*0x10062035*/
if ( v7 < 0 ) /*0x1006203a*/
goto LABEL_633; /*0x1006203a*/
}
while ( v7 != 0 ); /*0x1006203c*/
LABEL_632:
word_1076CF44[4 * v204] = v7; /*0x1006203e*/
LABEL_633:
v3 = 757; /*0x1006204a*/
}
goto LABEL_1210; /*0x1006204f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1006209d*/
{
case 0x60B: /*0x1006209d*/
if ( v6 != 0 ) /*0x100620a6*/
{
v105 = &byte_1033E572[3 * v6]; /*0x100620a8*/
do /*0x100620bc*/
{
if ( *v105 == 1 ) /*0x100620b2*/
break; /*0x100620b2*/
--v7; /*0x100620b4*/
v105 -= 3; /*0x100620b5*/
if ( v7 < 0 ) /*0x100620ba*/
goto LABEL_648; /*0x100620ba*/
}
while ( v7 != 0 ); /*0x100620bc*/
}
word_1076CF44[4 * v204] = v7; /*0x100620be*/
LABEL_648:
v3 = 765; /*0x100620ca*/
goto LABEL_1210; /*0x100620cf*/
case 0x613: /*0x1006209d*/
if ( v6 == 0 ) /*0x100620d6*/
goto LABEL_326; /*0x100620d6*/
v106 = &byte_1033E572[3 * v6]; /*0x100620dc*/
break; /*0x100620dc*/
case 0x619: /*0x1006209d*/
goto LABEL_1209;
case 0x693: /*0x1006209d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x100620f7*/
{
if ( *v106 == 1 ) /*0x100620e5*/
break; /*0x100620e5*/
--v7; /*0x100620eb*/
v106 -= 3; /*0x100620ec*/
if ( v7 < 0 ) /*0x100620f1*/
goto LABEL_327; /*0x100620f1*/
}
while ( v7 != 0 ); /*0x100620f7*/
LABEL_326:
word_1076CF44[4 * v204] = v7; /*0x10061612*/
LABEL_327:
v3 = 770; /*0x1006161e*/
goto LABEL_1210; /*0x10061623*/
case 17: /*0x10060c32*/
switch ( *((_WORD *)v5 + 6) ) /*0x1006211c*/
{
case 0x29C: /*0x1006211c*/
goto LABEL_879;
case 0x2B3: /*0x1006211c*/
goto LABEL_662;
case 0x2B4: /*0x1006211c*/
goto LABEL_880;
case 0x2BA: /*0x1006211c*/
goto LABEL_881;
case 0x2BF: /*0x1006211c*/
goto LABEL_882;
case 0x2F9: /*0x1006211c*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x10060c32*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x1006213a*/
if ( v107 > 0x8A0 ) /*0x10062142*/
{
v109 = v107 - 2209; /*0x1006219b*/
if ( v109 == 0 ) /*0x100621a1*/
{
if ( v6 != 0 ) /*0x10062266*/
{
v115 = &byte_1033E572[3 * v6]; /*0x10062268*/
do /*0x1006227c*/
{
if ( *v115 == 1 ) /*0x10062272*/
break; /*0x10062272*/
--v7; /*0x10062274*/
v115 -= 3; /*0x10062275*/
if ( v7 < 0 ) /*0x1006227a*/
goto LABEL_699; /*0x1006227a*/
}
while ( v7 != 0 ); /*0x1006227c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062282*/
LABEL_699:
v3 = 2104; /*0x1006228a*/
goto LABEL_1210; /*0x1006228f*/
}
v110 = v109 - 1; /*0x100621a7*/
if ( v110 == 0 ) /*0x100621a8*/
{
if ( v6 != 0 ) /*0x10062230*/
{
v114 = &byte_1033E572[3 * v6]; /*0x10062232*/
do /*0x1006224c*/
{
if ( *v114 == 1 ) /*0x10062242*/
break; /*0x10062242*/
--v7; /*0x10062244*/
v114 -= 3; /*0x10062245*/
if ( v7 < 0 ) /*0x1006224a*/
goto LABEL_692; /*0x1006224a*/
}
while ( v7 != 0 ); /*0x1006224c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062252*/
LABEL_692:
v3 = 2106; /*0x1006225a*/
goto LABEL_1210; /*0x1006225f*/
}
if ( v110 != 132 ) /*0x100621b4*/
{
LABEL_672:
v111 = byte_1033E570[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100621ba*/
if ( v111 == 12 || v111 == 16 ) /*0x100621c9*/
{
if ( v6 != 0 ) /*0x100621d1*/
{
v112 = &byte_1033E572[3 * v6]; /*0x100621d3*/
do /*0x100621f1*/
{
if ( *v112 == 17 ) /*0x100621e3*/
break; /*0x100621e3*/
--v7; /*0x100621e5*/
v112 -= 3; /*0x100621e6*/
if ( v7 < 0 ) /*0x100621eb*/
goto LABEL_1210; /*0x100621eb*/
}
while ( v7 != 0 ); /*0x100621f1*/
}
word_1076CF44[4 * v204] = v7; /*0x100621f7*/
}
goto LABEL_1210; /*0x100621ff*/
}
if ( v6 != 0 ) /*0x10062206*/
{
v113 = &byte_1033E572[3 * v6]; /*0x1006220c*/
do /*0x10062227*/
{
if ( *v113 == 1 ) /*0x10062215*/
break; /*0x10062215*/
--v7; /*0x1006221b*/
v113 -= 3; /*0x1006221c*/
if ( v7 < 0 ) /*0x10062221*/
goto LABEL_1147; /*0x10062221*/
}
while ( v7 != 0 ); /*0x10062227*/
}
LABEL_1146:
word_1076CF44[4 * v204] = v7; /*0x10063218*/
goto LABEL_1147; /*0x1006321c*/
}
if ( v107 != 2208 ) /*0x10062148*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10062160*/
{
case 0x2B3: /*0x10062160*/
goto LABEL_662;
case 0x2BF: /*0x10062160*/
goto LABEL_882;
case 0x2C1: /*0x10062160*/
goto LABEL_15;
case 0x2FD: /*0x10062160*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x10062173*/
{
v108 = &byte_1033E572[3 * v6]; /*0x10062179*/
do /*0x10062194*/
{
if ( *v108 == 1 ) /*0x10062182*/
break; /*0x10062182*/
--v7; /*0x10062188*/
v108 -= 3; /*0x10062189*/
if ( v7 < 0 ) /*0x1006218e*/
goto LABEL_1105; /*0x1006218e*/
}
while ( v7 != 0 ); /*0x10062194*/
}
LABEL_1104:
word_1076CF44[4 * v204] = v7; /*0x100630ae*/
break;
default:
switch ( v8 ) /*0x10062297*/
{
case 19: /*0x10062297*/
switch ( *((_WORD *)v5 + 6) ) /*0x100622b6*/
{
case 0x549: /*0x100622b6*/
goto LABEL_821;
case 0x571: /*0x100622b6*/
goto LABEL_828;
case 0x582: /*0x100622b6*/
goto LABEL_835;
case 0x5F7: /*0x100622b6*/
goto LABEL_842;
case 0x5F9: /*0x100622b6*/
goto LABEL_849;
case 0x5FA: /*0x100622b6*/
goto LABEL_856;
case 0x5FD: /*0x100622b6*/
goto LABEL_870;
case 0x60B: /*0x100622b6*/
goto LABEL_863;
case 0x613: /*0x100622b6*/
goto LABEL_702;
default:
v116 = byte_1033E570[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100622c7*/
if ( v116 != 12 && v116 != 16 ) /*0x100622d6*/
goto LABEL_1210; /*0x100622d6*/
if ( v6 == 0 ) /*0x100622de*/
goto LABEL_710; /*0x100622de*/
v117 = &byte_1033E572[3 * v6]; /*0x100622e0*/
break; /*0x100622e0*/
}
do /*0x100622f8*/
{
if ( *v117 == 17 ) /*0x100622ea*/
break; /*0x100622ea*/
--v7; /*0x100622ec*/
v117 -= 3; /*0x100622ed*/
if ( v7 < 0 ) /*0x100622f2*/
goto LABEL_1210; /*0x100622f2*/
}
while ( v7 != 0 ); /*0x100622f8*/
LABEL_710:
word_1076CF44[4 * v204] = v7; /*0x100622fa*/
goto LABEL_1210; /*0x10062306*/
case 20: /*0x10062297*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x10062314*/
if ( v118 > 0x5FD ) /*0x1006231e*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x1006249d*/
{
v132 = v118 - 2211; /*0x100625a4*/
if ( v132 != 0 ) /*0x100625aa*/
{
if ( v132 == 6 ) /*0x100625b3*/
{
if ( v6 != 0 ) /*0x100625bb*/
{
v133 = &byte_1033E572[3 * v6]; /*0x100625c1*/
do /*0x100625d8*/
{
if ( *v133 == 1 ) /*0x100625ca*/
break; /*0x100625ca*/
--v7; /*0x100625cc*/
v133 -= 3; /*0x100625cd*/
if ( v7 < 0 ) /*0x100625d2*/
goto LABEL_805; /*0x100625d2*/
}
while ( v7 != 0 ); /*0x100625d8*/
}
word_1076CF44[4 * v204] = v7; /*0x100625de*/
LABEL_805:
v3 = 2007; /*0x100625e6*/
}
}
else
{
if ( v6 != 0 ) /*0x100625f2*/
{
v134 = &byte_1033E572[3 * v6]; /*0x100625f8*/
do /*0x10062614*/
{
if ( *v134 == 1 ) /*0x10062602*/
break; /*0x10062602*/
--v7; /*0x10062608*/
v134 -= 3; /*0x10062609*/
if ( v7 < 0 ) /*0x1006260e*/
goto LABEL_812; /*0x1006260e*/
}
while ( v7 != 0 ); /*0x10062614*/
}
word_1076CF44[4 * v204] = v7; /*0x1006261a*/
LABEL_812:
v3 = 2000; /*0x10062622*/
}
}
else if ( v118 == 2210 ) /*0x100624a3*/
{
if ( v6 != 0 ) /*0x1006256c*/
{
v131 = &byte_1033E572[3 * v6]; /*0x10062572*/
do /*0x1006258c*/
{
if ( *v131 == 1 ) /*0x10062582*/
break; /*0x10062582*/
--v7; /*0x10062584*/
v131 -= 3; /*0x10062585*/
if ( v7 < 0 ) /*0x1006258a*/
goto LABEL_796; /*0x1006258a*/
}
while ( v7 != 0 ); /*0x1006258c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062592*/
LABEL_796:
v3 = 1999; /*0x1006259a*/
}
else
{
v126 = v118 - 1547; /*0x100624a9*/
if ( v126 != 0 ) /*0x100624af*/
{
v127 = v126 - 8; /*0x100624b5*/
if ( v127 != 0 ) /*0x100624b8*/
{
if ( v127 == 653 ) /*0x100624c4*/
{
if ( v6 != 0 ) /*0x100624cc*/
{
v128 = &byte_1033E572[3 * v6]; /*0x100624d2*/
do /*0x100624ec*/
{
if ( *v128 == 1 ) /*0x100624e2*/
break; /*0x100624e2*/
--v7; /*0x100624e4*/
v128 -= 3; /*0x100624e5*/
if ( v7 < 0 ) /*0x100624ea*/
goto LABEL_775; /*0x100624ea*/
}
while ( v7 != 0 ); /*0x100624ec*/
}
word_1076CF44[4 * v204] = v7; /*0x100624f2*/
LABEL_775:
v3 = 1997; /*0x100624fa*/
}
}
else
{
if ( v6 != 0 ) /*0x10062506*/
{
v129 = &byte_1033E572[3 * v6]; /*0x1006250c*/
do /*0x1006251f*/
{
if ( *v129 == 1 ) /*0x10062515*/
break; /*0x10062515*/
--v7; /*0x10062517*/
v129 -= 3; /*0x10062518*/
if ( v7 < 0 ) /*0x1006251d*/
goto LABEL_782; /*0x1006251d*/
}
while ( v7 != 0 ); /*0x1006251f*/
}
word_1076CF44[4 * v204] = v7; /*0x10062525*/
LABEL_782:
v3 = 1263; /*0x1006252d*/
}
}
else
{
if ( v6 != 0 ) /*0x10062539*/
{
v130 = &byte_1033E572[3 * v6]; /*0x1006253f*/
do /*0x10062552*/
{
if ( *v130 == 1 ) /*0x10062548*/
break; /*0x10062548*/
--v7; /*0x1006254a*/
v130 -= 3; /*0x1006254b*/
if ( v7 < 0 ) /*0x10062550*/
goto LABEL_789; /*0x10062550*/
}
while ( v7 != 0 ); /*0x10062552*/
}
word_1076CF44[4 * v204] = v7; /*0x10062558*/
LABEL_789:
v3 = 1256; /*0x10062560*/
}
}
}
else if ( v118 == 1533 ) /*0x10062324*/
{
if ( v6 != 0 ) /*0x10062466*/
{
v125 = &byte_1033E572[3 * v6]; /*0x1006246c*/
do /*0x1006247f*/
{
if ( *v125 == 1 ) /*0x10062475*/
break; /*0x10062475*/
--v7; /*0x10062477*/
v125 -= 3; /*0x10062478*/
if ( v7 < 0 ) /*0x1006247d*/
goto LABEL_763; /*0x1006247d*/
}
while ( v7 != 0 ); /*0x1006247f*/
}
word_1076CF44[4 * v204] = v7; /*0x10062485*/
LABEL_763:
v3 = 1253; /*0x1006248d*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10062343*/
{
case 0x549: /*0x10062343*/
if ( v6 != 0 ) /*0x1006234c*/
{
v119 = &byte_1033E572[3 * v6]; /*0x1006234e*/
do /*0x10062361*/
{
if ( *v119 == 1 ) /*0x10062357*/
break; /*0x10062357*/
--v7; /*0x10062359*/
v119 -= 3; /*0x1006235a*/
if ( v7 < 0 ) /*0x1006235f*/
goto LABEL_721; /*0x1006235f*/
}
while ( v7 != 0 ); /*0x10062361*/
}
word_1076CF44[4 * v204] = v7; /*0x10062367*/
LABEL_721:
v3 = 1104; /*0x1006236f*/
break; /*0x10062374*/
case 0x571: /*0x10062343*/
if ( v6 != 0 ) /*0x1006237b*/
{
v120 = &byte_1033E572[3 * v6]; /*0x1006237d*/
do /*0x10062390*/
{
if ( *v120 == 1 ) /*0x10062386*/
break; /*0x10062386*/
--v7; /*0x10062388*/
v120 -= 3; /*0x10062389*/
if ( v7 < 0 ) /*0x1006238e*/
goto LABEL_728; /*0x1006238e*/
}
while ( v7 != 0 ); /*0x10062390*/
}
word_1076CF44[4 * v204] = v7; /*0x10062396*/
LABEL_728:
v3 = 1140; /*0x1006239e*/
break; /*0x100623a3*/
case 0x582: /*0x10062343*/
if ( v6 != 0 ) /*0x100623aa*/
{
v121 = &byte_1033E572[3 * v6]; /*0x100623ac*/
do /*0x100623bf*/
{
if ( *v121 == 1 ) /*0x100623b5*/
break; /*0x100623b5*/
--v7; /*0x100623b7*/
v121 -= 3; /*0x100623b8*/
if ( v7 < 0 ) /*0x100623bd*/
goto LABEL_735; /*0x100623bd*/
}
while ( v7 != 0 ); /*0x100623bf*/
}
word_1076CF44[4 * v204] = v7; /*0x100623c5*/
LABEL_735:
v3 = 1155; /*0x100623cd*/
break; /*0x100623d2*/
case 0x5F7: /*0x10062343*/
if ( v6 != 0 ) /*0x100623d9*/
{
v122 = &byte_1033E572[3 * v6]; /*0x100623db*/
do /*0x100623ee*/
{
if ( *v122 == 1 ) /*0x100623e4*/
break; /*0x100623e4*/
--v7; /*0x100623e6*/
v122 -= 3; /*0x100623e7*/
if ( v7 < 0 ) /*0x100623ec*/
goto LABEL_742; /*0x100623ec*/
}
while ( v7 != 0 ); /*0x100623ee*/
}
word_1076CF44[4 * v204] = v7; /*0x100623f4*/
LABEL_742:
v3 = 1247; /*0x100623fc*/
break; /*0x10062401*/
case 0x5F9: /*0x10062343*/
if ( v6 != 0 ) /*0x10062408*/
{
v123 = &byte_1033E572[3 * v6]; /*0x1006240a*/
do /*0x1006241d*/
{
if ( *v123 == 1 ) /*0x10062413*/
break; /*0x10062413*/
--v7; /*0x10062415*/
v123 -= 3; /*0x10062416*/
if ( v7 < 0 ) /*0x1006241b*/
goto LABEL_749; /*0x1006241b*/
}
while ( v7 != 0 ); /*0x1006241d*/
}
word_1076CF44[4 * v204] = v7; /*0x10062423*/
LABEL_749:
v3 = 1249; /*0x1006242b*/
break; /*0x10062430*/
case 0x5FA: /*0x10062343*/
if ( v6 != 0 ) /*0x10062437*/
{
v124 = &byte_1033E572[3 * v6]; /*0x10062439*/
do /*0x1006244c*/
{
if ( *v124 == 1 ) /*0x10062442*/
break; /*0x10062442*/
--v7; /*0x10062444*/
v124 -= 3; /*0x10062445*/
if ( v7 < 0 ) /*0x1006244a*/
goto LABEL_756; /*0x1006244a*/
}
while ( v7 != 0 ); /*0x1006244c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062452*/
LABEL_756:
v3 = 1250; /*0x1006245a*/
break; /*0x1006245f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x10062297*/
switch ( *((_WORD *)v5 + 6) ) /*0x10062652*/
{
case 0x549: /*0x10062652*/
if ( v6 != 0 ) /*0x1006265b*/
{
v135 = &byte_1033E572[3 * v6]; /*0x10062661*/
do /*0x1006267c*/
{
if ( *v135 == 1 ) /*0x1006266a*/
break; /*0x1006266a*/
--v7; /*0x10062670*/
v135 -= 3; /*0x10062671*/
if ( v7 < 0 ) /*0x10062676*/
goto LABEL_821; /*0x10062676*/
}
while ( v7 != 0 ); /*0x1006267c*/
}
word_1076CF44[4 * v204] = v7; /*0x10062682*/
LABEL_821:
v3 = 1267; /*0x1006268a*/
break; /*0x1006268f*/
case 0x571: /*0x10062652*/
if ( v6 != 0 ) /*0x10062696*/
{
v136 = &byte_1033E572[3 * v6]; /*0x1006269c*/
do /*0x100626b7*/
{
if ( *v136 == 1 ) /*0x100626a5*/
break; /*0x100626a5*/
--v7; /*0x100626ab*/
v136 -= 3; /*0x100626ac*/
if ( v7 < 0 ) /*0x100626b1*/
goto LABEL_828; /*0x100626b1*/
}
while ( v7 != 0 ); /*0x100626b7*/
}
word_1076CF44[4 * v204] = v7; /*0x100626bd*/
LABEL_828:
v3 = 1286; /*0x100626c5*/
break; /*0x100626ca*/
case 0x582: /*0x10062652*/
if ( v6 != 0 ) /*0x100626d1*/
{
v137 = &byte_1033E572[3 * v6]; /*0x100626d7*/
do /*0x100626f4*/
{
if ( *v137 == 1 ) /*0x100626e2*/
break; /*0x100626e2*/
--v7; /*0x100626e8*/
v137 -= 3; /*0x100626e9*/
if ( v7 < 0 ) /*0x100626ee*/
goto LABEL_835; /*0x100626ee*/
}
while ( v7 != 0 ); /*0x100626f4*/
}
word_1076CF44[4 * v204] = v7; /*0x100626fa*/
LABEL_835:
v3 = 1295; /*0x10062702*/
break; /*0x10062707*/
case 0x5F7: /*0x10062652*/
if ( v6 != 0 ) /*0x1006270e*/
{
v138 = &byte_1033E572[3 * v6]; /*0x10062714*/
do /*0x10062734*/
{
if ( *v138 == 1 ) /*0x10062722*/
break; /*0x10062722*/
--v7; /*0x10062728*/
v138 -= 3; /*0x10062729*/
if ( v7 < 0 ) /*0x1006272e*/
goto LABEL_842; /*0x1006272e*/
}
while ( v7 != 0 ); /*0x10062734*/
}
word_1076CF44[4 * v204] = v7; /*0x1006273a*/
LABEL_842:
v3 = 1333; /*0x10062742*/
break; /*0x10062747*/
case 0x5F9: /*0x10062652*/
if ( v6 != 0 ) /*0x1006274e*/
{
v139 = &byte_1033E572[3 * v6]; /*0x10062754*/
do /*0x10062774*/
{
if ( *v139 == 1 ) /*0x10062762*/
break; /*0x10062762*/
--v7; /*0x10062768*/
v139 -= 3; /*0x10062769*/
if ( v7 < 0 ) /*0x1006276e*/
goto LABEL_849; /*0x1006276e*/
}
while ( v7 != 0 ); /*0x10062774*/
}
word_1076CF44[4 * v204] = v7; /*0x1006277a*/
LABEL_849:
v3 = 1335; /*0x10062782*/
break; /*0x10062787*/
case 0x5FA: /*0x10062652*/
if ( v6 != 0 ) /*0x1006278e*/
{
v140 = &byte_1033E572[3 * v6]; /*0x10062794*/
do /*0x100627b4*/
{
if ( *v140 == 1 ) /*0x100627a2*/
break; /*0x100627a2*/
--v7; /*0x100627a8*/
v140 -= 3; /*0x100627a9*/
if ( v7 < 0 ) /*0x100627ae*/
goto LABEL_856; /*0x100627ae*/
}
while ( v7 != 0 ); /*0x100627b4*/
}
word_1076CF44[4 * v204] = v7; /*0x100627ba*/
LABEL_856:
v3 = 1336; /*0x100627c2*/
break; /*0x100627c7*/
case 0x5FD: /*0x10062652*/
if ( v6 != 0 ) /*0x1006280e*/
{
v142 = &byte_1033E572[3 * v6]; /*0x10062814*/
do /*0x10062834*/
{
if ( *v142 == 1 ) /*0x10062822*/
break; /*0x10062822*/
--v7; /*0x10062828*/
v142 -= 3; /*0x10062829*/
if ( v7 < 0 ) /*0x1006282e*/
goto LABEL_870; /*0x1006282e*/
}
while ( v7 != 0 ); /*0x10062834*/
}
word_1076CF44[4 * v204] = v7; /*0x1006283a*/
LABEL_870:
v3 = 1340; /*0x10062842*/
break; /*0x10062847*/
case 0x60B: /*0x10062652*/
if ( v6 != 0 ) /*0x100627ce*/
{
v141 = &byte_1033E572[3 * v6]; /*0x100627d4*/
do /*0x100627f4*/
{
if ( *v141 == 1 ) /*0x100627e2*/
break; /*0x100627e2*/
--v7; /*0x100627e8*/
v141 -= 3; /*0x100627e9*/
if ( v7 < 0 ) /*0x100627ee*/
goto LABEL_863; /*0x100627ee*/
}
while ( v7 != 0 ); /*0x100627f4*/
}
word_1076CF44[4 * v204] = v7; /*0x100627fa*/
LABEL_863:
v3 = 1345; /*0x10062802*/
break; /*0x10062807*/
case 0x613: /*0x10062652*/
if ( v6 != 0 ) /*0x1006284e*/
{
v143 = &byte_1033E572[3 * v6]; /*0x10062854*/
while ( *v143 != 1 ) /*0x10062862*/
{
--v7; /*0x10062868*/
v143 -= 3; /*0x10062869*/
if ( v7 < 0 ) /*0x1006286e*/
{
LABEL_702:
v3 = 1350; /*0x100622bd*/
goto LABEL_1210; /*0x100622c2*/
}
if ( v7 == 0 ) /*0x10062874*/
break; /*0x10062874*/
}
}
word_1076CF44[4 * v204] = v7; /*0x10062876*/
v3 = 1350; /*0x10062882*/
break; /*0x10062887*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x10062297*/
switch ( *((_WORD *)v5 + 6) ) /*0x100628ae*/
{
case 0x29C: /*0x100628ae*/
LABEL_879:
v3 = 318; /*0x100628b5*/
break; /*0x100628ba*/
case 0x2B3: /*0x100628ae*/
LABEL_662:
v3 = 346; /*0x10062167*/
break; /*0x1006216c*/
case 0x2B4: /*0x100628ae*/
LABEL_880:
v3 = 347; /*0x100628bf*/
break; /*0x100628c4*/
case 0x2BA: /*0x100628ae*/
LABEL_881:
v3 = 352; /*0x100628c9*/
break; /*0x100628ce*/
case 0x2BF: /*0x100628ae*/
LABEL_882:
v3 = 356; /*0x100628d3*/
break; /*0x100628d8*/
case 0x2F9: /*0x100628ae*/
LABEL_657:
v3 = 416; /*0x10062123*/
break; /*0x10062128*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x10062297*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x100628e6*/
if ( v144 <= 0x5FD ) /*0x100628f0*/
{
if ( v144 != 1533 ) /*0x100628f6*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10062915*/
{
case 0x549: /*0x10062915*/
if ( v6 != 0 ) /*0x1006291e*/
{
v145 = &byte_1033E572[3 * v6]; /*0x10062924*/
do /*0x10062940*/
{
if ( *v145 == 1 ) /*0x10062932*/
break; /*0x10062932*/
--v7; /*0x10062934*/
v145 -= 3; /*0x10062935*/
if ( v7 < 0 ) /*0x1006293a*/
goto LABEL_893; /*0x1006293a*/
}
while ( v7 != 0 ); /*0x10062940*/
}
word_1076CF44[4 * v204] = v7; /*0x10062946*/
LABEL_893:
v3 = 1561; /*0x1006294e*/
break; /*0x10062953*/
case 0x571: /*0x10062915*/
if ( v6 != 0 ) /*0x1006295a*/
{
v146 = &byte_1033E572[3 * v6]; /*0x10062960*/
do /*0x10062977*/
{
if ( *v146 == 1 ) /*0x10062969*/
break; /*0x10062969*/
--v7; /*0x1006296b*/
v146 -= 3; /*0x1006296c*/
if ( v7 < 0 ) /*0x10062971*/
goto LABEL_900; /*0x10062971*/
}
while ( v7 != 0 ); /*0x10062977*/
}
word_1076CF44[4 * v204] = v7; /*0x1006297d*/
LABEL_900:
v3 = 1593; /*0x10062985*/
break; /*0x1006298a*/
case 0x582: /*0x10062915*/
if ( v6 != 0 ) /*0x10062991*/
{
v147 = &byte_1033E572[3 * v6]; /*0x10062997*/
do /*0x100629ac*/
{
if ( *v147 == 1 ) /*0x100629a2*/
break; /*0x100629a2*/
--v7; /*0x100629a4*/
v147 -= 3; /*0x100629a5*/
if ( v7 < 0 ) /*0x100629aa*/
goto LABEL_907; /*0x100629aa*/
}
while ( v7 != 0 ); /*0x100629ac*/
}
word_1076CF44[4 * v204] = v7; /*0x100629b2*/
LABEL_907:
v3 = 1603; /*0x100629ba*/
break; /*0x100629bf*/
case 0x5F7: /*0x10062915*/
if ( v6 != 0 ) /*0x100629c6*/
{
v148 = &byte_1033E572[3 * v6]; /*0x100629cc*/
do /*0x100629e3*/
{
if ( *v148 == 1 ) /*0x100629d5*/
break; /*0x100629d5*/
--v7; /*0x100629d7*/
v148 -= 3; /*0x100629d8*/
if ( v7 < 0 ) /*0x100629dd*/
goto LABEL_914; /*0x100629dd*/
}
while ( v7 != 0 ); /*0x100629e3*/
}
word_1076CF44[4 * v204] = v7; /*0x100629e9*/
LABEL_914:
v3 = 1675; /*0x100629f1*/
break; /*0x100629f6*/
case 0x5F9: /*0x10062915*/
if ( v6 != 0 ) /*0x100629fd*/
{
v149 = &byte_1033E572[3 * v6]; /*0x10062a03*/
do /*0x10062a20*/
{
if ( *v149 == 1 ) /*0x10062a12*/
break; /*0x10062a12*/
--v7; /*0x10062a14*/
v149 -= 3; /*0x10062a15*/
if ( v7 < 0 ) /*0x10062a1a*/
goto LABEL_921; /*0x10062a1a*/
}
while ( v7 != 0 ); /*0x10062a20*/
}
word_1076CF44[4 * v204] = v7; /*0x10062a26*/
LABEL_921:
v3 = 1677; /*0x10062a2e*/
break; /*0x10062a33*/
case 0x5FA: /*0x10062915*/
if ( v6 != 0 ) /*0x10062a3a*/
{
v150 = &byte_1033E572[3 * v6]; /*0x10062a40*/
do /*0x10062a5b*/
{
if ( *v150 == 1 ) /*0x10062a49*/
break; /*0x10062a49*/
--v7; /*0x10062a4f*/
v150 -= 3; /*0x10062a50*/
if ( v7 < 0 ) /*0x10062a55*/
goto LABEL_928; /*0x10062a55*/
}
while ( v7 != 0 ); /*0x10062a5b*/
}
word_1076CF44[4 * v204] = v7; /*0x10062a61*/
LABEL_928:
v3 = 1678; /*0x10062a69*/
break; /*0x10062a6e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10062a75*/
{
v151 = &byte_1033E572[3 * v6]; /*0x10062a7b*/
do /*0x10062a96*/
{
if ( *v151 == 1 ) /*0x10062a84*/
break; /*0x10062a84*/
--v7; /*0x10062a8a*/
v151 -= 3; /*0x10062a8b*/
if ( v7 < 0 ) /*0x10062a90*/
goto LABEL_935; /*0x10062a90*/
}
while ( v7 != 0 ); /*0x10062a96*/
}
word_1076CF44[4 * v204] = v7; /*0x10062a9c*/
LABEL_935:
v3 = 1680; /*0x10062aa4*/
goto LABEL_1210; /*0x10062aa9*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10062ab4*/
{
if ( v144 != 2208 ) /*0x10062aba*/
{
v152 = v144 - 1547; /*0x10062ac0*/
if ( v152 != 0 ) /*0x10062ac6*/
{
if ( v152 == 8 ) /*0x10062acf*/
{
if ( v6 != 0 ) /*0x10062ad7*/
{
v153 = &byte_1033E572[3 * v6]; /*0x10062add*/
do /*0x10062af8*/
{
if ( *v153 == 1 ) /*0x10062ae6*/
break; /*0x10062ae6*/
--v7; /*0x10062aec*/
v153 -= 3; /*0x10062aed*/
if ( v7 < 0 ) /*0x10062af2*/
goto LABEL_946; /*0x10062af2*/
}
while ( v7 != 0 ); /*0x10062af8*/
}
word_1076CF44[4 * v204] = v7; /*0x10062afe*/
LABEL_946:
v3 = 1690; /*0x10062b06*/
}
goto LABEL_1210; /*0x10062b0b*/
}
if ( v6 != 0 ) /*0x10062b12*/
{
v154 = &byte_1033E572[3 * v6]; /*0x10062b18*/
do /*0x10062b34*/
{
if ( *v154 == 1 ) /*0x10062b22*/
break; /*0x10062b22*/
--v7; /*0x10062b28*/
v154 -= 3; /*0x10062b29*/
if ( v7 < 0 ) /*0x10062b2e*/
goto LABEL_953; /*0x10062b2e*/
}
while ( v7 != 0 ); /*0x10062b34*/
}
word_1076CF44[4 * v204] = v7; /*0x10062b3a*/
LABEL_953:
v3 = 1683; /*0x10062b42*/
goto LABEL_1210; /*0x10062b47*/
}
LABEL_1209:
v3 = 1778; /*0x10063462*/
goto LABEL_1210; /*0x10063462*/
}
if ( v144 != 2210 ) /*0x10062b52*/
{
if ( v144 == 2342 ) /*0x10062b5e*/
v3 = 1880; /*0x10062b64*/
goto LABEL_1210; /*0x10062b69*/
}
LABEL_173:
v3 = 1780; /*0x10061163*/
goto LABEL_1210; /*0x10061168*/
case 24: /*0x10062297*/
switch ( *((_WORD *)v5 + 6) ) /*0x10062b94*/
{
case 0x549: /*0x10062b94*/
if ( v6 == 0 ) /*0x10062b9d*/
goto LABEL_1208; /*0x10062b9d*/
v155 = &byte_1033E572[3 * v6]; /*0x10062ba3*/
while ( 1 ) /*0x10062bb0*/
{
if ( *v155 == 1 ) /*0x10062bb2*/
goto LABEL_1208; /*0x10062bb2*/
--v7; /*0x10062bb8*/
v155 -= 3; /*0x10062bb9*/
if ( v7 < 0 ) /*0x10062bbe*/
goto LABEL_1209; /*0x10062bbe*/
if ( v7 == 0 ) /*0x10062bc4*/
goto LABEL_1208; /*0x10062bc4*/
}
case 0x571: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062bcd*/
{
v156 = &byte_1033E572[3 * v6]; /*0x10062bd3*/
do /*0x10062bec*/
{
if ( *v156 == 1 ) /*0x10062be2*/
break; /*0x10062be2*/
--v7; /*0x10062be4*/
v156 -= 3; /*0x10062be5*/
if ( v7 < 0 ) /*0x10062bea*/
goto LABEL_971; /*0x10062bea*/
}
while ( v7 != 0 ); /*0x10062bec*/
}
word_1076CF44[4 * v204] = v7; /*0x10062bee*/
LABEL_971:
v3 = 1804; /*0x10062bfa*/
goto LABEL_1210; /*0x10062bff*/
case 0x582: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062c06*/
{
v157 = &byte_1033E572[3 * v6]; /*0x10062c0c*/
do /*0x10062c1f*/
{
if ( *v157 == 1 ) /*0x10062c15*/
break; /*0x10062c15*/
--v7; /*0x10062c17*/
v157 -= 3; /*0x10062c18*/
if ( v7 < 0 ) /*0x10062c1d*/
goto LABEL_978; /*0x10062c1d*/
}
while ( v7 != 0 ); /*0x10062c1f*/
}
word_1076CF44[4 * v204] = v7; /*0x10062c21*/
LABEL_978:
v3 = 1813; /*0x10062c2d*/
goto LABEL_1210; /*0x10062c32*/
case 0x5F7: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062c39*/
{
v158 = &byte_1033E572[3 * v6]; /*0x10062c3f*/
do /*0x10062c56*/
{
if ( *v158 == 1 ) /*0x10062c48*/
break; /*0x10062c48*/
--v7; /*0x10062c4a*/
v158 -= 3; /*0x10062c4b*/
if ( v7 < 0 ) /*0x10062c50*/
goto LABEL_985; /*0x10062c50*/
}
while ( v7 != 0 ); /*0x10062c56*/
}
word_1076CF44[4 * v204] = v7; /*0x10062c58*/
LABEL_985:
v3 = 1872; /*0x10062c64*/
goto LABEL_1210; /*0x10062c69*/
case 0x5F9: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062c70*/
{
v159 = &byte_1033E572[3 * v6]; /*0x10062c76*/
do /*0x10062c90*/
{
if ( *v159 == 1 ) /*0x10062c82*/
break; /*0x10062c82*/
--v7; /*0x10062c84*/
v159 -= 3; /*0x10062c85*/
if ( v7 < 0 ) /*0x10062c8a*/
goto LABEL_992; /*0x10062c8a*/
}
while ( v7 != 0 ); /*0x10062c90*/
}
word_1076CF44[4 * v204] = v7; /*0x10062c92*/
LABEL_992:
v3 = 1874; /*0x10062c9e*/
goto LABEL_1210; /*0x10062ca3*/
case 0x5FA: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062caa*/
{
v160 = &byte_1033E572[3 * v6]; /*0x10062cb0*/
do /*0x10062ccb*/
{
if ( *v160 == 1 ) /*0x10062cb9*/
break; /*0x10062cb9*/
--v7; /*0x10062cbf*/
v160 -= 3; /*0x10062cc0*/
if ( v7 < 0 ) /*0x10062cc5*/
goto LABEL_999; /*0x10062cc5*/
}
while ( v7 != 0 ); /*0x10062ccb*/
}
word_1076CF44[4 * v204] = v7; /*0x10062ccd*/
LABEL_999:
v3 = 1875; /*0x10062cd9*/
goto LABEL_1210; /*0x10062cde*/
case 0x5FD: /*0x10062b94*/
if ( v6 != 0 ) /*0x10062d0f*/
{
v162 = &byte_1033E572[3 * v6]; /*0x10062d15*/
do /*0x10062d34*/
{
if ( *v162 == 1 ) /*0x10062d22*/
break; /*0x10062d22*/
--v7; /*0x10062d28*/
v162 -= 3; /*0x10062d29*/
if ( v7 < 0 ) /*0x10062d2e*/
goto LABEL_1012; /*0x10062d2e*/
}
while ( v7 != 0 ); /*0x10062d34*/
}
word_1076CF44[4 * v204] = v7; /*0x10062d36*/
LABEL_1012:
v3 = 1877; /*0x10062d42*/
goto LABEL_1210; /*0x10062d47*/
case 0x60B: /*0x10062b94*/
if ( v6 == 0 ) /*0x10062ce5*/
goto LABEL_1074; /*0x10062ce5*/
v161 = &byte_1033E572[3 * v6]; /*0x10062ceb*/
do /*0x10062d06*/
{
if ( *v161 == 1 ) /*0x10062cf4*/
break; /*0x10062cf4*/
--v7; /*0x10062cfa*/
v161 -= 3; /*0x10062cfb*/
if ( v7 < 0 ) /*0x10062d00*/
goto LABEL_1075; /*0x10062d00*/
}
while ( v7 != 0 ); /*0x10062d06*/
goto LABEL_1074; /*0x10062d06*/
case 0x613: /*0x10062b94*/
if ( v6 == 0 ) /*0x10062d4e*/
goto LABEL_1088; /*0x10062d4e*/
v163 = &byte_1033E572[3 * v6]; /*0x10062d54*/
break; /*0x10062d54*/
default:
goto LABEL_1210;
}
do /*0x10062d74*/
{
if ( *v163 == 1 ) /*0x10062d62*/
break; /*0x10062d62*/
--v7; /*0x10062d68*/
v163 -= 3; /*0x10062d69*/
if ( v7 < 0 ) /*0x10062d6e*/
goto LABEL_1089; /*0x10062d6e*/
}
while ( v7 != 0 ); /*0x10062d74*/
break;
case 26: /*0x10062297*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x10062d84*/
if ( v164 <= 0x5FA ) /*0x10062d8e*/
{
if ( v164 == 1530 ) /*0x10062d94*/
{
if ( v6 != 0 ) /*0x10062efe*/
{
v170 = &byte_1033E572[3 * v6]; /*0x10062f04*/
do /*0x10062f24*/
{
if ( *v170 == 1 ) /*0x10062f12*/
break; /*0x10062f12*/
--v7; /*0x10062f18*/
v170 -= 3; /*0x10062f19*/
if ( v7 < 0 ) /*0x10062f1e*/
goto LABEL_1064; /*0x10062f1e*/
}
while ( v7 != 0 ); /*0x10062f24*/
}
word_1076CF44[4 * v204] = v7; /*0x10062f2a*/
LABEL_1064:
v3 = 2085; /*0x10062f32*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10062db3*/
{
case 0x549: /*0x10062db3*/
if ( v6 == 0 ) /*0x10062dbc*/
goto LABEL_1028; /*0x10062dbc*/
v165 = &byte_1033E572[3 * v6]; /*0x10062dc2*/
while ( 1 ) /*0x10062dd0*/
{
if ( *v165 == 1 ) /*0x10062dd2*/
goto LABEL_1028; /*0x10062dd2*/
--v7; /*0x10062dd8*/
v165 -= 3; /*0x10062dd9*/
if ( v7 < 0 ) /*0x10062dde*/
goto LABEL_1029; /*0x10062dde*/
if ( v7 == 0 ) /*0x10062de4*/
goto LABEL_1028; /*0x10062de4*/
}
case 0x571: /*0x10062db3*/
if ( v6 != 0 ) /*0x10062dfe*/
{
v166 = &byte_1033E572[3 * v6]; /*0x10062e04*/
do /*0x10062e24*/
{
if ( *v166 == 1 ) /*0x10062e12*/
break; /*0x10062e12*/
--v7; /*0x10062e18*/
v166 -= 3; /*0x10062e19*/
if ( v7 < 0 ) /*0x10062e1e*/
goto LABEL_1036; /*0x10062e1e*/
}
while ( v7 != 0 ); /*0x10062e24*/
}
word_1076CF44[4 * v204] = v7; /*0x10062e26*/
LABEL_1036:
v3 = 2018; /*0x10062e32*/
goto LABEL_1210; /*0x10062e37*/
case 0x582: /*0x10062db3*/
if ( v6 != 0 ) /*0x10062e3e*/
{
v167 = &byte_1033E572[3 * v6]; /*0x10062e44*/
do /*0x10062e64*/
{
if ( *v167 == 1 ) /*0x10062e52*/
break; /*0x10062e52*/
--v7; /*0x10062e58*/
v167 -= 3; /*0x10062e59*/
if ( v7 < 0 ) /*0x10062e5e*/
goto LABEL_1043; /*0x10062e5e*/
}
while ( v7 != 0 ); /*0x10062e64*/
}
word_1076CF44[4 * v204] = v7; /*0x10062e66*/
LABEL_1043:
v3 = 2028; /*0x10062e72*/
goto LABEL_1210; /*0x10062e77*/
case 0x5F7: /*0x10062db3*/
if ( v6 != 0 ) /*0x10062e7e*/
{
v168 = &byte_1033E572[3 * v6]; /*0x10062e84*/
do /*0x10062ea4*/
{
if ( *v168 == 1 ) /*0x10062e92*/
break; /*0x10062e92*/
--v7; /*0x10062e98*/
v168 -= 3; /*0x10062e99*/
if ( v7 < 0 ) /*0x10062e9e*/
goto LABEL_1050; /*0x10062e9e*/
}
while ( v7 != 0 ); /*0x10062ea4*/
}
word_1076CF44[4 * v204] = v7; /*0x10062ea6*/
LABEL_1050:
v3 = 2081; /*0x10062eb2*/
goto LABEL_1210; /*0x10062eb7*/
case 0x5F9: /*0x10062db3*/
if ( v6 == 0 ) /*0x10062ebe*/
goto LABEL_1056; /*0x10062ebe*/
v169 = &byte_1033E572[3 * v6]; /*0x10062ec4*/
break; /*0x10062ec4*/
default:
goto LABEL_1210;
}
do /*0x10062ee4*/
{
if ( *v169 == 1 ) /*0x10062ed2*/
break; /*0x10062ed2*/
--v7; /*0x10062ed8*/
v169 -= 3; /*0x10062ed9*/
if ( v7 < 0 ) /*0x10062ede*/
goto LABEL_1057; /*0x10062ede*/
}
while ( v7 != 0 ); /*0x10062ee4*/
LABEL_1056:
word_1076CF44[4 * v204] = v7; /*0x10062ee6*/
LABEL_1057:
v3 = 2083; /*0x10062ef2*/
}
goto LABEL_1210; /*0x10062ef7*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x10062f42*/
{
if ( v164 == 2342 ) /*0x10063019*/
{
if ( v6 != 0 ) /*0x10063021*/
{
v175 = &byte_1033E572[3 * v6]; /*0x10063027*/
do /*0x10063044*/
{
if ( *v175 == 1 ) /*0x10063032*/
break; /*0x10063032*/
--v7; /*0x10063038*/
v175 -= 3; /*0x10063039*/
if ( v7 < 0 ) /*0x1006303e*/
goto LABEL_1075; /*0x1006303e*/
}
while ( v7 != 0 ); /*0x10063044*/
}
word_1076CF44[4 * v204] = v7; /*0x1006304a*/
v3 = 1880; /*0x10063052*/
}
goto LABEL_1210; /*0x10063057*/
}
if ( v164 != 1555 ) /*0x10062f48*/
{
v171 = v164 - 1533; /*0x10062f4e*/
if ( v171 == 0 ) /*0x10062f54*/
{
if ( v6 != 0 ) /*0x10062fa0*/
{
v173 = &byte_1033E572[3 * v6]; /*0x10062fa6*/
do /*0x10062fc0*/
{
if ( *v173 == 1 ) /*0x10062fb2*/
break; /*0x10062fb2*/
--v7; /*0x10062fb4*/
v173 -= 3; /*0x10062fb5*/
if ( v7 < 0 ) /*0x10062fba*/
goto LABEL_1082; /*0x10062fba*/
}
while ( v7 != 0 ); /*0x10062fc0*/
}
word_1076CF44[4 * v204] = v7; /*0x10062fc6*/
LABEL_1082:
v3 = 2088; /*0x10062fce*/
goto LABEL_1210; /*0x10062fd3*/
}
if ( v171 != 14 ) /*0x10062f5d*/
goto LABEL_1210; /*0x10062f5d*/
if ( v6 != 0 ) /*0x10062f65*/
{
v172 = &byte_1033E572[3 * v6]; /*0x10062f6b*/
do /*0x10062f86*/
{
if ( *v172 == 1 ) /*0x10062f74*/
break; /*0x10062f74*/
--v7; /*0x10062f7a*/
v172 -= 3; /*0x10062f7b*/
if ( v7 < 0 ) /*0x10062f80*/
goto LABEL_1075; /*0x10062f80*/
}
while ( v7 != 0 ); /*0x10062f86*/
}
goto LABEL_1074; /*0x10062f86*/
}
if ( v6 != 0 ) /*0x10062fda*/
{
v174 = &byte_1033E572[3 * v6]; /*0x10062fe0*/
do /*0x10062ffb*/
{
if ( *v174 == 1 ) /*0x10062fe9*/
break; /*0x10062fe9*/
--v7; /*0x10062fef*/
v174 -= 3; /*0x10062ff0*/
if ( v7 < 0 ) /*0x10062ff5*/
goto LABEL_1089; /*0x10062ff5*/
}
while ( v7 != 0 ); /*0x10062ffb*/
}
break;
case 27: /*0x10062297*/
switch ( *((_WORD *)v5 + 6) ) /*0x10063082*/
{
case 0x549: /*0x10063082*/
if ( v6 == 0 ) /*0x1006308b*/
goto LABEL_1104; /*0x1006308b*/
v176 = &byte_1033E572[3 * v6]; /*0x10063091*/
while ( 1 ) /*0x10063098*/
{
if ( *v176 == 1 ) /*0x1006309a*/
goto LABEL_1104; /*0x1006309a*/
--v7; /*0x100630a0*/
v176 -= 3; /*0x100630a1*/
if ( v7 < 0 ) /*0x100630a6*/
goto LABEL_1105; /*0x100630a6*/
if ( v7 == 0 ) /*0x100630ac*/
goto LABEL_1104; /*0x100630ac*/
}
case 0x571: /*0x10063082*/
if ( v6 != 0 ) /*0x100630c6*/
{
v177 = &byte_1033E572[3 * v6]; /*0x100630cc*/
do /*0x100630e7*/
{
if ( *v177 == 1 ) /*0x100630d5*/
break; /*0x100630d5*/
--v7; /*0x100630db*/
v177 -= 3; /*0x100630dc*/
if ( v7 < 0 ) /*0x100630e1*/
goto LABEL_1112; /*0x100630e1*/
}
while ( v7 != 0 ); /*0x100630e7*/
}
LABEL_1111:
word_1076CF44[4 * v204] = v7; /*0x100630e9*/
LABEL_1112:
v3 = 2126; /*0x100630f5*/
goto LABEL_1210; /*0x100630fa*/
case 0x582: /*0x10063082*/
if ( v6 != 0 ) /*0x10063101*/
{
v178 = &byte_1033E572[3 * v6]; /*0x10063107*/
do /*0x10063124*/
{
if ( *v178 == 1 ) /*0x10063112*/
break; /*0x10063112*/
--v7; /*0x10063118*/
v178 -= 3; /*0x10063119*/
if ( v7 < 0 ) /*0x1006311e*/
goto LABEL_1119; /*0x1006311e*/
}
while ( v7 != 0 ); /*0x10063124*/
}
LABEL_1118:
word_1076CF44[4 * v204] = v7; /*0x10063126*/
LABEL_1119:
v3 = 2135; /*0x10063132*/
goto LABEL_1210; /*0x10063137*/
case 0x5F7: /*0x10063082*/
if ( v6 != 0 ) /*0x1006313e*/
{
v179 = &byte_1033E572[3 * v6]; /*0x10063144*/
do /*0x10063164*/
{
if ( *v179 == 1 ) /*0x10063152*/
break; /*0x10063152*/
--v7; /*0x10063158*/
v179 -= 3; /*0x10063159*/
if ( v7 < 0 ) /*0x1006315e*/
goto LABEL_1126; /*0x1006315e*/
}
while ( v7 != 0 ); /*0x10063164*/
}
LABEL_1125:
word_1076CF44[4 * v204] = v7; /*0x10063166*/
LABEL_1126:
v3 = 2194; /*0x10063172*/
goto LABEL_1210; /*0x10063177*/
case 0x5F9: /*0x10063082*/
if ( v6 != 0 ) /*0x1006317e*/
{
v180 = &byte_1033E572[3 * v6]; /*0x10063184*/
do /*0x100631a0*/
{
if ( *v180 == 1 ) /*0x10063192*/
break; /*0x10063192*/
--v7; /*0x10063194*/
v180 -= 3; /*0x10063195*/
if ( v7 < 0 ) /*0x1006319a*/
goto LABEL_1133; /*0x1006319a*/
}
while ( v7 != 0 ); /*0x100631a0*/
}
LABEL_1132:
word_1076CF44[4 * v204] = v7; /*0x100631a2*/
LABEL_1133:
v3 = 2195; /*0x100631ae*/
goto LABEL_1210; /*0x100631b3*/
case 0x5FA: /*0x10063082*/
if ( v6 != 0 ) /*0x100631ba*/
{
v181 = &byte_1033E572[3 * v6]; /*0x100631c0*/
do /*0x100631db*/
{
if ( *v181 == 1 ) /*0x100631c9*/
break; /*0x100631c9*/
--v7; /*0x100631cf*/
v181 -= 3; /*0x100631d0*/
if ( v7 < 0 ) /*0x100631d5*/
goto LABEL_1140; /*0x100631d5*/
}
while ( v7 != 0 ); /*0x100631db*/
}
LABEL_1139:
word_1076CF44[4 * v204] = v7; /*0x100631dd*/
LABEL_1140:
v3 = 2196; /*0x100631e9*/
goto LABEL_1210; /*0x100631ee*/
case 0x5FD: /*0x10063082*/
if ( v6 != 0 ) /*0x10063230*/
{
v183 = &byte_1033E572[3 * v6]; /*0x10063236*/
do /*0x10063254*/
{
if ( *v183 == 1 ) /*0x10063242*/
break; /*0x10063242*/
--v7; /*0x10063248*/
v183 -= 3; /*0x10063249*/
if ( v7 < 0 ) /*0x1006324e*/
goto LABEL_1154; /*0x1006324e*/
}
while ( v7 != 0 ); /*0x10063254*/
}
LABEL_1153:
word_1076CF44[4 * v204] = v7; /*0x10063256*/
LABEL_1154:
v3 = 2198; /*0x10063262*/
goto LABEL_1210; /*0x10063267*/
case 0x60B: /*0x10063082*/
if ( v6 == 0 ) /*0x100631f5*/
goto LABEL_1146; /*0x100631f5*/
v182 = &byte_1033E572[3 * v6]; /*0x100631fb*/
do /*0x10063216*/
{
if ( *v182 == 1 ) /*0x10063204*/
break; /*0x10063204*/
--v7; /*0x1006320a*/
v182 -= 3; /*0x1006320b*/
if ( v7 < 0 ) /*0x10063210*/
goto LABEL_1147; /*0x10063210*/
}
while ( v7 != 0 ); /*0x10063216*/
goto LABEL_1146; /*0x10063216*/
case 0x613: /*0x10063082*/
if ( v6 != 0 ) /*0x1006326e*/
{
v184 = &byte_1033E572[3 * v6]; /*0x10063274*/
do /*0x10063294*/
{
if ( *v184 == 1 ) /*0x10063282*/
break; /*0x10063282*/
--v7; /*0x10063288*/
v184 -= 3; /*0x10063289*/
if ( v7 < 0 ) /*0x1006328e*/
goto LABEL_1161; /*0x1006328e*/
}
while ( v7 != 0 ); /*0x10063294*/
}
LABEL_1160:
word_1076CF44[4 * v204] = v7; /*0x10063296*/
LABEL_1161:
v3 = 2205; /*0x100632a2*/
goto LABEL_1210; /*0x100632a7*/
default:
v185 = byte_1033E570[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100632ac*/
if ( v185 != 12 && v185 != 16 ) /*0x100632bf*/
goto LABEL_1210; /*0x100632bf*/
if ( v6 == 0 ) /*0x100632c7*/
goto LABEL_1169; /*0x100632c7*/
v186 = &byte_1033E572[3 * v6]; /*0x100632cd*/
break; /*0x100632cd*/
}
do /*0x100632e9*/
{
if ( *v186 == 17 ) /*0x100632d7*/
break; /*0x100632d7*/
--v7; /*0x100632dd*/
v186 -= 3; /*0x100632de*/
if ( v7 < 0 ) /*0x100632e3*/
goto LABEL_1210; /*0x100632e3*/
}
while ( v7 != 0 ); /*0x100632e9*/
LABEL_1169:
word_1076CF44[4 * v204] = v7; /*0x100632eb*/
goto LABEL_1210; /*0x100632f7*/
case 28: /*0x10062297*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x10063305*/
if ( v187 > 0x1CF ) /*0x1006330f*/
{
v191 = v187 - 1561; /*0x100633d8*/
if ( v191 != 0 ) /*0x100633de*/
{
if ( v191 == 122 ) /*0x100633e7*/
{
if ( v6 != 0 ) /*0x100633ef*/
{
v192 = &byte_1033E572[3 * v6]; /*0x100633f5*/
do /*0x10063414*/
{
if ( *v192 == 1 ) /*0x10063402*/
break; /*0x10063402*/
--v7; /*0x10063408*/
v192 -= 3; /*0x10063409*/
if ( v7 < 0 ) /*0x1006340e*/
goto LABEL_1075; /*0x1006340e*/
}
while ( v7 != 0 ); /*0x10063414*/
}
word_1076CF44[4 * v204] = v7; /*0x1006341a*/
v3 = 1880; /*0x10063422*/
}
goto LABEL_1210; /*0x10063427*/
}
if ( v6 != 0 ) /*0x1006342e*/
{
v193 = &byte_1033E572[3 * v6]; /*0x10063434*/
do /*0x10063454*/
{
if ( *v193 == 1 ) /*0x10063442*/
break; /*0x10063442*/
--v7; /*0x10063448*/
v193 -= 3; /*0x10063449*/
if ( v7 < 0 ) /*0x1006344e*/
goto LABEL_1209; /*0x1006344e*/
}
while ( v7 != 0 ); /*0x10063454*/
}
LABEL_1208:
word_1076CF44[4 * v204] = v7; /*0x10063456*/
goto LABEL_1209; /*0x1006345a*/
}
switch ( v187 ) /*0x10063315*/
{
case 0x4Cu: /*0x10063315*/
if ( v6 != 0 ) /*0x1006335d*/
{
v189 = &byte_1033E572[3 * v6]; /*0x10063363*/
do /*0x10063384*/
{
if ( *v189 == 1 ) /*0x10063372*/
break; /*0x10063372*/
--v7; /*0x10063378*/
v189 -= 3; /*0x10063379*/
if ( v7 < 0 ) /*0x1006337e*/
goto LABEL_1187; /*0x1006337e*/
}
while ( v7 != 0 ); /*0x10063384*/
}
word_1076CF44[4 * v204] = v7; /*0x1006338a*/
LABEL_1187:
v3 = 1937; /*0x10063392*/
goto LABEL_1210; /*0x10063397*/
case 0x1B0u: /*0x10063315*/
if ( v6 != 0 ) /*0x10063332*/
{
v188 = &byte_1033E572[3 * v6]; /*0x10063338*/
do /*0x10063354*/
{
if ( *v188 == 1 ) /*0x10063342*/
break; /*0x10063342*/
--v7; /*0x10063348*/
v188 -= 3; /*0x10063349*/
if ( v7 < 0 ) /*0x1006334e*/
goto LABEL_1029; /*0x1006334e*/
}
while ( v7 != 0 ); /*0x10063354*/
}
LABEL_1028:
word_1076CF44[4 * v204] = v7; /*0x10062de6*/
LABEL_1029:
v3 = 1997; /*0x10062df2*/
goto LABEL_1210; /*0x10062df7*/
case 0x1CFu: /*0x10063315*/
if ( v6 != 0 ) /*0x1006339e*/
{
v190 = &byte_1033E572[3 * v6]; /*0x100633a4*/
do /*0x100633c0*/
{
if ( *v190 == 1 ) /*0x100633b2*/
break; /*0x100633b2*/
--v7; /*0x100633b4*/
v190 -= 3; /*0x100633b5*/
if ( v7 < 0 ) /*0x100633ba*/
goto LABEL_1194; /*0x100633ba*/
}
while ( v7 != 0 ); /*0x100633c0*/
}
word_1076CF44[4 * v204] = v7; /*0x100633c6*/
LABEL_1194:
v3 = 2020; /*0x100633ce*/
goto LABEL_1210; /*0x100633d3*/
default:
goto LABEL_1210; /*0x1006332a*/
}
default:
goto LABEL_1210; /*0x100632ff*/
}
LABEL_1088:
word_1076CF44[4 * v204] = v7; /*0x10062ffd*/
LABEL_1089:
v3 = 1887; /*0x10063009*/
goto LABEL_1210; /*0x1006300e*/
}
LABEL_1105:
v3 = 2103; /*0x100630ba*/
goto LABEL_1210; /*0x100630bf*/
}
++v2; /*0x10060bf1*/
v4 += 6; /*0x10060bf2*/
if ( v2 >= v0 ) /*0x10060bf7*/
goto LABEL_1240; /*0x10060bf7*/
}
LABEL_1239:
v1 = v205; /*0x100635c5*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_1076CF2D; /*0x100635c9*/
v205 = ++v1; /*0x100635d6*/
}
while ( v1 < (unsigned __int8)byte_1076CF2D - 1 ); /*0x100635da*/
}
return 0; /*0x100635e2*/
}
