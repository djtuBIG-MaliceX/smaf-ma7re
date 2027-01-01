// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012F0B0
// address: 0x1012f0b0
// end: 0x10131b0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012F0B0()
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

v0 = (unsigned __int8)byte_1077D4DD; /*0x1012f0b5*/
v1 = 0; /*0x1012f0bc*/
v205 = 0; /*0x1012f0c3*/
if ( (unsigned __int8)byte_1077D4DD > 1u ) /*0x1012f0c7*/
{
do /*0x10131afa*/
{
v204 = 3 * v1; /*0x1012f0de*/
if ( dword_1077D4E8[6 * v1] == 0 ) /*0x1012f0e2*/
{
v2 = v1 + 1; /*0x1012f0e8*/
v3 = 2350; /*0x1012f0ed*/
if ( v1 + 1 < v0 ) /*0x1012f0f2*/
{
v4 = &dword_1077D4E8[6 * v2]; /*0x1012f0fb*/
while ( *v4 != 2 ) /*0x1012f107*/
{
if ( *v4 == 0 ) /*0x1012f10f*/
{
v5 = &dword_1077D4E8[6 * v2]; /*0x1012f121*/
if ( v5 == nullptr ) /*0x1012f12a*/
break; /*0x1012f12a*/
v6 = word_1077D4F4[4 * v204]; /*0x1012f134*/
v7 = v6; /*0x1012f13c*/
v8 = byte_104D7D02[3 * v6]; /*0x1012f146*/
switch ( v8 ) /*0x1012f152*/
{
case 1: /*0x1012f152*/
goto LABEL_1210; /*0x1012f152*/
case 2: /*0x1012f152*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x1012f15d*/
if ( v9 <= 0x8A0 ) /*0x1012f166*/
{
if ( v9 != 2208 ) /*0x1012f168*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012f17f*/
{
case 0x2B3: /*0x1012f17f*/
goto LABEL_662;
case 0x2BF: /*0x1012f17f*/
goto LABEL_882;
case 0x2C1: /*0x1012f17f*/
goto LABEL_15;
case 0x2FD: /*0x1012f17f*/
goto LABEL_235;
case 0x302: /*0x1012f17f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x1012f190*/
goto LABEL_1210; /*0x1012f195*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1012f1b1*/
{
case 0x8A2: /*0x1012f1b1*/
v3 = 1892; /*0x1012f1b8*/
break; /*0x1012f1bd*/
case 0x8A9: /*0x1012f1b1*/
v3 = 1898; /*0x1012f1c2*/
break; /*0x1012f1c7*/
case 0x8DC: /*0x1012f1b1*/
v3 = 1945; /*0x1012f1cc*/
break; /*0x1012f1d1*/
case 0x926: /*0x1012f1b1*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_1077D4F4[4 * v204]; /*0x10131987*/
if ( v6 != v194 ) /*0x10131997*/
{
v195 = byte_104D7D00[3 * v6]; /*0x101319a1*/
if ( v195 == 21 || byte_104D7D02[3 * v6] == 1 ) /*0x101319b2*/
{
if ( byte_104D7D00[3 * v194] == 21 ) /*0x101319c0*/
goto LABEL_1219; /*0x101319c0*/
if ( byte_104D7D02[3 * v194] != 1 ) /*0x101319cd*/
{
v196 = &dword_1077D4F0[2 * v204]; /*0x101319da*/
v197 = *v196 + 140; /*0x101319e1*/
goto LABEL_1223; /*0x101319e7*/
}
}
if ( byte_104D7D00[3 * v194] == 21 || byte_104D7D02[3 * v194] == 1 ) /*0x10131a01*/
{
LABEL_1219:
if ( v195 != 21 && byte_104D7D02[3 * v6] != 1 ) /*0x10131a16*/
{
v198 = dword_1077D4F0[2 * v204]; /*0x10131a1c*/
v196 = &dword_1077D4F0[2 * v204]; /*0x10131a29*/
if ( v198 <= 0x8C ) /*0x10131a30*/
v197 = dword_1077D4BC; /*0x10131a3a*/
else
v197 = v198 - 140; /*0x10131a32*/
LABEL_1223:
*v196 = v197; /*0x10131a40*/
}
}
}
if ( v3 == 2350 ) /*0x10131a48*/
goto LABEL_1239; /*0x10131a48*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x10131a4e*/
v200 = byte_104D7D00[3 * v199]; /*0x10131a52*/
if ( v200 == 21 || byte_104D7D02[3 * v199] == 1 ) /*0x10131a69*/
{
if ( byte_104D7D00[3 * v3] == 21 ) /*0x10131a77*/
goto LABEL_1233; /*0x10131a77*/
if ( byte_104D7D02[3 * v3] != 1 ) /*0x10131a84*/
{
v201 = v5[2] + 140; /*0x10131a8d*/
goto LABEL_1237; /*0x10131a92*/
}
}
if ( byte_104D7D00[3 * v3] == 21 || byte_104D7D02[3 * v3] == 1 ) /*0x10131aac*/
{
LABEL_1233:
if ( v200 != 21 && byte_104D7D02[3 * v199] != 1 ) /*0x10131ac2*/
{
v202 = v5[2]; /*0x10131ac8*/
if ( v202 <= 0x8C ) /*0x10131ad0*/
v201 = dword_1077D4BC; /*0x10131ad9*/
else
v201 = v202 - 140; /*0x10131ad2*/
LABEL_1237:
v5[2] = v201; /*0x10131ade*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x10131ae1*/
goto LABEL_1239; /*0x10131ae1*/
case 3: /*0x1012f152*/
switch ( *((_WORD *)v5 + 6) ) /*0x1012f1fc*/
{
case 0x549: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f205*/
{
v10 = &byte_104D7D02[3 * v6]; /*0x1012f207*/
do /*0x1012f21c*/
{
if ( *v10 == 1 ) /*0x1012f212*/
break; /*0x1012f212*/
--v7; /*0x1012f214*/
v10 -= 3; /*0x1012f215*/
if ( v7 < 0 ) /*0x1012f21a*/
goto LABEL_29; /*0x1012f21a*/
}
while ( v7 != 0 ); /*0x1012f21c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f222*/
LABEL_29:
v3 = 171; /*0x1012f22a*/
break; /*0x1012f22f*/
case 0x571: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f236*/
{
v11 = &byte_104D7D02[3 * v6]; /*0x1012f238*/
do /*0x1012f24c*/
{
if ( *v11 == 1 ) /*0x1012f242*/
break; /*0x1012f242*/
--v7; /*0x1012f244*/
v11 -= 3; /*0x1012f245*/
if ( v7 < 0 ) /*0x1012f24a*/
goto LABEL_36; /*0x1012f24a*/
}
while ( v7 != 0 ); /*0x1012f24c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f252*/
LABEL_36:
v3 = 195; /*0x1012f25a*/
break; /*0x1012f25f*/
case 0x582: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f266*/
{
v12 = &byte_104D7D02[3 * v6]; /*0x1012f268*/
do /*0x1012f27c*/
{
if ( *v12 == 1 ) /*0x1012f272*/
break; /*0x1012f272*/
--v7; /*0x1012f274*/
v12 -= 3; /*0x1012f275*/
if ( v7 < 0 ) /*0x1012f27a*/
goto LABEL_43; /*0x1012f27a*/
}
while ( v7 != 0 ); /*0x1012f27c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f282*/
LABEL_43:
v3 = 205; /*0x1012f28a*/
break; /*0x1012f28f*/
case 0x5F7: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f296*/
{
v13 = &byte_104D7D02[3 * v6]; /*0x1012f298*/
do /*0x1012f2ac*/
{
if ( *v13 == 1 ) /*0x1012f2a2*/
break; /*0x1012f2a2*/
--v7; /*0x1012f2a4*/
v13 -= 3; /*0x1012f2a5*/
if ( v7 < 0 ) /*0x1012f2aa*/
goto LABEL_50; /*0x1012f2aa*/
}
while ( v7 != 0 ); /*0x1012f2ac*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f2b2*/
LABEL_50:
v3 = 271; /*0x1012f2ba*/
break; /*0x1012f2bf*/
case 0x5F9: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f2c6*/
{
v14 = &byte_104D7D02[3 * v6]; /*0x1012f2c8*/
do /*0x1012f2dc*/
{
if ( *v14 == 1 ) /*0x1012f2d2*/
break; /*0x1012f2d2*/
--v7; /*0x1012f2d4*/
v14 -= 3; /*0x1012f2d5*/
if ( v7 < 0 ) /*0x1012f2da*/
goto LABEL_57; /*0x1012f2da*/
}
while ( v7 != 0 ); /*0x1012f2dc*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f2e2*/
LABEL_57:
v3 = 273; /*0x1012f2ea*/
break; /*0x1012f2ef*/
case 0x5FA: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f2f6*/
{
v15 = &byte_104D7D02[3 * v6]; /*0x1012f2f8*/
do /*0x1012f30c*/
{
if ( *v15 == 1 ) /*0x1012f302*/
break; /*0x1012f302*/
--v7; /*0x1012f304*/
v15 -= 3; /*0x1012f305*/
if ( v7 < 0 ) /*0x1012f30a*/
goto LABEL_64; /*0x1012f30a*/
}
while ( v7 != 0 ); /*0x1012f30c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f312*/
LABEL_64:
v3 = 275; /*0x1012f31a*/
break; /*0x1012f31f*/
case 0x5FD: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f356*/
{
v17 = &byte_104D7D02[3 * v6]; /*0x1012f358*/
do /*0x1012f36c*/
{
if ( *v17 == 1 ) /*0x1012f362*/
break; /*0x1012f362*/
--v7; /*0x1012f364*/
v17 -= 3; /*0x1012f365*/
if ( v7 < 0 ) /*0x1012f36a*/
goto LABEL_78; /*0x1012f36a*/
}
while ( v7 != 0 ); /*0x1012f36c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f372*/
LABEL_78:
v3 = 279; /*0x1012f37a*/
break; /*0x1012f37f*/
case 0x60B: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f326*/
{
v16 = &byte_104D7D02[3 * v6]; /*0x1012f328*/
do /*0x1012f33c*/
{
if ( *v16 == 1 ) /*0x1012f332*/
break; /*0x1012f332*/
--v7; /*0x1012f334*/
v16 -= 3; /*0x1012f335*/
if ( v7 < 0 ) /*0x1012f33a*/
goto LABEL_71; /*0x1012f33a*/
}
while ( v7 != 0 ); /*0x1012f33c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f342*/
LABEL_71:
v3 = 283; /*0x1012f34a*/
break; /*0x1012f34f*/
case 0x613: /*0x1012f1fc*/
if ( v6 != 0 ) /*0x1012f386*/
{
v18 = &byte_104D7D02[3 * v6]; /*0x1012f388*/
do /*0x1012f39c*/
{
if ( *v18 == 1 ) /*0x1012f392*/
break; /*0x1012f392*/
--v7; /*0x1012f394*/
v18 -= 3; /*0x1012f395*/
if ( v7 < 0 ) /*0x1012f39a*/
goto LABEL_85; /*0x1012f39a*/
}
while ( v7 != 0 ); /*0x1012f39c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f3a2*/
LABEL_85:
v3 = 288; /*0x1012f3aa*/
break; /*0x1012f3af*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x1012f152*/
case 13: /*0x1012f152*/
switch ( *((_WORD *)v5 + 6) ) /*0x1012f3d4*/
{
case 0x549: /*0x1012f3d4*/
goto LABEL_821;
case 0x571: /*0x1012f3d4*/
goto LABEL_828;
case 0x582: /*0x1012f3d4*/
goto LABEL_835;
case 0x5F7: /*0x1012f3d4*/
goto LABEL_842;
case 0x5F9: /*0x1012f3d4*/
goto LABEL_849;
case 0x5FA: /*0x1012f3d4*/
goto LABEL_856;
case 0x5FD: /*0x1012f3d4*/
goto LABEL_870;
case 0x60B: /*0x1012f3d4*/
goto LABEL_863;
case 0x613: /*0x1012f3d4*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x1012f152*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x1012f3e4*/
if ( v19 > 0x5F7 ) /*0x1012f3ee*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012f511*/
{
case 0x5F9: /*0x1012f511*/
if ( v6 == 0 ) /*0x1012f51a*/
goto LABEL_219; /*0x1012f51a*/
v27 = &byte_104D7D02[3 * v6]; /*0x1012f520*/
while ( 1 ) /*0x1012f527*/
{
if ( *v27 == 1 ) /*0x1012f529*/
goto LABEL_219; /*0x1012f529*/
--v7; /*0x1012f52f*/
v27 -= 3; /*0x1012f530*/
if ( v7 < 0 ) /*0x1012f535*/
goto LABEL_220; /*0x1012f535*/
if ( v7 == 0 ) /*0x1012f53b*/
goto LABEL_219; /*0x1012f53b*/
}
case 0x5FA: /*0x1012f511*/
if ( v6 != 0 ) /*0x1012f544*/
{
v28 = &byte_104D7D02[3 * v6]; /*0x1012f546*/
do /*0x1012f55c*/
{
if ( *v28 == 1 ) /*0x1012f552*/
break; /*0x1012f552*/
--v7; /*0x1012f554*/
v28 -= 3; /*0x1012f555*/
if ( v7 < 0 ) /*0x1012f55a*/
goto LABEL_139; /*0x1012f55a*/
}
while ( v7 != 0 ); /*0x1012f55c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f55e*/
LABEL_139:
v3 = 410; /*0x1012f56a*/
goto LABEL_1210; /*0x1012f56f*/
case 0x5FD: /*0x1012f511*/
if ( v6 != 0 ) /*0x1012f5a6*/
{
v30 = &byte_104D7D02[3 * v6]; /*0x1012f5a8*/
do /*0x1012f5bc*/
{
if ( *v30 == 1 ) /*0x1012f5b2*/
break; /*0x1012f5b2*/
--v7; /*0x1012f5b4*/
v30 -= 3; /*0x1012f5b5*/
if ( v7 < 0 ) /*0x1012f5ba*/
goto LABEL_153; /*0x1012f5ba*/
}
while ( v7 != 0 ); /*0x1012f5bc*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f5be*/
LABEL_153:
v3 = 414; /*0x1012f5ca*/
goto LABEL_1210; /*0x1012f5cf*/
case 0x60B: /*0x1012f511*/
if ( v6 != 0 ) /*0x1012f576*/
{
v29 = &byte_104D7D02[3 * v6]; /*0x1012f578*/
do /*0x1012f58c*/
{
if ( *v29 == 1 ) /*0x1012f582*/
break; /*0x1012f582*/
--v7; /*0x1012f584*/
v29 -= 3; /*0x1012f585*/
if ( v7 < 0 ) /*0x1012f58a*/
goto LABEL_146; /*0x1012f58a*/
}
while ( v7 != 0 ); /*0x1012f58c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f58e*/
LABEL_146:
v3 = 422; /*0x1012f59a*/
goto LABEL_1210; /*0x1012f59f*/
case 0x613: /*0x1012f511*/
if ( v6 == 0 ) /*0x1012f5d6*/
goto LABEL_159; /*0x1012f5d6*/
v31 = &byte_104D7D02[3 * v6]; /*0x1012f5d8*/
break; /*0x1012f5d8*/
default:
goto LABEL_1210;
}
do /*0x1012f5ec*/
{
if ( *v31 == 1 ) /*0x1012f5e2*/
break; /*0x1012f5e2*/
--v7; /*0x1012f5e4*/
v31 -= 3; /*0x1012f5e5*/
if ( v7 < 0 ) /*0x1012f5ea*/
goto LABEL_160; /*0x1012f5ea*/
}
while ( v7 != 0 ); /*0x1012f5ec*/
LABEL_159:
word_1077D4F4[4 * v204] = v7; /*0x1012f5ee*/
LABEL_160:
v3 = 428; /*0x1012f5fa*/
goto LABEL_1210; /*0x1012f5ff*/
}
if ( v19 != 1527 ) /*0x1012f3f4*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x1012f400*/
{
v23 = v19 - 1393; /*0x1012f45c*/
if ( v23 != 0 ) /*0x1012f462*/
{
if ( v23 == 17 ) /*0x1012f467*/
{
if ( v6 != 0 ) /*0x1012f46f*/
{
v24 = &byte_104D7D02[3 * v6]; /*0x1012f471*/
do /*0x1012f484*/
{
if ( *v24 == 1 ) /*0x1012f47a*/
break; /*0x1012f47a*/
--v7; /*0x1012f47c*/
v24 -= 3; /*0x1012f47d*/
if ( v7 < 0 ) /*0x1012f482*/
goto LABEL_112; /*0x1012f482*/
}
while ( v7 != 0 ); /*0x1012f484*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f48a*/
LABEL_112:
v3 = 336; /*0x1012f492*/
}
}
else
{
if ( v6 != 0 ) /*0x1012f49e*/
{
v25 = &byte_104D7D02[3 * v6]; /*0x1012f4a0*/
do /*0x1012f4b3*/
{
if ( *v25 == 1 ) /*0x1012f4a9*/
break; /*0x1012f4a9*/
--v7; /*0x1012f4ab*/
v25 -= 3; /*0x1012f4ac*/
if ( v7 < 0 ) /*0x1012f4b1*/
goto LABEL_119; /*0x1012f4b1*/
}
while ( v7 != 0 ); /*0x1012f4b3*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f4b9*/
LABEL_119:
v3 = 323; /*0x1012f4c1*/
}
goto LABEL_1210; /*0x1012f497*/
}
if ( v19 != 1353 ) /*0x1012f402*/
{
v20 = v19 - 648; /*0x1012f404*/
if ( v20 != 0 ) /*0x1012f40a*/
{
v21 = v20 - 57; /*0x1012f40c*/
if ( v21 != 0 ) /*0x1012f40f*/
{
if ( v21 == 17 ) /*0x1012f418*/
v3 = 377; /*0x1012f41e*/
}
else
{
LABEL_15:
v3 = 358; /*0x1012f186*/
}
}
else
{
v3 = 294; /*0x1012f428*/
}
goto LABEL_1210; /*0x1012f423*/
}
if ( v6 != 0 ) /*0x1012f434*/
{
v22 = &byte_104D7D02[3 * v6]; /*0x1012f43a*/
do /*0x1012f455*/
{
if ( *v22 == 1 ) /*0x1012f443*/
break; /*0x1012f443*/
--v7; /*0x1012f449*/
v22 -= 3; /*0x1012f44a*/
if ( v7 < 0 ) /*0x1012f44f*/
goto LABEL_189; /*0x1012f44f*/
}
while ( v7 != 0 ); /*0x1012f455*/
}
goto LABEL_188; /*0x1012f455*/
}
if ( v6 != 0 ) /*0x1012f4cd*/
{
v26 = &byte_104D7D02[3 * v6]; /*0x1012f4d3*/
do /*0x1012f4f4*/
{
if ( *v26 == 1 ) /*0x1012f4e2*/
break; /*0x1012f4e2*/
--v7; /*0x1012f4e8*/
v26 -= 3; /*0x1012f4e9*/
if ( v7 < 0 ) /*0x1012f4ee*/
goto LABEL_199; /*0x1012f4ee*/
}
while ( v7 != 0 ); /*0x1012f4f4*/
}
LABEL_198:
word_1077D4F4[4 * v204] = v7; /*0x1012f74e*/
LABEL_199:
v3 = 407; /*0x1012f75a*/
goto LABEL_1210; /*0x1012f75f*/
case 6: /*0x1012f152*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x1012f60d*/
if ( v32 <= 0x5FD ) /*0x1012f616*/
{
if ( v32 != 1533 ) /*0x1012f618*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012f635*/
{
case 0x549: /*0x1012f635*/
goto LABEL_893;
case 0x571: /*0x1012f635*/
goto LABEL_900;
case 0x582: /*0x1012f635*/
goto LABEL_907;
case 0x5F7: /*0x1012f635*/
goto LABEL_914;
case 0x5F9: /*0x1012f635*/
goto LABEL_921;
case 0x5FA: /*0x1012f635*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x1012f618*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x1012f641*/
{
if ( v32 != 2208 ) /*0x1012f643*/
{
v33 = v32 - 1547; /*0x1012f649*/
if ( v33 != 0 ) /*0x1012f64e*/
{
if ( v33 == 8 ) /*0x1012f657*/
v3 = 1690; /*0x1012f65d*/
goto LABEL_1210; /*0x1012f662*/
}
goto LABEL_953; /*0x1012f64e*/
}
goto LABEL_1209; /*0x1012f643*/
}
if ( v32 != 2210 ) /*0x1012f66c*/
{
if ( v32 == 2342 ) /*0x1012f673*/
v3 = 1880; /*0x1012f679*/
goto LABEL_1210; /*0x1012f67e*/
}
goto LABEL_173; /*0x1012f66c*/
case 7: /*0x1012f152*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x1012f696*/
if ( v34 > 0x5F9 ) /*0x1012f6a0*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012f80d*/
{
case 0x5FA: /*0x1012f80d*/
if ( v6 != 0 ) /*0x1012f816*/
{
v44 = &byte_104D7D02[3 * v6]; /*0x1012f818*/
do /*0x1012f82c*/
{
if ( *v44 == 1 ) /*0x1012f822*/
break; /*0x1012f822*/
--v7; /*0x1012f824*/
v44 -= 3; /*0x1012f825*/
if ( v7 < 0 ) /*0x1012f82a*/
goto LABEL_228; /*0x1012f82a*/
}
while ( v7 != 0 ); /*0x1012f82c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f82e*/
LABEL_228:
v3 = 410; /*0x1012f83a*/
goto LABEL_1210; /*0x1012f83f*/
case 0x5FD: /*0x1012f80d*/
if ( v6 != 0 ) /*0x1012f876*/
{
v46 = &byte_104D7D02[3 * v6]; /*0x1012f878*/
do /*0x1012f88c*/
{
if ( *v46 == 1 ) /*0x1012f882*/
break; /*0x1012f882*/
--v7; /*0x1012f884*/
v46 -= 3; /*0x1012f885*/
if ( v7 < 0 ) /*0x1012f88a*/
goto LABEL_242; /*0x1012f88a*/
}
while ( v7 != 0 ); /*0x1012f88c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f88e*/
LABEL_242:
v3 = 414; /*0x1012f89a*/
goto LABEL_1210; /*0x1012f89f*/
case 0x60B: /*0x1012f80d*/
if ( v6 != 0 ) /*0x1012f846*/
{
v45 = &byte_104D7D02[3 * v6]; /*0x1012f848*/
do /*0x1012f85c*/
{
if ( *v45 == 1 ) /*0x1012f852*/
break; /*0x1012f852*/
--v7; /*0x1012f854*/
v45 -= 3; /*0x1012f855*/
if ( v7 < 0 ) /*0x1012f85a*/
goto LABEL_235; /*0x1012f85a*/
}
while ( v7 != 0 ); /*0x1012f85c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f85e*/
LABEL_235:
v3 = 422; /*0x1012f86a*/
goto LABEL_1210; /*0x1012f86f*/
case 0x613: /*0x1012f80d*/
if ( v6 == 0 ) /*0x1012f8a6*/
goto LABEL_248; /*0x1012f8a6*/
v47 = &byte_104D7D02[3 * v6]; /*0x1012f8a8*/
break; /*0x1012f8a8*/
case 0x619: /*0x1012f80d*/
goto LABEL_1209;
case 0x693: /*0x1012f80d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x1012f8bc*/
{
if ( *v47 == 1 ) /*0x1012f8b2*/
break; /*0x1012f8b2*/
--v7; /*0x1012f8b4*/
v47 -= 3; /*0x1012f8b5*/
if ( v7 < 0 ) /*0x1012f8ba*/
goto LABEL_249; /*0x1012f8ba*/
}
while ( v7 != 0 ); /*0x1012f8bc*/
LABEL_248:
word_1077D4F4[4 * v204] = v7; /*0x1012f8be*/
LABEL_249:
v3 = 428; /*0x1012f8ca*/
goto LABEL_1210; /*0x1012f8cf*/
}
if ( v34 == 1529 ) /*0x1012f6a6*/
{
if ( v6 != 0 ) /*0x1012f7c6*/
{
v43 = &byte_104D7D02[3 * v6]; /*0x1012f7c8*/
do /*0x1012f7dc*/
{
if ( *v43 == 1 ) /*0x1012f7d2*/
break; /*0x1012f7d2*/
--v7; /*0x1012f7d4*/
v43 -= 3; /*0x1012f7d5*/
if ( v7 < 0 ) /*0x1012f7da*/
goto LABEL_220; /*0x1012f7da*/
}
while ( v7 != 0 ); /*0x1012f7dc*/
}
LABEL_219:
word_1077D4F4[4 * v204] = v7; /*0x1012f7de*/
LABEL_220:
v3 = 409; /*0x1012f7ea*/
goto LABEL_1210; /*0x1012f7ef*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x1012f6b2*/
{
v38 = v34 - 1393; /*0x1012f714*/
if ( v38 == 0 ) /*0x1012f71a*/
{
if ( v6 != 0 ) /*0x1012f796*/
{
v42 = &byte_104D7D02[3 * v6]; /*0x1012f798*/
do /*0x1012f7ac*/
{
if ( *v42 == 1 ) /*0x1012f7a2*/
break; /*0x1012f7a2*/
--v7; /*0x1012f7a4*/
v42 -= 3; /*0x1012f7a5*/
if ( v7 < 0 ) /*0x1012f7aa*/
goto LABEL_213; /*0x1012f7aa*/
}
while ( v7 != 0 ); /*0x1012f7ac*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f7b2*/
LABEL_213:
v3 = 323; /*0x1012f7ba*/
goto LABEL_1210; /*0x1012f7bf*/
}
v39 = v38 - 17; /*0x1012f720*/
if ( v39 == 0 ) /*0x1012f723*/
{
if ( v6 != 0 ) /*0x1012f766*/
{
v41 = &byte_104D7D02[3 * v6]; /*0x1012f768*/
do /*0x1012f77c*/
{
if ( *v41 == 1 ) /*0x1012f772*/
break; /*0x1012f772*/
--v7; /*0x1012f774*/
v41 -= 3; /*0x1012f775*/
if ( v7 < 0 ) /*0x1012f77a*/
goto LABEL_206; /*0x1012f77a*/
}
while ( v7 != 0 ); /*0x1012f77c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f782*/
LABEL_206:
v3 = 336; /*0x1012f78a*/
goto LABEL_1210; /*0x1012f78f*/
}
if ( v39 != 117 ) /*0x1012f728*/
goto LABEL_1210; /*0x1012f728*/
if ( v6 != 0 ) /*0x1012f730*/
{
v40 = &byte_104D7D02[3 * v6]; /*0x1012f732*/
do /*0x1012f74c*/
{
if ( *v40 == 1 ) /*0x1012f742*/
break; /*0x1012f742*/
--v7; /*0x1012f744*/
v40 -= 3; /*0x1012f745*/
if ( v7 < 0 ) /*0x1012f74a*/
goto LABEL_199; /*0x1012f74a*/
}
while ( v7 != 0 ); /*0x1012f74c*/
}
goto LABEL_198; /*0x1012f74c*/
}
if ( v34 == 1353 ) /*0x1012f6b4*/
{
if ( v6 != 0 ) /*0x1012f6e0*/
{
v37 = &byte_104D7D02[3 * v6]; /*0x1012f6e2*/
do /*0x1012f6fc*/
{
if ( *v37 == 1 ) /*0x1012f6f2*/
break; /*0x1012f6f2*/
--v7; /*0x1012f6f4*/
v37 -= 3; /*0x1012f6f5*/
if ( v7 < 0 ) /*0x1012f6fa*/
goto LABEL_189; /*0x1012f6fa*/
}
while ( v7 != 0 ); /*0x1012f6fc*/
}
LABEL_188:
word_1077D4F4[4 * v204] = v7; /*0x1012f6fe*/
LABEL_189:
v3 = 291; /*0x1012f70a*/
goto LABEL_1210; /*0x1012f70f*/
}
v35 = v34 - 76; /*0x1012f6b6*/
if ( v35 == 0 ) /*0x1012f6b9*/
{
LABEL_582:
v3 = 1937; /*0x101303c8*/
goto LABEL_1210; /*0x101303cd*/
}
v36 = v35 - 356; /*0x1012f6bf*/
if ( v36 != 0 ) /*0x1012f6c5*/
{
if ( v36 == 31 ) /*0x1012f6ce*/
v3 = 2020; /*0x1012f6d4*/
goto LABEL_1210; /*0x1012f6d9*/
}
goto LABEL_1029; /*0x1012f6c5*/
case 8: /*0x1012f152*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x1012f8d9*/
if ( v48 == 1547 ) /*0x1012f8e3*/
{
if ( v6 != 0 ) /*0x1012f91d*/
{
v50 = &byte_104D7D02[3 * v6]; /*0x1012f91f*/
do /*0x1012f932*/
{
if ( *v50 == 1 ) /*0x1012f928*/
break; /*0x1012f928*/
--v7; /*0x1012f92a*/
v50 -= 3; /*0x1012f92b*/
if ( v7 < 0 ) /*0x1012f930*/
goto LABEL_265; /*0x1012f930*/
}
while ( v7 != 0 ); /*0x1012f932*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012f938*/
LABEL_265:
v3 = 1683; /*0x1012f940*/
goto LABEL_1210; /*0x1012f945*/
}
if ( v48 != 2342 ) /*0x1012f8eb*/
goto LABEL_1210; /*0x1012f8eb*/
if ( v6 != 0 ) /*0x1012f8f3*/
{
v49 = &byte_104D7D02[3 * v6]; /*0x1012f8f9*/
do /*0x1012f914*/
{
if ( *v49 == 1 ) /*0x1012f902*/
break; /*0x1012f902*/
--v7; /*0x1012f908*/
v49 -= 3; /*0x1012f909*/
if ( v7 < 0 ) /*0x1012f90e*/
goto LABEL_1075; /*0x1012f90e*/
}
while ( v7 != 0 ); /*0x1012f914*/
}
LABEL_1074:
word_1077D4F4[4 * v204] = v7; /*0x101314a8*/
LABEL_1075:
v3 = 1880; /*0x101314b4*/
goto LABEL_1210; /*0x101314b9*/
case 9: /*0x1012f152*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x1012f953*/
if ( v51 <= 0x549 ) /*0x1012f95d*/
{
if ( v51 != 1353 ) /*0x1012f95f*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012f977*/
{
case 0x123: /*0x1012f977*/
goto LABEL_595;
case 0x126: /*0x1012f977*/
goto LABEL_510;
case 0x128: /*0x1012f977*/
goto LABEL_583;
case 0x12B: /*0x1012f977*/
goto LABEL_584;
case 0x138: /*0x1012f977*/
goto LABEL_585;
case 0x14A: /*0x1012f977*/
goto LABEL_588;
case 0x150: /*0x1012f977*/
goto LABEL_612;
case 0x199: /*0x1012f977*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x1012f980*/
{
v52 = &byte_104D7D02[3 * v6]; /*0x1012f986*/
do /*0x1012f9a4*/
{
if ( *v52 == 1 ) /*0x1012f992*/
break; /*0x1012f992*/
--v7; /*0x1012f998*/
v52 -= 3; /*0x1012f999*/
if ( v7 < 0 ) /*0x1012f99e*/
goto LABEL_595; /*0x1012f99e*/
}
while ( v7 != 0 ); /*0x1012f9a4*/
}
LABEL_594:
word_1077D4F4[4 * v204] = v7; /*0x1013043e*/
LABEL_595:
v3 = 646; /*0x1013044a*/
goto LABEL_1210; /*0x1013044f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1012f9c4*/
{
case 0x571: /*0x1012f9c4*/
if ( v6 == 0 ) /*0x1012f9cd*/
goto LABEL_604; /*0x1012f9cd*/
v53 = &byte_104D7D02[3 * v6]; /*0x1012f9d3*/
while ( 1 ) /*0x1012f9e0*/
{
if ( *v53 == 1 ) /*0x1012f9e2*/
goto LABEL_604; /*0x1012f9e2*/
--v7; /*0x1012f9e8*/
v53 -= 3; /*0x1012f9e9*/
if ( v7 < 0 ) /*0x1012f9ee*/
goto LABEL_605; /*0x1012f9ee*/
if ( v7 == 0 ) /*0x1012f9f4*/
goto LABEL_604; /*0x1012f9f4*/
}
case 0x582: /*0x1012f9c4*/
if ( v6 != 0 ) /*0x1012f9fd*/
{
v54 = &byte_104D7D02[3 * v6]; /*0x1012fa03*/
do /*0x1012fa24*/
{
if ( *v54 == 1 ) /*0x1012fa12*/
break; /*0x1012fa12*/
--v7; /*0x1012fa18*/
v54 -= 3; /*0x1012fa19*/
if ( v7 < 0 ) /*0x1012fa1e*/
goto LABEL_612; /*0x1012fa1e*/
}
while ( v7 != 0 ); /*0x1012fa24*/
}
LABEL_611:
word_1077D4F4[4 * v204] = v7; /*0x101304ce*/
LABEL_612:
v3 = 682; /*0x101304da*/
goto LABEL_1210; /*0x101304df*/
case 0x5F7: /*0x1012f9c4*/
if ( v6 == 0 ) /*0x1012fa2d*/
goto LABEL_618; /*0x1012fa2d*/
v55 = &byte_104D7D02[3 * v6]; /*0x1012fa33*/
do /*0x1012fa54*/
{
if ( *v55 == 1 ) /*0x1012fa42*/
break; /*0x1012fa42*/
--v7; /*0x1012fa48*/
v55 -= 3; /*0x1012fa49*/
if ( v7 < 0 ) /*0x1012fa4e*/
goto LABEL_619; /*0x1012fa4e*/
}
while ( v7 != 0 ); /*0x1012fa54*/
goto LABEL_618; /*0x1012fa54*/
case 0x5F9: /*0x1012f9c4*/
if ( v6 == 0 ) /*0x1012fa5d*/
goto LABEL_625; /*0x1012fa5d*/
v56 = &byte_104D7D02[3 * v6]; /*0x1012fa63*/
do /*0x1012fa84*/
{
if ( *v56 == 1 ) /*0x1012fa72*/
break; /*0x1012fa72*/
--v7; /*0x1012fa78*/
v56 -= 3; /*0x1012fa79*/
if ( v7 < 0 ) /*0x1012fa7e*/
goto LABEL_626; /*0x1012fa7e*/
}
while ( v7 != 0 ); /*0x1012fa84*/
goto LABEL_625; /*0x1012fa84*/
case 0x5FA: /*0x1012f9c4*/
if ( v6 == 0 ) /*0x1012fa8d*/
goto LABEL_632; /*0x1012fa8d*/
v57 = &byte_104D7D02[3 * v6]; /*0x1012fa93*/
do /*0x1012fab4*/
{
if ( *v57 == 1 ) /*0x1012faa2*/
break; /*0x1012faa2*/
--v7; /*0x1012faa8*/
v57 -= 3; /*0x1012faa9*/
if ( v7 < 0 ) /*0x1012faae*/
goto LABEL_633; /*0x1012faae*/
}
while ( v7 != 0 ); /*0x1012fab4*/
goto LABEL_632; /*0x1012fab4*/
case 0x5FD: /*0x1012f9c4*/
if ( v6 != 0 ) /*0x1012faec*/
{
v59 = &byte_104D7D02[3 * v6]; /*0x1012faee*/
do /*0x1012fb01*/
{
if ( *v59 == 1 ) /*0x1012faf7*/
break; /*0x1012faf7*/
--v7; /*0x1012faf9*/
v59 -= 3; /*0x1012fafa*/
if ( v7 < 0 ) /*0x1012faff*/
goto LABEL_320; /*0x1012faff*/
}
while ( v7 != 0 ); /*0x1012fb01*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fb03*/
LABEL_320:
v3 = 759; /*0x1012fb0f*/
goto LABEL_1210; /*0x1012fb14*/
case 0x60B: /*0x1012f9c4*/
if ( v6 != 0 ) /*0x1012fabd*/
{
v58 = &byte_104D7D02[3 * v6]; /*0x1012fabf*/
do /*0x1012fad2*/
{
if ( *v58 == 1 ) /*0x1012fac8*/
break; /*0x1012fac8*/
--v7; /*0x1012faca*/
v58 -= 3; /*0x1012facb*/
if ( v7 < 0 ) /*0x1012fad0*/
goto LABEL_313; /*0x1012fad0*/
}
while ( v7 != 0 ); /*0x1012fad2*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fad4*/
LABEL_313:
v3 = 765; /*0x1012fae0*/
goto LABEL_1210; /*0x1012fae5*/
case 0x613: /*0x1012f9c4*/
if ( v6 == 0 ) /*0x1012fb1b*/
goto LABEL_326; /*0x1012fb1b*/
v60 = &byte_104D7D02[3 * v6]; /*0x1012fb1d*/
break; /*0x1012fb1d*/
default:
goto LABEL_1210;
}
do /*0x1012fb30*/
{
if ( *v60 == 1 ) /*0x1012fb26*/
break; /*0x1012fb26*/
--v7; /*0x1012fb28*/
v60 -= 3; /*0x1012fb29*/
if ( v7 < 0 ) /*0x1012fb2e*/
goto LABEL_327; /*0x1012fb2e*/
}
while ( v7 != 0 ); /*0x1012fb30*/
goto LABEL_326; /*0x1012fb30*/
case 10: /*0x1012f152*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x1012fb55*/
if ( v61 <= 0x5FA ) /*0x1012fb5d*/
{
if ( v61 == 1530 ) /*0x1012fb63*/
{
if ( v6 != 0 ) /*0x1012fc78*/
{
v67 = &byte_104D7D02[3 * v6]; /*0x1012fc7a*/
do /*0x1012fc8e*/
{
if ( *v67 == 9 ) /*0x1012fc84*/
break; /*0x1012fc84*/
--v7; /*0x1012fc86*/
v67 -= 3; /*0x1012fc87*/
if ( v7 < 0 ) /*0x1012fc8c*/
goto LABEL_373; /*0x1012fc8c*/
}
while ( v7 != 0 ); /*0x1012fc8e*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fc94*/
LABEL_373:
v3 = 152; /*0x1012fc9c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012fb82*/
{
case 0x549: /*0x1012fb82*/
if ( v6 != 0 ) /*0x1012fb8b*/
{
v62 = &byte_104D7D02[3 * v6]; /*0x1012fb8d*/
do /*0x1012fba1*/
{
if ( *v62 == 9 ) /*0x1012fb97*/
break; /*0x1012fb97*/
--v7; /*0x1012fb99*/
v62 -= 3; /*0x1012fb9a*/
if ( v7 < 0 ) /*0x1012fb9f*/
goto LABEL_338; /*0x1012fb9f*/
}
while ( v7 != 0 ); /*0x1012fba1*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fba3*/
LABEL_338:
v3 = 0; /*0x1012fbaf*/
goto LABEL_1210; /*0x1012fbb1*/
case 0x571: /*0x1012fb82*/
if ( v6 != 0 ) /*0x1012fbb8*/
{
v63 = &byte_104D7D02[3 * v6]; /*0x1012fbba*/
do /*0x1012fbce*/
{
if ( *v63 == 9 ) /*0x1012fbc4*/
break; /*0x1012fbc4*/
--v7; /*0x1012fbc6*/
v63 -= 3; /*0x1012fbc7*/
if ( v7 < 0 ) /*0x1012fbcc*/
goto LABEL_345; /*0x1012fbcc*/
}
while ( v7 != 0 ); /*0x1012fbce*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fbd0*/
LABEL_345:
v3 = 36; /*0x1012fbdc*/
goto LABEL_1210; /*0x1012fbe1*/
case 0x582: /*0x1012fb82*/
if ( v6 != 0 ) /*0x1012fbe8*/
{
v64 = &byte_104D7D02[3 * v6]; /*0x1012fbea*/
do /*0x1012fbfe*/
{
if ( *v64 == 9 ) /*0x1012fbf4*/
break; /*0x1012fbf4*/
--v7; /*0x1012fbf6*/
v64 -= 3; /*0x1012fbf7*/
if ( v7 < 0 ) /*0x1012fbfc*/
goto LABEL_352; /*0x1012fbfc*/
}
while ( v7 != 0 ); /*0x1012fbfe*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fc00*/
LABEL_352:
v3 = 51; /*0x1012fc0c*/
goto LABEL_1210; /*0x1012fc11*/
case 0x5F7: /*0x1012fb82*/
if ( v6 != 0 ) /*0x1012fc18*/
{
v65 = &byte_104D7D02[3 * v6]; /*0x1012fc1a*/
do /*0x1012fc2e*/
{
if ( *v65 == 9 ) /*0x1012fc24*/
break; /*0x1012fc24*/
--v7; /*0x1012fc26*/
v65 -= 3; /*0x1012fc27*/
if ( v7 < 0 ) /*0x1012fc2c*/
goto LABEL_359; /*0x1012fc2c*/
}
while ( v7 != 0 ); /*0x1012fc2e*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fc30*/
LABEL_359:
v3 = 148; /*0x1012fc3c*/
goto LABEL_1210; /*0x1012fc41*/
case 0x5F9: /*0x1012fb82*/
if ( v6 == 0 ) /*0x1012fc48*/
goto LABEL_365; /*0x1012fc48*/
v66 = &byte_104D7D02[3 * v6]; /*0x1012fc4a*/
break; /*0x1012fc4a*/
default:
goto LABEL_401;
}
do /*0x1012fc5e*/
{
if ( *v66 == 9 ) /*0x1012fc54*/
break; /*0x1012fc54*/
--v7; /*0x1012fc56*/
v66 -= 3; /*0x1012fc57*/
if ( v7 < 0 ) /*0x1012fc5c*/
goto LABEL_366; /*0x1012fc5c*/
}
while ( v7 != 0 ); /*0x1012fc5e*/
LABEL_365:
word_1077D4F4[4 * v204] = v7; /*0x1012fc60*/
LABEL_366:
v3 = 150; /*0x1012fc6c*/
}
goto LABEL_1210; /*0x1012fc71*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x1012fcac*/
{
if ( v61 == 2208 ) /*0x1012fd5f*/
goto LABEL_16; /*0x1012fd5f*/
if ( v61 == 2342 ) /*0x1012fd6b*/
{
LABEL_408:
v3 = 1989; /*0x1012fdaa*/
goto LABEL_1210; /*0x1012fdaf*/
}
}
else
{
if ( v61 == 1555 ) /*0x1012fcb2*/
{
if ( v6 != 0 ) /*0x1012fd2b*/
{
v71 = &byte_104D7D02[3 * v6]; /*0x1012fd2d*/
do /*0x1012fd41*/
{
if ( *v71 == 9 ) /*0x1012fd37*/
break; /*0x1012fd37*/
--v7; /*0x1012fd39*/
v71 -= 3; /*0x1012fd3a*/
if ( v7 < 0 ) /*0x1012fd3f*/
goto LABEL_398; /*0x1012fd3f*/
}
while ( v7 != 0 ); /*0x1012fd41*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fd47*/
LABEL_398:
v3 = 166; /*0x1012fd4f*/
goto LABEL_1210; /*0x1012fd54*/
}
v68 = v61 - 1533; /*0x1012fcb8*/
if ( v68 == 0 ) /*0x1012fcbe*/
{
if ( v6 != 0 ) /*0x1012fcfb*/
{
v70 = &byte_104D7D02[3 * v6]; /*0x1012fcfd*/
do /*0x1012fd11*/
{
if ( *v70 == 9 ) /*0x1012fd07*/
break; /*0x1012fd07*/
--v7; /*0x1012fd09*/
v70 -= 3; /*0x1012fd0a*/
if ( v7 < 0 ) /*0x1012fd0f*/
goto LABEL_391; /*0x1012fd0f*/
}
while ( v7 != 0 ); /*0x1012fd11*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fd17*/
LABEL_391:
v3 = 155; /*0x1012fd1f*/
goto LABEL_1210; /*0x1012fd24*/
}
if ( v68 == 14 ) /*0x1012fcc3*/
{
if ( v6 != 0 ) /*0x1012fccb*/
{
v69 = &byte_104D7D02[3 * v6]; /*0x1012fccd*/
do /*0x1012fce1*/
{
if ( *v69 == 9 ) /*0x1012fcd7*/
break; /*0x1012fcd7*/
--v7; /*0x1012fcd9*/
v69 -= 3; /*0x1012fcda*/
if ( v7 < 0 ) /*0x1012fcdf*/
goto LABEL_384; /*0x1012fcdf*/
}
while ( v7 != 0 ); /*0x1012fce1*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fce7*/
LABEL_384:
v3 = 159; /*0x1012fcef*/
goto LABEL_1210; /*0x1012fcf4*/
}
}
LABEL_401:
if ( byte_104D7D00[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x1012fd75*/
{
if ( v6 != 0 ) /*0x1012fd7d*/
{
v72 = &byte_104D7D02[3 * v6]; /*0x1012fd7f*/
do /*0x1012fd97*/
{
if ( *v72 == 9 ) /*0x1012fd89*/
break; /*0x1012fd89*/
--v7; /*0x1012fd8b*/
v72 -= 3; /*0x1012fd8c*/
if ( v7 < 0 ) /*0x1012fd91*/
goto LABEL_1210; /*0x1012fd91*/
}
while ( v7 != 0 ); /*0x1012fd97*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fd9d*/
}
goto LABEL_1210; /*0x1012fda5*/
case 11: /*0x1012f152*/
switch ( *((_WORD *)v5 + 6) ) /*0x1012fdda*/
{
case 0x549: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fde3*/
{
v73 = &byte_104D7D02[3 * v6]; /*0x1012fde5*/
do /*0x1012fdfd*/
{
if ( *v73 == 9 ) /*0x1012fdf3*/
break; /*0x1012fdf3*/
--v7; /*0x1012fdf5*/
v73 -= 3; /*0x1012fdf6*/
if ( v7 < 0 ) /*0x1012fdfb*/
goto LABEL_417; /*0x1012fdfb*/
}
while ( v7 != 0 ); /*0x1012fdfd*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fe03*/
LABEL_417:
v3 = 773; /*0x1012fe0b*/
break; /*0x1012fe10*/
case 0x555: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fe17*/
{
v74 = &byte_104D7D02[3 * v6]; /*0x1012fe19*/
do /*0x1012fe2d*/
{
if ( *v74 == 9 ) /*0x1012fe23*/
break; /*0x1012fe23*/
--v7; /*0x1012fe25*/
v74 -= 3; /*0x1012fe26*/
if ( v7 < 0 ) /*0x1012fe2b*/
goto LABEL_424; /*0x1012fe2b*/
}
while ( v7 != 0 ); /*0x1012fe2d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fe33*/
LABEL_424:
v3 = 783; /*0x1012fe3b*/
break; /*0x1012fe40*/
case 0x571: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fe47*/
{
v75 = &byte_104D7D02[3 * v6]; /*0x1012fe49*/
do /*0x1012fe5d*/
{
if ( *v75 == 9 ) /*0x1012fe53*/
break; /*0x1012fe53*/
--v7; /*0x1012fe55*/
v75 -= 3; /*0x1012fe56*/
if ( v7 < 0 ) /*0x1012fe5b*/
goto LABEL_431; /*0x1012fe5b*/
}
while ( v7 != 0 ); /*0x1012fe5d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fe63*/
LABEL_431:
v3 = 802; /*0x1012fe6b*/
break; /*0x1012fe70*/
case 0x582: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fe77*/
{
v76 = &byte_104D7D02[3 * v6]; /*0x1012fe79*/
do /*0x1012fe8d*/
{
if ( *v76 == 9 ) /*0x1012fe83*/
break; /*0x1012fe83*/
--v7; /*0x1012fe85*/
v76 -= 3; /*0x1012fe86*/
if ( v7 < 0 ) /*0x1012fe8b*/
goto LABEL_438; /*0x1012fe8b*/
}
while ( v7 != 0 ); /*0x1012fe8d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fe93*/
LABEL_438:
v3 = 813; /*0x1012fe9b*/
break; /*0x1012fea0*/
case 0x5F7: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fea7*/
{
v77 = &byte_104D7D02[3 * v6]; /*0x1012fea9*/
do /*0x1012febd*/
{
if ( *v77 == 9 ) /*0x1012feb3*/
break; /*0x1012feb3*/
--v7; /*0x1012feb5*/
v77 -= 3; /*0x1012feb6*/
if ( v7 < 0 ) /*0x1012febb*/
goto LABEL_445; /*0x1012febb*/
}
while ( v7 != 0 ); /*0x1012febd*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fec3*/
LABEL_445:
v3 = 884; /*0x1012fecb*/
break; /*0x1012fed0*/
case 0x5F9: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012fed7*/
{
v78 = &byte_104D7D02[3 * v6]; /*0x1012fed9*/
do /*0x1012feed*/
{
if ( *v78 == 9 ) /*0x1012fee3*/
break; /*0x1012fee3*/
--v7; /*0x1012fee5*/
v78 -= 3; /*0x1012fee6*/
if ( v7 < 0 ) /*0x1012feeb*/
goto LABEL_452; /*0x1012feeb*/
}
while ( v7 != 0 ); /*0x1012feed*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012fef3*/
LABEL_452:
v3 = 885; /*0x1012fefb*/
break; /*0x1012ff00*/
case 0x5FA: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012ff07*/
{
v79 = &byte_104D7D02[3 * v6]; /*0x1012ff09*/
do /*0x1012ff1d*/
{
if ( *v79 == 9 ) /*0x1012ff13*/
break; /*0x1012ff13*/
--v7; /*0x1012ff15*/
v79 -= 3; /*0x1012ff16*/
if ( v7 < 0 ) /*0x1012ff1b*/
goto LABEL_459; /*0x1012ff1b*/
}
while ( v7 != 0 ); /*0x1012ff1d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012ff23*/
LABEL_459:
v3 = 886; /*0x1012ff2b*/
break; /*0x1012ff30*/
case 0x60B: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012ff37*/
{
v80 = &byte_104D7D02[3 * v6]; /*0x1012ff39*/
do /*0x1012ff4d*/
{
if ( *v80 == 9 ) /*0x1012ff43*/
break; /*0x1012ff43*/
--v7; /*0x1012ff45*/
v80 -= 3; /*0x1012ff46*/
if ( v7 < 0 ) /*0x1012ff4b*/
goto LABEL_466; /*0x1012ff4b*/
}
while ( v7 != 0 ); /*0x1012ff4d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012ff53*/
LABEL_466:
v3 = 889; /*0x1012ff5b*/
break; /*0x1012ff60*/
case 0x613: /*0x1012fdda*/
if ( v6 != 0 ) /*0x1012ff67*/
{
v81 = &byte_104D7D02[3 * v6]; /*0x1012ff69*/
do /*0x1012ff7d*/
{
if ( *v81 == 9 ) /*0x1012ff73*/
break; /*0x1012ff73*/
--v7; /*0x1012ff75*/
v81 -= 3; /*0x1012ff76*/
if ( v7 < 0 ) /*0x1012ff7b*/
goto LABEL_473; /*0x1012ff7b*/
}
while ( v7 != 0 ); /*0x1012ff7d*/
}
word_1077D4F4[4 * v204] = v7; /*0x1012ff83*/
LABEL_473:
v3 = 896; /*0x1012ff8b*/
break; /*0x1012ff90*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x1012f152*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x1012ff9e*/
if ( v82 <= 0x5FA ) /*0x1012ffaa*/
{
if ( v82 == 1530 ) /*0x1012ffb0*/
{
v3 = 1016; /*0x10130008*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1012ffcf*/
{
case 0x549: /*0x1012ffcf*/
v3 = 902; /*0x1012ffd6*/
break; /*0x1012ffdb*/
case 0x571: /*0x1012ffcf*/
v3 = 931; /*0x1012ffe0*/
break; /*0x1012ffe5*/
case 0x582: /*0x1012ffcf*/
v3 = 942; /*0x1012ffea*/
break; /*0x1012ffef*/
case 0x5F7: /*0x1012ffcf*/
v3 = 1013; /*0x1012fff4*/
break; /*0x1012fff9*/
case 0x5F9: /*0x1012ffcf*/
v3 = 1015; /*0x1012fffe*/
break; /*0x10130003*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x10130003*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x10130018*/
{
switch ( v82 ) /*0x1013001a*/
{
case 0x5FDu: /*0x1013001a*/
v3 = 1018; /*0x10130033*/
goto LABEL_1210; /*0x10130038*/
case 0x60Bu: /*0x1013001a*/
v3 = 1020; /*0x10130029*/
goto LABEL_1210; /*0x1013002e*/
case 0x613u: /*0x1013001a*/
v3 = 1026; /*0x1013003d*/
goto LABEL_1210; /*0x10130042*/
default:
goto LABEL_493; /*0x10130027*/
}
}
if ( v82 != 2208 ) /*0x1013004d*/
{
if ( v82 != 2342 ) /*0x10130059*/
{
LABEL_493:
if ( v6 != 911 || byte_104D7D00[3 * v82] == 21 ) /*0x1013006e*/
{
v83 = byte_104D7D00[3 * v82]; /*0x10130083*/
if ( v83 == 12 || v83 == 16 ) /*0x10130092*/
{
if ( v6 != 0 ) /*0x1013009a*/
{
v84 = &byte_104D7D02[3 * v6]; /*0x1013009c*/
do /*0x101300be*/
{
if ( *v84 == 17 ) /*0x101300a6*/
break; /*0x101300a6*/
v84 += 3; /*0x101300a8*/
LOWORD(v7) = v7 + 1; /*0x101300ab*/
if ( (int)v84 >= (int)byte_104D988C ) /*0x101300b2*/
goto LABEL_1210; /*0x101300b2*/
}
while ( v84 != byte_104D7D02 ); /*0x101300be*/
}
word_1077D4F4[4 * v204] = v7; /*0x101300c4*/
}
}
else
{
word_1077D4F4[4 * v204] = 913; /*0x10130074*/
}
goto LABEL_1210; /*0x1013007e*/
}
LABEL_1147:
v3 = 2200; /*0x10131744*/
goto LABEL_1210; /*0x10131749*/
}
break;
case 14: /*0x1012f152*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x10130101*/
if ( v85 > 0x549 ) /*0x1013010a*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1013014f*/
{
case 0x571: /*0x1013014f*/
goto LABEL_1036;
case 0x582: /*0x1013014f*/
goto LABEL_1043;
case 0x5F7: /*0x1013014f*/
goto LABEL_1050;
case 0x5F9: /*0x1013014f*/
goto LABEL_1057;
case 0x5FA: /*0x1013014f*/
goto LABEL_1064;
case 0x5FD: /*0x1013014f*/
goto LABEL_1082;
case 0x60B: /*0x1013014f*/
goto LABEL_1075;
case 0x613: /*0x1013014f*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x1013010c*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10130127*/
{
case 0x123: /*0x10130127*/
goto LABEL_595;
case 0x126: /*0x10130127*/
goto LABEL_510;
case 0x128: /*0x10130127*/
goto LABEL_583;
case 0x12B: /*0x10130127*/
goto LABEL_584;
case 0x138: /*0x10130127*/
goto LABEL_585;
case 0x14A: /*0x10130127*/
goto LABEL_588;
case 0x150: /*0x10130127*/
goto LABEL_612;
case 0x199: /*0x10130127*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x1013010c*/
case 15: /*0x1012f152*/
switch ( *((_WORD *)v5 + 6) ) /*0x1013017c*/
{
case 0x549: /*0x1013017c*/
if ( v6 == 0 ) /*0x10130185*/
goto LABEL_1104; /*0x10130185*/
v86 = &byte_104D7D02[3 * v6]; /*0x1013018b*/
while ( 1 ) /*0x10130192*/
{
if ( *v86 == 9 ) /*0x10130195*/
goto LABEL_1104; /*0x10130195*/
--v7; /*0x1013019b*/
v86 -= 3; /*0x1013019c*/
if ( v7 < 0 ) /*0x101301a1*/
goto LABEL_1105; /*0x101301a1*/
if ( v7 == 0 ) /*0x101301a7*/
goto LABEL_1104; /*0x101301a7*/
}
case 0x571: /*0x1013017c*/
if ( v6 == 0 ) /*0x101301b0*/
goto LABEL_1111; /*0x101301b0*/
v87 = &byte_104D7D02[3 * v6]; /*0x101301b6*/
do /*0x101301d5*/
{
if ( *v87 == 9 ) /*0x101301c3*/
break; /*0x101301c3*/
--v7; /*0x101301c9*/
v87 -= 3; /*0x101301ca*/
if ( v7 < 0 ) /*0x101301cf*/
goto LABEL_1112; /*0x101301cf*/
}
while ( v7 != 0 ); /*0x101301d5*/
goto LABEL_1111; /*0x101301d5*/
case 0x582: /*0x1013017c*/
if ( v6 == 0 ) /*0x101301de*/
goto LABEL_1118; /*0x101301de*/
v88 = &byte_104D7D02[3 * v6]; /*0x101301e4*/
do /*0x10130205*/
{
if ( *v88 == 9 ) /*0x101301f3*/
break; /*0x101301f3*/
--v7; /*0x101301f9*/
v88 -= 3; /*0x101301fa*/
if ( v7 < 0 ) /*0x101301ff*/
goto LABEL_1119; /*0x101301ff*/
}
while ( v7 != 0 ); /*0x10130205*/
goto LABEL_1118; /*0x10130205*/
case 0x5F7: /*0x1013017c*/
if ( v6 == 0 ) /*0x1013020e*/
goto LABEL_1125; /*0x1013020e*/
v89 = &byte_104D7D02[3 * v6]; /*0x10130214*/
do /*0x10130235*/
{
if ( *v89 == 9 ) /*0x10130223*/
break; /*0x10130223*/
--v7; /*0x10130229*/
v89 -= 3; /*0x1013022a*/
if ( v7 < 0 ) /*0x1013022f*/
goto LABEL_1126; /*0x1013022f*/
}
while ( v7 != 0 ); /*0x10130235*/
goto LABEL_1125; /*0x10130235*/
case 0x5F9: /*0x1013017c*/
if ( v6 == 0 ) /*0x1013023e*/
goto LABEL_1132; /*0x1013023e*/
v90 = &byte_104D7D02[3 * v6]; /*0x10130244*/
do /*0x10130265*/
{
if ( *v90 == 9 ) /*0x10130253*/
break; /*0x10130253*/
--v7; /*0x10130259*/
v90 -= 3; /*0x1013025a*/
if ( v7 < 0 ) /*0x1013025f*/
goto LABEL_1133; /*0x1013025f*/
}
while ( v7 != 0 ); /*0x10130265*/
goto LABEL_1132; /*0x10130265*/
case 0x5FA: /*0x1013017c*/
if ( v6 == 0 ) /*0x1013026e*/
goto LABEL_1139; /*0x1013026e*/
v91 = &byte_104D7D02[3 * v6]; /*0x10130274*/
do /*0x10130295*/
{
if ( *v91 == 9 ) /*0x10130283*/
break; /*0x10130283*/
--v7; /*0x10130289*/
v91 -= 3; /*0x1013028a*/
if ( v7 < 0 ) /*0x1013028f*/
goto LABEL_1140; /*0x1013028f*/
}
while ( v7 != 0 ); /*0x10130295*/
goto LABEL_1139; /*0x10130295*/
case 0x5FD: /*0x1013017c*/
if ( v6 == 0 ) /*0x101302ce*/
goto LABEL_1153; /*0x101302ce*/
v93 = &byte_104D7D02[3 * v6]; /*0x101302d4*/
do /*0x101302f5*/
{
if ( *v93 == 9 ) /*0x101302e3*/
break; /*0x101302e3*/
--v7; /*0x101302e9*/
v93 -= 3; /*0x101302ea*/
if ( v7 < 0 ) /*0x101302ef*/
goto LABEL_1154; /*0x101302ef*/
}
while ( v7 != 0 ); /*0x101302f5*/
goto LABEL_1153; /*0x101302f5*/
case 0x60B: /*0x1013017c*/
if ( v6 == 0 ) /*0x1013029e*/
goto LABEL_1146; /*0x1013029e*/
v92 = &byte_104D7D02[3 * v6]; /*0x101302a4*/
do /*0x101302c5*/
{
if ( *v92 == 9 ) /*0x101302b3*/
break; /*0x101302b3*/
--v7; /*0x101302b9*/
v92 -= 3; /*0x101302ba*/
if ( v7 < 0 ) /*0x101302bf*/
goto LABEL_1147; /*0x101302bf*/
}
while ( v7 != 0 ); /*0x101302c5*/
goto LABEL_1146; /*0x101302c5*/
case 0x613: /*0x1013017c*/
if ( v6 == 0 ) /*0x101302fe*/
goto LABEL_1160; /*0x101302fe*/
v94 = &byte_104D7D02[3 * v6]; /*0x10130304*/
do /*0x10130325*/
{
if ( *v94 == 9 ) /*0x10130313*/
break; /*0x10130313*/
--v7; /*0x10130319*/
v94 -= 3; /*0x1013031a*/
if ( v7 < 0 ) /*0x1013031f*/
goto LABEL_1161; /*0x1013031f*/
}
while ( v7 != 0 ); /*0x10130325*/
goto LABEL_1160; /*0x10130325*/
default:
v95 = byte_104D7D00[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1013032c*/
if ( v95 != 12 && v95 != 16 ) /*0x1013033b*/
goto LABEL_1210; /*0x1013033b*/
if ( v6 == 0 ) /*0x10130343*/
goto LABEL_575; /*0x10130343*/
v96 = &byte_104D7D02[3 * v6]; /*0x10130345*/
break; /*0x10130345*/
}
do /*0x1013036b*/
{
if ( *v96 == 17 ) /*0x10130353*/
break; /*0x10130353*/
v96 += 3; /*0x10130355*/
LOWORD(v7) = v7 + 1; /*0x10130358*/
if ( (int)v96 >= (int)byte_104D988C ) /*0x1013035f*/
goto LABEL_1210; /*0x1013035f*/
}
while ( v96 != byte_104D7D02 ); /*0x1013036b*/
LABEL_575:
word_1077D4F4[4 * v204] = v7; /*0x1013036d*/
goto LABEL_1210; /*0x10130379*/
case 16: /*0x1012f152*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x10130387*/
if ( v97 <= 0x549 ) /*0x10130391*/
{
if ( v97 != 1353 ) /*0x10130397*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x101303a3*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10130409*/
{
case 0x14A: /*0x10130409*/
LABEL_588:
v3 = 676; /*0x1013041a*/
break; /*0x1013041f*/
case 0x150: /*0x10130409*/
goto LABEL_612;
case 0x199: /*0x10130409*/
goto LABEL_626;
case 0x1B0: /*0x10130409*/
goto LABEL_1029;
case 0x1CF: /*0x10130409*/
v3 = 2020; /*0x10130410*/
break; /*0x10130415*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x101303a9*/
{
LABEL_585:
v3 = 662; /*0x101303e6*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x101303c1*/
{
case 0x4C: /*0x101303c1*/
goto LABEL_582;
case 0x123: /*0x101303c1*/
goto LABEL_595;
case 0x126: /*0x101303c1*/
LABEL_510:
v3 = 648; /*0x1013012e*/
break; /*0x10130133*/
case 0x128: /*0x101303c1*/
LABEL_583:
v3 = 649; /*0x101303d2*/
break; /*0x101303d7*/
case 0x12B: /*0x101303c1*/
LABEL_584:
v3 = 650; /*0x101303dc*/
break; /*0x101303e1*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10130426*/
{
v98 = &byte_104D7D02[3 * v6]; /*0x10130428*/
do /*0x1013043c*/
{
if ( *v98 == 1 ) /*0x10130432*/
break; /*0x10130432*/
--v7; /*0x10130434*/
v98 -= 3; /*0x10130435*/
if ( v7 < 0 ) /*0x1013043a*/
goto LABEL_595; /*0x1013043a*/
}
while ( v7 != 0 ); /*0x1013043c*/
}
goto LABEL_594; /*0x1013043c*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x1013045a*/
{
if ( v97 == 1533 ) /*0x10130460*/
{
if ( v6 != 0 ) /*0x10130576*/
{
v104 = &byte_104D7D02[3 * v6]; /*0x10130578*/
do /*0x1013058c*/
{
if ( *v104 == 1 ) /*0x10130582*/
break; /*0x10130582*/
--v7; /*0x10130584*/
v104 -= 3; /*0x10130585*/
if ( v7 < 0 ) /*0x1013058a*/
goto LABEL_640; /*0x1013058a*/
}
while ( v7 != 0 ); /*0x1013058c*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130592*/
LABEL_640:
v3 = 759; /*0x1013059a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1013047f*/
{
case 0x571: /*0x1013047f*/
if ( v6 != 0 ) /*0x10130488*/
{
v99 = &byte_104D7D02[3 * v6]; /*0x1013048a*/
do /*0x1013049d*/
{
if ( *v99 == 1 ) /*0x10130493*/
break; /*0x10130493*/
--v7; /*0x10130495*/
v99 -= 3; /*0x10130496*/
if ( v7 < 0 ) /*0x1013049b*/
goto LABEL_605; /*0x1013049b*/
}
while ( v7 != 0 ); /*0x1013049d*/
}
LABEL_604:
word_1077D4F4[4 * v204] = v7; /*0x1013049f*/
LABEL_605:
v3 = 672; /*0x101304ab*/
goto LABEL_1210; /*0x101304b0*/
case 0x582: /*0x1013047f*/
if ( v6 == 0 ) /*0x101304b7*/
goto LABEL_611; /*0x101304b7*/
v100 = &byte_104D7D02[3 * v6]; /*0x101304b9*/
while ( 1 ) /*0x101304c0*/
{
if ( *v100 == 1 ) /*0x101304c2*/
goto LABEL_611; /*0x101304c2*/
--v7; /*0x101304c4*/
v100 -= 3; /*0x101304c5*/
if ( v7 < 0 ) /*0x101304ca*/
goto LABEL_612; /*0x101304ca*/
if ( v7 == 0 ) /*0x101304cc*/
goto LABEL_611; /*0x101304cc*/
}
case 0x5F7: /*0x1013047f*/
if ( v6 != 0 ) /*0x101304e6*/
{
v101 = &byte_104D7D02[3 * v6]; /*0x101304e8*/
do /*0x101304fc*/
{
if ( *v101 == 1 ) /*0x101304f2*/
break; /*0x101304f2*/
--v7; /*0x101304f4*/
v101 -= 3; /*0x101304f5*/
if ( v7 < 0 ) /*0x101304fa*/
goto LABEL_619; /*0x101304fa*/
}
while ( v7 != 0 ); /*0x101304fc*/
}
LABEL_618:
word_1077D4F4[4 * v204] = v7; /*0x101304fe*/
LABEL_619:
v3 = 754; /*0x1013050a*/
goto LABEL_1210; /*0x1013050f*/
case 0x5F9: /*0x1013047f*/
if ( v6 != 0 ) /*0x10130516*/
{
v102 = &byte_104D7D02[3 * v6]; /*0x10130518*/
do /*0x1013052c*/
{
if ( *v102 == 1 ) /*0x10130522*/
break; /*0x10130522*/
--v7; /*0x10130524*/
v102 -= 3; /*0x10130525*/
if ( v7 < 0 ) /*0x1013052a*/
goto LABEL_626; /*0x1013052a*/
}
while ( v7 != 0 ); /*0x1013052c*/
}
LABEL_625:
word_1077D4F4[4 * v204] = v7; /*0x1013052e*/
LABEL_626:
v3 = 756; /*0x1013053a*/
goto LABEL_1210; /*0x1013053f*/
case 0x5FA: /*0x1013047f*/
if ( v6 == 0 ) /*0x10130546*/
goto LABEL_632; /*0x10130546*/
v103 = &byte_104D7D02[3 * v6]; /*0x10130548*/
break; /*0x10130548*/
default:
goto LABEL_1210;
}
do /*0x1013055c*/
{
if ( *v103 == 1 ) /*0x10130552*/
break; /*0x10130552*/
--v7; /*0x10130554*/
v103 -= 3; /*0x10130555*/
if ( v7 < 0 ) /*0x1013055a*/
goto LABEL_633; /*0x1013055a*/
}
while ( v7 != 0 ); /*0x1013055c*/
LABEL_632:
word_1077D4F4[4 * v204] = v7; /*0x1013055e*/
LABEL_633:
v3 = 757; /*0x1013056a*/
}
goto LABEL_1210; /*0x1013056f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x101305bd*/
{
case 0x60B: /*0x101305bd*/
if ( v6 != 0 ) /*0x101305c6*/
{
v105 = &byte_104D7D02[3 * v6]; /*0x101305c8*/
do /*0x101305dc*/
{
if ( *v105 == 1 ) /*0x101305d2*/
break; /*0x101305d2*/
--v7; /*0x101305d4*/
v105 -= 3; /*0x101305d5*/
if ( v7 < 0 ) /*0x101305da*/
goto LABEL_648; /*0x101305da*/
}
while ( v7 != 0 ); /*0x101305dc*/
}
word_1077D4F4[4 * v204] = v7; /*0x101305de*/
LABEL_648:
v3 = 765; /*0x101305ea*/
goto LABEL_1210; /*0x101305ef*/
case 0x613: /*0x101305bd*/
if ( v6 == 0 ) /*0x101305f6*/
goto LABEL_326; /*0x101305f6*/
v106 = &byte_104D7D02[3 * v6]; /*0x101305fc*/
break; /*0x101305fc*/
case 0x619: /*0x101305bd*/
goto LABEL_1209;
case 0x693: /*0x101305bd*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x10130617*/
{
if ( *v106 == 1 ) /*0x10130605*/
break; /*0x10130605*/
--v7; /*0x1013060b*/
v106 -= 3; /*0x1013060c*/
if ( v7 < 0 ) /*0x10130611*/
goto LABEL_327; /*0x10130611*/
}
while ( v7 != 0 ); /*0x10130617*/
LABEL_326:
word_1077D4F4[4 * v204] = v7; /*0x1012fb32*/
LABEL_327:
v3 = 770; /*0x1012fb3e*/
goto LABEL_1210; /*0x1012fb43*/
case 17: /*0x1012f152*/
switch ( *((_WORD *)v5 + 6) ) /*0x1013063c*/
{
case 0x29C: /*0x1013063c*/
goto LABEL_879;
case 0x2B3: /*0x1013063c*/
goto LABEL_662;
case 0x2B4: /*0x1013063c*/
goto LABEL_880;
case 0x2BA: /*0x1013063c*/
goto LABEL_881;
case 0x2BF: /*0x1013063c*/
goto LABEL_882;
case 0x2F9: /*0x1013063c*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x1012f152*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x1013065a*/
if ( v107 > 0x8A0 ) /*0x10130662*/
{
v109 = v107 - 2209; /*0x101306bb*/
if ( v109 == 0 ) /*0x101306c1*/
{
if ( v6 != 0 ) /*0x10130786*/
{
v115 = &byte_104D7D02[3 * v6]; /*0x10130788*/
do /*0x1013079c*/
{
if ( *v115 == 1 ) /*0x10130792*/
break; /*0x10130792*/
--v7; /*0x10130794*/
v115 -= 3; /*0x10130795*/
if ( v7 < 0 ) /*0x1013079a*/
goto LABEL_699; /*0x1013079a*/
}
while ( v7 != 0 ); /*0x1013079c*/
}
word_1077D4F4[4 * v204] = v7; /*0x101307a2*/
LABEL_699:
v3 = 2104; /*0x101307aa*/
goto LABEL_1210; /*0x101307af*/
}
v110 = v109 - 1; /*0x101306c7*/
if ( v110 == 0 ) /*0x101306c8*/
{
if ( v6 != 0 ) /*0x10130750*/
{
v114 = &byte_104D7D02[3 * v6]; /*0x10130752*/
do /*0x1013076c*/
{
if ( *v114 == 1 ) /*0x10130762*/
break; /*0x10130762*/
--v7; /*0x10130764*/
v114 -= 3; /*0x10130765*/
if ( v7 < 0 ) /*0x1013076a*/
goto LABEL_692; /*0x1013076a*/
}
while ( v7 != 0 ); /*0x1013076c*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130772*/
LABEL_692:
v3 = 2106; /*0x1013077a*/
goto LABEL_1210; /*0x1013077f*/
}
if ( v110 != 132 ) /*0x101306d4*/
{
LABEL_672:
v111 = byte_104D7D00[3 * *((unsigned __int16 *)v5 + 6)]; /*0x101306da*/
if ( v111 == 12 || v111 == 16 ) /*0x101306e9*/
{
if ( v6 != 0 ) /*0x101306f1*/
{
v112 = &byte_104D7D02[3 * v6]; /*0x101306f3*/
do /*0x10130711*/
{
if ( *v112 == 17 ) /*0x10130703*/
break; /*0x10130703*/
--v7; /*0x10130705*/
v112 -= 3; /*0x10130706*/
if ( v7 < 0 ) /*0x1013070b*/
goto LABEL_1210; /*0x1013070b*/
}
while ( v7 != 0 ); /*0x10130711*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130717*/
}
goto LABEL_1210; /*0x1013071f*/
}
if ( v6 != 0 ) /*0x10130726*/
{
v113 = &byte_104D7D02[3 * v6]; /*0x1013072c*/
do /*0x10130747*/
{
if ( *v113 == 1 ) /*0x10130735*/
break; /*0x10130735*/
--v7; /*0x1013073b*/
v113 -= 3; /*0x1013073c*/
if ( v7 < 0 ) /*0x10130741*/
goto LABEL_1147; /*0x10130741*/
}
while ( v7 != 0 ); /*0x10130747*/
}
LABEL_1146:
word_1077D4F4[4 * v204] = v7; /*0x10131738*/
goto LABEL_1147; /*0x1013173c*/
}
if ( v107 != 2208 ) /*0x10130668*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10130680*/
{
case 0x2B3: /*0x10130680*/
goto LABEL_662;
case 0x2BF: /*0x10130680*/
goto LABEL_882;
case 0x2C1: /*0x10130680*/
goto LABEL_15;
case 0x2FD: /*0x10130680*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x10130693*/
{
v108 = &byte_104D7D02[3 * v6]; /*0x10130699*/
do /*0x101306b4*/
{
if ( *v108 == 1 ) /*0x101306a2*/
break; /*0x101306a2*/
--v7; /*0x101306a8*/
v108 -= 3; /*0x101306a9*/
if ( v7 < 0 ) /*0x101306ae*/
goto LABEL_1105; /*0x101306ae*/
}
while ( v7 != 0 ); /*0x101306b4*/
}
LABEL_1104:
word_1077D4F4[4 * v204] = v7; /*0x101315ce*/
break;
default:
switch ( v8 ) /*0x101307b7*/
{
case 19: /*0x101307b7*/
switch ( *((_WORD *)v5 + 6) ) /*0x101307d6*/
{
case 0x549: /*0x101307d6*/
goto LABEL_821;
case 0x571: /*0x101307d6*/
goto LABEL_828;
case 0x582: /*0x101307d6*/
goto LABEL_835;
case 0x5F7: /*0x101307d6*/
goto LABEL_842;
case 0x5F9: /*0x101307d6*/
goto LABEL_849;
case 0x5FA: /*0x101307d6*/
goto LABEL_856;
case 0x5FD: /*0x101307d6*/
goto LABEL_870;
case 0x60B: /*0x101307d6*/
goto LABEL_863;
case 0x613: /*0x101307d6*/
goto LABEL_702;
default:
v116 = byte_104D7D00[3 * *((unsigned __int16 *)v5 + 6)]; /*0x101307e7*/
if ( v116 != 12 && v116 != 16 ) /*0x101307f6*/
goto LABEL_1210; /*0x101307f6*/
if ( v6 == 0 ) /*0x101307fe*/
goto LABEL_710; /*0x101307fe*/
v117 = &byte_104D7D02[3 * v6]; /*0x10130800*/
break; /*0x10130800*/
}
do /*0x10130818*/
{
if ( *v117 == 17 ) /*0x1013080a*/
break; /*0x1013080a*/
--v7; /*0x1013080c*/
v117 -= 3; /*0x1013080d*/
if ( v7 < 0 ) /*0x10130812*/
goto LABEL_1210; /*0x10130812*/
}
while ( v7 != 0 ); /*0x10130818*/
LABEL_710:
word_1077D4F4[4 * v204] = v7; /*0x1013081a*/
goto LABEL_1210; /*0x10130826*/
case 20: /*0x101307b7*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x10130834*/
if ( v118 > 0x5FD ) /*0x1013083e*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x101309bd*/
{
v132 = v118 - 2211; /*0x10130ac4*/
if ( v132 != 0 ) /*0x10130aca*/
{
if ( v132 == 6 ) /*0x10130ad3*/
{
if ( v6 != 0 ) /*0x10130adb*/
{
v133 = &byte_104D7D02[3 * v6]; /*0x10130ae1*/
do /*0x10130af8*/
{
if ( *v133 == 1 ) /*0x10130aea*/
break; /*0x10130aea*/
--v7; /*0x10130aec*/
v133 -= 3; /*0x10130aed*/
if ( v7 < 0 ) /*0x10130af2*/
goto LABEL_805; /*0x10130af2*/
}
while ( v7 != 0 ); /*0x10130af8*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130afe*/
LABEL_805:
v3 = 2007; /*0x10130b06*/
}
}
else
{
if ( v6 != 0 ) /*0x10130b12*/
{
v134 = &byte_104D7D02[3 * v6]; /*0x10130b18*/
do /*0x10130b34*/
{
if ( *v134 == 1 ) /*0x10130b22*/
break; /*0x10130b22*/
--v7; /*0x10130b28*/
v134 -= 3; /*0x10130b29*/
if ( v7 < 0 ) /*0x10130b2e*/
goto LABEL_812; /*0x10130b2e*/
}
while ( v7 != 0 ); /*0x10130b34*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130b3a*/
LABEL_812:
v3 = 2000; /*0x10130b42*/
}
}
else if ( v118 == 2210 ) /*0x101309c3*/
{
if ( v6 != 0 ) /*0x10130a8c*/
{
v131 = &byte_104D7D02[3 * v6]; /*0x10130a92*/
do /*0x10130aac*/
{
if ( *v131 == 1 ) /*0x10130aa2*/
break; /*0x10130aa2*/
--v7; /*0x10130aa4*/
v131 -= 3; /*0x10130aa5*/
if ( v7 < 0 ) /*0x10130aaa*/
goto LABEL_796; /*0x10130aaa*/
}
while ( v7 != 0 ); /*0x10130aac*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130ab2*/
LABEL_796:
v3 = 1999; /*0x10130aba*/
}
else
{
v126 = v118 - 1547; /*0x101309c9*/
if ( v126 != 0 ) /*0x101309cf*/
{
v127 = v126 - 8; /*0x101309d5*/
if ( v127 != 0 ) /*0x101309d8*/
{
if ( v127 == 653 ) /*0x101309e4*/
{
if ( v6 != 0 ) /*0x101309ec*/
{
v128 = &byte_104D7D02[3 * v6]; /*0x101309f2*/
do /*0x10130a0c*/
{
if ( *v128 == 1 ) /*0x10130a02*/
break; /*0x10130a02*/
--v7; /*0x10130a04*/
v128 -= 3; /*0x10130a05*/
if ( v7 < 0 ) /*0x10130a0a*/
goto LABEL_775; /*0x10130a0a*/
}
while ( v7 != 0 ); /*0x10130a0c*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130a12*/
LABEL_775:
v3 = 1997; /*0x10130a1a*/
}
}
else
{
if ( v6 != 0 ) /*0x10130a26*/
{
v129 = &byte_104D7D02[3 * v6]; /*0x10130a2c*/
do /*0x10130a3f*/
{
if ( *v129 == 1 ) /*0x10130a35*/
break; /*0x10130a35*/
--v7; /*0x10130a37*/
v129 -= 3; /*0x10130a38*/
if ( v7 < 0 ) /*0x10130a3d*/
goto LABEL_782; /*0x10130a3d*/
}
while ( v7 != 0 ); /*0x10130a3f*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130a45*/
LABEL_782:
v3 = 1263; /*0x10130a4d*/
}
}
else
{
if ( v6 != 0 ) /*0x10130a59*/
{
v130 = &byte_104D7D02[3 * v6]; /*0x10130a5f*/
do /*0x10130a72*/
{
if ( *v130 == 1 ) /*0x10130a68*/
break; /*0x10130a68*/
--v7; /*0x10130a6a*/
v130 -= 3; /*0x10130a6b*/
if ( v7 < 0 ) /*0x10130a70*/
goto LABEL_789; /*0x10130a70*/
}
while ( v7 != 0 ); /*0x10130a72*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130a78*/
LABEL_789:
v3 = 1256; /*0x10130a80*/
}
}
}
else if ( v118 == 1533 ) /*0x10130844*/
{
if ( v6 != 0 ) /*0x10130986*/
{
v125 = &byte_104D7D02[3 * v6]; /*0x1013098c*/
do /*0x1013099f*/
{
if ( *v125 == 1 ) /*0x10130995*/
break; /*0x10130995*/
--v7; /*0x10130997*/
v125 -= 3; /*0x10130998*/
if ( v7 < 0 ) /*0x1013099d*/
goto LABEL_763; /*0x1013099d*/
}
while ( v7 != 0 ); /*0x1013099f*/
}
word_1077D4F4[4 * v204] = v7; /*0x101309a5*/
LABEL_763:
v3 = 1253; /*0x101309ad*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10130863*/
{
case 0x549: /*0x10130863*/
if ( v6 != 0 ) /*0x1013086c*/
{
v119 = &byte_104D7D02[3 * v6]; /*0x1013086e*/
do /*0x10130881*/
{
if ( *v119 == 1 ) /*0x10130877*/
break; /*0x10130877*/
--v7; /*0x10130879*/
v119 -= 3; /*0x1013087a*/
if ( v7 < 0 ) /*0x1013087f*/
goto LABEL_721; /*0x1013087f*/
}
while ( v7 != 0 ); /*0x10130881*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130887*/
LABEL_721:
v3 = 1104; /*0x1013088f*/
break; /*0x10130894*/
case 0x571: /*0x10130863*/
if ( v6 != 0 ) /*0x1013089b*/
{
v120 = &byte_104D7D02[3 * v6]; /*0x1013089d*/
do /*0x101308b0*/
{
if ( *v120 == 1 ) /*0x101308a6*/
break; /*0x101308a6*/
--v7; /*0x101308a8*/
v120 -= 3; /*0x101308a9*/
if ( v7 < 0 ) /*0x101308ae*/
goto LABEL_728; /*0x101308ae*/
}
while ( v7 != 0 ); /*0x101308b0*/
}
word_1077D4F4[4 * v204] = v7; /*0x101308b6*/
LABEL_728:
v3 = 1140; /*0x101308be*/
break; /*0x101308c3*/
case 0x582: /*0x10130863*/
if ( v6 != 0 ) /*0x101308ca*/
{
v121 = &byte_104D7D02[3 * v6]; /*0x101308cc*/
do /*0x101308df*/
{
if ( *v121 == 1 ) /*0x101308d5*/
break; /*0x101308d5*/
--v7; /*0x101308d7*/
v121 -= 3; /*0x101308d8*/
if ( v7 < 0 ) /*0x101308dd*/
goto LABEL_735; /*0x101308dd*/
}
while ( v7 != 0 ); /*0x101308df*/
}
word_1077D4F4[4 * v204] = v7; /*0x101308e5*/
LABEL_735:
v3 = 1155; /*0x101308ed*/
break; /*0x101308f2*/
case 0x5F7: /*0x10130863*/
if ( v6 != 0 ) /*0x101308f9*/
{
v122 = &byte_104D7D02[3 * v6]; /*0x101308fb*/
do /*0x1013090e*/
{
if ( *v122 == 1 ) /*0x10130904*/
break; /*0x10130904*/
--v7; /*0x10130906*/
v122 -= 3; /*0x10130907*/
if ( v7 < 0 ) /*0x1013090c*/
goto LABEL_742; /*0x1013090c*/
}
while ( v7 != 0 ); /*0x1013090e*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130914*/
LABEL_742:
v3 = 1247; /*0x1013091c*/
break; /*0x10130921*/
case 0x5F9: /*0x10130863*/
if ( v6 != 0 ) /*0x10130928*/
{
v123 = &byte_104D7D02[3 * v6]; /*0x1013092a*/
do /*0x1013093d*/
{
if ( *v123 == 1 ) /*0x10130933*/
break; /*0x10130933*/
--v7; /*0x10130935*/
v123 -= 3; /*0x10130936*/
if ( v7 < 0 ) /*0x1013093b*/
goto LABEL_749; /*0x1013093b*/
}
while ( v7 != 0 ); /*0x1013093d*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130943*/
LABEL_749:
v3 = 1249; /*0x1013094b*/
break; /*0x10130950*/
case 0x5FA: /*0x10130863*/
if ( v6 != 0 ) /*0x10130957*/
{
v124 = &byte_104D7D02[3 * v6]; /*0x10130959*/
do /*0x1013096c*/
{
if ( *v124 == 1 ) /*0x10130962*/
break; /*0x10130962*/
--v7; /*0x10130964*/
v124 -= 3; /*0x10130965*/
if ( v7 < 0 ) /*0x1013096a*/
goto LABEL_756; /*0x1013096a*/
}
while ( v7 != 0 ); /*0x1013096c*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130972*/
LABEL_756:
v3 = 1250; /*0x1013097a*/
break; /*0x1013097f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x101307b7*/
switch ( *((_WORD *)v5 + 6) ) /*0x10130b72*/
{
case 0x549: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130b7b*/
{
v135 = &byte_104D7D02[3 * v6]; /*0x10130b81*/
do /*0x10130b9c*/
{
if ( *v135 == 1 ) /*0x10130b8a*/
break; /*0x10130b8a*/
--v7; /*0x10130b90*/
v135 -= 3; /*0x10130b91*/
if ( v7 < 0 ) /*0x10130b96*/
goto LABEL_821; /*0x10130b96*/
}
while ( v7 != 0 ); /*0x10130b9c*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130ba2*/
LABEL_821:
v3 = 1267; /*0x10130baa*/
break; /*0x10130baf*/
case 0x571: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130bb6*/
{
v136 = &byte_104D7D02[3 * v6]; /*0x10130bbc*/
do /*0x10130bd7*/
{
if ( *v136 == 1 ) /*0x10130bc5*/
break; /*0x10130bc5*/
--v7; /*0x10130bcb*/
v136 -= 3; /*0x10130bcc*/
if ( v7 < 0 ) /*0x10130bd1*/
goto LABEL_828; /*0x10130bd1*/
}
while ( v7 != 0 ); /*0x10130bd7*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130bdd*/
LABEL_828:
v3 = 1286; /*0x10130be5*/
break; /*0x10130bea*/
case 0x582: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130bf1*/
{
v137 = &byte_104D7D02[3 * v6]; /*0x10130bf7*/
do /*0x10130c14*/
{
if ( *v137 == 1 ) /*0x10130c02*/
break; /*0x10130c02*/
--v7; /*0x10130c08*/
v137 -= 3; /*0x10130c09*/
if ( v7 < 0 ) /*0x10130c0e*/
goto LABEL_835; /*0x10130c0e*/
}
while ( v7 != 0 ); /*0x10130c14*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130c1a*/
LABEL_835:
v3 = 1295; /*0x10130c22*/
break; /*0x10130c27*/
case 0x5F7: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130c2e*/
{
v138 = &byte_104D7D02[3 * v6]; /*0x10130c34*/
do /*0x10130c54*/
{
if ( *v138 == 1 ) /*0x10130c42*/
break; /*0x10130c42*/
--v7; /*0x10130c48*/
v138 -= 3; /*0x10130c49*/
if ( v7 < 0 ) /*0x10130c4e*/
goto LABEL_842; /*0x10130c4e*/
}
while ( v7 != 0 ); /*0x10130c54*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130c5a*/
LABEL_842:
v3 = 1333; /*0x10130c62*/
break; /*0x10130c67*/
case 0x5F9: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130c6e*/
{
v139 = &byte_104D7D02[3 * v6]; /*0x10130c74*/
do /*0x10130c94*/
{
if ( *v139 == 1 ) /*0x10130c82*/
break; /*0x10130c82*/
--v7; /*0x10130c88*/
v139 -= 3; /*0x10130c89*/
if ( v7 < 0 ) /*0x10130c8e*/
goto LABEL_849; /*0x10130c8e*/
}
while ( v7 != 0 ); /*0x10130c94*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130c9a*/
LABEL_849:
v3 = 1335; /*0x10130ca2*/
break; /*0x10130ca7*/
case 0x5FA: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130cae*/
{
v140 = &byte_104D7D02[3 * v6]; /*0x10130cb4*/
do /*0x10130cd4*/
{
if ( *v140 == 1 ) /*0x10130cc2*/
break; /*0x10130cc2*/
--v7; /*0x10130cc8*/
v140 -= 3; /*0x10130cc9*/
if ( v7 < 0 ) /*0x10130cce*/
goto LABEL_856; /*0x10130cce*/
}
while ( v7 != 0 ); /*0x10130cd4*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130cda*/
LABEL_856:
v3 = 1336; /*0x10130ce2*/
break; /*0x10130ce7*/
case 0x5FD: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130d2e*/
{
v142 = &byte_104D7D02[3 * v6]; /*0x10130d34*/
do /*0x10130d54*/
{
if ( *v142 == 1 ) /*0x10130d42*/
break; /*0x10130d42*/
--v7; /*0x10130d48*/
v142 -= 3; /*0x10130d49*/
if ( v7 < 0 ) /*0x10130d4e*/
goto LABEL_870; /*0x10130d4e*/
}
while ( v7 != 0 ); /*0x10130d54*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130d5a*/
LABEL_870:
v3 = 1340; /*0x10130d62*/
break; /*0x10130d67*/
case 0x60B: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130cee*/
{
v141 = &byte_104D7D02[3 * v6]; /*0x10130cf4*/
do /*0x10130d14*/
{
if ( *v141 == 1 ) /*0x10130d02*/
break; /*0x10130d02*/
--v7; /*0x10130d08*/
v141 -= 3; /*0x10130d09*/
if ( v7 < 0 ) /*0x10130d0e*/
goto LABEL_863; /*0x10130d0e*/
}
while ( v7 != 0 ); /*0x10130d14*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130d1a*/
LABEL_863:
v3 = 1345; /*0x10130d22*/
break; /*0x10130d27*/
case 0x613: /*0x10130b72*/
if ( v6 != 0 ) /*0x10130d6e*/
{
v143 = &byte_104D7D02[3 * v6]; /*0x10130d74*/
while ( *v143 != 1 ) /*0x10130d82*/
{
--v7; /*0x10130d88*/
v143 -= 3; /*0x10130d89*/
if ( v7 < 0 ) /*0x10130d8e*/
{
LABEL_702:
v3 = 1350; /*0x101307dd*/
goto LABEL_1210; /*0x101307e2*/
}
if ( v7 == 0 ) /*0x10130d94*/
break; /*0x10130d94*/
}
}
word_1077D4F4[4 * v204] = v7; /*0x10130d96*/
v3 = 1350; /*0x10130da2*/
break; /*0x10130da7*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x101307b7*/
switch ( *((_WORD *)v5 + 6) ) /*0x10130dce*/
{
case 0x29C: /*0x10130dce*/
LABEL_879:
v3 = 318; /*0x10130dd5*/
break; /*0x10130dda*/
case 0x2B3: /*0x10130dce*/
LABEL_662:
v3 = 346; /*0x10130687*/
break; /*0x1013068c*/
case 0x2B4: /*0x10130dce*/
LABEL_880:
v3 = 347; /*0x10130ddf*/
break; /*0x10130de4*/
case 0x2BA: /*0x10130dce*/
LABEL_881:
v3 = 352; /*0x10130de9*/
break; /*0x10130dee*/
case 0x2BF: /*0x10130dce*/
LABEL_882:
v3 = 356; /*0x10130df3*/
break; /*0x10130df8*/
case 0x2F9: /*0x10130dce*/
LABEL_657:
v3 = 416; /*0x10130643*/
break; /*0x10130648*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x101307b7*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x10130e06*/
if ( v144 <= 0x5FD ) /*0x10130e10*/
{
if ( v144 != 1533 ) /*0x10130e16*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10130e35*/
{
case 0x549: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130e3e*/
{
v145 = &byte_104D7D02[3 * v6]; /*0x10130e44*/
do /*0x10130e60*/
{
if ( *v145 == 1 ) /*0x10130e52*/
break; /*0x10130e52*/
--v7; /*0x10130e54*/
v145 -= 3; /*0x10130e55*/
if ( v7 < 0 ) /*0x10130e5a*/
goto LABEL_893; /*0x10130e5a*/
}
while ( v7 != 0 ); /*0x10130e60*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130e66*/
LABEL_893:
v3 = 1561; /*0x10130e6e*/
break; /*0x10130e73*/
case 0x571: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130e7a*/
{
v146 = &byte_104D7D02[3 * v6]; /*0x10130e80*/
do /*0x10130e97*/
{
if ( *v146 == 1 ) /*0x10130e89*/
break; /*0x10130e89*/
--v7; /*0x10130e8b*/
v146 -= 3; /*0x10130e8c*/
if ( v7 < 0 ) /*0x10130e91*/
goto LABEL_900; /*0x10130e91*/
}
while ( v7 != 0 ); /*0x10130e97*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130e9d*/
LABEL_900:
v3 = 1593; /*0x10130ea5*/
break; /*0x10130eaa*/
case 0x582: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130eb1*/
{
v147 = &byte_104D7D02[3 * v6]; /*0x10130eb7*/
do /*0x10130ecc*/
{
if ( *v147 == 1 ) /*0x10130ec2*/
break; /*0x10130ec2*/
--v7; /*0x10130ec4*/
v147 -= 3; /*0x10130ec5*/
if ( v7 < 0 ) /*0x10130eca*/
goto LABEL_907; /*0x10130eca*/
}
while ( v7 != 0 ); /*0x10130ecc*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130ed2*/
LABEL_907:
v3 = 1603; /*0x10130eda*/
break; /*0x10130edf*/
case 0x5F7: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130ee6*/
{
v148 = &byte_104D7D02[3 * v6]; /*0x10130eec*/
do /*0x10130f03*/
{
if ( *v148 == 1 ) /*0x10130ef5*/
break; /*0x10130ef5*/
--v7; /*0x10130ef7*/
v148 -= 3; /*0x10130ef8*/
if ( v7 < 0 ) /*0x10130efd*/
goto LABEL_914; /*0x10130efd*/
}
while ( v7 != 0 ); /*0x10130f03*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130f09*/
LABEL_914:
v3 = 1675; /*0x10130f11*/
break; /*0x10130f16*/
case 0x5F9: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130f1d*/
{
v149 = &byte_104D7D02[3 * v6]; /*0x10130f23*/
do /*0x10130f40*/
{
if ( *v149 == 1 ) /*0x10130f32*/
break; /*0x10130f32*/
--v7; /*0x10130f34*/
v149 -= 3; /*0x10130f35*/
if ( v7 < 0 ) /*0x10130f3a*/
goto LABEL_921; /*0x10130f3a*/
}
while ( v7 != 0 ); /*0x10130f40*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130f46*/
LABEL_921:
v3 = 1677; /*0x10130f4e*/
break; /*0x10130f53*/
case 0x5FA: /*0x10130e35*/
if ( v6 != 0 ) /*0x10130f5a*/
{
v150 = &byte_104D7D02[3 * v6]; /*0x10130f60*/
do /*0x10130f7b*/
{
if ( *v150 == 1 ) /*0x10130f69*/
break; /*0x10130f69*/
--v7; /*0x10130f6f*/
v150 -= 3; /*0x10130f70*/
if ( v7 < 0 ) /*0x10130f75*/
goto LABEL_928; /*0x10130f75*/
}
while ( v7 != 0 ); /*0x10130f7b*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130f81*/
LABEL_928:
v3 = 1678; /*0x10130f89*/
break; /*0x10130f8e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10130f95*/
{
v151 = &byte_104D7D02[3 * v6]; /*0x10130f9b*/
do /*0x10130fb6*/
{
if ( *v151 == 1 ) /*0x10130fa4*/
break; /*0x10130fa4*/
--v7; /*0x10130faa*/
v151 -= 3; /*0x10130fab*/
if ( v7 < 0 ) /*0x10130fb0*/
goto LABEL_935; /*0x10130fb0*/
}
while ( v7 != 0 ); /*0x10130fb6*/
}
word_1077D4F4[4 * v204] = v7; /*0x10130fbc*/
LABEL_935:
v3 = 1680; /*0x10130fc4*/
goto LABEL_1210; /*0x10130fc9*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10130fd4*/
{
if ( v144 != 2208 ) /*0x10130fda*/
{
v152 = v144 - 1547; /*0x10130fe0*/
if ( v152 != 0 ) /*0x10130fe6*/
{
if ( v152 == 8 ) /*0x10130fef*/
{
if ( v6 != 0 ) /*0x10130ff7*/
{
v153 = &byte_104D7D02[3 * v6]; /*0x10130ffd*/
do /*0x10131018*/
{
if ( *v153 == 1 ) /*0x10131006*/
break; /*0x10131006*/
--v7; /*0x1013100c*/
v153 -= 3; /*0x1013100d*/
if ( v7 < 0 ) /*0x10131012*/
goto LABEL_946; /*0x10131012*/
}
while ( v7 != 0 ); /*0x10131018*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013101e*/
LABEL_946:
v3 = 1690; /*0x10131026*/
}
goto LABEL_1210; /*0x1013102b*/
}
if ( v6 != 0 ) /*0x10131032*/
{
v154 = &byte_104D7D02[3 * v6]; /*0x10131038*/
do /*0x10131054*/
{
if ( *v154 == 1 ) /*0x10131042*/
break; /*0x10131042*/
--v7; /*0x10131048*/
v154 -= 3; /*0x10131049*/
if ( v7 < 0 ) /*0x1013104e*/
goto LABEL_953; /*0x1013104e*/
}
while ( v7 != 0 ); /*0x10131054*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013105a*/
LABEL_953:
v3 = 1683; /*0x10131062*/
goto LABEL_1210; /*0x10131067*/
}
LABEL_1209:
v3 = 1778; /*0x10131982*/
goto LABEL_1210; /*0x10131982*/
}
if ( v144 != 2210 ) /*0x10131072*/
{
if ( v144 == 2342 ) /*0x1013107e*/
v3 = 1880; /*0x10131084*/
goto LABEL_1210; /*0x10131089*/
}
LABEL_173:
v3 = 1780; /*0x1012f683*/
goto LABEL_1210; /*0x1012f688*/
case 24: /*0x101307b7*/
switch ( *((_WORD *)v5 + 6) ) /*0x101310b4*/
{
case 0x549: /*0x101310b4*/
if ( v6 == 0 ) /*0x101310bd*/
goto LABEL_1208; /*0x101310bd*/
v155 = &byte_104D7D02[3 * v6]; /*0x101310c3*/
while ( 1 ) /*0x101310d0*/
{
if ( *v155 == 1 ) /*0x101310d2*/
goto LABEL_1208; /*0x101310d2*/
--v7; /*0x101310d8*/
v155 -= 3; /*0x101310d9*/
if ( v7 < 0 ) /*0x101310de*/
goto LABEL_1209; /*0x101310de*/
if ( v7 == 0 ) /*0x101310e4*/
goto LABEL_1208; /*0x101310e4*/
}
case 0x571: /*0x101310b4*/
if ( v6 != 0 ) /*0x101310ed*/
{
v156 = &byte_104D7D02[3 * v6]; /*0x101310f3*/
do /*0x1013110c*/
{
if ( *v156 == 1 ) /*0x10131102*/
break; /*0x10131102*/
--v7; /*0x10131104*/
v156 -= 3; /*0x10131105*/
if ( v7 < 0 ) /*0x1013110a*/
goto LABEL_971; /*0x1013110a*/
}
while ( v7 != 0 ); /*0x1013110c*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013110e*/
LABEL_971:
v3 = 1804; /*0x1013111a*/
goto LABEL_1210; /*0x1013111f*/
case 0x582: /*0x101310b4*/
if ( v6 != 0 ) /*0x10131126*/
{
v157 = &byte_104D7D02[3 * v6]; /*0x1013112c*/
do /*0x1013113f*/
{
if ( *v157 == 1 ) /*0x10131135*/
break; /*0x10131135*/
--v7; /*0x10131137*/
v157 -= 3; /*0x10131138*/
if ( v7 < 0 ) /*0x1013113d*/
goto LABEL_978; /*0x1013113d*/
}
while ( v7 != 0 ); /*0x1013113f*/
}
word_1077D4F4[4 * v204] = v7; /*0x10131141*/
LABEL_978:
v3 = 1813; /*0x1013114d*/
goto LABEL_1210; /*0x10131152*/
case 0x5F7: /*0x101310b4*/
if ( v6 != 0 ) /*0x10131159*/
{
v158 = &byte_104D7D02[3 * v6]; /*0x1013115f*/
do /*0x10131176*/
{
if ( *v158 == 1 ) /*0x10131168*/
break; /*0x10131168*/
--v7; /*0x1013116a*/
v158 -= 3; /*0x1013116b*/
if ( v7 < 0 ) /*0x10131170*/
goto LABEL_985; /*0x10131170*/
}
while ( v7 != 0 ); /*0x10131176*/
}
word_1077D4F4[4 * v204] = v7; /*0x10131178*/
LABEL_985:
v3 = 1872; /*0x10131184*/
goto LABEL_1210; /*0x10131189*/
case 0x5F9: /*0x101310b4*/
if ( v6 != 0 ) /*0x10131190*/
{
v159 = &byte_104D7D02[3 * v6]; /*0x10131196*/
do /*0x101311b0*/
{
if ( *v159 == 1 ) /*0x101311a2*/
break; /*0x101311a2*/
--v7; /*0x101311a4*/
v159 -= 3; /*0x101311a5*/
if ( v7 < 0 ) /*0x101311aa*/
goto LABEL_992; /*0x101311aa*/
}
while ( v7 != 0 ); /*0x101311b0*/
}
word_1077D4F4[4 * v204] = v7; /*0x101311b2*/
LABEL_992:
v3 = 1874; /*0x101311be*/
goto LABEL_1210; /*0x101311c3*/
case 0x5FA: /*0x101310b4*/
if ( v6 != 0 ) /*0x101311ca*/
{
v160 = &byte_104D7D02[3 * v6]; /*0x101311d0*/
do /*0x101311eb*/
{
if ( *v160 == 1 ) /*0x101311d9*/
break; /*0x101311d9*/
--v7; /*0x101311df*/
v160 -= 3; /*0x101311e0*/
if ( v7 < 0 ) /*0x101311e5*/
goto LABEL_999; /*0x101311e5*/
}
while ( v7 != 0 ); /*0x101311eb*/
}
word_1077D4F4[4 * v204] = v7; /*0x101311ed*/
LABEL_999:
v3 = 1875; /*0x101311f9*/
goto LABEL_1210; /*0x101311fe*/
case 0x5FD: /*0x101310b4*/
if ( v6 != 0 ) /*0x1013122f*/
{
v162 = &byte_104D7D02[3 * v6]; /*0x10131235*/
do /*0x10131254*/
{
if ( *v162 == 1 ) /*0x10131242*/
break; /*0x10131242*/
--v7; /*0x10131248*/
v162 -= 3; /*0x10131249*/
if ( v7 < 0 ) /*0x1013124e*/
goto LABEL_1012; /*0x1013124e*/
}
while ( v7 != 0 ); /*0x10131254*/
}
word_1077D4F4[4 * v204] = v7; /*0x10131256*/
LABEL_1012:
v3 = 1877; /*0x10131262*/
goto LABEL_1210; /*0x10131267*/
case 0x60B: /*0x101310b4*/
if ( v6 == 0 ) /*0x10131205*/
goto LABEL_1074; /*0x10131205*/
v161 = &byte_104D7D02[3 * v6]; /*0x1013120b*/
do /*0x10131226*/
{
if ( *v161 == 1 ) /*0x10131214*/
break; /*0x10131214*/
--v7; /*0x1013121a*/
v161 -= 3; /*0x1013121b*/
if ( v7 < 0 ) /*0x10131220*/
goto LABEL_1075; /*0x10131220*/
}
while ( v7 != 0 ); /*0x10131226*/
goto LABEL_1074; /*0x10131226*/
case 0x613: /*0x101310b4*/
if ( v6 == 0 ) /*0x1013126e*/
goto LABEL_1088; /*0x1013126e*/
v163 = &byte_104D7D02[3 * v6]; /*0x10131274*/
break; /*0x10131274*/
default:
goto LABEL_1210;
}
do /*0x10131294*/
{
if ( *v163 == 1 ) /*0x10131282*/
break; /*0x10131282*/
--v7; /*0x10131288*/
v163 -= 3; /*0x10131289*/
if ( v7 < 0 ) /*0x1013128e*/
goto LABEL_1089; /*0x1013128e*/
}
while ( v7 != 0 ); /*0x10131294*/
break;
case 26: /*0x101307b7*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x101312a4*/
if ( v164 <= 0x5FA ) /*0x101312ae*/
{
if ( v164 == 1530 ) /*0x101312b4*/
{
if ( v6 != 0 ) /*0x1013141e*/
{
v170 = &byte_104D7D02[3 * v6]; /*0x10131424*/
do /*0x10131444*/
{
if ( *v170 == 1 ) /*0x10131432*/
break; /*0x10131432*/
--v7; /*0x10131438*/
v170 -= 3; /*0x10131439*/
if ( v7 < 0 ) /*0x1013143e*/
goto LABEL_1064; /*0x1013143e*/
}
while ( v7 != 0 ); /*0x10131444*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013144a*/
LABEL_1064:
v3 = 2085; /*0x10131452*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x101312d3*/
{
case 0x549: /*0x101312d3*/
if ( v6 == 0 ) /*0x101312dc*/
goto LABEL_1028; /*0x101312dc*/
v165 = &byte_104D7D02[3 * v6]; /*0x101312e2*/
while ( 1 ) /*0x101312f0*/
{
if ( *v165 == 1 ) /*0x101312f2*/
goto LABEL_1028; /*0x101312f2*/
--v7; /*0x101312f8*/
v165 -= 3; /*0x101312f9*/
if ( v7 < 0 ) /*0x101312fe*/
goto LABEL_1029; /*0x101312fe*/
if ( v7 == 0 ) /*0x10131304*/
goto LABEL_1028; /*0x10131304*/
}
case 0x571: /*0x101312d3*/
if ( v6 != 0 ) /*0x1013131e*/
{
v166 = &byte_104D7D02[3 * v6]; /*0x10131324*/
do /*0x10131344*/
{
if ( *v166 == 1 ) /*0x10131332*/
break; /*0x10131332*/
--v7; /*0x10131338*/
v166 -= 3; /*0x10131339*/
if ( v7 < 0 ) /*0x1013133e*/
goto LABEL_1036; /*0x1013133e*/
}
while ( v7 != 0 ); /*0x10131344*/
}
word_1077D4F4[4 * v204] = v7; /*0x10131346*/
LABEL_1036:
v3 = 2018; /*0x10131352*/
goto LABEL_1210; /*0x10131357*/
case 0x582: /*0x101312d3*/
if ( v6 != 0 ) /*0x1013135e*/
{
v167 = &byte_104D7D02[3 * v6]; /*0x10131364*/
do /*0x10131384*/
{
if ( *v167 == 1 ) /*0x10131372*/
break; /*0x10131372*/
--v7; /*0x10131378*/
v167 -= 3; /*0x10131379*/
if ( v7 < 0 ) /*0x1013137e*/
goto LABEL_1043; /*0x1013137e*/
}
while ( v7 != 0 ); /*0x10131384*/
}
word_1077D4F4[4 * v204] = v7; /*0x10131386*/
LABEL_1043:
v3 = 2028; /*0x10131392*/
goto LABEL_1210; /*0x10131397*/
case 0x5F7: /*0x101312d3*/
if ( v6 != 0 ) /*0x1013139e*/
{
v168 = &byte_104D7D02[3 * v6]; /*0x101313a4*/
do /*0x101313c4*/
{
if ( *v168 == 1 ) /*0x101313b2*/
break; /*0x101313b2*/
--v7; /*0x101313b8*/
v168 -= 3; /*0x101313b9*/
if ( v7 < 0 ) /*0x101313be*/
goto LABEL_1050; /*0x101313be*/
}
while ( v7 != 0 ); /*0x101313c4*/
}
word_1077D4F4[4 * v204] = v7; /*0x101313c6*/
LABEL_1050:
v3 = 2081; /*0x101313d2*/
goto LABEL_1210; /*0x101313d7*/
case 0x5F9: /*0x101312d3*/
if ( v6 == 0 ) /*0x101313de*/
goto LABEL_1056; /*0x101313de*/
v169 = &byte_104D7D02[3 * v6]; /*0x101313e4*/
break; /*0x101313e4*/
default:
goto LABEL_1210;
}
do /*0x10131404*/
{
if ( *v169 == 1 ) /*0x101313f2*/
break; /*0x101313f2*/
--v7; /*0x101313f8*/
v169 -= 3; /*0x101313f9*/
if ( v7 < 0 ) /*0x101313fe*/
goto LABEL_1057; /*0x101313fe*/
}
while ( v7 != 0 ); /*0x10131404*/
LABEL_1056:
word_1077D4F4[4 * v204] = v7; /*0x10131406*/
LABEL_1057:
v3 = 2083; /*0x10131412*/
}
goto LABEL_1210; /*0x10131417*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x10131462*/
{
if ( v164 == 2342 ) /*0x10131539*/
{
if ( v6 != 0 ) /*0x10131541*/
{
v175 = &byte_104D7D02[3 * v6]; /*0x10131547*/
do /*0x10131564*/
{
if ( *v175 == 1 ) /*0x10131552*/
break; /*0x10131552*/
--v7; /*0x10131558*/
v175 -= 3; /*0x10131559*/
if ( v7 < 0 ) /*0x1013155e*/
goto LABEL_1075; /*0x1013155e*/
}
while ( v7 != 0 ); /*0x10131564*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013156a*/
v3 = 1880; /*0x10131572*/
}
goto LABEL_1210; /*0x10131577*/
}
if ( v164 != 1555 ) /*0x10131468*/
{
v171 = v164 - 1533; /*0x1013146e*/
if ( v171 == 0 ) /*0x10131474*/
{
if ( v6 != 0 ) /*0x101314c0*/
{
v173 = &byte_104D7D02[3 * v6]; /*0x101314c6*/
do /*0x101314e0*/
{
if ( *v173 == 1 ) /*0x101314d2*/
break; /*0x101314d2*/
--v7; /*0x101314d4*/
v173 -= 3; /*0x101314d5*/
if ( v7 < 0 ) /*0x101314da*/
goto LABEL_1082; /*0x101314da*/
}
while ( v7 != 0 ); /*0x101314e0*/
}
word_1077D4F4[4 * v204] = v7; /*0x101314e6*/
LABEL_1082:
v3 = 2088; /*0x101314ee*/
goto LABEL_1210; /*0x101314f3*/
}
if ( v171 != 14 ) /*0x1013147d*/
goto LABEL_1210; /*0x1013147d*/
if ( v6 != 0 ) /*0x10131485*/
{
v172 = &byte_104D7D02[3 * v6]; /*0x1013148b*/
do /*0x101314a6*/
{
if ( *v172 == 1 ) /*0x10131494*/
break; /*0x10131494*/
--v7; /*0x1013149a*/
v172 -= 3; /*0x1013149b*/
if ( v7 < 0 ) /*0x101314a0*/
goto LABEL_1075; /*0x101314a0*/
}
while ( v7 != 0 ); /*0x101314a6*/
}
goto LABEL_1074; /*0x101314a6*/
}
if ( v6 != 0 ) /*0x101314fa*/
{
v174 = &byte_104D7D02[3 * v6]; /*0x10131500*/
do /*0x1013151b*/
{
if ( *v174 == 1 ) /*0x10131509*/
break; /*0x10131509*/
--v7; /*0x1013150f*/
v174 -= 3; /*0x10131510*/
if ( v7 < 0 ) /*0x10131515*/
goto LABEL_1089; /*0x10131515*/
}
while ( v7 != 0 ); /*0x1013151b*/
}
break;
case 27: /*0x101307b7*/
switch ( *((_WORD *)v5 + 6) ) /*0x101315a2*/
{
case 0x549: /*0x101315a2*/
if ( v6 == 0 ) /*0x101315ab*/
goto LABEL_1104; /*0x101315ab*/
v176 = &byte_104D7D02[3 * v6]; /*0x101315b1*/
while ( 1 ) /*0x101315b8*/
{
if ( *v176 == 1 ) /*0x101315ba*/
goto LABEL_1104; /*0x101315ba*/
--v7; /*0x101315c0*/
v176 -= 3; /*0x101315c1*/
if ( v7 < 0 ) /*0x101315c6*/
goto LABEL_1105; /*0x101315c6*/
if ( v7 == 0 ) /*0x101315cc*/
goto LABEL_1104; /*0x101315cc*/
}
case 0x571: /*0x101315a2*/
if ( v6 != 0 ) /*0x101315e6*/
{
v177 = &byte_104D7D02[3 * v6]; /*0x101315ec*/
do /*0x10131607*/
{
if ( *v177 == 1 ) /*0x101315f5*/
break; /*0x101315f5*/
--v7; /*0x101315fb*/
v177 -= 3; /*0x101315fc*/
if ( v7 < 0 ) /*0x10131601*/
goto LABEL_1112; /*0x10131601*/
}
while ( v7 != 0 ); /*0x10131607*/
}
LABEL_1111:
word_1077D4F4[4 * v204] = v7; /*0x10131609*/
LABEL_1112:
v3 = 2126; /*0x10131615*/
goto LABEL_1210; /*0x1013161a*/
case 0x582: /*0x101315a2*/
if ( v6 != 0 ) /*0x10131621*/
{
v178 = &byte_104D7D02[3 * v6]; /*0x10131627*/
do /*0x10131644*/
{
if ( *v178 == 1 ) /*0x10131632*/
break; /*0x10131632*/
--v7; /*0x10131638*/
v178 -= 3; /*0x10131639*/
if ( v7 < 0 ) /*0x1013163e*/
goto LABEL_1119; /*0x1013163e*/
}
while ( v7 != 0 ); /*0x10131644*/
}
LABEL_1118:
word_1077D4F4[4 * v204] = v7; /*0x10131646*/
LABEL_1119:
v3 = 2135; /*0x10131652*/
goto LABEL_1210; /*0x10131657*/
case 0x5F7: /*0x101315a2*/
if ( v6 != 0 ) /*0x1013165e*/
{
v179 = &byte_104D7D02[3 * v6]; /*0x10131664*/
do /*0x10131684*/
{
if ( *v179 == 1 ) /*0x10131672*/
break; /*0x10131672*/
--v7; /*0x10131678*/
v179 -= 3; /*0x10131679*/
if ( v7 < 0 ) /*0x1013167e*/
goto LABEL_1126; /*0x1013167e*/
}
while ( v7 != 0 ); /*0x10131684*/
}
LABEL_1125:
word_1077D4F4[4 * v204] = v7; /*0x10131686*/
LABEL_1126:
v3 = 2194; /*0x10131692*/
goto LABEL_1210; /*0x10131697*/
case 0x5F9: /*0x101315a2*/
if ( v6 != 0 ) /*0x1013169e*/
{
v180 = &byte_104D7D02[3 * v6]; /*0x101316a4*/
do /*0x101316c0*/
{
if ( *v180 == 1 ) /*0x101316b2*/
break; /*0x101316b2*/
--v7; /*0x101316b4*/
v180 -= 3; /*0x101316b5*/
if ( v7 < 0 ) /*0x101316ba*/
goto LABEL_1133; /*0x101316ba*/
}
while ( v7 != 0 ); /*0x101316c0*/
}
LABEL_1132:
word_1077D4F4[4 * v204] = v7; /*0x101316c2*/
LABEL_1133:
v3 = 2195; /*0x101316ce*/
goto LABEL_1210; /*0x101316d3*/
case 0x5FA: /*0x101315a2*/
if ( v6 != 0 ) /*0x101316da*/
{
v181 = &byte_104D7D02[3 * v6]; /*0x101316e0*/
do /*0x101316fb*/
{
if ( *v181 == 1 ) /*0x101316e9*/
break; /*0x101316e9*/
--v7; /*0x101316ef*/
v181 -= 3; /*0x101316f0*/
if ( v7 < 0 ) /*0x101316f5*/
goto LABEL_1140; /*0x101316f5*/
}
while ( v7 != 0 ); /*0x101316fb*/
}
LABEL_1139:
word_1077D4F4[4 * v204] = v7; /*0x101316fd*/
LABEL_1140:
v3 = 2196; /*0x10131709*/
goto LABEL_1210; /*0x1013170e*/
case 0x5FD: /*0x101315a2*/
if ( v6 != 0 ) /*0x10131750*/
{
v183 = &byte_104D7D02[3 * v6]; /*0x10131756*/
do /*0x10131774*/
{
if ( *v183 == 1 ) /*0x10131762*/
break; /*0x10131762*/
--v7; /*0x10131768*/
v183 -= 3; /*0x10131769*/
if ( v7 < 0 ) /*0x1013176e*/
goto LABEL_1154; /*0x1013176e*/
}
while ( v7 != 0 ); /*0x10131774*/
}
LABEL_1153:
word_1077D4F4[4 * v204] = v7; /*0x10131776*/
LABEL_1154:
v3 = 2198; /*0x10131782*/
goto LABEL_1210; /*0x10131787*/
case 0x60B: /*0x101315a2*/
if ( v6 == 0 ) /*0x10131715*/
goto LABEL_1146; /*0x10131715*/
v182 = &byte_104D7D02[3 * v6]; /*0x1013171b*/
do /*0x10131736*/
{
if ( *v182 == 1 ) /*0x10131724*/
break; /*0x10131724*/
--v7; /*0x1013172a*/
v182 -= 3; /*0x1013172b*/
if ( v7 < 0 ) /*0x10131730*/
goto LABEL_1147; /*0x10131730*/
}
while ( v7 != 0 ); /*0x10131736*/
goto LABEL_1146; /*0x10131736*/
case 0x613: /*0x101315a2*/
if ( v6 != 0 ) /*0x1013178e*/
{
v184 = &byte_104D7D02[3 * v6]; /*0x10131794*/
do /*0x101317b4*/
{
if ( *v184 == 1 ) /*0x101317a2*/
break; /*0x101317a2*/
--v7; /*0x101317a8*/
v184 -= 3; /*0x101317a9*/
if ( v7 < 0 ) /*0x101317ae*/
goto LABEL_1161; /*0x101317ae*/
}
while ( v7 != 0 ); /*0x101317b4*/
}
LABEL_1160:
word_1077D4F4[4 * v204] = v7; /*0x101317b6*/
LABEL_1161:
v3 = 2205; /*0x101317c2*/
goto LABEL_1210; /*0x101317c7*/
default:
v185 = byte_104D7D00[3 * *((unsigned __int16 *)v5 + 6)]; /*0x101317cc*/
if ( v185 != 12 && v185 != 16 ) /*0x101317df*/
goto LABEL_1210; /*0x101317df*/
if ( v6 == 0 ) /*0x101317e7*/
goto LABEL_1169; /*0x101317e7*/
v186 = &byte_104D7D02[3 * v6]; /*0x101317ed*/
break; /*0x101317ed*/
}
do /*0x10131809*/
{
if ( *v186 == 17 ) /*0x101317f7*/
break; /*0x101317f7*/
--v7; /*0x101317fd*/
v186 -= 3; /*0x101317fe*/
if ( v7 < 0 ) /*0x10131803*/
goto LABEL_1210; /*0x10131803*/
}
while ( v7 != 0 ); /*0x10131809*/
LABEL_1169:
word_1077D4F4[4 * v204] = v7; /*0x1013180b*/
goto LABEL_1210; /*0x10131817*/
case 28: /*0x101307b7*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x10131825*/
if ( v187 > 0x1CF ) /*0x1013182f*/
{
v191 = v187 - 1561; /*0x101318f8*/
if ( v191 != 0 ) /*0x101318fe*/
{
if ( v191 == 122 ) /*0x10131907*/
{
if ( v6 != 0 ) /*0x1013190f*/
{
v192 = &byte_104D7D02[3 * v6]; /*0x10131915*/
do /*0x10131934*/
{
if ( *v192 == 1 ) /*0x10131922*/
break; /*0x10131922*/
--v7; /*0x10131928*/
v192 -= 3; /*0x10131929*/
if ( v7 < 0 ) /*0x1013192e*/
goto LABEL_1075; /*0x1013192e*/
}
while ( v7 != 0 ); /*0x10131934*/
}
word_1077D4F4[4 * v204] = v7; /*0x1013193a*/
v3 = 1880; /*0x10131942*/
}
goto LABEL_1210; /*0x10131947*/
}
if ( v6 != 0 ) /*0x1013194e*/
{
v193 = &byte_104D7D02[3 * v6]; /*0x10131954*/
do /*0x10131974*/
{
if ( *v193 == 1 ) /*0x10131962*/
break; /*0x10131962*/
--v7; /*0x10131968*/
v193 -= 3; /*0x10131969*/
if ( v7 < 0 ) /*0x1013196e*/
goto LABEL_1209; /*0x1013196e*/
}
while ( v7 != 0 ); /*0x10131974*/
}
LABEL_1208:
word_1077D4F4[4 * v204] = v7; /*0x10131976*/
goto LABEL_1209; /*0x1013197a*/
}
switch ( v187 ) /*0x10131835*/
{
case 0x4Cu: /*0x10131835*/
if ( v6 != 0 ) /*0x1013187d*/
{
v189 = &byte_104D7D02[3 * v6]; /*0x10131883*/
do /*0x101318a4*/
{
if ( *v189 == 1 ) /*0x10131892*/
break; /*0x10131892*/
--v7; /*0x10131898*/
v189 -= 3; /*0x10131899*/
if ( v7 < 0 ) /*0x1013189e*/
goto LABEL_1187; /*0x1013189e*/
}
while ( v7 != 0 ); /*0x101318a4*/
}
word_1077D4F4[4 * v204] = v7; /*0x101318aa*/
LABEL_1187:
v3 = 1937; /*0x101318b2*/
goto LABEL_1210; /*0x101318b7*/
case 0x1B0u: /*0x10131835*/
if ( v6 != 0 ) /*0x10131852*/
{
v188 = &byte_104D7D02[3 * v6]; /*0x10131858*/
do /*0x10131874*/
{
if ( *v188 == 1 ) /*0x10131862*/
break; /*0x10131862*/
--v7; /*0x10131868*/
v188 -= 3; /*0x10131869*/
if ( v7 < 0 ) /*0x1013186e*/
goto LABEL_1029; /*0x1013186e*/
}
while ( v7 != 0 ); /*0x10131874*/
}
LABEL_1028:
word_1077D4F4[4 * v204] = v7; /*0x10131306*/
LABEL_1029:
v3 = 1997; /*0x10131312*/
goto LABEL_1210; /*0x10131317*/
case 0x1CFu: /*0x10131835*/
if ( v6 != 0 ) /*0x101318be*/
{
v190 = &byte_104D7D02[3 * v6]; /*0x101318c4*/
do /*0x101318e0*/
{
if ( *v190 == 1 ) /*0x101318d2*/
break; /*0x101318d2*/
--v7; /*0x101318d4*/
v190 -= 3; /*0x101318d5*/
if ( v7 < 0 ) /*0x101318da*/
goto LABEL_1194; /*0x101318da*/
}
while ( v7 != 0 ); /*0x101318e0*/
}
word_1077D4F4[4 * v204] = v7; /*0x101318e6*/
LABEL_1194:
v3 = 2020; /*0x101318ee*/
goto LABEL_1210; /*0x101318f3*/
default:
goto LABEL_1210; /*0x1013184a*/
}
default:
goto LABEL_1210; /*0x1013181f*/
}
LABEL_1088:
word_1077D4F4[4 * v204] = v7; /*0x1013151d*/
LABEL_1089:
v3 = 1887; /*0x10131529*/
goto LABEL_1210; /*0x1013152e*/
}
LABEL_1105:
v3 = 2103; /*0x101315da*/
goto LABEL_1210; /*0x101315df*/
}
++v2; /*0x1012f111*/
v4 += 6; /*0x1012f112*/
if ( v2 >= v0 ) /*0x1012f117*/
goto LABEL_1240; /*0x1012f117*/
}
LABEL_1239:
v1 = v205; /*0x10131ae5*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_1077D4DD; /*0x10131ae9*/
v205 = ++v1; /*0x10131af6*/
}
while ( v1 < (unsigned __int8)byte_1077D4DD - 1 ); /*0x10131afa*/
}
return 0; /*0x10131b02*/
}
