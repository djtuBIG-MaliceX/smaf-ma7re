// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026B450
// address: 0x1026b450
// end: 0x1026deaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026B450()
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

v0 = (unsigned __int8)byte_10795D5D; /*0x1026b455*/
v1 = 0; /*0x1026b45c*/
v205 = 0; /*0x1026b463*/
if ( (unsigned __int8)byte_10795D5D > 1u ) /*0x1026b467*/
{
do /*0x1026de9a*/
{
v204 = 3 * v1; /*0x1026b47e*/
if ( dword_10795D68[6 * v1] == 0 ) /*0x1026b482*/
{
v2 = v1 + 1; /*0x1026b488*/
v3 = 2350; /*0x1026b48d*/
if ( v1 + 1 < v0 ) /*0x1026b492*/
{
v4 = &dword_10795D68[6 * v2]; /*0x1026b49b*/
while ( *v4 != 2 ) /*0x1026b4a7*/
{
if ( *v4 == 0 ) /*0x1026b4af*/
{
v5 = &dword_10795D68[6 * v2]; /*0x1026b4c1*/
if ( v5 == nullptr ) /*0x1026b4ca*/
break; /*0x1026b4ca*/
v6 = word_10795D74[4 * v204]; /*0x1026b4d4*/
v7 = v6; /*0x1026b4dc*/
v8 = byte_1073B4CA[3 * v6]; /*0x1026b4e6*/
switch ( v8 ) /*0x1026b4f2*/
{
case 1: /*0x1026b4f2*/
goto LABEL_1210; /*0x1026b4f2*/
case 2: /*0x1026b4f2*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x1026b4fd*/
if ( v9 <= 0x8A0 ) /*0x1026b506*/
{
if ( v9 != 2208 ) /*0x1026b508*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026b51f*/
{
case 0x2B3: /*0x1026b51f*/
goto LABEL_662;
case 0x2BF: /*0x1026b51f*/
goto LABEL_882;
case 0x2C1: /*0x1026b51f*/
goto LABEL_15;
case 0x2FD: /*0x1026b51f*/
goto LABEL_235;
case 0x302: /*0x1026b51f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x1026b530*/
goto LABEL_1210; /*0x1026b535*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1026b551*/
{
case 0x8A2: /*0x1026b551*/
v3 = 1892; /*0x1026b558*/
break; /*0x1026b55d*/
case 0x8A9: /*0x1026b551*/
v3 = 1898; /*0x1026b562*/
break; /*0x1026b567*/
case 0x8DC: /*0x1026b551*/
v3 = 1945; /*0x1026b56c*/
break; /*0x1026b571*/
case 0x926: /*0x1026b551*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_10795D74[4 * v204]; /*0x1026dd27*/
if ( v6 != v194 ) /*0x1026dd37*/
{
v195 = byte_1073B4C8[3 * v6]; /*0x1026dd41*/
if ( v195 == 21 || byte_1073B4CA[3 * v6] == 1 ) /*0x1026dd52*/
{
if ( byte_1073B4C8[3 * v194] == 21 ) /*0x1026dd60*/
goto LABEL_1219; /*0x1026dd60*/
if ( byte_1073B4CA[3 * v194] != 1 ) /*0x1026dd6d*/
{
v196 = &dword_10795D70[2 * v204]; /*0x1026dd7a*/
v197 = *v196 + 140; /*0x1026dd81*/
goto LABEL_1223; /*0x1026dd87*/
}
}
if ( byte_1073B4C8[3 * v194] == 21 || byte_1073B4CA[3 * v194] == 1 ) /*0x1026dda1*/
{
LABEL_1219:
if ( v195 != 21 && byte_1073B4CA[3 * v6] != 1 ) /*0x1026ddb6*/
{
v198 = dword_10795D70[2 * v204]; /*0x1026ddbc*/
v196 = &dword_10795D70[2 * v204]; /*0x1026ddc9*/
if ( v198 <= 0x8C ) /*0x1026ddd0*/
v197 = dword_10795D3C; /*0x1026ddda*/
else
v197 = v198 - 140; /*0x1026ddd2*/
LABEL_1223:
*v196 = v197; /*0x1026dde0*/
}
}
}
if ( v3 == 2350 ) /*0x1026dde8*/
goto LABEL_1239; /*0x1026dde8*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x1026ddee*/
v200 = byte_1073B4C8[3 * v199]; /*0x1026ddf2*/
if ( v200 == 21 || byte_1073B4CA[3 * v199] == 1 ) /*0x1026de09*/
{
if ( byte_1073B4C8[3 * v3] == 21 ) /*0x1026de17*/
goto LABEL_1233; /*0x1026de17*/
if ( byte_1073B4CA[3 * v3] != 1 ) /*0x1026de24*/
{
v201 = v5[2] + 140; /*0x1026de2d*/
goto LABEL_1237; /*0x1026de32*/
}
}
if ( byte_1073B4C8[3 * v3] == 21 || byte_1073B4CA[3 * v3] == 1 ) /*0x1026de4c*/
{
LABEL_1233:
if ( v200 != 21 && byte_1073B4CA[3 * v199] != 1 ) /*0x1026de62*/
{
v202 = v5[2]; /*0x1026de68*/
if ( v202 <= 0x8C ) /*0x1026de70*/
v201 = dword_10795D3C; /*0x1026de79*/
else
v201 = v202 - 140; /*0x1026de72*/
LABEL_1237:
v5[2] = v201; /*0x1026de7e*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x1026de81*/
goto LABEL_1239; /*0x1026de81*/
case 3: /*0x1026b4f2*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026b59c*/
{
case 0x549: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b5a5*/
{
v10 = &byte_1073B4CA[3 * v6]; /*0x1026b5a7*/
do /*0x1026b5bc*/
{
if ( *v10 == 1 ) /*0x1026b5b2*/
break; /*0x1026b5b2*/
--v7; /*0x1026b5b4*/
v10 -= 3; /*0x1026b5b5*/
if ( v7 < 0 ) /*0x1026b5ba*/
goto LABEL_29; /*0x1026b5ba*/
}
while ( v7 != 0 ); /*0x1026b5bc*/
}
word_10795D74[4 * v204] = v7; /*0x1026b5c2*/
LABEL_29:
v3 = 171; /*0x1026b5ca*/
break; /*0x1026b5cf*/
case 0x571: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b5d6*/
{
v11 = &byte_1073B4CA[3 * v6]; /*0x1026b5d8*/
do /*0x1026b5ec*/
{
if ( *v11 == 1 ) /*0x1026b5e2*/
break; /*0x1026b5e2*/
--v7; /*0x1026b5e4*/
v11 -= 3; /*0x1026b5e5*/
if ( v7 < 0 ) /*0x1026b5ea*/
goto LABEL_36; /*0x1026b5ea*/
}
while ( v7 != 0 ); /*0x1026b5ec*/
}
word_10795D74[4 * v204] = v7; /*0x1026b5f2*/
LABEL_36:
v3 = 195; /*0x1026b5fa*/
break; /*0x1026b5ff*/
case 0x582: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b606*/
{
v12 = &byte_1073B4CA[3 * v6]; /*0x1026b608*/
do /*0x1026b61c*/
{
if ( *v12 == 1 ) /*0x1026b612*/
break; /*0x1026b612*/
--v7; /*0x1026b614*/
v12 -= 3; /*0x1026b615*/
if ( v7 < 0 ) /*0x1026b61a*/
goto LABEL_43; /*0x1026b61a*/
}
while ( v7 != 0 ); /*0x1026b61c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b622*/
LABEL_43:
v3 = 205; /*0x1026b62a*/
break; /*0x1026b62f*/
case 0x5F7: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b636*/
{
v13 = &byte_1073B4CA[3 * v6]; /*0x1026b638*/
do /*0x1026b64c*/
{
if ( *v13 == 1 ) /*0x1026b642*/
break; /*0x1026b642*/
--v7; /*0x1026b644*/
v13 -= 3; /*0x1026b645*/
if ( v7 < 0 ) /*0x1026b64a*/
goto LABEL_50; /*0x1026b64a*/
}
while ( v7 != 0 ); /*0x1026b64c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b652*/
LABEL_50:
v3 = 271; /*0x1026b65a*/
break; /*0x1026b65f*/
case 0x5F9: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b666*/
{
v14 = &byte_1073B4CA[3 * v6]; /*0x1026b668*/
do /*0x1026b67c*/
{
if ( *v14 == 1 ) /*0x1026b672*/
break; /*0x1026b672*/
--v7; /*0x1026b674*/
v14 -= 3; /*0x1026b675*/
if ( v7 < 0 ) /*0x1026b67a*/
goto LABEL_57; /*0x1026b67a*/
}
while ( v7 != 0 ); /*0x1026b67c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b682*/
LABEL_57:
v3 = 273; /*0x1026b68a*/
break; /*0x1026b68f*/
case 0x5FA: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b696*/
{
v15 = &byte_1073B4CA[3 * v6]; /*0x1026b698*/
do /*0x1026b6ac*/
{
if ( *v15 == 1 ) /*0x1026b6a2*/
break; /*0x1026b6a2*/
--v7; /*0x1026b6a4*/
v15 -= 3; /*0x1026b6a5*/
if ( v7 < 0 ) /*0x1026b6aa*/
goto LABEL_64; /*0x1026b6aa*/
}
while ( v7 != 0 ); /*0x1026b6ac*/
}
word_10795D74[4 * v204] = v7; /*0x1026b6b2*/
LABEL_64:
v3 = 275; /*0x1026b6ba*/
break; /*0x1026b6bf*/
case 0x5FD: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b6f6*/
{
v17 = &byte_1073B4CA[3 * v6]; /*0x1026b6f8*/
do /*0x1026b70c*/
{
if ( *v17 == 1 ) /*0x1026b702*/
break; /*0x1026b702*/
--v7; /*0x1026b704*/
v17 -= 3; /*0x1026b705*/
if ( v7 < 0 ) /*0x1026b70a*/
goto LABEL_78; /*0x1026b70a*/
}
while ( v7 != 0 ); /*0x1026b70c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b712*/
LABEL_78:
v3 = 279; /*0x1026b71a*/
break; /*0x1026b71f*/
case 0x60B: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b6c6*/
{
v16 = &byte_1073B4CA[3 * v6]; /*0x1026b6c8*/
do /*0x1026b6dc*/
{
if ( *v16 == 1 ) /*0x1026b6d2*/
break; /*0x1026b6d2*/
--v7; /*0x1026b6d4*/
v16 -= 3; /*0x1026b6d5*/
if ( v7 < 0 ) /*0x1026b6da*/
goto LABEL_71; /*0x1026b6da*/
}
while ( v7 != 0 ); /*0x1026b6dc*/
}
word_10795D74[4 * v204] = v7; /*0x1026b6e2*/
LABEL_71:
v3 = 283; /*0x1026b6ea*/
break; /*0x1026b6ef*/
case 0x613: /*0x1026b59c*/
if ( v6 != 0 ) /*0x1026b726*/
{
v18 = &byte_1073B4CA[3 * v6]; /*0x1026b728*/
do /*0x1026b73c*/
{
if ( *v18 == 1 ) /*0x1026b732*/
break; /*0x1026b732*/
--v7; /*0x1026b734*/
v18 -= 3; /*0x1026b735*/
if ( v7 < 0 ) /*0x1026b73a*/
goto LABEL_85; /*0x1026b73a*/
}
while ( v7 != 0 ); /*0x1026b73c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b742*/
LABEL_85:
v3 = 288; /*0x1026b74a*/
break; /*0x1026b74f*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x1026b4f2*/
case 13: /*0x1026b4f2*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026b774*/
{
case 0x549: /*0x1026b774*/
goto LABEL_821;
case 0x571: /*0x1026b774*/
goto LABEL_828;
case 0x582: /*0x1026b774*/
goto LABEL_835;
case 0x5F7: /*0x1026b774*/
goto LABEL_842;
case 0x5F9: /*0x1026b774*/
goto LABEL_849;
case 0x5FA: /*0x1026b774*/
goto LABEL_856;
case 0x5FD: /*0x1026b774*/
goto LABEL_870;
case 0x60B: /*0x1026b774*/
goto LABEL_863;
case 0x613: /*0x1026b774*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x1026b4f2*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x1026b784*/
if ( v19 > 0x5F7 ) /*0x1026b78e*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026b8b1*/
{
case 0x5F9: /*0x1026b8b1*/
if ( v6 == 0 ) /*0x1026b8ba*/
goto LABEL_219; /*0x1026b8ba*/
v27 = &byte_1073B4CA[3 * v6]; /*0x1026b8c0*/
while ( 1 ) /*0x1026b8c7*/
{
if ( *v27 == 1 ) /*0x1026b8c9*/
goto LABEL_219; /*0x1026b8c9*/
--v7; /*0x1026b8cf*/
v27 -= 3; /*0x1026b8d0*/
if ( v7 < 0 ) /*0x1026b8d5*/
goto LABEL_220; /*0x1026b8d5*/
if ( v7 == 0 ) /*0x1026b8db*/
goto LABEL_219; /*0x1026b8db*/
}
case 0x5FA: /*0x1026b8b1*/
if ( v6 != 0 ) /*0x1026b8e4*/
{
v28 = &byte_1073B4CA[3 * v6]; /*0x1026b8e6*/
do /*0x1026b8fc*/
{
if ( *v28 == 1 ) /*0x1026b8f2*/
break; /*0x1026b8f2*/
--v7; /*0x1026b8f4*/
v28 -= 3; /*0x1026b8f5*/
if ( v7 < 0 ) /*0x1026b8fa*/
goto LABEL_139; /*0x1026b8fa*/
}
while ( v7 != 0 ); /*0x1026b8fc*/
}
word_10795D74[4 * v204] = v7; /*0x1026b8fe*/
LABEL_139:
v3 = 410; /*0x1026b90a*/
goto LABEL_1210; /*0x1026b90f*/
case 0x5FD: /*0x1026b8b1*/
if ( v6 != 0 ) /*0x1026b946*/
{
v30 = &byte_1073B4CA[3 * v6]; /*0x1026b948*/
do /*0x1026b95c*/
{
if ( *v30 == 1 ) /*0x1026b952*/
break; /*0x1026b952*/
--v7; /*0x1026b954*/
v30 -= 3; /*0x1026b955*/
if ( v7 < 0 ) /*0x1026b95a*/
goto LABEL_153; /*0x1026b95a*/
}
while ( v7 != 0 ); /*0x1026b95c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b95e*/
LABEL_153:
v3 = 414; /*0x1026b96a*/
goto LABEL_1210; /*0x1026b96f*/
case 0x60B: /*0x1026b8b1*/
if ( v6 != 0 ) /*0x1026b916*/
{
v29 = &byte_1073B4CA[3 * v6]; /*0x1026b918*/
do /*0x1026b92c*/
{
if ( *v29 == 1 ) /*0x1026b922*/
break; /*0x1026b922*/
--v7; /*0x1026b924*/
v29 -= 3; /*0x1026b925*/
if ( v7 < 0 ) /*0x1026b92a*/
goto LABEL_146; /*0x1026b92a*/
}
while ( v7 != 0 ); /*0x1026b92c*/
}
word_10795D74[4 * v204] = v7; /*0x1026b92e*/
LABEL_146:
v3 = 422; /*0x1026b93a*/
goto LABEL_1210; /*0x1026b93f*/
case 0x613: /*0x1026b8b1*/
if ( v6 == 0 ) /*0x1026b976*/
goto LABEL_159; /*0x1026b976*/
v31 = &byte_1073B4CA[3 * v6]; /*0x1026b978*/
break; /*0x1026b978*/
default:
goto LABEL_1210;
}
do /*0x1026b98c*/
{
if ( *v31 == 1 ) /*0x1026b982*/
break; /*0x1026b982*/
--v7; /*0x1026b984*/
v31 -= 3; /*0x1026b985*/
if ( v7 < 0 ) /*0x1026b98a*/
goto LABEL_160; /*0x1026b98a*/
}
while ( v7 != 0 ); /*0x1026b98c*/
LABEL_159:
word_10795D74[4 * v204] = v7; /*0x1026b98e*/
LABEL_160:
v3 = 428; /*0x1026b99a*/
goto LABEL_1210; /*0x1026b99f*/
}
if ( v19 != 1527 ) /*0x1026b794*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x1026b7a0*/
{
v23 = v19 - 1393; /*0x1026b7fc*/
if ( v23 != 0 ) /*0x1026b802*/
{
if ( v23 == 17 ) /*0x1026b807*/
{
if ( v6 != 0 ) /*0x1026b80f*/
{
v24 = &byte_1073B4CA[3 * v6]; /*0x1026b811*/
do /*0x1026b824*/
{
if ( *v24 == 1 ) /*0x1026b81a*/
break; /*0x1026b81a*/
--v7; /*0x1026b81c*/
v24 -= 3; /*0x1026b81d*/
if ( v7 < 0 ) /*0x1026b822*/
goto LABEL_112; /*0x1026b822*/
}
while ( v7 != 0 ); /*0x1026b824*/
}
word_10795D74[4 * v204] = v7; /*0x1026b82a*/
LABEL_112:
v3 = 336; /*0x1026b832*/
}
}
else
{
if ( v6 != 0 ) /*0x1026b83e*/
{
v25 = &byte_1073B4CA[3 * v6]; /*0x1026b840*/
do /*0x1026b853*/
{
if ( *v25 == 1 ) /*0x1026b849*/
break; /*0x1026b849*/
--v7; /*0x1026b84b*/
v25 -= 3; /*0x1026b84c*/
if ( v7 < 0 ) /*0x1026b851*/
goto LABEL_119; /*0x1026b851*/
}
while ( v7 != 0 ); /*0x1026b853*/
}
word_10795D74[4 * v204] = v7; /*0x1026b859*/
LABEL_119:
v3 = 323; /*0x1026b861*/
}
goto LABEL_1210; /*0x1026b837*/
}
if ( v19 != 1353 ) /*0x1026b7a2*/
{
v20 = v19 - 648; /*0x1026b7a4*/
if ( v20 != 0 ) /*0x1026b7aa*/
{
v21 = v20 - 57; /*0x1026b7ac*/
if ( v21 != 0 ) /*0x1026b7af*/
{
if ( v21 == 17 ) /*0x1026b7b8*/
v3 = 377; /*0x1026b7be*/
}
else
{
LABEL_15:
v3 = 358; /*0x1026b526*/
}
}
else
{
v3 = 294; /*0x1026b7c8*/
}
goto LABEL_1210; /*0x1026b7c3*/
}
if ( v6 != 0 ) /*0x1026b7d4*/
{
v22 = &byte_1073B4CA[3 * v6]; /*0x1026b7da*/
do /*0x1026b7f5*/
{
if ( *v22 == 1 ) /*0x1026b7e3*/
break; /*0x1026b7e3*/
--v7; /*0x1026b7e9*/
v22 -= 3; /*0x1026b7ea*/
if ( v7 < 0 ) /*0x1026b7ef*/
goto LABEL_189; /*0x1026b7ef*/
}
while ( v7 != 0 ); /*0x1026b7f5*/
}
goto LABEL_188; /*0x1026b7f5*/
}
if ( v6 != 0 ) /*0x1026b86d*/
{
v26 = &byte_1073B4CA[3 * v6]; /*0x1026b873*/
do /*0x1026b894*/
{
if ( *v26 == 1 ) /*0x1026b882*/
break; /*0x1026b882*/
--v7; /*0x1026b888*/
v26 -= 3; /*0x1026b889*/
if ( v7 < 0 ) /*0x1026b88e*/
goto LABEL_199; /*0x1026b88e*/
}
while ( v7 != 0 ); /*0x1026b894*/
}
LABEL_198:
word_10795D74[4 * v204] = v7; /*0x1026baee*/
LABEL_199:
v3 = 407; /*0x1026bafa*/
goto LABEL_1210; /*0x1026baff*/
case 6: /*0x1026b4f2*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x1026b9ad*/
if ( v32 <= 0x5FD ) /*0x1026b9b6*/
{
if ( v32 != 1533 ) /*0x1026b9b8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026b9d5*/
{
case 0x549: /*0x1026b9d5*/
goto LABEL_893;
case 0x571: /*0x1026b9d5*/
goto LABEL_900;
case 0x582: /*0x1026b9d5*/
goto LABEL_907;
case 0x5F7: /*0x1026b9d5*/
goto LABEL_914;
case 0x5F9: /*0x1026b9d5*/
goto LABEL_921;
case 0x5FA: /*0x1026b9d5*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x1026b9b8*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x1026b9e1*/
{
if ( v32 != 2208 ) /*0x1026b9e3*/
{
v33 = v32 - 1547; /*0x1026b9e9*/
if ( v33 != 0 ) /*0x1026b9ee*/
{
if ( v33 == 8 ) /*0x1026b9f7*/
v3 = 1690; /*0x1026b9fd*/
goto LABEL_1210; /*0x1026ba02*/
}
goto LABEL_953; /*0x1026b9ee*/
}
goto LABEL_1209; /*0x1026b9e3*/
}
if ( v32 != 2210 ) /*0x1026ba0c*/
{
if ( v32 == 2342 ) /*0x1026ba13*/
v3 = 1880; /*0x1026ba19*/
goto LABEL_1210; /*0x1026ba1e*/
}
goto LABEL_173; /*0x1026ba0c*/
case 7: /*0x1026b4f2*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x1026ba36*/
if ( v34 > 0x5F9 ) /*0x1026ba40*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026bbad*/
{
case 0x5FA: /*0x1026bbad*/
if ( v6 != 0 ) /*0x1026bbb6*/
{
v44 = &byte_1073B4CA[3 * v6]; /*0x1026bbb8*/
do /*0x1026bbcc*/
{
if ( *v44 == 1 ) /*0x1026bbc2*/
break; /*0x1026bbc2*/
--v7; /*0x1026bbc4*/
v44 -= 3; /*0x1026bbc5*/
if ( v7 < 0 ) /*0x1026bbca*/
goto LABEL_228; /*0x1026bbca*/
}
while ( v7 != 0 ); /*0x1026bbcc*/
}
word_10795D74[4 * v204] = v7; /*0x1026bbce*/
LABEL_228:
v3 = 410; /*0x1026bbda*/
goto LABEL_1210; /*0x1026bbdf*/
case 0x5FD: /*0x1026bbad*/
if ( v6 != 0 ) /*0x1026bc16*/
{
v46 = &byte_1073B4CA[3 * v6]; /*0x1026bc18*/
do /*0x1026bc2c*/
{
if ( *v46 == 1 ) /*0x1026bc22*/
break; /*0x1026bc22*/
--v7; /*0x1026bc24*/
v46 -= 3; /*0x1026bc25*/
if ( v7 < 0 ) /*0x1026bc2a*/
goto LABEL_242; /*0x1026bc2a*/
}
while ( v7 != 0 ); /*0x1026bc2c*/
}
word_10795D74[4 * v204] = v7; /*0x1026bc2e*/
LABEL_242:
v3 = 414; /*0x1026bc3a*/
goto LABEL_1210; /*0x1026bc3f*/
case 0x60B: /*0x1026bbad*/
if ( v6 != 0 ) /*0x1026bbe6*/
{
v45 = &byte_1073B4CA[3 * v6]; /*0x1026bbe8*/
do /*0x1026bbfc*/
{
if ( *v45 == 1 ) /*0x1026bbf2*/
break; /*0x1026bbf2*/
--v7; /*0x1026bbf4*/
v45 -= 3; /*0x1026bbf5*/
if ( v7 < 0 ) /*0x1026bbfa*/
goto LABEL_235; /*0x1026bbfa*/
}
while ( v7 != 0 ); /*0x1026bbfc*/
}
word_10795D74[4 * v204] = v7; /*0x1026bbfe*/
LABEL_235:
v3 = 422; /*0x1026bc0a*/
goto LABEL_1210; /*0x1026bc0f*/
case 0x613: /*0x1026bbad*/
if ( v6 == 0 ) /*0x1026bc46*/
goto LABEL_248; /*0x1026bc46*/
v47 = &byte_1073B4CA[3 * v6]; /*0x1026bc48*/
break; /*0x1026bc48*/
case 0x619: /*0x1026bbad*/
goto LABEL_1209;
case 0x693: /*0x1026bbad*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x1026bc5c*/
{
if ( *v47 == 1 ) /*0x1026bc52*/
break; /*0x1026bc52*/
--v7; /*0x1026bc54*/
v47 -= 3; /*0x1026bc55*/
if ( v7 < 0 ) /*0x1026bc5a*/
goto LABEL_249; /*0x1026bc5a*/
}
while ( v7 != 0 ); /*0x1026bc5c*/
LABEL_248:
word_10795D74[4 * v204] = v7; /*0x1026bc5e*/
LABEL_249:
v3 = 428; /*0x1026bc6a*/
goto LABEL_1210; /*0x1026bc6f*/
}
if ( v34 == 1529 ) /*0x1026ba46*/
{
if ( v6 != 0 ) /*0x1026bb66*/
{
v43 = &byte_1073B4CA[3 * v6]; /*0x1026bb68*/
do /*0x1026bb7c*/
{
if ( *v43 == 1 ) /*0x1026bb72*/
break; /*0x1026bb72*/
--v7; /*0x1026bb74*/
v43 -= 3; /*0x1026bb75*/
if ( v7 < 0 ) /*0x1026bb7a*/
goto LABEL_220; /*0x1026bb7a*/
}
while ( v7 != 0 ); /*0x1026bb7c*/
}
LABEL_219:
word_10795D74[4 * v204] = v7; /*0x1026bb7e*/
LABEL_220:
v3 = 409; /*0x1026bb8a*/
goto LABEL_1210; /*0x1026bb8f*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x1026ba52*/
{
v38 = v34 - 1393; /*0x1026bab4*/
if ( v38 == 0 ) /*0x1026baba*/
{
if ( v6 != 0 ) /*0x1026bb36*/
{
v42 = &byte_1073B4CA[3 * v6]; /*0x1026bb38*/
do /*0x1026bb4c*/
{
if ( *v42 == 1 ) /*0x1026bb42*/
break; /*0x1026bb42*/
--v7; /*0x1026bb44*/
v42 -= 3; /*0x1026bb45*/
if ( v7 < 0 ) /*0x1026bb4a*/
goto LABEL_213; /*0x1026bb4a*/
}
while ( v7 != 0 ); /*0x1026bb4c*/
}
word_10795D74[4 * v204] = v7; /*0x1026bb52*/
LABEL_213:
v3 = 323; /*0x1026bb5a*/
goto LABEL_1210; /*0x1026bb5f*/
}
v39 = v38 - 17; /*0x1026bac0*/
if ( v39 == 0 ) /*0x1026bac3*/
{
if ( v6 != 0 ) /*0x1026bb06*/
{
v41 = &byte_1073B4CA[3 * v6]; /*0x1026bb08*/
do /*0x1026bb1c*/
{
if ( *v41 == 1 ) /*0x1026bb12*/
break; /*0x1026bb12*/
--v7; /*0x1026bb14*/
v41 -= 3; /*0x1026bb15*/
if ( v7 < 0 ) /*0x1026bb1a*/
goto LABEL_206; /*0x1026bb1a*/
}
while ( v7 != 0 ); /*0x1026bb1c*/
}
word_10795D74[4 * v204] = v7; /*0x1026bb22*/
LABEL_206:
v3 = 336; /*0x1026bb2a*/
goto LABEL_1210; /*0x1026bb2f*/
}
if ( v39 != 117 ) /*0x1026bac8*/
goto LABEL_1210; /*0x1026bac8*/
if ( v6 != 0 ) /*0x1026bad0*/
{
v40 = &byte_1073B4CA[3 * v6]; /*0x1026bad2*/
do /*0x1026baec*/
{
if ( *v40 == 1 ) /*0x1026bae2*/
break; /*0x1026bae2*/
--v7; /*0x1026bae4*/
v40 -= 3; /*0x1026bae5*/
if ( v7 < 0 ) /*0x1026baea*/
goto LABEL_199; /*0x1026baea*/
}
while ( v7 != 0 ); /*0x1026baec*/
}
goto LABEL_198; /*0x1026baec*/
}
if ( v34 == 1353 ) /*0x1026ba54*/
{
if ( v6 != 0 ) /*0x1026ba80*/
{
v37 = &byte_1073B4CA[3 * v6]; /*0x1026ba82*/
do /*0x1026ba9c*/
{
if ( *v37 == 1 ) /*0x1026ba92*/
break; /*0x1026ba92*/
--v7; /*0x1026ba94*/
v37 -= 3; /*0x1026ba95*/
if ( v7 < 0 ) /*0x1026ba9a*/
goto LABEL_189; /*0x1026ba9a*/
}
while ( v7 != 0 ); /*0x1026ba9c*/
}
LABEL_188:
word_10795D74[4 * v204] = v7; /*0x1026ba9e*/
LABEL_189:
v3 = 291; /*0x1026baaa*/
goto LABEL_1210; /*0x1026baaf*/
}
v35 = v34 - 76; /*0x1026ba56*/
if ( v35 == 0 ) /*0x1026ba59*/
{
LABEL_582:
v3 = 1937; /*0x1026c768*/
goto LABEL_1210; /*0x1026c76d*/
}
v36 = v35 - 356; /*0x1026ba5f*/
if ( v36 != 0 ) /*0x1026ba65*/
{
if ( v36 == 31 ) /*0x1026ba6e*/
v3 = 2020; /*0x1026ba74*/
goto LABEL_1210; /*0x1026ba79*/
}
goto LABEL_1029; /*0x1026ba65*/
case 8: /*0x1026b4f2*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x1026bc79*/
if ( v48 == 1547 ) /*0x1026bc83*/
{
if ( v6 != 0 ) /*0x1026bcbd*/
{
v50 = &byte_1073B4CA[3 * v6]; /*0x1026bcbf*/
do /*0x1026bcd2*/
{
if ( *v50 == 1 ) /*0x1026bcc8*/
break; /*0x1026bcc8*/
--v7; /*0x1026bcca*/
v50 -= 3; /*0x1026bccb*/
if ( v7 < 0 ) /*0x1026bcd0*/
goto LABEL_265; /*0x1026bcd0*/
}
while ( v7 != 0 ); /*0x1026bcd2*/
}
word_10795D74[4 * v204] = v7; /*0x1026bcd8*/
LABEL_265:
v3 = 1683; /*0x1026bce0*/
goto LABEL_1210; /*0x1026bce5*/
}
if ( v48 != 2342 ) /*0x1026bc8b*/
goto LABEL_1210; /*0x1026bc8b*/
if ( v6 != 0 ) /*0x1026bc93*/
{
v49 = &byte_1073B4CA[3 * v6]; /*0x1026bc99*/
do /*0x1026bcb4*/
{
if ( *v49 == 1 ) /*0x1026bca2*/
break; /*0x1026bca2*/
--v7; /*0x1026bca8*/
v49 -= 3; /*0x1026bca9*/
if ( v7 < 0 ) /*0x1026bcae*/
goto LABEL_1075; /*0x1026bcae*/
}
while ( v7 != 0 ); /*0x1026bcb4*/
}
LABEL_1074:
word_10795D74[4 * v204] = v7; /*0x1026d848*/
LABEL_1075:
v3 = 1880; /*0x1026d854*/
goto LABEL_1210; /*0x1026d859*/
case 9: /*0x1026b4f2*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x1026bcf3*/
if ( v51 <= 0x549 ) /*0x1026bcfd*/
{
if ( v51 != 1353 ) /*0x1026bcff*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026bd17*/
{
case 0x123: /*0x1026bd17*/
goto LABEL_595;
case 0x126: /*0x1026bd17*/
goto LABEL_510;
case 0x128: /*0x1026bd17*/
goto LABEL_583;
case 0x12B: /*0x1026bd17*/
goto LABEL_584;
case 0x138: /*0x1026bd17*/
goto LABEL_585;
case 0x14A: /*0x1026bd17*/
goto LABEL_588;
case 0x150: /*0x1026bd17*/
goto LABEL_612;
case 0x199: /*0x1026bd17*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x1026bd20*/
{
v52 = &byte_1073B4CA[3 * v6]; /*0x1026bd26*/
do /*0x1026bd44*/
{
if ( *v52 == 1 ) /*0x1026bd32*/
break; /*0x1026bd32*/
--v7; /*0x1026bd38*/
v52 -= 3; /*0x1026bd39*/
if ( v7 < 0 ) /*0x1026bd3e*/
goto LABEL_595; /*0x1026bd3e*/
}
while ( v7 != 0 ); /*0x1026bd44*/
}
LABEL_594:
word_10795D74[4 * v204] = v7; /*0x1026c7de*/
LABEL_595:
v3 = 646; /*0x1026c7ea*/
goto LABEL_1210; /*0x1026c7ef*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1026bd64*/
{
case 0x571: /*0x1026bd64*/
if ( v6 == 0 ) /*0x1026bd6d*/
goto LABEL_604; /*0x1026bd6d*/
v53 = &byte_1073B4CA[3 * v6]; /*0x1026bd73*/
while ( 1 ) /*0x1026bd80*/
{
if ( *v53 == 1 ) /*0x1026bd82*/
goto LABEL_604; /*0x1026bd82*/
--v7; /*0x1026bd88*/
v53 -= 3; /*0x1026bd89*/
if ( v7 < 0 ) /*0x1026bd8e*/
goto LABEL_605; /*0x1026bd8e*/
if ( v7 == 0 ) /*0x1026bd94*/
goto LABEL_604; /*0x1026bd94*/
}
case 0x582: /*0x1026bd64*/
if ( v6 != 0 ) /*0x1026bd9d*/
{
v54 = &byte_1073B4CA[3 * v6]; /*0x1026bda3*/
do /*0x1026bdc4*/
{
if ( *v54 == 1 ) /*0x1026bdb2*/
break; /*0x1026bdb2*/
--v7; /*0x1026bdb8*/
v54 -= 3; /*0x1026bdb9*/
if ( v7 < 0 ) /*0x1026bdbe*/
goto LABEL_612; /*0x1026bdbe*/
}
while ( v7 != 0 ); /*0x1026bdc4*/
}
LABEL_611:
word_10795D74[4 * v204] = v7; /*0x1026c86e*/
LABEL_612:
v3 = 682; /*0x1026c87a*/
goto LABEL_1210; /*0x1026c87f*/
case 0x5F7: /*0x1026bd64*/
if ( v6 == 0 ) /*0x1026bdcd*/
goto LABEL_618; /*0x1026bdcd*/
v55 = &byte_1073B4CA[3 * v6]; /*0x1026bdd3*/
do /*0x1026bdf4*/
{
if ( *v55 == 1 ) /*0x1026bde2*/
break; /*0x1026bde2*/
--v7; /*0x1026bde8*/
v55 -= 3; /*0x1026bde9*/
if ( v7 < 0 ) /*0x1026bdee*/
goto LABEL_619; /*0x1026bdee*/
}
while ( v7 != 0 ); /*0x1026bdf4*/
goto LABEL_618; /*0x1026bdf4*/
case 0x5F9: /*0x1026bd64*/
if ( v6 == 0 ) /*0x1026bdfd*/
goto LABEL_625; /*0x1026bdfd*/
v56 = &byte_1073B4CA[3 * v6]; /*0x1026be03*/
do /*0x1026be24*/
{
if ( *v56 == 1 ) /*0x1026be12*/
break; /*0x1026be12*/
--v7; /*0x1026be18*/
v56 -= 3; /*0x1026be19*/
if ( v7 < 0 ) /*0x1026be1e*/
goto LABEL_626; /*0x1026be1e*/
}
while ( v7 != 0 ); /*0x1026be24*/
goto LABEL_625; /*0x1026be24*/
case 0x5FA: /*0x1026bd64*/
if ( v6 == 0 ) /*0x1026be2d*/
goto LABEL_632; /*0x1026be2d*/
v57 = &byte_1073B4CA[3 * v6]; /*0x1026be33*/
do /*0x1026be54*/
{
if ( *v57 == 1 ) /*0x1026be42*/
break; /*0x1026be42*/
--v7; /*0x1026be48*/
v57 -= 3; /*0x1026be49*/
if ( v7 < 0 ) /*0x1026be4e*/
goto LABEL_633; /*0x1026be4e*/
}
while ( v7 != 0 ); /*0x1026be54*/
goto LABEL_632; /*0x1026be54*/
case 0x5FD: /*0x1026bd64*/
if ( v6 != 0 ) /*0x1026be8c*/
{
v59 = &byte_1073B4CA[3 * v6]; /*0x1026be8e*/
do /*0x1026bea1*/
{
if ( *v59 == 1 ) /*0x1026be97*/
break; /*0x1026be97*/
--v7; /*0x1026be99*/
v59 -= 3; /*0x1026be9a*/
if ( v7 < 0 ) /*0x1026be9f*/
goto LABEL_320; /*0x1026be9f*/
}
while ( v7 != 0 ); /*0x1026bea1*/
}
word_10795D74[4 * v204] = v7; /*0x1026bea3*/
LABEL_320:
v3 = 759; /*0x1026beaf*/
goto LABEL_1210; /*0x1026beb4*/
case 0x60B: /*0x1026bd64*/
if ( v6 != 0 ) /*0x1026be5d*/
{
v58 = &byte_1073B4CA[3 * v6]; /*0x1026be5f*/
do /*0x1026be72*/
{
if ( *v58 == 1 ) /*0x1026be68*/
break; /*0x1026be68*/
--v7; /*0x1026be6a*/
v58 -= 3; /*0x1026be6b*/
if ( v7 < 0 ) /*0x1026be70*/
goto LABEL_313; /*0x1026be70*/
}
while ( v7 != 0 ); /*0x1026be72*/
}
word_10795D74[4 * v204] = v7; /*0x1026be74*/
LABEL_313:
v3 = 765; /*0x1026be80*/
goto LABEL_1210; /*0x1026be85*/
case 0x613: /*0x1026bd64*/
if ( v6 == 0 ) /*0x1026bebb*/
goto LABEL_326; /*0x1026bebb*/
v60 = &byte_1073B4CA[3 * v6]; /*0x1026bebd*/
break; /*0x1026bebd*/
default:
goto LABEL_1210;
}
do /*0x1026bed0*/
{
if ( *v60 == 1 ) /*0x1026bec6*/
break; /*0x1026bec6*/
--v7; /*0x1026bec8*/
v60 -= 3; /*0x1026bec9*/
if ( v7 < 0 ) /*0x1026bece*/
goto LABEL_327; /*0x1026bece*/
}
while ( v7 != 0 ); /*0x1026bed0*/
goto LABEL_326; /*0x1026bed0*/
case 10: /*0x1026b4f2*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x1026bef5*/
if ( v61 <= 0x5FA ) /*0x1026befd*/
{
if ( v61 == 1530 ) /*0x1026bf03*/
{
if ( v6 != 0 ) /*0x1026c018*/
{
v67 = &byte_1073B4CA[3 * v6]; /*0x1026c01a*/
do /*0x1026c02e*/
{
if ( *v67 == 9 ) /*0x1026c024*/
break; /*0x1026c024*/
--v7; /*0x1026c026*/
v67 -= 3; /*0x1026c027*/
if ( v7 < 0 ) /*0x1026c02c*/
goto LABEL_373; /*0x1026c02c*/
}
while ( v7 != 0 ); /*0x1026c02e*/
}
word_10795D74[4 * v204] = v7; /*0x1026c034*/
LABEL_373:
v3 = 152; /*0x1026c03c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026bf22*/
{
case 0x549: /*0x1026bf22*/
if ( v6 != 0 ) /*0x1026bf2b*/
{
v62 = &byte_1073B4CA[3 * v6]; /*0x1026bf2d*/
do /*0x1026bf41*/
{
if ( *v62 == 9 ) /*0x1026bf37*/
break; /*0x1026bf37*/
--v7; /*0x1026bf39*/
v62 -= 3; /*0x1026bf3a*/
if ( v7 < 0 ) /*0x1026bf3f*/
goto LABEL_338; /*0x1026bf3f*/
}
while ( v7 != 0 ); /*0x1026bf41*/
}
word_10795D74[4 * v204] = v7; /*0x1026bf43*/
LABEL_338:
v3 = 0; /*0x1026bf4f*/
goto LABEL_1210; /*0x1026bf51*/
case 0x571: /*0x1026bf22*/
if ( v6 != 0 ) /*0x1026bf58*/
{
v63 = &byte_1073B4CA[3 * v6]; /*0x1026bf5a*/
do /*0x1026bf6e*/
{
if ( *v63 == 9 ) /*0x1026bf64*/
break; /*0x1026bf64*/
--v7; /*0x1026bf66*/
v63 -= 3; /*0x1026bf67*/
if ( v7 < 0 ) /*0x1026bf6c*/
goto LABEL_345; /*0x1026bf6c*/
}
while ( v7 != 0 ); /*0x1026bf6e*/
}
word_10795D74[4 * v204] = v7; /*0x1026bf70*/
LABEL_345:
v3 = 36; /*0x1026bf7c*/
goto LABEL_1210; /*0x1026bf81*/
case 0x582: /*0x1026bf22*/
if ( v6 != 0 ) /*0x1026bf88*/
{
v64 = &byte_1073B4CA[3 * v6]; /*0x1026bf8a*/
do /*0x1026bf9e*/
{
if ( *v64 == 9 ) /*0x1026bf94*/
break; /*0x1026bf94*/
--v7; /*0x1026bf96*/
v64 -= 3; /*0x1026bf97*/
if ( v7 < 0 ) /*0x1026bf9c*/
goto LABEL_352; /*0x1026bf9c*/
}
while ( v7 != 0 ); /*0x1026bf9e*/
}
word_10795D74[4 * v204] = v7; /*0x1026bfa0*/
LABEL_352:
v3 = 51; /*0x1026bfac*/
goto LABEL_1210; /*0x1026bfb1*/
case 0x5F7: /*0x1026bf22*/
if ( v6 != 0 ) /*0x1026bfb8*/
{
v65 = &byte_1073B4CA[3 * v6]; /*0x1026bfba*/
do /*0x1026bfce*/
{
if ( *v65 == 9 ) /*0x1026bfc4*/
break; /*0x1026bfc4*/
--v7; /*0x1026bfc6*/
v65 -= 3; /*0x1026bfc7*/
if ( v7 < 0 ) /*0x1026bfcc*/
goto LABEL_359; /*0x1026bfcc*/
}
while ( v7 != 0 ); /*0x1026bfce*/
}
word_10795D74[4 * v204] = v7; /*0x1026bfd0*/
LABEL_359:
v3 = 148; /*0x1026bfdc*/
goto LABEL_1210; /*0x1026bfe1*/
case 0x5F9: /*0x1026bf22*/
if ( v6 == 0 ) /*0x1026bfe8*/
goto LABEL_365; /*0x1026bfe8*/
v66 = &byte_1073B4CA[3 * v6]; /*0x1026bfea*/
break; /*0x1026bfea*/
default:
goto LABEL_401;
}
do /*0x1026bffe*/
{
if ( *v66 == 9 ) /*0x1026bff4*/
break; /*0x1026bff4*/
--v7; /*0x1026bff6*/
v66 -= 3; /*0x1026bff7*/
if ( v7 < 0 ) /*0x1026bffc*/
goto LABEL_366; /*0x1026bffc*/
}
while ( v7 != 0 ); /*0x1026bffe*/
LABEL_365:
word_10795D74[4 * v204] = v7; /*0x1026c000*/
LABEL_366:
v3 = 150; /*0x1026c00c*/
}
goto LABEL_1210; /*0x1026c011*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x1026c04c*/
{
if ( v61 == 2208 ) /*0x1026c0ff*/
goto LABEL_16; /*0x1026c0ff*/
if ( v61 == 2342 ) /*0x1026c10b*/
{
LABEL_408:
v3 = 1989; /*0x1026c14a*/
goto LABEL_1210; /*0x1026c14f*/
}
}
else
{
if ( v61 == 1555 ) /*0x1026c052*/
{
if ( v6 != 0 ) /*0x1026c0cb*/
{
v71 = &byte_1073B4CA[3 * v6]; /*0x1026c0cd*/
do /*0x1026c0e1*/
{
if ( *v71 == 9 ) /*0x1026c0d7*/
break; /*0x1026c0d7*/
--v7; /*0x1026c0d9*/
v71 -= 3; /*0x1026c0da*/
if ( v7 < 0 ) /*0x1026c0df*/
goto LABEL_398; /*0x1026c0df*/
}
while ( v7 != 0 ); /*0x1026c0e1*/
}
word_10795D74[4 * v204] = v7; /*0x1026c0e7*/
LABEL_398:
v3 = 166; /*0x1026c0ef*/
goto LABEL_1210; /*0x1026c0f4*/
}
v68 = v61 - 1533; /*0x1026c058*/
if ( v68 == 0 ) /*0x1026c05e*/
{
if ( v6 != 0 ) /*0x1026c09b*/
{
v70 = &byte_1073B4CA[3 * v6]; /*0x1026c09d*/
do /*0x1026c0b1*/
{
if ( *v70 == 9 ) /*0x1026c0a7*/
break; /*0x1026c0a7*/
--v7; /*0x1026c0a9*/
v70 -= 3; /*0x1026c0aa*/
if ( v7 < 0 ) /*0x1026c0af*/
goto LABEL_391; /*0x1026c0af*/
}
while ( v7 != 0 ); /*0x1026c0b1*/
}
word_10795D74[4 * v204] = v7; /*0x1026c0b7*/
LABEL_391:
v3 = 155; /*0x1026c0bf*/
goto LABEL_1210; /*0x1026c0c4*/
}
if ( v68 == 14 ) /*0x1026c063*/
{
if ( v6 != 0 ) /*0x1026c06b*/
{
v69 = &byte_1073B4CA[3 * v6]; /*0x1026c06d*/
do /*0x1026c081*/
{
if ( *v69 == 9 ) /*0x1026c077*/
break; /*0x1026c077*/
--v7; /*0x1026c079*/
v69 -= 3; /*0x1026c07a*/
if ( v7 < 0 ) /*0x1026c07f*/
goto LABEL_384; /*0x1026c07f*/
}
while ( v7 != 0 ); /*0x1026c081*/
}
word_10795D74[4 * v204] = v7; /*0x1026c087*/
LABEL_384:
v3 = 159; /*0x1026c08f*/
goto LABEL_1210; /*0x1026c094*/
}
}
LABEL_401:
if ( byte_1073B4C8[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x1026c115*/
{
if ( v6 != 0 ) /*0x1026c11d*/
{
v72 = &byte_1073B4CA[3 * v6]; /*0x1026c11f*/
do /*0x1026c137*/
{
if ( *v72 == 9 ) /*0x1026c129*/
break; /*0x1026c129*/
--v7; /*0x1026c12b*/
v72 -= 3; /*0x1026c12c*/
if ( v7 < 0 ) /*0x1026c131*/
goto LABEL_1210; /*0x1026c131*/
}
while ( v7 != 0 ); /*0x1026c137*/
}
word_10795D74[4 * v204] = v7; /*0x1026c13d*/
}
goto LABEL_1210; /*0x1026c145*/
case 11: /*0x1026b4f2*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026c17a*/
{
case 0x549: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c183*/
{
v73 = &byte_1073B4CA[3 * v6]; /*0x1026c185*/
do /*0x1026c19d*/
{
if ( *v73 == 9 ) /*0x1026c193*/
break; /*0x1026c193*/
--v7; /*0x1026c195*/
v73 -= 3; /*0x1026c196*/
if ( v7 < 0 ) /*0x1026c19b*/
goto LABEL_417; /*0x1026c19b*/
}
while ( v7 != 0 ); /*0x1026c19d*/
}
word_10795D74[4 * v204] = v7; /*0x1026c1a3*/
LABEL_417:
v3 = 773; /*0x1026c1ab*/
break; /*0x1026c1b0*/
case 0x555: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c1b7*/
{
v74 = &byte_1073B4CA[3 * v6]; /*0x1026c1b9*/
do /*0x1026c1cd*/
{
if ( *v74 == 9 ) /*0x1026c1c3*/
break; /*0x1026c1c3*/
--v7; /*0x1026c1c5*/
v74 -= 3; /*0x1026c1c6*/
if ( v7 < 0 ) /*0x1026c1cb*/
goto LABEL_424; /*0x1026c1cb*/
}
while ( v7 != 0 ); /*0x1026c1cd*/
}
word_10795D74[4 * v204] = v7; /*0x1026c1d3*/
LABEL_424:
v3 = 783; /*0x1026c1db*/
break; /*0x1026c1e0*/
case 0x571: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c1e7*/
{
v75 = &byte_1073B4CA[3 * v6]; /*0x1026c1e9*/
do /*0x1026c1fd*/
{
if ( *v75 == 9 ) /*0x1026c1f3*/
break; /*0x1026c1f3*/
--v7; /*0x1026c1f5*/
v75 -= 3; /*0x1026c1f6*/
if ( v7 < 0 ) /*0x1026c1fb*/
goto LABEL_431; /*0x1026c1fb*/
}
while ( v7 != 0 ); /*0x1026c1fd*/
}
word_10795D74[4 * v204] = v7; /*0x1026c203*/
LABEL_431:
v3 = 802; /*0x1026c20b*/
break; /*0x1026c210*/
case 0x582: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c217*/
{
v76 = &byte_1073B4CA[3 * v6]; /*0x1026c219*/
do /*0x1026c22d*/
{
if ( *v76 == 9 ) /*0x1026c223*/
break; /*0x1026c223*/
--v7; /*0x1026c225*/
v76 -= 3; /*0x1026c226*/
if ( v7 < 0 ) /*0x1026c22b*/
goto LABEL_438; /*0x1026c22b*/
}
while ( v7 != 0 ); /*0x1026c22d*/
}
word_10795D74[4 * v204] = v7; /*0x1026c233*/
LABEL_438:
v3 = 813; /*0x1026c23b*/
break; /*0x1026c240*/
case 0x5F7: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c247*/
{
v77 = &byte_1073B4CA[3 * v6]; /*0x1026c249*/
do /*0x1026c25d*/
{
if ( *v77 == 9 ) /*0x1026c253*/
break; /*0x1026c253*/
--v7; /*0x1026c255*/
v77 -= 3; /*0x1026c256*/
if ( v7 < 0 ) /*0x1026c25b*/
goto LABEL_445; /*0x1026c25b*/
}
while ( v7 != 0 ); /*0x1026c25d*/
}
word_10795D74[4 * v204] = v7; /*0x1026c263*/
LABEL_445:
v3 = 884; /*0x1026c26b*/
break; /*0x1026c270*/
case 0x5F9: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c277*/
{
v78 = &byte_1073B4CA[3 * v6]; /*0x1026c279*/
do /*0x1026c28d*/
{
if ( *v78 == 9 ) /*0x1026c283*/
break; /*0x1026c283*/
--v7; /*0x1026c285*/
v78 -= 3; /*0x1026c286*/
if ( v7 < 0 ) /*0x1026c28b*/
goto LABEL_452; /*0x1026c28b*/
}
while ( v7 != 0 ); /*0x1026c28d*/
}
word_10795D74[4 * v204] = v7; /*0x1026c293*/
LABEL_452:
v3 = 885; /*0x1026c29b*/
break; /*0x1026c2a0*/
case 0x5FA: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c2a7*/
{
v79 = &byte_1073B4CA[3 * v6]; /*0x1026c2a9*/
do /*0x1026c2bd*/
{
if ( *v79 == 9 ) /*0x1026c2b3*/
break; /*0x1026c2b3*/
--v7; /*0x1026c2b5*/
v79 -= 3; /*0x1026c2b6*/
if ( v7 < 0 ) /*0x1026c2bb*/
goto LABEL_459; /*0x1026c2bb*/
}
while ( v7 != 0 ); /*0x1026c2bd*/
}
word_10795D74[4 * v204] = v7; /*0x1026c2c3*/
LABEL_459:
v3 = 886; /*0x1026c2cb*/
break; /*0x1026c2d0*/
case 0x60B: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c2d7*/
{
v80 = &byte_1073B4CA[3 * v6]; /*0x1026c2d9*/
do /*0x1026c2ed*/
{
if ( *v80 == 9 ) /*0x1026c2e3*/
break; /*0x1026c2e3*/
--v7; /*0x1026c2e5*/
v80 -= 3; /*0x1026c2e6*/
if ( v7 < 0 ) /*0x1026c2eb*/
goto LABEL_466; /*0x1026c2eb*/
}
while ( v7 != 0 ); /*0x1026c2ed*/
}
word_10795D74[4 * v204] = v7; /*0x1026c2f3*/
LABEL_466:
v3 = 889; /*0x1026c2fb*/
break; /*0x1026c300*/
case 0x613: /*0x1026c17a*/
if ( v6 != 0 ) /*0x1026c307*/
{
v81 = &byte_1073B4CA[3 * v6]; /*0x1026c309*/
do /*0x1026c31d*/
{
if ( *v81 == 9 ) /*0x1026c313*/
break; /*0x1026c313*/
--v7; /*0x1026c315*/
v81 -= 3; /*0x1026c316*/
if ( v7 < 0 ) /*0x1026c31b*/
goto LABEL_473; /*0x1026c31b*/
}
while ( v7 != 0 ); /*0x1026c31d*/
}
word_10795D74[4 * v204] = v7; /*0x1026c323*/
LABEL_473:
v3 = 896; /*0x1026c32b*/
break; /*0x1026c330*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x1026b4f2*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x1026c33e*/
if ( v82 <= 0x5FA ) /*0x1026c34a*/
{
if ( v82 == 1530 ) /*0x1026c350*/
{
v3 = 1016; /*0x1026c3a8*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c36f*/
{
case 0x549: /*0x1026c36f*/
v3 = 902; /*0x1026c376*/
break; /*0x1026c37b*/
case 0x571: /*0x1026c36f*/
v3 = 931; /*0x1026c380*/
break; /*0x1026c385*/
case 0x582: /*0x1026c36f*/
v3 = 942; /*0x1026c38a*/
break; /*0x1026c38f*/
case 0x5F7: /*0x1026c36f*/
v3 = 1013; /*0x1026c394*/
break; /*0x1026c399*/
case 0x5F9: /*0x1026c36f*/
v3 = 1015; /*0x1026c39e*/
break; /*0x1026c3a3*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x1026c3a3*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x1026c3b8*/
{
switch ( v82 ) /*0x1026c3ba*/
{
case 0x5FDu: /*0x1026c3ba*/
v3 = 1018; /*0x1026c3d3*/
goto LABEL_1210; /*0x1026c3d8*/
case 0x60Bu: /*0x1026c3ba*/
v3 = 1020; /*0x1026c3c9*/
goto LABEL_1210; /*0x1026c3ce*/
case 0x613u: /*0x1026c3ba*/
v3 = 1026; /*0x1026c3dd*/
goto LABEL_1210; /*0x1026c3e2*/
default:
goto LABEL_493; /*0x1026c3c7*/
}
}
if ( v82 != 2208 ) /*0x1026c3ed*/
{
if ( v82 != 2342 ) /*0x1026c3f9*/
{
LABEL_493:
if ( v6 != 911 || byte_1073B4C8[3 * v82] == 21 ) /*0x1026c40e*/
{
v83 = byte_1073B4C8[3 * v82]; /*0x1026c423*/
if ( v83 == 12 || v83 == 16 ) /*0x1026c432*/
{
if ( v6 != 0 ) /*0x1026c43a*/
{
v84 = &byte_1073B4CA[3 * v6]; /*0x1026c43c*/
do /*0x1026c45e*/
{
if ( *v84 == 17 ) /*0x1026c446*/
break; /*0x1026c446*/
v84 += 3; /*0x1026c448*/
LOWORD(v7) = v7 + 1; /*0x1026c44b*/
if ( (int)v84 >= (int)byte_1073D054 ) /*0x1026c452*/
goto LABEL_1210; /*0x1026c452*/
}
while ( v84 != byte_1073B4CA ); /*0x1026c45e*/
}
word_10795D74[4 * v204] = v7; /*0x1026c464*/
}
}
else
{
word_10795D74[4 * v204] = 913; /*0x1026c414*/
}
goto LABEL_1210; /*0x1026c41e*/
}
LABEL_1147:
v3 = 2200; /*0x1026dae4*/
goto LABEL_1210; /*0x1026dae9*/
}
break;
case 14: /*0x1026b4f2*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x1026c4a1*/
if ( v85 > 0x549 ) /*0x1026c4aa*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c4ef*/
{
case 0x571: /*0x1026c4ef*/
goto LABEL_1036;
case 0x582: /*0x1026c4ef*/
goto LABEL_1043;
case 0x5F7: /*0x1026c4ef*/
goto LABEL_1050;
case 0x5F9: /*0x1026c4ef*/
goto LABEL_1057;
case 0x5FA: /*0x1026c4ef*/
goto LABEL_1064;
case 0x5FD: /*0x1026c4ef*/
goto LABEL_1082;
case 0x60B: /*0x1026c4ef*/
goto LABEL_1075;
case 0x613: /*0x1026c4ef*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x1026c4ac*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c4c7*/
{
case 0x123: /*0x1026c4c7*/
goto LABEL_595;
case 0x126: /*0x1026c4c7*/
goto LABEL_510;
case 0x128: /*0x1026c4c7*/
goto LABEL_583;
case 0x12B: /*0x1026c4c7*/
goto LABEL_584;
case 0x138: /*0x1026c4c7*/
goto LABEL_585;
case 0x14A: /*0x1026c4c7*/
goto LABEL_588;
case 0x150: /*0x1026c4c7*/
goto LABEL_612;
case 0x199: /*0x1026c4c7*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x1026c4ac*/
case 15: /*0x1026b4f2*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026c51c*/
{
case 0x549: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c525*/
goto LABEL_1104; /*0x1026c525*/
v86 = &byte_1073B4CA[3 * v6]; /*0x1026c52b*/
while ( 1 ) /*0x1026c532*/
{
if ( *v86 == 9 ) /*0x1026c535*/
goto LABEL_1104; /*0x1026c535*/
--v7; /*0x1026c53b*/
v86 -= 3; /*0x1026c53c*/
if ( v7 < 0 ) /*0x1026c541*/
goto LABEL_1105; /*0x1026c541*/
if ( v7 == 0 ) /*0x1026c547*/
goto LABEL_1104; /*0x1026c547*/
}
case 0x571: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c550*/
goto LABEL_1111; /*0x1026c550*/
v87 = &byte_1073B4CA[3 * v6]; /*0x1026c556*/
do /*0x1026c575*/
{
if ( *v87 == 9 ) /*0x1026c563*/
break; /*0x1026c563*/
--v7; /*0x1026c569*/
v87 -= 3; /*0x1026c56a*/
if ( v7 < 0 ) /*0x1026c56f*/
goto LABEL_1112; /*0x1026c56f*/
}
while ( v7 != 0 ); /*0x1026c575*/
goto LABEL_1111; /*0x1026c575*/
case 0x582: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c57e*/
goto LABEL_1118; /*0x1026c57e*/
v88 = &byte_1073B4CA[3 * v6]; /*0x1026c584*/
do /*0x1026c5a5*/
{
if ( *v88 == 9 ) /*0x1026c593*/
break; /*0x1026c593*/
--v7; /*0x1026c599*/
v88 -= 3; /*0x1026c59a*/
if ( v7 < 0 ) /*0x1026c59f*/
goto LABEL_1119; /*0x1026c59f*/
}
while ( v7 != 0 ); /*0x1026c5a5*/
goto LABEL_1118; /*0x1026c5a5*/
case 0x5F7: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c5ae*/
goto LABEL_1125; /*0x1026c5ae*/
v89 = &byte_1073B4CA[3 * v6]; /*0x1026c5b4*/
do /*0x1026c5d5*/
{
if ( *v89 == 9 ) /*0x1026c5c3*/
break; /*0x1026c5c3*/
--v7; /*0x1026c5c9*/
v89 -= 3; /*0x1026c5ca*/
if ( v7 < 0 ) /*0x1026c5cf*/
goto LABEL_1126; /*0x1026c5cf*/
}
while ( v7 != 0 ); /*0x1026c5d5*/
goto LABEL_1125; /*0x1026c5d5*/
case 0x5F9: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c5de*/
goto LABEL_1132; /*0x1026c5de*/
v90 = &byte_1073B4CA[3 * v6]; /*0x1026c5e4*/
do /*0x1026c605*/
{
if ( *v90 == 9 ) /*0x1026c5f3*/
break; /*0x1026c5f3*/
--v7; /*0x1026c5f9*/
v90 -= 3; /*0x1026c5fa*/
if ( v7 < 0 ) /*0x1026c5ff*/
goto LABEL_1133; /*0x1026c5ff*/
}
while ( v7 != 0 ); /*0x1026c605*/
goto LABEL_1132; /*0x1026c605*/
case 0x5FA: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c60e*/
goto LABEL_1139; /*0x1026c60e*/
v91 = &byte_1073B4CA[3 * v6]; /*0x1026c614*/
do /*0x1026c635*/
{
if ( *v91 == 9 ) /*0x1026c623*/
break; /*0x1026c623*/
--v7; /*0x1026c629*/
v91 -= 3; /*0x1026c62a*/
if ( v7 < 0 ) /*0x1026c62f*/
goto LABEL_1140; /*0x1026c62f*/
}
while ( v7 != 0 ); /*0x1026c635*/
goto LABEL_1139; /*0x1026c635*/
case 0x5FD: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c66e*/
goto LABEL_1153; /*0x1026c66e*/
v93 = &byte_1073B4CA[3 * v6]; /*0x1026c674*/
do /*0x1026c695*/
{
if ( *v93 == 9 ) /*0x1026c683*/
break; /*0x1026c683*/
--v7; /*0x1026c689*/
v93 -= 3; /*0x1026c68a*/
if ( v7 < 0 ) /*0x1026c68f*/
goto LABEL_1154; /*0x1026c68f*/
}
while ( v7 != 0 ); /*0x1026c695*/
goto LABEL_1153; /*0x1026c695*/
case 0x60B: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c63e*/
goto LABEL_1146; /*0x1026c63e*/
v92 = &byte_1073B4CA[3 * v6]; /*0x1026c644*/
do /*0x1026c665*/
{
if ( *v92 == 9 ) /*0x1026c653*/
break; /*0x1026c653*/
--v7; /*0x1026c659*/
v92 -= 3; /*0x1026c65a*/
if ( v7 < 0 ) /*0x1026c65f*/
goto LABEL_1147; /*0x1026c65f*/
}
while ( v7 != 0 ); /*0x1026c665*/
goto LABEL_1146; /*0x1026c665*/
case 0x613: /*0x1026c51c*/
if ( v6 == 0 ) /*0x1026c69e*/
goto LABEL_1160; /*0x1026c69e*/
v94 = &byte_1073B4CA[3 * v6]; /*0x1026c6a4*/
do /*0x1026c6c5*/
{
if ( *v94 == 9 ) /*0x1026c6b3*/
break; /*0x1026c6b3*/
--v7; /*0x1026c6b9*/
v94 -= 3; /*0x1026c6ba*/
if ( v7 < 0 ) /*0x1026c6bf*/
goto LABEL_1161; /*0x1026c6bf*/
}
while ( v7 != 0 ); /*0x1026c6c5*/
goto LABEL_1160; /*0x1026c6c5*/
default:
v95 = byte_1073B4C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1026c6cc*/
if ( v95 != 12 && v95 != 16 ) /*0x1026c6db*/
goto LABEL_1210; /*0x1026c6db*/
if ( v6 == 0 ) /*0x1026c6e3*/
goto LABEL_575; /*0x1026c6e3*/
v96 = &byte_1073B4CA[3 * v6]; /*0x1026c6e5*/
break; /*0x1026c6e5*/
}
do /*0x1026c70b*/
{
if ( *v96 == 17 ) /*0x1026c6f3*/
break; /*0x1026c6f3*/
v96 += 3; /*0x1026c6f5*/
LOWORD(v7) = v7 + 1; /*0x1026c6f8*/
if ( (int)v96 >= (int)byte_1073D054 ) /*0x1026c6ff*/
goto LABEL_1210; /*0x1026c6ff*/
}
while ( v96 != byte_1073B4CA ); /*0x1026c70b*/
LABEL_575:
word_10795D74[4 * v204] = v7; /*0x1026c70d*/
goto LABEL_1210; /*0x1026c719*/
case 16: /*0x1026b4f2*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x1026c727*/
if ( v97 <= 0x549 ) /*0x1026c731*/
{
if ( v97 != 1353 ) /*0x1026c737*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x1026c743*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c7a9*/
{
case 0x14A: /*0x1026c7a9*/
LABEL_588:
v3 = 676; /*0x1026c7ba*/
break; /*0x1026c7bf*/
case 0x150: /*0x1026c7a9*/
goto LABEL_612;
case 0x199: /*0x1026c7a9*/
goto LABEL_626;
case 0x1B0: /*0x1026c7a9*/
goto LABEL_1029;
case 0x1CF: /*0x1026c7a9*/
v3 = 2020; /*0x1026c7b0*/
break; /*0x1026c7b5*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x1026c749*/
{
LABEL_585:
v3 = 662; /*0x1026c786*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c761*/
{
case 0x4C: /*0x1026c761*/
goto LABEL_582;
case 0x123: /*0x1026c761*/
goto LABEL_595;
case 0x126: /*0x1026c761*/
LABEL_510:
v3 = 648; /*0x1026c4ce*/
break; /*0x1026c4d3*/
case 0x128: /*0x1026c761*/
LABEL_583:
v3 = 649; /*0x1026c772*/
break; /*0x1026c777*/
case 0x12B: /*0x1026c761*/
LABEL_584:
v3 = 650; /*0x1026c77c*/
break; /*0x1026c781*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x1026c7c6*/
{
v98 = &byte_1073B4CA[3 * v6]; /*0x1026c7c8*/
do /*0x1026c7dc*/
{
if ( *v98 == 1 ) /*0x1026c7d2*/
break; /*0x1026c7d2*/
--v7; /*0x1026c7d4*/
v98 -= 3; /*0x1026c7d5*/
if ( v7 < 0 ) /*0x1026c7da*/
goto LABEL_595; /*0x1026c7da*/
}
while ( v7 != 0 ); /*0x1026c7dc*/
}
goto LABEL_594; /*0x1026c7dc*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x1026c7fa*/
{
if ( v97 == 1533 ) /*0x1026c800*/
{
if ( v6 != 0 ) /*0x1026c916*/
{
v104 = &byte_1073B4CA[3 * v6]; /*0x1026c918*/
do /*0x1026c92c*/
{
if ( *v104 == 1 ) /*0x1026c922*/
break; /*0x1026c922*/
--v7; /*0x1026c924*/
v104 -= 3; /*0x1026c925*/
if ( v7 < 0 ) /*0x1026c92a*/
goto LABEL_640; /*0x1026c92a*/
}
while ( v7 != 0 ); /*0x1026c92c*/
}
word_10795D74[4 * v204] = v7; /*0x1026c932*/
LABEL_640:
v3 = 759; /*0x1026c93a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026c81f*/
{
case 0x571: /*0x1026c81f*/
if ( v6 != 0 ) /*0x1026c828*/
{
v99 = &byte_1073B4CA[3 * v6]; /*0x1026c82a*/
do /*0x1026c83d*/
{
if ( *v99 == 1 ) /*0x1026c833*/
break; /*0x1026c833*/
--v7; /*0x1026c835*/
v99 -= 3; /*0x1026c836*/
if ( v7 < 0 ) /*0x1026c83b*/
goto LABEL_605; /*0x1026c83b*/
}
while ( v7 != 0 ); /*0x1026c83d*/
}
LABEL_604:
word_10795D74[4 * v204] = v7; /*0x1026c83f*/
LABEL_605:
v3 = 672; /*0x1026c84b*/
goto LABEL_1210; /*0x1026c850*/
case 0x582: /*0x1026c81f*/
if ( v6 == 0 ) /*0x1026c857*/
goto LABEL_611; /*0x1026c857*/
v100 = &byte_1073B4CA[3 * v6]; /*0x1026c859*/
while ( 1 ) /*0x1026c860*/
{
if ( *v100 == 1 ) /*0x1026c862*/
goto LABEL_611; /*0x1026c862*/
--v7; /*0x1026c864*/
v100 -= 3; /*0x1026c865*/
if ( v7 < 0 ) /*0x1026c86a*/
goto LABEL_612; /*0x1026c86a*/
if ( v7 == 0 ) /*0x1026c86c*/
goto LABEL_611; /*0x1026c86c*/
}
case 0x5F7: /*0x1026c81f*/
if ( v6 != 0 ) /*0x1026c886*/
{
v101 = &byte_1073B4CA[3 * v6]; /*0x1026c888*/
do /*0x1026c89c*/
{
if ( *v101 == 1 ) /*0x1026c892*/
break; /*0x1026c892*/
--v7; /*0x1026c894*/
v101 -= 3; /*0x1026c895*/
if ( v7 < 0 ) /*0x1026c89a*/
goto LABEL_619; /*0x1026c89a*/
}
while ( v7 != 0 ); /*0x1026c89c*/
}
LABEL_618:
word_10795D74[4 * v204] = v7; /*0x1026c89e*/
LABEL_619:
v3 = 754; /*0x1026c8aa*/
goto LABEL_1210; /*0x1026c8af*/
case 0x5F9: /*0x1026c81f*/
if ( v6 != 0 ) /*0x1026c8b6*/
{
v102 = &byte_1073B4CA[3 * v6]; /*0x1026c8b8*/
do /*0x1026c8cc*/
{
if ( *v102 == 1 ) /*0x1026c8c2*/
break; /*0x1026c8c2*/
--v7; /*0x1026c8c4*/
v102 -= 3; /*0x1026c8c5*/
if ( v7 < 0 ) /*0x1026c8ca*/
goto LABEL_626; /*0x1026c8ca*/
}
while ( v7 != 0 ); /*0x1026c8cc*/
}
LABEL_625:
word_10795D74[4 * v204] = v7; /*0x1026c8ce*/
LABEL_626:
v3 = 756; /*0x1026c8da*/
goto LABEL_1210; /*0x1026c8df*/
case 0x5FA: /*0x1026c81f*/
if ( v6 == 0 ) /*0x1026c8e6*/
goto LABEL_632; /*0x1026c8e6*/
v103 = &byte_1073B4CA[3 * v6]; /*0x1026c8e8*/
break; /*0x1026c8e8*/
default:
goto LABEL_1210;
}
do /*0x1026c8fc*/
{
if ( *v103 == 1 ) /*0x1026c8f2*/
break; /*0x1026c8f2*/
--v7; /*0x1026c8f4*/
v103 -= 3; /*0x1026c8f5*/
if ( v7 < 0 ) /*0x1026c8fa*/
goto LABEL_633; /*0x1026c8fa*/
}
while ( v7 != 0 ); /*0x1026c8fc*/
LABEL_632:
word_10795D74[4 * v204] = v7; /*0x1026c8fe*/
LABEL_633:
v3 = 757; /*0x1026c90a*/
}
goto LABEL_1210; /*0x1026c90f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1026c95d*/
{
case 0x60B: /*0x1026c95d*/
if ( v6 != 0 ) /*0x1026c966*/
{
v105 = &byte_1073B4CA[3 * v6]; /*0x1026c968*/
do /*0x1026c97c*/
{
if ( *v105 == 1 ) /*0x1026c972*/
break; /*0x1026c972*/
--v7; /*0x1026c974*/
v105 -= 3; /*0x1026c975*/
if ( v7 < 0 ) /*0x1026c97a*/
goto LABEL_648; /*0x1026c97a*/
}
while ( v7 != 0 ); /*0x1026c97c*/
}
word_10795D74[4 * v204] = v7; /*0x1026c97e*/
LABEL_648:
v3 = 765; /*0x1026c98a*/
goto LABEL_1210; /*0x1026c98f*/
case 0x613: /*0x1026c95d*/
if ( v6 == 0 ) /*0x1026c996*/
goto LABEL_326; /*0x1026c996*/
v106 = &byte_1073B4CA[3 * v6]; /*0x1026c99c*/
break; /*0x1026c99c*/
case 0x619: /*0x1026c95d*/
goto LABEL_1209;
case 0x693: /*0x1026c95d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x1026c9b7*/
{
if ( *v106 == 1 ) /*0x1026c9a5*/
break; /*0x1026c9a5*/
--v7; /*0x1026c9ab*/
v106 -= 3; /*0x1026c9ac*/
if ( v7 < 0 ) /*0x1026c9b1*/
goto LABEL_327; /*0x1026c9b1*/
}
while ( v7 != 0 ); /*0x1026c9b7*/
LABEL_326:
word_10795D74[4 * v204] = v7; /*0x1026bed2*/
LABEL_327:
v3 = 770; /*0x1026bede*/
goto LABEL_1210; /*0x1026bee3*/
case 17: /*0x1026b4f2*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026c9dc*/
{
case 0x29C: /*0x1026c9dc*/
goto LABEL_879;
case 0x2B3: /*0x1026c9dc*/
goto LABEL_662;
case 0x2B4: /*0x1026c9dc*/
goto LABEL_880;
case 0x2BA: /*0x1026c9dc*/
goto LABEL_881;
case 0x2BF: /*0x1026c9dc*/
goto LABEL_882;
case 0x2F9: /*0x1026c9dc*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x1026b4f2*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x1026c9fa*/
if ( v107 > 0x8A0 ) /*0x1026ca02*/
{
v109 = v107 - 2209; /*0x1026ca5b*/
if ( v109 == 0 ) /*0x1026ca61*/
{
if ( v6 != 0 ) /*0x1026cb26*/
{
v115 = &byte_1073B4CA[3 * v6]; /*0x1026cb28*/
do /*0x1026cb3c*/
{
if ( *v115 == 1 ) /*0x1026cb32*/
break; /*0x1026cb32*/
--v7; /*0x1026cb34*/
v115 -= 3; /*0x1026cb35*/
if ( v7 < 0 ) /*0x1026cb3a*/
goto LABEL_699; /*0x1026cb3a*/
}
while ( v7 != 0 ); /*0x1026cb3c*/
}
word_10795D74[4 * v204] = v7; /*0x1026cb42*/
LABEL_699:
v3 = 2104; /*0x1026cb4a*/
goto LABEL_1210; /*0x1026cb4f*/
}
v110 = v109 - 1; /*0x1026ca67*/
if ( v110 == 0 ) /*0x1026ca68*/
{
if ( v6 != 0 ) /*0x1026caf0*/
{
v114 = &byte_1073B4CA[3 * v6]; /*0x1026caf2*/
do /*0x1026cb0c*/
{
if ( *v114 == 1 ) /*0x1026cb02*/
break; /*0x1026cb02*/
--v7; /*0x1026cb04*/
v114 -= 3; /*0x1026cb05*/
if ( v7 < 0 ) /*0x1026cb0a*/
goto LABEL_692; /*0x1026cb0a*/
}
while ( v7 != 0 ); /*0x1026cb0c*/
}
word_10795D74[4 * v204] = v7; /*0x1026cb12*/
LABEL_692:
v3 = 2106; /*0x1026cb1a*/
goto LABEL_1210; /*0x1026cb1f*/
}
if ( v110 != 132 ) /*0x1026ca74*/
{
LABEL_672:
v111 = byte_1073B4C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1026ca7a*/
if ( v111 == 12 || v111 == 16 ) /*0x1026ca89*/
{
if ( v6 != 0 ) /*0x1026ca91*/
{
v112 = &byte_1073B4CA[3 * v6]; /*0x1026ca93*/
do /*0x1026cab1*/
{
if ( *v112 == 17 ) /*0x1026caa3*/
break; /*0x1026caa3*/
--v7; /*0x1026caa5*/
v112 -= 3; /*0x1026caa6*/
if ( v7 < 0 ) /*0x1026caab*/
goto LABEL_1210; /*0x1026caab*/
}
while ( v7 != 0 ); /*0x1026cab1*/
}
word_10795D74[4 * v204] = v7; /*0x1026cab7*/
}
goto LABEL_1210; /*0x1026cabf*/
}
if ( v6 != 0 ) /*0x1026cac6*/
{
v113 = &byte_1073B4CA[3 * v6]; /*0x1026cacc*/
do /*0x1026cae7*/
{
if ( *v113 == 1 ) /*0x1026cad5*/
break; /*0x1026cad5*/
--v7; /*0x1026cadb*/
v113 -= 3; /*0x1026cadc*/
if ( v7 < 0 ) /*0x1026cae1*/
goto LABEL_1147; /*0x1026cae1*/
}
while ( v7 != 0 ); /*0x1026cae7*/
}
LABEL_1146:
word_10795D74[4 * v204] = v7; /*0x1026dad8*/
goto LABEL_1147; /*0x1026dadc*/
}
if ( v107 != 2208 ) /*0x1026ca08*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026ca20*/
{
case 0x2B3: /*0x1026ca20*/
goto LABEL_662;
case 0x2BF: /*0x1026ca20*/
goto LABEL_882;
case 0x2C1: /*0x1026ca20*/
goto LABEL_15;
case 0x2FD: /*0x1026ca20*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x1026ca33*/
{
v108 = &byte_1073B4CA[3 * v6]; /*0x1026ca39*/
do /*0x1026ca54*/
{
if ( *v108 == 1 ) /*0x1026ca42*/
break; /*0x1026ca42*/
--v7; /*0x1026ca48*/
v108 -= 3; /*0x1026ca49*/
if ( v7 < 0 ) /*0x1026ca4e*/
goto LABEL_1105; /*0x1026ca4e*/
}
while ( v7 != 0 ); /*0x1026ca54*/
}
LABEL_1104:
word_10795D74[4 * v204] = v7; /*0x1026d96e*/
break;
default:
switch ( v8 ) /*0x1026cb57*/
{
case 19: /*0x1026cb57*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026cb76*/
{
case 0x549: /*0x1026cb76*/
goto LABEL_821;
case 0x571: /*0x1026cb76*/
goto LABEL_828;
case 0x582: /*0x1026cb76*/
goto LABEL_835;
case 0x5F7: /*0x1026cb76*/
goto LABEL_842;
case 0x5F9: /*0x1026cb76*/
goto LABEL_849;
case 0x5FA: /*0x1026cb76*/
goto LABEL_856;
case 0x5FD: /*0x1026cb76*/
goto LABEL_870;
case 0x60B: /*0x1026cb76*/
goto LABEL_863;
case 0x613: /*0x1026cb76*/
goto LABEL_702;
default:
v116 = byte_1073B4C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1026cb87*/
if ( v116 != 12 && v116 != 16 ) /*0x1026cb96*/
goto LABEL_1210; /*0x1026cb96*/
if ( v6 == 0 ) /*0x1026cb9e*/
goto LABEL_710; /*0x1026cb9e*/
v117 = &byte_1073B4CA[3 * v6]; /*0x1026cba0*/
break; /*0x1026cba0*/
}
do /*0x1026cbb8*/
{
if ( *v117 == 17 ) /*0x1026cbaa*/
break; /*0x1026cbaa*/
--v7; /*0x1026cbac*/
v117 -= 3; /*0x1026cbad*/
if ( v7 < 0 ) /*0x1026cbb2*/
goto LABEL_1210; /*0x1026cbb2*/
}
while ( v7 != 0 ); /*0x1026cbb8*/
LABEL_710:
word_10795D74[4 * v204] = v7; /*0x1026cbba*/
goto LABEL_1210; /*0x1026cbc6*/
case 20: /*0x1026cb57*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x1026cbd4*/
if ( v118 > 0x5FD ) /*0x1026cbde*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x1026cd5d*/
{
v132 = v118 - 2211; /*0x1026ce64*/
if ( v132 != 0 ) /*0x1026ce6a*/
{
if ( v132 == 6 ) /*0x1026ce73*/
{
if ( v6 != 0 ) /*0x1026ce7b*/
{
v133 = &byte_1073B4CA[3 * v6]; /*0x1026ce81*/
do /*0x1026ce98*/
{
if ( *v133 == 1 ) /*0x1026ce8a*/
break; /*0x1026ce8a*/
--v7; /*0x1026ce8c*/
v133 -= 3; /*0x1026ce8d*/
if ( v7 < 0 ) /*0x1026ce92*/
goto LABEL_805; /*0x1026ce92*/
}
while ( v7 != 0 ); /*0x1026ce98*/
}
word_10795D74[4 * v204] = v7; /*0x1026ce9e*/
LABEL_805:
v3 = 2007; /*0x1026cea6*/
}
}
else
{
if ( v6 != 0 ) /*0x1026ceb2*/
{
v134 = &byte_1073B4CA[3 * v6]; /*0x1026ceb8*/
do /*0x1026ced4*/
{
if ( *v134 == 1 ) /*0x1026cec2*/
break; /*0x1026cec2*/
--v7; /*0x1026cec8*/
v134 -= 3; /*0x1026cec9*/
if ( v7 < 0 ) /*0x1026cece*/
goto LABEL_812; /*0x1026cece*/
}
while ( v7 != 0 ); /*0x1026ced4*/
}
word_10795D74[4 * v204] = v7; /*0x1026ceda*/
LABEL_812:
v3 = 2000; /*0x1026cee2*/
}
}
else if ( v118 == 2210 ) /*0x1026cd63*/
{
if ( v6 != 0 ) /*0x1026ce2c*/
{
v131 = &byte_1073B4CA[3 * v6]; /*0x1026ce32*/
do /*0x1026ce4c*/
{
if ( *v131 == 1 ) /*0x1026ce42*/
break; /*0x1026ce42*/
--v7; /*0x1026ce44*/
v131 -= 3; /*0x1026ce45*/
if ( v7 < 0 ) /*0x1026ce4a*/
goto LABEL_796; /*0x1026ce4a*/
}
while ( v7 != 0 ); /*0x1026ce4c*/
}
word_10795D74[4 * v204] = v7; /*0x1026ce52*/
LABEL_796:
v3 = 1999; /*0x1026ce5a*/
}
else
{
v126 = v118 - 1547; /*0x1026cd69*/
if ( v126 != 0 ) /*0x1026cd6f*/
{
v127 = v126 - 8; /*0x1026cd75*/
if ( v127 != 0 ) /*0x1026cd78*/
{
if ( v127 == 653 ) /*0x1026cd84*/
{
if ( v6 != 0 ) /*0x1026cd8c*/
{
v128 = &byte_1073B4CA[3 * v6]; /*0x1026cd92*/
do /*0x1026cdac*/
{
if ( *v128 == 1 ) /*0x1026cda2*/
break; /*0x1026cda2*/
--v7; /*0x1026cda4*/
v128 -= 3; /*0x1026cda5*/
if ( v7 < 0 ) /*0x1026cdaa*/
goto LABEL_775; /*0x1026cdaa*/
}
while ( v7 != 0 ); /*0x1026cdac*/
}
word_10795D74[4 * v204] = v7; /*0x1026cdb2*/
LABEL_775:
v3 = 1997; /*0x1026cdba*/
}
}
else
{
if ( v6 != 0 ) /*0x1026cdc6*/
{
v129 = &byte_1073B4CA[3 * v6]; /*0x1026cdcc*/
do /*0x1026cddf*/
{
if ( *v129 == 1 ) /*0x1026cdd5*/
break; /*0x1026cdd5*/
--v7; /*0x1026cdd7*/
v129 -= 3; /*0x1026cdd8*/
if ( v7 < 0 ) /*0x1026cddd*/
goto LABEL_782; /*0x1026cddd*/
}
while ( v7 != 0 ); /*0x1026cddf*/
}
word_10795D74[4 * v204] = v7; /*0x1026cde5*/
LABEL_782:
v3 = 1263; /*0x1026cded*/
}
}
else
{
if ( v6 != 0 ) /*0x1026cdf9*/
{
v130 = &byte_1073B4CA[3 * v6]; /*0x1026cdff*/
do /*0x1026ce12*/
{
if ( *v130 == 1 ) /*0x1026ce08*/
break; /*0x1026ce08*/
--v7; /*0x1026ce0a*/
v130 -= 3; /*0x1026ce0b*/
if ( v7 < 0 ) /*0x1026ce10*/
goto LABEL_789; /*0x1026ce10*/
}
while ( v7 != 0 ); /*0x1026ce12*/
}
word_10795D74[4 * v204] = v7; /*0x1026ce18*/
LABEL_789:
v3 = 1256; /*0x1026ce20*/
}
}
}
else if ( v118 == 1533 ) /*0x1026cbe4*/
{
if ( v6 != 0 ) /*0x1026cd26*/
{
v125 = &byte_1073B4CA[3 * v6]; /*0x1026cd2c*/
do /*0x1026cd3f*/
{
if ( *v125 == 1 ) /*0x1026cd35*/
break; /*0x1026cd35*/
--v7; /*0x1026cd37*/
v125 -= 3; /*0x1026cd38*/
if ( v7 < 0 ) /*0x1026cd3d*/
goto LABEL_763; /*0x1026cd3d*/
}
while ( v7 != 0 ); /*0x1026cd3f*/
}
word_10795D74[4 * v204] = v7; /*0x1026cd45*/
LABEL_763:
v3 = 1253; /*0x1026cd4d*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026cc03*/
{
case 0x549: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026cc0c*/
{
v119 = &byte_1073B4CA[3 * v6]; /*0x1026cc0e*/
do /*0x1026cc21*/
{
if ( *v119 == 1 ) /*0x1026cc17*/
break; /*0x1026cc17*/
--v7; /*0x1026cc19*/
v119 -= 3; /*0x1026cc1a*/
if ( v7 < 0 ) /*0x1026cc1f*/
goto LABEL_721; /*0x1026cc1f*/
}
while ( v7 != 0 ); /*0x1026cc21*/
}
word_10795D74[4 * v204] = v7; /*0x1026cc27*/
LABEL_721:
v3 = 1104; /*0x1026cc2f*/
break; /*0x1026cc34*/
case 0x571: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026cc3b*/
{
v120 = &byte_1073B4CA[3 * v6]; /*0x1026cc3d*/
do /*0x1026cc50*/
{
if ( *v120 == 1 ) /*0x1026cc46*/
break; /*0x1026cc46*/
--v7; /*0x1026cc48*/
v120 -= 3; /*0x1026cc49*/
if ( v7 < 0 ) /*0x1026cc4e*/
goto LABEL_728; /*0x1026cc4e*/
}
while ( v7 != 0 ); /*0x1026cc50*/
}
word_10795D74[4 * v204] = v7; /*0x1026cc56*/
LABEL_728:
v3 = 1140; /*0x1026cc5e*/
break; /*0x1026cc63*/
case 0x582: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026cc6a*/
{
v121 = &byte_1073B4CA[3 * v6]; /*0x1026cc6c*/
do /*0x1026cc7f*/
{
if ( *v121 == 1 ) /*0x1026cc75*/
break; /*0x1026cc75*/
--v7; /*0x1026cc77*/
v121 -= 3; /*0x1026cc78*/
if ( v7 < 0 ) /*0x1026cc7d*/
goto LABEL_735; /*0x1026cc7d*/
}
while ( v7 != 0 ); /*0x1026cc7f*/
}
word_10795D74[4 * v204] = v7; /*0x1026cc85*/
LABEL_735:
v3 = 1155; /*0x1026cc8d*/
break; /*0x1026cc92*/
case 0x5F7: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026cc99*/
{
v122 = &byte_1073B4CA[3 * v6]; /*0x1026cc9b*/
do /*0x1026ccae*/
{
if ( *v122 == 1 ) /*0x1026cca4*/
break; /*0x1026cca4*/
--v7; /*0x1026cca6*/
v122 -= 3; /*0x1026cca7*/
if ( v7 < 0 ) /*0x1026ccac*/
goto LABEL_742; /*0x1026ccac*/
}
while ( v7 != 0 ); /*0x1026ccae*/
}
word_10795D74[4 * v204] = v7; /*0x1026ccb4*/
LABEL_742:
v3 = 1247; /*0x1026ccbc*/
break; /*0x1026ccc1*/
case 0x5F9: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026ccc8*/
{
v123 = &byte_1073B4CA[3 * v6]; /*0x1026ccca*/
do /*0x1026ccdd*/
{
if ( *v123 == 1 ) /*0x1026ccd3*/
break; /*0x1026ccd3*/
--v7; /*0x1026ccd5*/
v123 -= 3; /*0x1026ccd6*/
if ( v7 < 0 ) /*0x1026ccdb*/
goto LABEL_749; /*0x1026ccdb*/
}
while ( v7 != 0 ); /*0x1026ccdd*/
}
word_10795D74[4 * v204] = v7; /*0x1026cce3*/
LABEL_749:
v3 = 1249; /*0x1026cceb*/
break; /*0x1026ccf0*/
case 0x5FA: /*0x1026cc03*/
if ( v6 != 0 ) /*0x1026ccf7*/
{
v124 = &byte_1073B4CA[3 * v6]; /*0x1026ccf9*/
do /*0x1026cd0c*/
{
if ( *v124 == 1 ) /*0x1026cd02*/
break; /*0x1026cd02*/
--v7; /*0x1026cd04*/
v124 -= 3; /*0x1026cd05*/
if ( v7 < 0 ) /*0x1026cd0a*/
goto LABEL_756; /*0x1026cd0a*/
}
while ( v7 != 0 ); /*0x1026cd0c*/
}
word_10795D74[4 * v204] = v7; /*0x1026cd12*/
LABEL_756:
v3 = 1250; /*0x1026cd1a*/
break; /*0x1026cd1f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x1026cb57*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026cf12*/
{
case 0x549: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026cf1b*/
{
v135 = &byte_1073B4CA[3 * v6]; /*0x1026cf21*/
do /*0x1026cf3c*/
{
if ( *v135 == 1 ) /*0x1026cf2a*/
break; /*0x1026cf2a*/
--v7; /*0x1026cf30*/
v135 -= 3; /*0x1026cf31*/
if ( v7 < 0 ) /*0x1026cf36*/
goto LABEL_821; /*0x1026cf36*/
}
while ( v7 != 0 ); /*0x1026cf3c*/
}
word_10795D74[4 * v204] = v7; /*0x1026cf42*/
LABEL_821:
v3 = 1267; /*0x1026cf4a*/
break; /*0x1026cf4f*/
case 0x571: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026cf56*/
{
v136 = &byte_1073B4CA[3 * v6]; /*0x1026cf5c*/
do /*0x1026cf77*/
{
if ( *v136 == 1 ) /*0x1026cf65*/
break; /*0x1026cf65*/
--v7; /*0x1026cf6b*/
v136 -= 3; /*0x1026cf6c*/
if ( v7 < 0 ) /*0x1026cf71*/
goto LABEL_828; /*0x1026cf71*/
}
while ( v7 != 0 ); /*0x1026cf77*/
}
word_10795D74[4 * v204] = v7; /*0x1026cf7d*/
LABEL_828:
v3 = 1286; /*0x1026cf85*/
break; /*0x1026cf8a*/
case 0x582: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026cf91*/
{
v137 = &byte_1073B4CA[3 * v6]; /*0x1026cf97*/
do /*0x1026cfb4*/
{
if ( *v137 == 1 ) /*0x1026cfa2*/
break; /*0x1026cfa2*/
--v7; /*0x1026cfa8*/
v137 -= 3; /*0x1026cfa9*/
if ( v7 < 0 ) /*0x1026cfae*/
goto LABEL_835; /*0x1026cfae*/
}
while ( v7 != 0 ); /*0x1026cfb4*/
}
word_10795D74[4 * v204] = v7; /*0x1026cfba*/
LABEL_835:
v3 = 1295; /*0x1026cfc2*/
break; /*0x1026cfc7*/
case 0x5F7: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026cfce*/
{
v138 = &byte_1073B4CA[3 * v6]; /*0x1026cfd4*/
do /*0x1026cff4*/
{
if ( *v138 == 1 ) /*0x1026cfe2*/
break; /*0x1026cfe2*/
--v7; /*0x1026cfe8*/
v138 -= 3; /*0x1026cfe9*/
if ( v7 < 0 ) /*0x1026cfee*/
goto LABEL_842; /*0x1026cfee*/
}
while ( v7 != 0 ); /*0x1026cff4*/
}
word_10795D74[4 * v204] = v7; /*0x1026cffa*/
LABEL_842:
v3 = 1333; /*0x1026d002*/
break; /*0x1026d007*/
case 0x5F9: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026d00e*/
{
v139 = &byte_1073B4CA[3 * v6]; /*0x1026d014*/
do /*0x1026d034*/
{
if ( *v139 == 1 ) /*0x1026d022*/
break; /*0x1026d022*/
--v7; /*0x1026d028*/
v139 -= 3; /*0x1026d029*/
if ( v7 < 0 ) /*0x1026d02e*/
goto LABEL_849; /*0x1026d02e*/
}
while ( v7 != 0 ); /*0x1026d034*/
}
word_10795D74[4 * v204] = v7; /*0x1026d03a*/
LABEL_849:
v3 = 1335; /*0x1026d042*/
break; /*0x1026d047*/
case 0x5FA: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026d04e*/
{
v140 = &byte_1073B4CA[3 * v6]; /*0x1026d054*/
do /*0x1026d074*/
{
if ( *v140 == 1 ) /*0x1026d062*/
break; /*0x1026d062*/
--v7; /*0x1026d068*/
v140 -= 3; /*0x1026d069*/
if ( v7 < 0 ) /*0x1026d06e*/
goto LABEL_856; /*0x1026d06e*/
}
while ( v7 != 0 ); /*0x1026d074*/
}
word_10795D74[4 * v204] = v7; /*0x1026d07a*/
LABEL_856:
v3 = 1336; /*0x1026d082*/
break; /*0x1026d087*/
case 0x5FD: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026d0ce*/
{
v142 = &byte_1073B4CA[3 * v6]; /*0x1026d0d4*/
do /*0x1026d0f4*/
{
if ( *v142 == 1 ) /*0x1026d0e2*/
break; /*0x1026d0e2*/
--v7; /*0x1026d0e8*/
v142 -= 3; /*0x1026d0e9*/
if ( v7 < 0 ) /*0x1026d0ee*/
goto LABEL_870; /*0x1026d0ee*/
}
while ( v7 != 0 ); /*0x1026d0f4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d0fa*/
LABEL_870:
v3 = 1340; /*0x1026d102*/
break; /*0x1026d107*/
case 0x60B: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026d08e*/
{
v141 = &byte_1073B4CA[3 * v6]; /*0x1026d094*/
do /*0x1026d0b4*/
{
if ( *v141 == 1 ) /*0x1026d0a2*/
break; /*0x1026d0a2*/
--v7; /*0x1026d0a8*/
v141 -= 3; /*0x1026d0a9*/
if ( v7 < 0 ) /*0x1026d0ae*/
goto LABEL_863; /*0x1026d0ae*/
}
while ( v7 != 0 ); /*0x1026d0b4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d0ba*/
LABEL_863:
v3 = 1345; /*0x1026d0c2*/
break; /*0x1026d0c7*/
case 0x613: /*0x1026cf12*/
if ( v6 != 0 ) /*0x1026d10e*/
{
v143 = &byte_1073B4CA[3 * v6]; /*0x1026d114*/
while ( *v143 != 1 ) /*0x1026d122*/
{
--v7; /*0x1026d128*/
v143 -= 3; /*0x1026d129*/
if ( v7 < 0 ) /*0x1026d12e*/
{
LABEL_702:
v3 = 1350; /*0x1026cb7d*/
goto LABEL_1210; /*0x1026cb82*/
}
if ( v7 == 0 ) /*0x1026d134*/
break; /*0x1026d134*/
}
}
word_10795D74[4 * v204] = v7; /*0x1026d136*/
v3 = 1350; /*0x1026d142*/
break; /*0x1026d147*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x1026cb57*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026d16e*/
{
case 0x29C: /*0x1026d16e*/
LABEL_879:
v3 = 318; /*0x1026d175*/
break; /*0x1026d17a*/
case 0x2B3: /*0x1026d16e*/
LABEL_662:
v3 = 346; /*0x1026ca27*/
break; /*0x1026ca2c*/
case 0x2B4: /*0x1026d16e*/
LABEL_880:
v3 = 347; /*0x1026d17f*/
break; /*0x1026d184*/
case 0x2BA: /*0x1026d16e*/
LABEL_881:
v3 = 352; /*0x1026d189*/
break; /*0x1026d18e*/
case 0x2BF: /*0x1026d16e*/
LABEL_882:
v3 = 356; /*0x1026d193*/
break; /*0x1026d198*/
case 0x2F9: /*0x1026d16e*/
LABEL_657:
v3 = 416; /*0x1026c9e3*/
break; /*0x1026c9e8*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x1026cb57*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x1026d1a6*/
if ( v144 <= 0x5FD ) /*0x1026d1b0*/
{
if ( v144 != 1533 ) /*0x1026d1b6*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026d1d5*/
{
case 0x549: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d1de*/
{
v145 = &byte_1073B4CA[3 * v6]; /*0x1026d1e4*/
do /*0x1026d200*/
{
if ( *v145 == 1 ) /*0x1026d1f2*/
break; /*0x1026d1f2*/
--v7; /*0x1026d1f4*/
v145 -= 3; /*0x1026d1f5*/
if ( v7 < 0 ) /*0x1026d1fa*/
goto LABEL_893; /*0x1026d1fa*/
}
while ( v7 != 0 ); /*0x1026d200*/
}
word_10795D74[4 * v204] = v7; /*0x1026d206*/
LABEL_893:
v3 = 1561; /*0x1026d20e*/
break; /*0x1026d213*/
case 0x571: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d21a*/
{
v146 = &byte_1073B4CA[3 * v6]; /*0x1026d220*/
do /*0x1026d237*/
{
if ( *v146 == 1 ) /*0x1026d229*/
break; /*0x1026d229*/
--v7; /*0x1026d22b*/
v146 -= 3; /*0x1026d22c*/
if ( v7 < 0 ) /*0x1026d231*/
goto LABEL_900; /*0x1026d231*/
}
while ( v7 != 0 ); /*0x1026d237*/
}
word_10795D74[4 * v204] = v7; /*0x1026d23d*/
LABEL_900:
v3 = 1593; /*0x1026d245*/
break; /*0x1026d24a*/
case 0x582: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d251*/
{
v147 = &byte_1073B4CA[3 * v6]; /*0x1026d257*/
do /*0x1026d26c*/
{
if ( *v147 == 1 ) /*0x1026d262*/
break; /*0x1026d262*/
--v7; /*0x1026d264*/
v147 -= 3; /*0x1026d265*/
if ( v7 < 0 ) /*0x1026d26a*/
goto LABEL_907; /*0x1026d26a*/
}
while ( v7 != 0 ); /*0x1026d26c*/
}
word_10795D74[4 * v204] = v7; /*0x1026d272*/
LABEL_907:
v3 = 1603; /*0x1026d27a*/
break; /*0x1026d27f*/
case 0x5F7: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d286*/
{
v148 = &byte_1073B4CA[3 * v6]; /*0x1026d28c*/
do /*0x1026d2a3*/
{
if ( *v148 == 1 ) /*0x1026d295*/
break; /*0x1026d295*/
--v7; /*0x1026d297*/
v148 -= 3; /*0x1026d298*/
if ( v7 < 0 ) /*0x1026d29d*/
goto LABEL_914; /*0x1026d29d*/
}
while ( v7 != 0 ); /*0x1026d2a3*/
}
word_10795D74[4 * v204] = v7; /*0x1026d2a9*/
LABEL_914:
v3 = 1675; /*0x1026d2b1*/
break; /*0x1026d2b6*/
case 0x5F9: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d2bd*/
{
v149 = &byte_1073B4CA[3 * v6]; /*0x1026d2c3*/
do /*0x1026d2e0*/
{
if ( *v149 == 1 ) /*0x1026d2d2*/
break; /*0x1026d2d2*/
--v7; /*0x1026d2d4*/
v149 -= 3; /*0x1026d2d5*/
if ( v7 < 0 ) /*0x1026d2da*/
goto LABEL_921; /*0x1026d2da*/
}
while ( v7 != 0 ); /*0x1026d2e0*/
}
word_10795D74[4 * v204] = v7; /*0x1026d2e6*/
LABEL_921:
v3 = 1677; /*0x1026d2ee*/
break; /*0x1026d2f3*/
case 0x5FA: /*0x1026d1d5*/
if ( v6 != 0 ) /*0x1026d2fa*/
{
v150 = &byte_1073B4CA[3 * v6]; /*0x1026d300*/
do /*0x1026d31b*/
{
if ( *v150 == 1 ) /*0x1026d309*/
break; /*0x1026d309*/
--v7; /*0x1026d30f*/
v150 -= 3; /*0x1026d310*/
if ( v7 < 0 ) /*0x1026d315*/
goto LABEL_928; /*0x1026d315*/
}
while ( v7 != 0 ); /*0x1026d31b*/
}
word_10795D74[4 * v204] = v7; /*0x1026d321*/
LABEL_928:
v3 = 1678; /*0x1026d329*/
break; /*0x1026d32e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x1026d335*/
{
v151 = &byte_1073B4CA[3 * v6]; /*0x1026d33b*/
do /*0x1026d356*/
{
if ( *v151 == 1 ) /*0x1026d344*/
break; /*0x1026d344*/
--v7; /*0x1026d34a*/
v151 -= 3; /*0x1026d34b*/
if ( v7 < 0 ) /*0x1026d350*/
goto LABEL_935; /*0x1026d350*/
}
while ( v7 != 0 ); /*0x1026d356*/
}
word_10795D74[4 * v204] = v7; /*0x1026d35c*/
LABEL_935:
v3 = 1680; /*0x1026d364*/
goto LABEL_1210; /*0x1026d369*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x1026d374*/
{
if ( v144 != 2208 ) /*0x1026d37a*/
{
v152 = v144 - 1547; /*0x1026d380*/
if ( v152 != 0 ) /*0x1026d386*/
{
if ( v152 == 8 ) /*0x1026d38f*/
{
if ( v6 != 0 ) /*0x1026d397*/
{
v153 = &byte_1073B4CA[3 * v6]; /*0x1026d39d*/
do /*0x1026d3b8*/
{
if ( *v153 == 1 ) /*0x1026d3a6*/
break; /*0x1026d3a6*/
--v7; /*0x1026d3ac*/
v153 -= 3; /*0x1026d3ad*/
if ( v7 < 0 ) /*0x1026d3b2*/
goto LABEL_946; /*0x1026d3b2*/
}
while ( v7 != 0 ); /*0x1026d3b8*/
}
word_10795D74[4 * v204] = v7; /*0x1026d3be*/
LABEL_946:
v3 = 1690; /*0x1026d3c6*/
}
goto LABEL_1210; /*0x1026d3cb*/
}
if ( v6 != 0 ) /*0x1026d3d2*/
{
v154 = &byte_1073B4CA[3 * v6]; /*0x1026d3d8*/
do /*0x1026d3f4*/
{
if ( *v154 == 1 ) /*0x1026d3e2*/
break; /*0x1026d3e2*/
--v7; /*0x1026d3e8*/
v154 -= 3; /*0x1026d3e9*/
if ( v7 < 0 ) /*0x1026d3ee*/
goto LABEL_953; /*0x1026d3ee*/
}
while ( v7 != 0 ); /*0x1026d3f4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d3fa*/
LABEL_953:
v3 = 1683; /*0x1026d402*/
goto LABEL_1210; /*0x1026d407*/
}
LABEL_1209:
v3 = 1778; /*0x1026dd22*/
goto LABEL_1210; /*0x1026dd22*/
}
if ( v144 != 2210 ) /*0x1026d412*/
{
if ( v144 == 2342 ) /*0x1026d41e*/
v3 = 1880; /*0x1026d424*/
goto LABEL_1210; /*0x1026d429*/
}
LABEL_173:
v3 = 1780; /*0x1026ba23*/
goto LABEL_1210; /*0x1026ba28*/
case 24: /*0x1026cb57*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026d454*/
{
case 0x549: /*0x1026d454*/
if ( v6 == 0 ) /*0x1026d45d*/
goto LABEL_1208; /*0x1026d45d*/
v155 = &byte_1073B4CA[3 * v6]; /*0x1026d463*/
while ( 1 ) /*0x1026d470*/
{
if ( *v155 == 1 ) /*0x1026d472*/
goto LABEL_1208; /*0x1026d472*/
--v7; /*0x1026d478*/
v155 -= 3; /*0x1026d479*/
if ( v7 < 0 ) /*0x1026d47e*/
goto LABEL_1209; /*0x1026d47e*/
if ( v7 == 0 ) /*0x1026d484*/
goto LABEL_1208; /*0x1026d484*/
}
case 0x571: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d48d*/
{
v156 = &byte_1073B4CA[3 * v6]; /*0x1026d493*/
do /*0x1026d4ac*/
{
if ( *v156 == 1 ) /*0x1026d4a2*/
break; /*0x1026d4a2*/
--v7; /*0x1026d4a4*/
v156 -= 3; /*0x1026d4a5*/
if ( v7 < 0 ) /*0x1026d4aa*/
goto LABEL_971; /*0x1026d4aa*/
}
while ( v7 != 0 ); /*0x1026d4ac*/
}
word_10795D74[4 * v204] = v7; /*0x1026d4ae*/
LABEL_971:
v3 = 1804; /*0x1026d4ba*/
goto LABEL_1210; /*0x1026d4bf*/
case 0x582: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d4c6*/
{
v157 = &byte_1073B4CA[3 * v6]; /*0x1026d4cc*/
do /*0x1026d4df*/
{
if ( *v157 == 1 ) /*0x1026d4d5*/
break; /*0x1026d4d5*/
--v7; /*0x1026d4d7*/
v157 -= 3; /*0x1026d4d8*/
if ( v7 < 0 ) /*0x1026d4dd*/
goto LABEL_978; /*0x1026d4dd*/
}
while ( v7 != 0 ); /*0x1026d4df*/
}
word_10795D74[4 * v204] = v7; /*0x1026d4e1*/
LABEL_978:
v3 = 1813; /*0x1026d4ed*/
goto LABEL_1210; /*0x1026d4f2*/
case 0x5F7: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d4f9*/
{
v158 = &byte_1073B4CA[3 * v6]; /*0x1026d4ff*/
do /*0x1026d516*/
{
if ( *v158 == 1 ) /*0x1026d508*/
break; /*0x1026d508*/
--v7; /*0x1026d50a*/
v158 -= 3; /*0x1026d50b*/
if ( v7 < 0 ) /*0x1026d510*/
goto LABEL_985; /*0x1026d510*/
}
while ( v7 != 0 ); /*0x1026d516*/
}
word_10795D74[4 * v204] = v7; /*0x1026d518*/
LABEL_985:
v3 = 1872; /*0x1026d524*/
goto LABEL_1210; /*0x1026d529*/
case 0x5F9: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d530*/
{
v159 = &byte_1073B4CA[3 * v6]; /*0x1026d536*/
do /*0x1026d550*/
{
if ( *v159 == 1 ) /*0x1026d542*/
break; /*0x1026d542*/
--v7; /*0x1026d544*/
v159 -= 3; /*0x1026d545*/
if ( v7 < 0 ) /*0x1026d54a*/
goto LABEL_992; /*0x1026d54a*/
}
while ( v7 != 0 ); /*0x1026d550*/
}
word_10795D74[4 * v204] = v7; /*0x1026d552*/
LABEL_992:
v3 = 1874; /*0x1026d55e*/
goto LABEL_1210; /*0x1026d563*/
case 0x5FA: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d56a*/
{
v160 = &byte_1073B4CA[3 * v6]; /*0x1026d570*/
do /*0x1026d58b*/
{
if ( *v160 == 1 ) /*0x1026d579*/
break; /*0x1026d579*/
--v7; /*0x1026d57f*/
v160 -= 3; /*0x1026d580*/
if ( v7 < 0 ) /*0x1026d585*/
goto LABEL_999; /*0x1026d585*/
}
while ( v7 != 0 ); /*0x1026d58b*/
}
word_10795D74[4 * v204] = v7; /*0x1026d58d*/
LABEL_999:
v3 = 1875; /*0x1026d599*/
goto LABEL_1210; /*0x1026d59e*/
case 0x5FD: /*0x1026d454*/
if ( v6 != 0 ) /*0x1026d5cf*/
{
v162 = &byte_1073B4CA[3 * v6]; /*0x1026d5d5*/
do /*0x1026d5f4*/
{
if ( *v162 == 1 ) /*0x1026d5e2*/
break; /*0x1026d5e2*/
--v7; /*0x1026d5e8*/
v162 -= 3; /*0x1026d5e9*/
if ( v7 < 0 ) /*0x1026d5ee*/
goto LABEL_1012; /*0x1026d5ee*/
}
while ( v7 != 0 ); /*0x1026d5f4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d5f6*/
LABEL_1012:
v3 = 1877; /*0x1026d602*/
goto LABEL_1210; /*0x1026d607*/
case 0x60B: /*0x1026d454*/
if ( v6 == 0 ) /*0x1026d5a5*/
goto LABEL_1074; /*0x1026d5a5*/
v161 = &byte_1073B4CA[3 * v6]; /*0x1026d5ab*/
do /*0x1026d5c6*/
{
if ( *v161 == 1 ) /*0x1026d5b4*/
break; /*0x1026d5b4*/
--v7; /*0x1026d5ba*/
v161 -= 3; /*0x1026d5bb*/
if ( v7 < 0 ) /*0x1026d5c0*/
goto LABEL_1075; /*0x1026d5c0*/
}
while ( v7 != 0 ); /*0x1026d5c6*/
goto LABEL_1074; /*0x1026d5c6*/
case 0x613: /*0x1026d454*/
if ( v6 == 0 ) /*0x1026d60e*/
goto LABEL_1088; /*0x1026d60e*/
v163 = &byte_1073B4CA[3 * v6]; /*0x1026d614*/
break; /*0x1026d614*/
default:
goto LABEL_1210;
}
do /*0x1026d634*/
{
if ( *v163 == 1 ) /*0x1026d622*/
break; /*0x1026d622*/
--v7; /*0x1026d628*/
v163 -= 3; /*0x1026d629*/
if ( v7 < 0 ) /*0x1026d62e*/
goto LABEL_1089; /*0x1026d62e*/
}
while ( v7 != 0 ); /*0x1026d634*/
break;
case 26: /*0x1026cb57*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x1026d644*/
if ( v164 <= 0x5FA ) /*0x1026d64e*/
{
if ( v164 == 1530 ) /*0x1026d654*/
{
if ( v6 != 0 ) /*0x1026d7be*/
{
v170 = &byte_1073B4CA[3 * v6]; /*0x1026d7c4*/
do /*0x1026d7e4*/
{
if ( *v170 == 1 ) /*0x1026d7d2*/
break; /*0x1026d7d2*/
--v7; /*0x1026d7d8*/
v170 -= 3; /*0x1026d7d9*/
if ( v7 < 0 ) /*0x1026d7de*/
goto LABEL_1064; /*0x1026d7de*/
}
while ( v7 != 0 ); /*0x1026d7e4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d7ea*/
LABEL_1064:
v3 = 2085; /*0x1026d7f2*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1026d673*/
{
case 0x549: /*0x1026d673*/
if ( v6 == 0 ) /*0x1026d67c*/
goto LABEL_1028; /*0x1026d67c*/
v165 = &byte_1073B4CA[3 * v6]; /*0x1026d682*/
while ( 1 ) /*0x1026d690*/
{
if ( *v165 == 1 ) /*0x1026d692*/
goto LABEL_1028; /*0x1026d692*/
--v7; /*0x1026d698*/
v165 -= 3; /*0x1026d699*/
if ( v7 < 0 ) /*0x1026d69e*/
goto LABEL_1029; /*0x1026d69e*/
if ( v7 == 0 ) /*0x1026d6a4*/
goto LABEL_1028; /*0x1026d6a4*/
}
case 0x571: /*0x1026d673*/
if ( v6 != 0 ) /*0x1026d6be*/
{
v166 = &byte_1073B4CA[3 * v6]; /*0x1026d6c4*/
do /*0x1026d6e4*/
{
if ( *v166 == 1 ) /*0x1026d6d2*/
break; /*0x1026d6d2*/
--v7; /*0x1026d6d8*/
v166 -= 3; /*0x1026d6d9*/
if ( v7 < 0 ) /*0x1026d6de*/
goto LABEL_1036; /*0x1026d6de*/
}
while ( v7 != 0 ); /*0x1026d6e4*/
}
word_10795D74[4 * v204] = v7; /*0x1026d6e6*/
LABEL_1036:
v3 = 2018; /*0x1026d6f2*/
goto LABEL_1210; /*0x1026d6f7*/
case 0x582: /*0x1026d673*/
if ( v6 != 0 ) /*0x1026d6fe*/
{
v167 = &byte_1073B4CA[3 * v6]; /*0x1026d704*/
do /*0x1026d724*/
{
if ( *v167 == 1 ) /*0x1026d712*/
break; /*0x1026d712*/
--v7; /*0x1026d718*/
v167 -= 3; /*0x1026d719*/
if ( v7 < 0 ) /*0x1026d71e*/
goto LABEL_1043; /*0x1026d71e*/
}
while ( v7 != 0 ); /*0x1026d724*/
}
word_10795D74[4 * v204] = v7; /*0x1026d726*/
LABEL_1043:
v3 = 2028; /*0x1026d732*/
goto LABEL_1210; /*0x1026d737*/
case 0x5F7: /*0x1026d673*/
if ( v6 != 0 ) /*0x1026d73e*/
{
v168 = &byte_1073B4CA[3 * v6]; /*0x1026d744*/
do /*0x1026d764*/
{
if ( *v168 == 1 ) /*0x1026d752*/
break; /*0x1026d752*/
--v7; /*0x1026d758*/
v168 -= 3; /*0x1026d759*/
if ( v7 < 0 ) /*0x1026d75e*/
goto LABEL_1050; /*0x1026d75e*/
}
while ( v7 != 0 ); /*0x1026d764*/
}
word_10795D74[4 * v204] = v7; /*0x1026d766*/
LABEL_1050:
v3 = 2081; /*0x1026d772*/
goto LABEL_1210; /*0x1026d777*/
case 0x5F9: /*0x1026d673*/
if ( v6 == 0 ) /*0x1026d77e*/
goto LABEL_1056; /*0x1026d77e*/
v169 = &byte_1073B4CA[3 * v6]; /*0x1026d784*/
break; /*0x1026d784*/
default:
goto LABEL_1210;
}
do /*0x1026d7a4*/
{
if ( *v169 == 1 ) /*0x1026d792*/
break; /*0x1026d792*/
--v7; /*0x1026d798*/
v169 -= 3; /*0x1026d799*/
if ( v7 < 0 ) /*0x1026d79e*/
goto LABEL_1057; /*0x1026d79e*/
}
while ( v7 != 0 ); /*0x1026d7a4*/
LABEL_1056:
word_10795D74[4 * v204] = v7; /*0x1026d7a6*/
LABEL_1057:
v3 = 2083; /*0x1026d7b2*/
}
goto LABEL_1210; /*0x1026d7b7*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x1026d802*/
{
if ( v164 == 2342 ) /*0x1026d8d9*/
{
if ( v6 != 0 ) /*0x1026d8e1*/
{
v175 = &byte_1073B4CA[3 * v6]; /*0x1026d8e7*/
do /*0x1026d904*/
{
if ( *v175 == 1 ) /*0x1026d8f2*/
break; /*0x1026d8f2*/
--v7; /*0x1026d8f8*/
v175 -= 3; /*0x1026d8f9*/
if ( v7 < 0 ) /*0x1026d8fe*/
goto LABEL_1075; /*0x1026d8fe*/
}
while ( v7 != 0 ); /*0x1026d904*/
}
word_10795D74[4 * v204] = v7; /*0x1026d90a*/
v3 = 1880; /*0x1026d912*/
}
goto LABEL_1210; /*0x1026d917*/
}
if ( v164 != 1555 ) /*0x1026d808*/
{
v171 = v164 - 1533; /*0x1026d80e*/
if ( v171 == 0 ) /*0x1026d814*/
{
if ( v6 != 0 ) /*0x1026d860*/
{
v173 = &byte_1073B4CA[3 * v6]; /*0x1026d866*/
do /*0x1026d880*/
{
if ( *v173 == 1 ) /*0x1026d872*/
break; /*0x1026d872*/
--v7; /*0x1026d874*/
v173 -= 3; /*0x1026d875*/
if ( v7 < 0 ) /*0x1026d87a*/
goto LABEL_1082; /*0x1026d87a*/
}
while ( v7 != 0 ); /*0x1026d880*/
}
word_10795D74[4 * v204] = v7; /*0x1026d886*/
LABEL_1082:
v3 = 2088; /*0x1026d88e*/
goto LABEL_1210; /*0x1026d893*/
}
if ( v171 != 14 ) /*0x1026d81d*/
goto LABEL_1210; /*0x1026d81d*/
if ( v6 != 0 ) /*0x1026d825*/
{
v172 = &byte_1073B4CA[3 * v6]; /*0x1026d82b*/
do /*0x1026d846*/
{
if ( *v172 == 1 ) /*0x1026d834*/
break; /*0x1026d834*/
--v7; /*0x1026d83a*/
v172 -= 3; /*0x1026d83b*/
if ( v7 < 0 ) /*0x1026d840*/
goto LABEL_1075; /*0x1026d840*/
}
while ( v7 != 0 ); /*0x1026d846*/
}
goto LABEL_1074; /*0x1026d846*/
}
if ( v6 != 0 ) /*0x1026d89a*/
{
v174 = &byte_1073B4CA[3 * v6]; /*0x1026d8a0*/
do /*0x1026d8bb*/
{
if ( *v174 == 1 ) /*0x1026d8a9*/
break; /*0x1026d8a9*/
--v7; /*0x1026d8af*/
v174 -= 3; /*0x1026d8b0*/
if ( v7 < 0 ) /*0x1026d8b5*/
goto LABEL_1089; /*0x1026d8b5*/
}
while ( v7 != 0 ); /*0x1026d8bb*/
}
break;
case 27: /*0x1026cb57*/
switch ( *((_WORD *)v5 + 6) ) /*0x1026d942*/
{
case 0x549: /*0x1026d942*/
if ( v6 == 0 ) /*0x1026d94b*/
goto LABEL_1104; /*0x1026d94b*/
v176 = &byte_1073B4CA[3 * v6]; /*0x1026d951*/
while ( 1 ) /*0x1026d958*/
{
if ( *v176 == 1 ) /*0x1026d95a*/
goto LABEL_1104; /*0x1026d95a*/
--v7; /*0x1026d960*/
v176 -= 3; /*0x1026d961*/
if ( v7 < 0 ) /*0x1026d966*/
goto LABEL_1105; /*0x1026d966*/
if ( v7 == 0 ) /*0x1026d96c*/
goto LABEL_1104; /*0x1026d96c*/
}
case 0x571: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026d986*/
{
v177 = &byte_1073B4CA[3 * v6]; /*0x1026d98c*/
do /*0x1026d9a7*/
{
if ( *v177 == 1 ) /*0x1026d995*/
break; /*0x1026d995*/
--v7; /*0x1026d99b*/
v177 -= 3; /*0x1026d99c*/
if ( v7 < 0 ) /*0x1026d9a1*/
goto LABEL_1112; /*0x1026d9a1*/
}
while ( v7 != 0 ); /*0x1026d9a7*/
}
LABEL_1111:
word_10795D74[4 * v204] = v7; /*0x1026d9a9*/
LABEL_1112:
v3 = 2126; /*0x1026d9b5*/
goto LABEL_1210; /*0x1026d9ba*/
case 0x582: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026d9c1*/
{
v178 = &byte_1073B4CA[3 * v6]; /*0x1026d9c7*/
do /*0x1026d9e4*/
{
if ( *v178 == 1 ) /*0x1026d9d2*/
break; /*0x1026d9d2*/
--v7; /*0x1026d9d8*/
v178 -= 3; /*0x1026d9d9*/
if ( v7 < 0 ) /*0x1026d9de*/
goto LABEL_1119; /*0x1026d9de*/
}
while ( v7 != 0 ); /*0x1026d9e4*/
}
LABEL_1118:
word_10795D74[4 * v204] = v7; /*0x1026d9e6*/
LABEL_1119:
v3 = 2135; /*0x1026d9f2*/
goto LABEL_1210; /*0x1026d9f7*/
case 0x5F7: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026d9fe*/
{
v179 = &byte_1073B4CA[3 * v6]; /*0x1026da04*/
do /*0x1026da24*/
{
if ( *v179 == 1 ) /*0x1026da12*/
break; /*0x1026da12*/
--v7; /*0x1026da18*/
v179 -= 3; /*0x1026da19*/
if ( v7 < 0 ) /*0x1026da1e*/
goto LABEL_1126; /*0x1026da1e*/
}
while ( v7 != 0 ); /*0x1026da24*/
}
LABEL_1125:
word_10795D74[4 * v204] = v7; /*0x1026da26*/
LABEL_1126:
v3 = 2194; /*0x1026da32*/
goto LABEL_1210; /*0x1026da37*/
case 0x5F9: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026da3e*/
{
v180 = &byte_1073B4CA[3 * v6]; /*0x1026da44*/
do /*0x1026da60*/
{
if ( *v180 == 1 ) /*0x1026da52*/
break; /*0x1026da52*/
--v7; /*0x1026da54*/
v180 -= 3; /*0x1026da55*/
if ( v7 < 0 ) /*0x1026da5a*/
goto LABEL_1133; /*0x1026da5a*/
}
while ( v7 != 0 ); /*0x1026da60*/
}
LABEL_1132:
word_10795D74[4 * v204] = v7; /*0x1026da62*/
LABEL_1133:
v3 = 2195; /*0x1026da6e*/
goto LABEL_1210; /*0x1026da73*/
case 0x5FA: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026da7a*/
{
v181 = &byte_1073B4CA[3 * v6]; /*0x1026da80*/
do /*0x1026da9b*/
{
if ( *v181 == 1 ) /*0x1026da89*/
break; /*0x1026da89*/
--v7; /*0x1026da8f*/
v181 -= 3; /*0x1026da90*/
if ( v7 < 0 ) /*0x1026da95*/
goto LABEL_1140; /*0x1026da95*/
}
while ( v7 != 0 ); /*0x1026da9b*/
}
LABEL_1139:
word_10795D74[4 * v204] = v7; /*0x1026da9d*/
LABEL_1140:
v3 = 2196; /*0x1026daa9*/
goto LABEL_1210; /*0x1026daae*/
case 0x5FD: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026daf0*/
{
v183 = &byte_1073B4CA[3 * v6]; /*0x1026daf6*/
do /*0x1026db14*/
{
if ( *v183 == 1 ) /*0x1026db02*/
break; /*0x1026db02*/
--v7; /*0x1026db08*/
v183 -= 3; /*0x1026db09*/
if ( v7 < 0 ) /*0x1026db0e*/
goto LABEL_1154; /*0x1026db0e*/
}
while ( v7 != 0 ); /*0x1026db14*/
}
LABEL_1153:
word_10795D74[4 * v204] = v7; /*0x1026db16*/
LABEL_1154:
v3 = 2198; /*0x1026db22*/
goto LABEL_1210; /*0x1026db27*/
case 0x60B: /*0x1026d942*/
if ( v6 == 0 ) /*0x1026dab5*/
goto LABEL_1146; /*0x1026dab5*/
v182 = &byte_1073B4CA[3 * v6]; /*0x1026dabb*/
do /*0x1026dad6*/
{
if ( *v182 == 1 ) /*0x1026dac4*/
break; /*0x1026dac4*/
--v7; /*0x1026daca*/
v182 -= 3; /*0x1026dacb*/
if ( v7 < 0 ) /*0x1026dad0*/
goto LABEL_1147; /*0x1026dad0*/
}
while ( v7 != 0 ); /*0x1026dad6*/
goto LABEL_1146; /*0x1026dad6*/
case 0x613: /*0x1026d942*/
if ( v6 != 0 ) /*0x1026db2e*/
{
v184 = &byte_1073B4CA[3 * v6]; /*0x1026db34*/
do /*0x1026db54*/
{
if ( *v184 == 1 ) /*0x1026db42*/
break; /*0x1026db42*/
--v7; /*0x1026db48*/
v184 -= 3; /*0x1026db49*/
if ( v7 < 0 ) /*0x1026db4e*/
goto LABEL_1161; /*0x1026db4e*/
}
while ( v7 != 0 ); /*0x1026db54*/
}
LABEL_1160:
word_10795D74[4 * v204] = v7; /*0x1026db56*/
LABEL_1161:
v3 = 2205; /*0x1026db62*/
goto LABEL_1210; /*0x1026db67*/
default:
v185 = byte_1073B4C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1026db6c*/
if ( v185 != 12 && v185 != 16 ) /*0x1026db7f*/
goto LABEL_1210; /*0x1026db7f*/
if ( v6 == 0 ) /*0x1026db87*/
goto LABEL_1169; /*0x1026db87*/
v186 = &byte_1073B4CA[3 * v6]; /*0x1026db8d*/
break; /*0x1026db8d*/
}
do /*0x1026dba9*/
{
if ( *v186 == 17 ) /*0x1026db97*/
break; /*0x1026db97*/
--v7; /*0x1026db9d*/
v186 -= 3; /*0x1026db9e*/
if ( v7 < 0 ) /*0x1026dba3*/
goto LABEL_1210; /*0x1026dba3*/
}
while ( v7 != 0 ); /*0x1026dba9*/
LABEL_1169:
word_10795D74[4 * v204] = v7; /*0x1026dbab*/
goto LABEL_1210; /*0x1026dbb7*/
case 28: /*0x1026cb57*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x1026dbc5*/
if ( v187 > 0x1CF ) /*0x1026dbcf*/
{
v191 = v187 - 1561; /*0x1026dc98*/
if ( v191 != 0 ) /*0x1026dc9e*/
{
if ( v191 == 122 ) /*0x1026dca7*/
{
if ( v6 != 0 ) /*0x1026dcaf*/
{
v192 = &byte_1073B4CA[3 * v6]; /*0x1026dcb5*/
do /*0x1026dcd4*/
{
if ( *v192 == 1 ) /*0x1026dcc2*/
break; /*0x1026dcc2*/
--v7; /*0x1026dcc8*/
v192 -= 3; /*0x1026dcc9*/
if ( v7 < 0 ) /*0x1026dcce*/
goto LABEL_1075; /*0x1026dcce*/
}
while ( v7 != 0 ); /*0x1026dcd4*/
}
word_10795D74[4 * v204] = v7; /*0x1026dcda*/
v3 = 1880; /*0x1026dce2*/
}
goto LABEL_1210; /*0x1026dce7*/
}
if ( v6 != 0 ) /*0x1026dcee*/
{
v193 = &byte_1073B4CA[3 * v6]; /*0x1026dcf4*/
do /*0x1026dd14*/
{
if ( *v193 == 1 ) /*0x1026dd02*/
break; /*0x1026dd02*/
--v7; /*0x1026dd08*/
v193 -= 3; /*0x1026dd09*/
if ( v7 < 0 ) /*0x1026dd0e*/
goto LABEL_1209; /*0x1026dd0e*/
}
while ( v7 != 0 ); /*0x1026dd14*/
}
LABEL_1208:
word_10795D74[4 * v204] = v7; /*0x1026dd16*/
goto LABEL_1209; /*0x1026dd1a*/
}
switch ( v187 ) /*0x1026dbd5*/
{
case 0x4Cu: /*0x1026dbd5*/
if ( v6 != 0 ) /*0x1026dc1d*/
{
v189 = &byte_1073B4CA[3 * v6]; /*0x1026dc23*/
do /*0x1026dc44*/
{
if ( *v189 == 1 ) /*0x1026dc32*/
break; /*0x1026dc32*/
--v7; /*0x1026dc38*/
v189 -= 3; /*0x1026dc39*/
if ( v7 < 0 ) /*0x1026dc3e*/
goto LABEL_1187; /*0x1026dc3e*/
}
while ( v7 != 0 ); /*0x1026dc44*/
}
word_10795D74[4 * v204] = v7; /*0x1026dc4a*/
LABEL_1187:
v3 = 1937; /*0x1026dc52*/
goto LABEL_1210; /*0x1026dc57*/
case 0x1B0u: /*0x1026dbd5*/
if ( v6 != 0 ) /*0x1026dbf2*/
{
v188 = &byte_1073B4CA[3 * v6]; /*0x1026dbf8*/
do /*0x1026dc14*/
{
if ( *v188 == 1 ) /*0x1026dc02*/
break; /*0x1026dc02*/
--v7; /*0x1026dc08*/
v188 -= 3; /*0x1026dc09*/
if ( v7 < 0 ) /*0x1026dc0e*/
goto LABEL_1029; /*0x1026dc0e*/
}
while ( v7 != 0 ); /*0x1026dc14*/
}
LABEL_1028:
word_10795D74[4 * v204] = v7; /*0x1026d6a6*/
LABEL_1029:
v3 = 1997; /*0x1026d6b2*/
goto LABEL_1210; /*0x1026d6b7*/
case 0x1CFu: /*0x1026dbd5*/
if ( v6 != 0 ) /*0x1026dc5e*/
{
v190 = &byte_1073B4CA[3 * v6]; /*0x1026dc64*/
do /*0x1026dc80*/
{
if ( *v190 == 1 ) /*0x1026dc72*/
break; /*0x1026dc72*/
--v7; /*0x1026dc74*/
v190 -= 3; /*0x1026dc75*/
if ( v7 < 0 ) /*0x1026dc7a*/
goto LABEL_1194; /*0x1026dc7a*/
}
while ( v7 != 0 ); /*0x1026dc80*/
}
word_10795D74[4 * v204] = v7; /*0x1026dc86*/
LABEL_1194:
v3 = 2020; /*0x1026dc8e*/
goto LABEL_1210; /*0x1026dc93*/
default:
goto LABEL_1210; /*0x1026dbea*/
}
default:
goto LABEL_1210; /*0x1026dbbf*/
}
LABEL_1088:
word_10795D74[4 * v204] = v7; /*0x1026d8bd*/
LABEL_1089:
v3 = 1887; /*0x1026d8c9*/
goto LABEL_1210; /*0x1026d8ce*/
}
LABEL_1105:
v3 = 2103; /*0x1026d97a*/
goto LABEL_1210; /*0x1026d97f*/
}
++v2; /*0x1026b4b1*/
v4 += 6; /*0x1026b4b2*/
if ( v2 >= v0 ) /*0x1026b4b7*/
goto LABEL_1240; /*0x1026b4b7*/
}
LABEL_1239:
v1 = v205; /*0x1026de85*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_10795D5D; /*0x1026de89*/
v205 = ++v1; /*0x1026de96*/
}
while ( v1 < (unsigned __int8)byte_10795D5D - 1 ); /*0x1026de9a*/
}
return 0; /*0x1026dea2*/
}
