// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7C40
// address: 0x100c7c40
// end: 0x100ca69a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C7C40()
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

v0 = (unsigned __int8)byte_10775205; /*0x100c7c45*/
v1 = 0; /*0x100c7c4c*/
v205 = 0; /*0x100c7c53*/
if ( (unsigned __int8)byte_10775205 > 1u ) /*0x100c7c57*/
{
do /*0x100ca68a*/
{
v204 = 3 * v1; /*0x100c7c6e*/
if ( dword_10775210[6 * v1] == 0 ) /*0x100c7c72*/
{
v2 = v1 + 1; /*0x100c7c78*/
v3 = 2350; /*0x100c7c7d*/
if ( v1 + 1 < v0 ) /*0x100c7c82*/
{
v4 = &dword_10775210[6 * v2]; /*0x100c7c8b*/
while ( *v4 != 2 ) /*0x100c7c97*/
{
if ( *v4 == 0 ) /*0x100c7c9f*/
{
v5 = &dword_10775210[6 * v2]; /*0x100c7cb1*/
if ( v5 == nullptr ) /*0x100c7cba*/
break; /*0x100c7cba*/
v6 = word_1077521C[4 * v204]; /*0x100c7cc4*/
v7 = v6; /*0x100c7ccc*/
v8 = byte_1040B13A[3 * v6]; /*0x100c7cd6*/
switch ( v8 ) /*0x100c7ce2*/
{
case 1: /*0x100c7ce2*/
goto LABEL_1210; /*0x100c7ce2*/
case 2: /*0x100c7ce2*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x100c7ced*/
if ( v9 <= 0x8A0 ) /*0x100c7cf6*/
{
if ( v9 != 2208 ) /*0x100c7cf8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c7d0f*/
{
case 0x2B3: /*0x100c7d0f*/
goto LABEL_662;
case 0x2BF: /*0x100c7d0f*/
goto LABEL_882;
case 0x2C1: /*0x100c7d0f*/
goto LABEL_15;
case 0x2FD: /*0x100c7d0f*/
goto LABEL_235;
case 0x302: /*0x100c7d0f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x100c7d20*/
goto LABEL_1210; /*0x100c7d25*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x100c7d41*/
{
case 0x8A2: /*0x100c7d41*/
v3 = 1892; /*0x100c7d48*/
break; /*0x100c7d4d*/
case 0x8A9: /*0x100c7d41*/
v3 = 1898; /*0x100c7d52*/
break; /*0x100c7d57*/
case 0x8DC: /*0x100c7d41*/
v3 = 1945; /*0x100c7d5c*/
break; /*0x100c7d61*/
case 0x926: /*0x100c7d41*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_1077521C[4 * v204]; /*0x100ca517*/
if ( v6 != v194 ) /*0x100ca527*/
{
v195 = byte_1040B138[3 * v6]; /*0x100ca531*/
if ( v195 == 21 || byte_1040B13A[3 * v6] == 1 ) /*0x100ca542*/
{
if ( byte_1040B138[3 * v194] == 21 ) /*0x100ca550*/
goto LABEL_1219; /*0x100ca550*/
if ( byte_1040B13A[3 * v194] != 1 ) /*0x100ca55d*/
{
v196 = &dword_10775218[2 * v204]; /*0x100ca56a*/
v197 = *v196 + 140; /*0x100ca571*/
goto LABEL_1223; /*0x100ca577*/
}
}
if ( byte_1040B138[3 * v194] == 21 || byte_1040B13A[3 * v194] == 1 ) /*0x100ca591*/
{
LABEL_1219:
if ( v195 != 21 && byte_1040B13A[3 * v6] != 1 ) /*0x100ca5a6*/
{
v198 = dword_10775218[2 * v204]; /*0x100ca5ac*/
v196 = &dword_10775218[2 * v204]; /*0x100ca5b9*/
if ( v198 <= 0x8C ) /*0x100ca5c0*/
v197 = dword_107751E4; /*0x100ca5ca*/
else
v197 = v198 - 140; /*0x100ca5c2*/
LABEL_1223:
*v196 = v197; /*0x100ca5d0*/
}
}
}
if ( v3 == 2350 ) /*0x100ca5d8*/
goto LABEL_1239; /*0x100ca5d8*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x100ca5de*/
v200 = byte_1040B138[3 * v199]; /*0x100ca5e2*/
if ( v200 == 21 || byte_1040B13A[3 * v199] == 1 ) /*0x100ca5f9*/
{
if ( byte_1040B138[3 * v3] == 21 ) /*0x100ca607*/
goto LABEL_1233; /*0x100ca607*/
if ( byte_1040B13A[3 * v3] != 1 ) /*0x100ca614*/
{
v201 = v5[2] + 140; /*0x100ca61d*/
goto LABEL_1237; /*0x100ca622*/
}
}
if ( byte_1040B138[3 * v3] == 21 || byte_1040B13A[3 * v3] == 1 ) /*0x100ca63c*/
{
LABEL_1233:
if ( v200 != 21 && byte_1040B13A[3 * v199] != 1 ) /*0x100ca652*/
{
v202 = v5[2]; /*0x100ca658*/
if ( v202 <= 0x8C ) /*0x100ca660*/
v201 = dword_107751E4; /*0x100ca669*/
else
v201 = v202 - 140; /*0x100ca662*/
LABEL_1237:
v5[2] = v201; /*0x100ca66e*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x100ca671*/
goto LABEL_1239; /*0x100ca671*/
case 3: /*0x100c7ce2*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c7d8c*/
{
case 0x549: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7d95*/
{
v10 = &byte_1040B13A[3 * v6]; /*0x100c7d97*/
do /*0x100c7dac*/
{
if ( *v10 == 1 ) /*0x100c7da2*/
break; /*0x100c7da2*/
--v7; /*0x100c7da4*/
v10 -= 3; /*0x100c7da5*/
if ( v7 < 0 ) /*0x100c7daa*/
goto LABEL_29; /*0x100c7daa*/
}
while ( v7 != 0 ); /*0x100c7dac*/
}
word_1077521C[4 * v204] = v7; /*0x100c7db2*/
LABEL_29:
v3 = 171; /*0x100c7dba*/
break; /*0x100c7dbf*/
case 0x571: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7dc6*/
{
v11 = &byte_1040B13A[3 * v6]; /*0x100c7dc8*/
do /*0x100c7ddc*/
{
if ( *v11 == 1 ) /*0x100c7dd2*/
break; /*0x100c7dd2*/
--v7; /*0x100c7dd4*/
v11 -= 3; /*0x100c7dd5*/
if ( v7 < 0 ) /*0x100c7dda*/
goto LABEL_36; /*0x100c7dda*/
}
while ( v7 != 0 ); /*0x100c7ddc*/
}
word_1077521C[4 * v204] = v7; /*0x100c7de2*/
LABEL_36:
v3 = 195; /*0x100c7dea*/
break; /*0x100c7def*/
case 0x582: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7df6*/
{
v12 = &byte_1040B13A[3 * v6]; /*0x100c7df8*/
do /*0x100c7e0c*/
{
if ( *v12 == 1 ) /*0x100c7e02*/
break; /*0x100c7e02*/
--v7; /*0x100c7e04*/
v12 -= 3; /*0x100c7e05*/
if ( v7 < 0 ) /*0x100c7e0a*/
goto LABEL_43; /*0x100c7e0a*/
}
while ( v7 != 0 ); /*0x100c7e0c*/
}
word_1077521C[4 * v204] = v7; /*0x100c7e12*/
LABEL_43:
v3 = 205; /*0x100c7e1a*/
break; /*0x100c7e1f*/
case 0x5F7: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7e26*/
{
v13 = &byte_1040B13A[3 * v6]; /*0x100c7e28*/
do /*0x100c7e3c*/
{
if ( *v13 == 1 ) /*0x100c7e32*/
break; /*0x100c7e32*/
--v7; /*0x100c7e34*/
v13 -= 3; /*0x100c7e35*/
if ( v7 < 0 ) /*0x100c7e3a*/
goto LABEL_50; /*0x100c7e3a*/
}
while ( v7 != 0 ); /*0x100c7e3c*/
}
word_1077521C[4 * v204] = v7; /*0x100c7e42*/
LABEL_50:
v3 = 271; /*0x100c7e4a*/
break; /*0x100c7e4f*/
case 0x5F9: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7e56*/
{
v14 = &byte_1040B13A[3 * v6]; /*0x100c7e58*/
do /*0x100c7e6c*/
{
if ( *v14 == 1 ) /*0x100c7e62*/
break; /*0x100c7e62*/
--v7; /*0x100c7e64*/
v14 -= 3; /*0x100c7e65*/
if ( v7 < 0 ) /*0x100c7e6a*/
goto LABEL_57; /*0x100c7e6a*/
}
while ( v7 != 0 ); /*0x100c7e6c*/
}
word_1077521C[4 * v204] = v7; /*0x100c7e72*/
LABEL_57:
v3 = 273; /*0x100c7e7a*/
break; /*0x100c7e7f*/
case 0x5FA: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7e86*/
{
v15 = &byte_1040B13A[3 * v6]; /*0x100c7e88*/
do /*0x100c7e9c*/
{
if ( *v15 == 1 ) /*0x100c7e92*/
break; /*0x100c7e92*/
--v7; /*0x100c7e94*/
v15 -= 3; /*0x100c7e95*/
if ( v7 < 0 ) /*0x100c7e9a*/
goto LABEL_64; /*0x100c7e9a*/
}
while ( v7 != 0 ); /*0x100c7e9c*/
}
word_1077521C[4 * v204] = v7; /*0x100c7ea2*/
LABEL_64:
v3 = 275; /*0x100c7eaa*/
break; /*0x100c7eaf*/
case 0x5FD: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7ee6*/
{
v17 = &byte_1040B13A[3 * v6]; /*0x100c7ee8*/
do /*0x100c7efc*/
{
if ( *v17 == 1 ) /*0x100c7ef2*/
break; /*0x100c7ef2*/
--v7; /*0x100c7ef4*/
v17 -= 3; /*0x100c7ef5*/
if ( v7 < 0 ) /*0x100c7efa*/
goto LABEL_78; /*0x100c7efa*/
}
while ( v7 != 0 ); /*0x100c7efc*/
}
word_1077521C[4 * v204] = v7; /*0x100c7f02*/
LABEL_78:
v3 = 279; /*0x100c7f0a*/
break; /*0x100c7f0f*/
case 0x60B: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7eb6*/
{
v16 = &byte_1040B13A[3 * v6]; /*0x100c7eb8*/
do /*0x100c7ecc*/
{
if ( *v16 == 1 ) /*0x100c7ec2*/
break; /*0x100c7ec2*/
--v7; /*0x100c7ec4*/
v16 -= 3; /*0x100c7ec5*/
if ( v7 < 0 ) /*0x100c7eca*/
goto LABEL_71; /*0x100c7eca*/
}
while ( v7 != 0 ); /*0x100c7ecc*/
}
word_1077521C[4 * v204] = v7; /*0x100c7ed2*/
LABEL_71:
v3 = 283; /*0x100c7eda*/
break; /*0x100c7edf*/
case 0x613: /*0x100c7d8c*/
if ( v6 != 0 ) /*0x100c7f16*/
{
v18 = &byte_1040B13A[3 * v6]; /*0x100c7f18*/
do /*0x100c7f2c*/
{
if ( *v18 == 1 ) /*0x100c7f22*/
break; /*0x100c7f22*/
--v7; /*0x100c7f24*/
v18 -= 3; /*0x100c7f25*/
if ( v7 < 0 ) /*0x100c7f2a*/
goto LABEL_85; /*0x100c7f2a*/
}
while ( v7 != 0 ); /*0x100c7f2c*/
}
word_1077521C[4 * v204] = v7; /*0x100c7f32*/
LABEL_85:
v3 = 288; /*0x100c7f3a*/
break; /*0x100c7f3f*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x100c7ce2*/
case 13: /*0x100c7ce2*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c7f64*/
{
case 0x549: /*0x100c7f64*/
goto LABEL_821;
case 0x571: /*0x100c7f64*/
goto LABEL_828;
case 0x582: /*0x100c7f64*/
goto LABEL_835;
case 0x5F7: /*0x100c7f64*/
goto LABEL_842;
case 0x5F9: /*0x100c7f64*/
goto LABEL_849;
case 0x5FA: /*0x100c7f64*/
goto LABEL_856;
case 0x5FD: /*0x100c7f64*/
goto LABEL_870;
case 0x60B: /*0x100c7f64*/
goto LABEL_863;
case 0x613: /*0x100c7f64*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x100c7ce2*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x100c7f74*/
if ( v19 > 0x5F7 ) /*0x100c7f7e*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c80a1*/
{
case 0x5F9: /*0x100c80a1*/
if ( v6 == 0 ) /*0x100c80aa*/
goto LABEL_219; /*0x100c80aa*/
v27 = &byte_1040B13A[3 * v6]; /*0x100c80b0*/
while ( 1 ) /*0x100c80b7*/
{
if ( *v27 == 1 ) /*0x100c80b9*/
goto LABEL_219; /*0x100c80b9*/
--v7; /*0x100c80bf*/
v27 -= 3; /*0x100c80c0*/
if ( v7 < 0 ) /*0x100c80c5*/
goto LABEL_220; /*0x100c80c5*/
if ( v7 == 0 ) /*0x100c80cb*/
goto LABEL_219; /*0x100c80cb*/
}
case 0x5FA: /*0x100c80a1*/
if ( v6 != 0 ) /*0x100c80d4*/
{
v28 = &byte_1040B13A[3 * v6]; /*0x100c80d6*/
do /*0x100c80ec*/
{
if ( *v28 == 1 ) /*0x100c80e2*/
break; /*0x100c80e2*/
--v7; /*0x100c80e4*/
v28 -= 3; /*0x100c80e5*/
if ( v7 < 0 ) /*0x100c80ea*/
goto LABEL_139; /*0x100c80ea*/
}
while ( v7 != 0 ); /*0x100c80ec*/
}
word_1077521C[4 * v204] = v7; /*0x100c80ee*/
LABEL_139:
v3 = 410; /*0x100c80fa*/
goto LABEL_1210; /*0x100c80ff*/
case 0x5FD: /*0x100c80a1*/
if ( v6 != 0 ) /*0x100c8136*/
{
v30 = &byte_1040B13A[3 * v6]; /*0x100c8138*/
do /*0x100c814c*/
{
if ( *v30 == 1 ) /*0x100c8142*/
break; /*0x100c8142*/
--v7; /*0x100c8144*/
v30 -= 3; /*0x100c8145*/
if ( v7 < 0 ) /*0x100c814a*/
goto LABEL_153; /*0x100c814a*/
}
while ( v7 != 0 ); /*0x100c814c*/
}
word_1077521C[4 * v204] = v7; /*0x100c814e*/
LABEL_153:
v3 = 414; /*0x100c815a*/
goto LABEL_1210; /*0x100c815f*/
case 0x60B: /*0x100c80a1*/
if ( v6 != 0 ) /*0x100c8106*/
{
v29 = &byte_1040B13A[3 * v6]; /*0x100c8108*/
do /*0x100c811c*/
{
if ( *v29 == 1 ) /*0x100c8112*/
break; /*0x100c8112*/
--v7; /*0x100c8114*/
v29 -= 3; /*0x100c8115*/
if ( v7 < 0 ) /*0x100c811a*/
goto LABEL_146; /*0x100c811a*/
}
while ( v7 != 0 ); /*0x100c811c*/
}
word_1077521C[4 * v204] = v7; /*0x100c811e*/
LABEL_146:
v3 = 422; /*0x100c812a*/
goto LABEL_1210; /*0x100c812f*/
case 0x613: /*0x100c80a1*/
if ( v6 == 0 ) /*0x100c8166*/
goto LABEL_159; /*0x100c8166*/
v31 = &byte_1040B13A[3 * v6]; /*0x100c8168*/
break; /*0x100c8168*/
default:
goto LABEL_1210;
}
do /*0x100c817c*/
{
if ( *v31 == 1 ) /*0x100c8172*/
break; /*0x100c8172*/
--v7; /*0x100c8174*/
v31 -= 3; /*0x100c8175*/
if ( v7 < 0 ) /*0x100c817a*/
goto LABEL_160; /*0x100c817a*/
}
while ( v7 != 0 ); /*0x100c817c*/
LABEL_159:
word_1077521C[4 * v204] = v7; /*0x100c817e*/
LABEL_160:
v3 = 428; /*0x100c818a*/
goto LABEL_1210; /*0x100c818f*/
}
if ( v19 != 1527 ) /*0x100c7f84*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x100c7f90*/
{
v23 = v19 - 1393; /*0x100c7fec*/
if ( v23 != 0 ) /*0x100c7ff2*/
{
if ( v23 == 17 ) /*0x100c7ff7*/
{
if ( v6 != 0 ) /*0x100c7fff*/
{
v24 = &byte_1040B13A[3 * v6]; /*0x100c8001*/
do /*0x100c8014*/
{
if ( *v24 == 1 ) /*0x100c800a*/
break; /*0x100c800a*/
--v7; /*0x100c800c*/
v24 -= 3; /*0x100c800d*/
if ( v7 < 0 ) /*0x100c8012*/
goto LABEL_112; /*0x100c8012*/
}
while ( v7 != 0 ); /*0x100c8014*/
}
word_1077521C[4 * v204] = v7; /*0x100c801a*/
LABEL_112:
v3 = 336; /*0x100c8022*/
}
}
else
{
if ( v6 != 0 ) /*0x100c802e*/
{
v25 = &byte_1040B13A[3 * v6]; /*0x100c8030*/
do /*0x100c8043*/
{
if ( *v25 == 1 ) /*0x100c8039*/
break; /*0x100c8039*/
--v7; /*0x100c803b*/
v25 -= 3; /*0x100c803c*/
if ( v7 < 0 ) /*0x100c8041*/
goto LABEL_119; /*0x100c8041*/
}
while ( v7 != 0 ); /*0x100c8043*/
}
word_1077521C[4 * v204] = v7; /*0x100c8049*/
LABEL_119:
v3 = 323; /*0x100c8051*/
}
goto LABEL_1210; /*0x100c8027*/
}
if ( v19 != 1353 ) /*0x100c7f92*/
{
v20 = v19 - 648; /*0x100c7f94*/
if ( v20 != 0 ) /*0x100c7f9a*/
{
v21 = v20 - 57; /*0x100c7f9c*/
if ( v21 != 0 ) /*0x100c7f9f*/
{
if ( v21 == 17 ) /*0x100c7fa8*/
v3 = 377; /*0x100c7fae*/
}
else
{
LABEL_15:
v3 = 358; /*0x100c7d16*/
}
}
else
{
v3 = 294; /*0x100c7fb8*/
}
goto LABEL_1210; /*0x100c7fb3*/
}
if ( v6 != 0 ) /*0x100c7fc4*/
{
v22 = &byte_1040B13A[3 * v6]; /*0x100c7fca*/
do /*0x100c7fe5*/
{
if ( *v22 == 1 ) /*0x100c7fd3*/
break; /*0x100c7fd3*/
--v7; /*0x100c7fd9*/
v22 -= 3; /*0x100c7fda*/
if ( v7 < 0 ) /*0x100c7fdf*/
goto LABEL_189; /*0x100c7fdf*/
}
while ( v7 != 0 ); /*0x100c7fe5*/
}
goto LABEL_188; /*0x100c7fe5*/
}
if ( v6 != 0 ) /*0x100c805d*/
{
v26 = &byte_1040B13A[3 * v6]; /*0x100c8063*/
do /*0x100c8084*/
{
if ( *v26 == 1 ) /*0x100c8072*/
break; /*0x100c8072*/
--v7; /*0x100c8078*/
v26 -= 3; /*0x100c8079*/
if ( v7 < 0 ) /*0x100c807e*/
goto LABEL_199; /*0x100c807e*/
}
while ( v7 != 0 ); /*0x100c8084*/
}
LABEL_198:
word_1077521C[4 * v204] = v7; /*0x100c82de*/
LABEL_199:
v3 = 407; /*0x100c82ea*/
goto LABEL_1210; /*0x100c82ef*/
case 6: /*0x100c7ce2*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x100c819d*/
if ( v32 <= 0x5FD ) /*0x100c81a6*/
{
if ( v32 != 1533 ) /*0x100c81a8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c81c5*/
{
case 0x549: /*0x100c81c5*/
goto LABEL_893;
case 0x571: /*0x100c81c5*/
goto LABEL_900;
case 0x582: /*0x100c81c5*/
goto LABEL_907;
case 0x5F7: /*0x100c81c5*/
goto LABEL_914;
case 0x5F9: /*0x100c81c5*/
goto LABEL_921;
case 0x5FA: /*0x100c81c5*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x100c81a8*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x100c81d1*/
{
if ( v32 != 2208 ) /*0x100c81d3*/
{
v33 = v32 - 1547; /*0x100c81d9*/
if ( v33 != 0 ) /*0x100c81de*/
{
if ( v33 == 8 ) /*0x100c81e7*/
v3 = 1690; /*0x100c81ed*/
goto LABEL_1210; /*0x100c81f2*/
}
goto LABEL_953; /*0x100c81de*/
}
goto LABEL_1209; /*0x100c81d3*/
}
if ( v32 != 2210 ) /*0x100c81fc*/
{
if ( v32 == 2342 ) /*0x100c8203*/
v3 = 1880; /*0x100c8209*/
goto LABEL_1210; /*0x100c820e*/
}
goto LABEL_173; /*0x100c81fc*/
case 7: /*0x100c7ce2*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x100c8226*/
if ( v34 > 0x5F9 ) /*0x100c8230*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c839d*/
{
case 0x5FA: /*0x100c839d*/
if ( v6 != 0 ) /*0x100c83a6*/
{
v44 = &byte_1040B13A[3 * v6]; /*0x100c83a8*/
do /*0x100c83bc*/
{
if ( *v44 == 1 ) /*0x100c83b2*/
break; /*0x100c83b2*/
--v7; /*0x100c83b4*/
v44 -= 3; /*0x100c83b5*/
if ( v7 < 0 ) /*0x100c83ba*/
goto LABEL_228; /*0x100c83ba*/
}
while ( v7 != 0 ); /*0x100c83bc*/
}
word_1077521C[4 * v204] = v7; /*0x100c83be*/
LABEL_228:
v3 = 410; /*0x100c83ca*/
goto LABEL_1210; /*0x100c83cf*/
case 0x5FD: /*0x100c839d*/
if ( v6 != 0 ) /*0x100c8406*/
{
v46 = &byte_1040B13A[3 * v6]; /*0x100c8408*/
do /*0x100c841c*/
{
if ( *v46 == 1 ) /*0x100c8412*/
break; /*0x100c8412*/
--v7; /*0x100c8414*/
v46 -= 3; /*0x100c8415*/
if ( v7 < 0 ) /*0x100c841a*/
goto LABEL_242; /*0x100c841a*/
}
while ( v7 != 0 ); /*0x100c841c*/
}
word_1077521C[4 * v204] = v7; /*0x100c841e*/
LABEL_242:
v3 = 414; /*0x100c842a*/
goto LABEL_1210; /*0x100c842f*/
case 0x60B: /*0x100c839d*/
if ( v6 != 0 ) /*0x100c83d6*/
{
v45 = &byte_1040B13A[3 * v6]; /*0x100c83d8*/
do /*0x100c83ec*/
{
if ( *v45 == 1 ) /*0x100c83e2*/
break; /*0x100c83e2*/
--v7; /*0x100c83e4*/
v45 -= 3; /*0x100c83e5*/
if ( v7 < 0 ) /*0x100c83ea*/
goto LABEL_235; /*0x100c83ea*/
}
while ( v7 != 0 ); /*0x100c83ec*/
}
word_1077521C[4 * v204] = v7; /*0x100c83ee*/
LABEL_235:
v3 = 422; /*0x100c83fa*/
goto LABEL_1210; /*0x100c83ff*/
case 0x613: /*0x100c839d*/
if ( v6 == 0 ) /*0x100c8436*/
goto LABEL_248; /*0x100c8436*/
v47 = &byte_1040B13A[3 * v6]; /*0x100c8438*/
break; /*0x100c8438*/
case 0x619: /*0x100c839d*/
goto LABEL_1209;
case 0x693: /*0x100c839d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x100c844c*/
{
if ( *v47 == 1 ) /*0x100c8442*/
break; /*0x100c8442*/
--v7; /*0x100c8444*/
v47 -= 3; /*0x100c8445*/
if ( v7 < 0 ) /*0x100c844a*/
goto LABEL_249; /*0x100c844a*/
}
while ( v7 != 0 ); /*0x100c844c*/
LABEL_248:
word_1077521C[4 * v204] = v7; /*0x100c844e*/
LABEL_249:
v3 = 428; /*0x100c845a*/
goto LABEL_1210; /*0x100c845f*/
}
if ( v34 == 1529 ) /*0x100c8236*/
{
if ( v6 != 0 ) /*0x100c8356*/
{
v43 = &byte_1040B13A[3 * v6]; /*0x100c8358*/
do /*0x100c836c*/
{
if ( *v43 == 1 ) /*0x100c8362*/
break; /*0x100c8362*/
--v7; /*0x100c8364*/
v43 -= 3; /*0x100c8365*/
if ( v7 < 0 ) /*0x100c836a*/
goto LABEL_220; /*0x100c836a*/
}
while ( v7 != 0 ); /*0x100c836c*/
}
LABEL_219:
word_1077521C[4 * v204] = v7; /*0x100c836e*/
LABEL_220:
v3 = 409; /*0x100c837a*/
goto LABEL_1210; /*0x100c837f*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x100c8242*/
{
v38 = v34 - 1393; /*0x100c82a4*/
if ( v38 == 0 ) /*0x100c82aa*/
{
if ( v6 != 0 ) /*0x100c8326*/
{
v42 = &byte_1040B13A[3 * v6]; /*0x100c8328*/
do /*0x100c833c*/
{
if ( *v42 == 1 ) /*0x100c8332*/
break; /*0x100c8332*/
--v7; /*0x100c8334*/
v42 -= 3; /*0x100c8335*/
if ( v7 < 0 ) /*0x100c833a*/
goto LABEL_213; /*0x100c833a*/
}
while ( v7 != 0 ); /*0x100c833c*/
}
word_1077521C[4 * v204] = v7; /*0x100c8342*/
LABEL_213:
v3 = 323; /*0x100c834a*/
goto LABEL_1210; /*0x100c834f*/
}
v39 = v38 - 17; /*0x100c82b0*/
if ( v39 == 0 ) /*0x100c82b3*/
{
if ( v6 != 0 ) /*0x100c82f6*/
{
v41 = &byte_1040B13A[3 * v6]; /*0x100c82f8*/
do /*0x100c830c*/
{
if ( *v41 == 1 ) /*0x100c8302*/
break; /*0x100c8302*/
--v7; /*0x100c8304*/
v41 -= 3; /*0x100c8305*/
if ( v7 < 0 ) /*0x100c830a*/
goto LABEL_206; /*0x100c830a*/
}
while ( v7 != 0 ); /*0x100c830c*/
}
word_1077521C[4 * v204] = v7; /*0x100c8312*/
LABEL_206:
v3 = 336; /*0x100c831a*/
goto LABEL_1210; /*0x100c831f*/
}
if ( v39 != 117 ) /*0x100c82b8*/
goto LABEL_1210; /*0x100c82b8*/
if ( v6 != 0 ) /*0x100c82c0*/
{
v40 = &byte_1040B13A[3 * v6]; /*0x100c82c2*/
do /*0x100c82dc*/
{
if ( *v40 == 1 ) /*0x100c82d2*/
break; /*0x100c82d2*/
--v7; /*0x100c82d4*/
v40 -= 3; /*0x100c82d5*/
if ( v7 < 0 ) /*0x100c82da*/
goto LABEL_199; /*0x100c82da*/
}
while ( v7 != 0 ); /*0x100c82dc*/
}
goto LABEL_198; /*0x100c82dc*/
}
if ( v34 == 1353 ) /*0x100c8244*/
{
if ( v6 != 0 ) /*0x100c8270*/
{
v37 = &byte_1040B13A[3 * v6]; /*0x100c8272*/
do /*0x100c828c*/
{
if ( *v37 == 1 ) /*0x100c8282*/
break; /*0x100c8282*/
--v7; /*0x100c8284*/
v37 -= 3; /*0x100c8285*/
if ( v7 < 0 ) /*0x100c828a*/
goto LABEL_189; /*0x100c828a*/
}
while ( v7 != 0 ); /*0x100c828c*/
}
LABEL_188:
word_1077521C[4 * v204] = v7; /*0x100c828e*/
LABEL_189:
v3 = 291; /*0x100c829a*/
goto LABEL_1210; /*0x100c829f*/
}
v35 = v34 - 76; /*0x100c8246*/
if ( v35 == 0 ) /*0x100c8249*/
{
LABEL_582:
v3 = 1937; /*0x100c8f58*/
goto LABEL_1210; /*0x100c8f5d*/
}
v36 = v35 - 356; /*0x100c824f*/
if ( v36 != 0 ) /*0x100c8255*/
{
if ( v36 == 31 ) /*0x100c825e*/
v3 = 2020; /*0x100c8264*/
goto LABEL_1210; /*0x100c8269*/
}
goto LABEL_1029; /*0x100c8255*/
case 8: /*0x100c7ce2*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x100c8469*/
if ( v48 == 1547 ) /*0x100c8473*/
{
if ( v6 != 0 ) /*0x100c84ad*/
{
v50 = &byte_1040B13A[3 * v6]; /*0x100c84af*/
do /*0x100c84c2*/
{
if ( *v50 == 1 ) /*0x100c84b8*/
break; /*0x100c84b8*/
--v7; /*0x100c84ba*/
v50 -= 3; /*0x100c84bb*/
if ( v7 < 0 ) /*0x100c84c0*/
goto LABEL_265; /*0x100c84c0*/
}
while ( v7 != 0 ); /*0x100c84c2*/
}
word_1077521C[4 * v204] = v7; /*0x100c84c8*/
LABEL_265:
v3 = 1683; /*0x100c84d0*/
goto LABEL_1210; /*0x100c84d5*/
}
if ( v48 != 2342 ) /*0x100c847b*/
goto LABEL_1210; /*0x100c847b*/
if ( v6 != 0 ) /*0x100c8483*/
{
v49 = &byte_1040B13A[3 * v6]; /*0x100c8489*/
do /*0x100c84a4*/
{
if ( *v49 == 1 ) /*0x100c8492*/
break; /*0x100c8492*/
--v7; /*0x100c8498*/
v49 -= 3; /*0x100c8499*/
if ( v7 < 0 ) /*0x100c849e*/
goto LABEL_1075; /*0x100c849e*/
}
while ( v7 != 0 ); /*0x100c84a4*/
}
LABEL_1074:
word_1077521C[4 * v204] = v7; /*0x100ca038*/
LABEL_1075:
v3 = 1880; /*0x100ca044*/
goto LABEL_1210; /*0x100ca049*/
case 9: /*0x100c7ce2*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x100c84e3*/
if ( v51 <= 0x549 ) /*0x100c84ed*/
{
if ( v51 != 1353 ) /*0x100c84ef*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8507*/
{
case 0x123: /*0x100c8507*/
goto LABEL_595;
case 0x126: /*0x100c8507*/
goto LABEL_510;
case 0x128: /*0x100c8507*/
goto LABEL_583;
case 0x12B: /*0x100c8507*/
goto LABEL_584;
case 0x138: /*0x100c8507*/
goto LABEL_585;
case 0x14A: /*0x100c8507*/
goto LABEL_588;
case 0x150: /*0x100c8507*/
goto LABEL_612;
case 0x199: /*0x100c8507*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x100c8510*/
{
v52 = &byte_1040B13A[3 * v6]; /*0x100c8516*/
do /*0x100c8534*/
{
if ( *v52 == 1 ) /*0x100c8522*/
break; /*0x100c8522*/
--v7; /*0x100c8528*/
v52 -= 3; /*0x100c8529*/
if ( v7 < 0 ) /*0x100c852e*/
goto LABEL_595; /*0x100c852e*/
}
while ( v7 != 0 ); /*0x100c8534*/
}
LABEL_594:
word_1077521C[4 * v204] = v7; /*0x100c8fce*/
LABEL_595:
v3 = 646; /*0x100c8fda*/
goto LABEL_1210; /*0x100c8fdf*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x100c8554*/
{
case 0x571: /*0x100c8554*/
if ( v6 == 0 ) /*0x100c855d*/
goto LABEL_604; /*0x100c855d*/
v53 = &byte_1040B13A[3 * v6]; /*0x100c8563*/
while ( 1 ) /*0x100c8570*/
{
if ( *v53 == 1 ) /*0x100c8572*/
goto LABEL_604; /*0x100c8572*/
--v7; /*0x100c8578*/
v53 -= 3; /*0x100c8579*/
if ( v7 < 0 ) /*0x100c857e*/
goto LABEL_605; /*0x100c857e*/
if ( v7 == 0 ) /*0x100c8584*/
goto LABEL_604; /*0x100c8584*/
}
case 0x582: /*0x100c8554*/
if ( v6 != 0 ) /*0x100c858d*/
{
v54 = &byte_1040B13A[3 * v6]; /*0x100c8593*/
do /*0x100c85b4*/
{
if ( *v54 == 1 ) /*0x100c85a2*/
break; /*0x100c85a2*/
--v7; /*0x100c85a8*/
v54 -= 3; /*0x100c85a9*/
if ( v7 < 0 ) /*0x100c85ae*/
goto LABEL_612; /*0x100c85ae*/
}
while ( v7 != 0 ); /*0x100c85b4*/
}
LABEL_611:
word_1077521C[4 * v204] = v7; /*0x100c905e*/
LABEL_612:
v3 = 682; /*0x100c906a*/
goto LABEL_1210; /*0x100c906f*/
case 0x5F7: /*0x100c8554*/
if ( v6 == 0 ) /*0x100c85bd*/
goto LABEL_618; /*0x100c85bd*/
v55 = &byte_1040B13A[3 * v6]; /*0x100c85c3*/
do /*0x100c85e4*/
{
if ( *v55 == 1 ) /*0x100c85d2*/
break; /*0x100c85d2*/
--v7; /*0x100c85d8*/
v55 -= 3; /*0x100c85d9*/
if ( v7 < 0 ) /*0x100c85de*/
goto LABEL_619; /*0x100c85de*/
}
while ( v7 != 0 ); /*0x100c85e4*/
goto LABEL_618; /*0x100c85e4*/
case 0x5F9: /*0x100c8554*/
if ( v6 == 0 ) /*0x100c85ed*/
goto LABEL_625; /*0x100c85ed*/
v56 = &byte_1040B13A[3 * v6]; /*0x100c85f3*/
do /*0x100c8614*/
{
if ( *v56 == 1 ) /*0x100c8602*/
break; /*0x100c8602*/
--v7; /*0x100c8608*/
v56 -= 3; /*0x100c8609*/
if ( v7 < 0 ) /*0x100c860e*/
goto LABEL_626; /*0x100c860e*/
}
while ( v7 != 0 ); /*0x100c8614*/
goto LABEL_625; /*0x100c8614*/
case 0x5FA: /*0x100c8554*/
if ( v6 == 0 ) /*0x100c861d*/
goto LABEL_632; /*0x100c861d*/
v57 = &byte_1040B13A[3 * v6]; /*0x100c8623*/
do /*0x100c8644*/
{
if ( *v57 == 1 ) /*0x100c8632*/
break; /*0x100c8632*/
--v7; /*0x100c8638*/
v57 -= 3; /*0x100c8639*/
if ( v7 < 0 ) /*0x100c863e*/
goto LABEL_633; /*0x100c863e*/
}
while ( v7 != 0 ); /*0x100c8644*/
goto LABEL_632; /*0x100c8644*/
case 0x5FD: /*0x100c8554*/
if ( v6 != 0 ) /*0x100c867c*/
{
v59 = &byte_1040B13A[3 * v6]; /*0x100c867e*/
do /*0x100c8691*/
{
if ( *v59 == 1 ) /*0x100c8687*/
break; /*0x100c8687*/
--v7; /*0x100c8689*/
v59 -= 3; /*0x100c868a*/
if ( v7 < 0 ) /*0x100c868f*/
goto LABEL_320; /*0x100c868f*/
}
while ( v7 != 0 ); /*0x100c8691*/
}
word_1077521C[4 * v204] = v7; /*0x100c8693*/
LABEL_320:
v3 = 759; /*0x100c869f*/
goto LABEL_1210; /*0x100c86a4*/
case 0x60B: /*0x100c8554*/
if ( v6 != 0 ) /*0x100c864d*/
{
v58 = &byte_1040B13A[3 * v6]; /*0x100c864f*/
do /*0x100c8662*/
{
if ( *v58 == 1 ) /*0x100c8658*/
break; /*0x100c8658*/
--v7; /*0x100c865a*/
v58 -= 3; /*0x100c865b*/
if ( v7 < 0 ) /*0x100c8660*/
goto LABEL_313; /*0x100c8660*/
}
while ( v7 != 0 ); /*0x100c8662*/
}
word_1077521C[4 * v204] = v7; /*0x100c8664*/
LABEL_313:
v3 = 765; /*0x100c8670*/
goto LABEL_1210; /*0x100c8675*/
case 0x613: /*0x100c8554*/
if ( v6 == 0 ) /*0x100c86ab*/
goto LABEL_326; /*0x100c86ab*/
v60 = &byte_1040B13A[3 * v6]; /*0x100c86ad*/
break; /*0x100c86ad*/
default:
goto LABEL_1210;
}
do /*0x100c86c0*/
{
if ( *v60 == 1 ) /*0x100c86b6*/
break; /*0x100c86b6*/
--v7; /*0x100c86b8*/
v60 -= 3; /*0x100c86b9*/
if ( v7 < 0 ) /*0x100c86be*/
goto LABEL_327; /*0x100c86be*/
}
while ( v7 != 0 ); /*0x100c86c0*/
goto LABEL_326; /*0x100c86c0*/
case 10: /*0x100c7ce2*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x100c86e5*/
if ( v61 <= 0x5FA ) /*0x100c86ed*/
{
if ( v61 == 1530 ) /*0x100c86f3*/
{
if ( v6 != 0 ) /*0x100c8808*/
{
v67 = &byte_1040B13A[3 * v6]; /*0x100c880a*/
do /*0x100c881e*/
{
if ( *v67 == 9 ) /*0x100c8814*/
break; /*0x100c8814*/
--v7; /*0x100c8816*/
v67 -= 3; /*0x100c8817*/
if ( v7 < 0 ) /*0x100c881c*/
goto LABEL_373; /*0x100c881c*/
}
while ( v7 != 0 ); /*0x100c881e*/
}
word_1077521C[4 * v204] = v7; /*0x100c8824*/
LABEL_373:
v3 = 152; /*0x100c882c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8712*/
{
case 0x549: /*0x100c8712*/
if ( v6 != 0 ) /*0x100c871b*/
{
v62 = &byte_1040B13A[3 * v6]; /*0x100c871d*/
do /*0x100c8731*/
{
if ( *v62 == 9 ) /*0x100c8727*/
break; /*0x100c8727*/
--v7; /*0x100c8729*/
v62 -= 3; /*0x100c872a*/
if ( v7 < 0 ) /*0x100c872f*/
goto LABEL_338; /*0x100c872f*/
}
while ( v7 != 0 ); /*0x100c8731*/
}
word_1077521C[4 * v204] = v7; /*0x100c8733*/
LABEL_338:
v3 = 0; /*0x100c873f*/
goto LABEL_1210; /*0x100c8741*/
case 0x571: /*0x100c8712*/
if ( v6 != 0 ) /*0x100c8748*/
{
v63 = &byte_1040B13A[3 * v6]; /*0x100c874a*/
do /*0x100c875e*/
{
if ( *v63 == 9 ) /*0x100c8754*/
break; /*0x100c8754*/
--v7; /*0x100c8756*/
v63 -= 3; /*0x100c8757*/
if ( v7 < 0 ) /*0x100c875c*/
goto LABEL_345; /*0x100c875c*/
}
while ( v7 != 0 ); /*0x100c875e*/
}
word_1077521C[4 * v204] = v7; /*0x100c8760*/
LABEL_345:
v3 = 36; /*0x100c876c*/
goto LABEL_1210; /*0x100c8771*/
case 0x582: /*0x100c8712*/
if ( v6 != 0 ) /*0x100c8778*/
{
v64 = &byte_1040B13A[3 * v6]; /*0x100c877a*/
do /*0x100c878e*/
{
if ( *v64 == 9 ) /*0x100c8784*/
break; /*0x100c8784*/
--v7; /*0x100c8786*/
v64 -= 3; /*0x100c8787*/
if ( v7 < 0 ) /*0x100c878c*/
goto LABEL_352; /*0x100c878c*/
}
while ( v7 != 0 ); /*0x100c878e*/
}
word_1077521C[4 * v204] = v7; /*0x100c8790*/
LABEL_352:
v3 = 51; /*0x100c879c*/
goto LABEL_1210; /*0x100c87a1*/
case 0x5F7: /*0x100c8712*/
if ( v6 != 0 ) /*0x100c87a8*/
{
v65 = &byte_1040B13A[3 * v6]; /*0x100c87aa*/
do /*0x100c87be*/
{
if ( *v65 == 9 ) /*0x100c87b4*/
break; /*0x100c87b4*/
--v7; /*0x100c87b6*/
v65 -= 3; /*0x100c87b7*/
if ( v7 < 0 ) /*0x100c87bc*/
goto LABEL_359; /*0x100c87bc*/
}
while ( v7 != 0 ); /*0x100c87be*/
}
word_1077521C[4 * v204] = v7; /*0x100c87c0*/
LABEL_359:
v3 = 148; /*0x100c87cc*/
goto LABEL_1210; /*0x100c87d1*/
case 0x5F9: /*0x100c8712*/
if ( v6 == 0 ) /*0x100c87d8*/
goto LABEL_365; /*0x100c87d8*/
v66 = &byte_1040B13A[3 * v6]; /*0x100c87da*/
break; /*0x100c87da*/
default:
goto LABEL_401;
}
do /*0x100c87ee*/
{
if ( *v66 == 9 ) /*0x100c87e4*/
break; /*0x100c87e4*/
--v7; /*0x100c87e6*/
v66 -= 3; /*0x100c87e7*/
if ( v7 < 0 ) /*0x100c87ec*/
goto LABEL_366; /*0x100c87ec*/
}
while ( v7 != 0 ); /*0x100c87ee*/
LABEL_365:
word_1077521C[4 * v204] = v7; /*0x100c87f0*/
LABEL_366:
v3 = 150; /*0x100c87fc*/
}
goto LABEL_1210; /*0x100c8801*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x100c883c*/
{
if ( v61 == 2208 ) /*0x100c88ef*/
goto LABEL_16; /*0x100c88ef*/
if ( v61 == 2342 ) /*0x100c88fb*/
{
LABEL_408:
v3 = 1989; /*0x100c893a*/
goto LABEL_1210; /*0x100c893f*/
}
}
else
{
if ( v61 == 1555 ) /*0x100c8842*/
{
if ( v6 != 0 ) /*0x100c88bb*/
{
v71 = &byte_1040B13A[3 * v6]; /*0x100c88bd*/
do /*0x100c88d1*/
{
if ( *v71 == 9 ) /*0x100c88c7*/
break; /*0x100c88c7*/
--v7; /*0x100c88c9*/
v71 -= 3; /*0x100c88ca*/
if ( v7 < 0 ) /*0x100c88cf*/
goto LABEL_398; /*0x100c88cf*/
}
while ( v7 != 0 ); /*0x100c88d1*/
}
word_1077521C[4 * v204] = v7; /*0x100c88d7*/
LABEL_398:
v3 = 166; /*0x100c88df*/
goto LABEL_1210; /*0x100c88e4*/
}
v68 = v61 - 1533; /*0x100c8848*/
if ( v68 == 0 ) /*0x100c884e*/
{
if ( v6 != 0 ) /*0x100c888b*/
{
v70 = &byte_1040B13A[3 * v6]; /*0x100c888d*/
do /*0x100c88a1*/
{
if ( *v70 == 9 ) /*0x100c8897*/
break; /*0x100c8897*/
--v7; /*0x100c8899*/
v70 -= 3; /*0x100c889a*/
if ( v7 < 0 ) /*0x100c889f*/
goto LABEL_391; /*0x100c889f*/
}
while ( v7 != 0 ); /*0x100c88a1*/
}
word_1077521C[4 * v204] = v7; /*0x100c88a7*/
LABEL_391:
v3 = 155; /*0x100c88af*/
goto LABEL_1210; /*0x100c88b4*/
}
if ( v68 == 14 ) /*0x100c8853*/
{
if ( v6 != 0 ) /*0x100c885b*/
{
v69 = &byte_1040B13A[3 * v6]; /*0x100c885d*/
do /*0x100c8871*/
{
if ( *v69 == 9 ) /*0x100c8867*/
break; /*0x100c8867*/
--v7; /*0x100c8869*/
v69 -= 3; /*0x100c886a*/
if ( v7 < 0 ) /*0x100c886f*/
goto LABEL_384; /*0x100c886f*/
}
while ( v7 != 0 ); /*0x100c8871*/
}
word_1077521C[4 * v204] = v7; /*0x100c8877*/
LABEL_384:
v3 = 159; /*0x100c887f*/
goto LABEL_1210; /*0x100c8884*/
}
}
LABEL_401:
if ( byte_1040B138[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x100c8905*/
{
if ( v6 != 0 ) /*0x100c890d*/
{
v72 = &byte_1040B13A[3 * v6]; /*0x100c890f*/
do /*0x100c8927*/
{
if ( *v72 == 9 ) /*0x100c8919*/
break; /*0x100c8919*/
--v7; /*0x100c891b*/
v72 -= 3; /*0x100c891c*/
if ( v7 < 0 ) /*0x100c8921*/
goto LABEL_1210; /*0x100c8921*/
}
while ( v7 != 0 ); /*0x100c8927*/
}
word_1077521C[4 * v204] = v7; /*0x100c892d*/
}
goto LABEL_1210; /*0x100c8935*/
case 11: /*0x100c7ce2*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c896a*/
{
case 0x549: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8973*/
{
v73 = &byte_1040B13A[3 * v6]; /*0x100c8975*/
do /*0x100c898d*/
{
if ( *v73 == 9 ) /*0x100c8983*/
break; /*0x100c8983*/
--v7; /*0x100c8985*/
v73 -= 3; /*0x100c8986*/
if ( v7 < 0 ) /*0x100c898b*/
goto LABEL_417; /*0x100c898b*/
}
while ( v7 != 0 ); /*0x100c898d*/
}
word_1077521C[4 * v204] = v7; /*0x100c8993*/
LABEL_417:
v3 = 773; /*0x100c899b*/
break; /*0x100c89a0*/
case 0x555: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c89a7*/
{
v74 = &byte_1040B13A[3 * v6]; /*0x100c89a9*/
do /*0x100c89bd*/
{
if ( *v74 == 9 ) /*0x100c89b3*/
break; /*0x100c89b3*/
--v7; /*0x100c89b5*/
v74 -= 3; /*0x100c89b6*/
if ( v7 < 0 ) /*0x100c89bb*/
goto LABEL_424; /*0x100c89bb*/
}
while ( v7 != 0 ); /*0x100c89bd*/
}
word_1077521C[4 * v204] = v7; /*0x100c89c3*/
LABEL_424:
v3 = 783; /*0x100c89cb*/
break; /*0x100c89d0*/
case 0x571: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c89d7*/
{
v75 = &byte_1040B13A[3 * v6]; /*0x100c89d9*/
do /*0x100c89ed*/
{
if ( *v75 == 9 ) /*0x100c89e3*/
break; /*0x100c89e3*/
--v7; /*0x100c89e5*/
v75 -= 3; /*0x100c89e6*/
if ( v7 < 0 ) /*0x100c89eb*/
goto LABEL_431; /*0x100c89eb*/
}
while ( v7 != 0 ); /*0x100c89ed*/
}
word_1077521C[4 * v204] = v7; /*0x100c89f3*/
LABEL_431:
v3 = 802; /*0x100c89fb*/
break; /*0x100c8a00*/
case 0x582: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8a07*/
{
v76 = &byte_1040B13A[3 * v6]; /*0x100c8a09*/
do /*0x100c8a1d*/
{
if ( *v76 == 9 ) /*0x100c8a13*/
break; /*0x100c8a13*/
--v7; /*0x100c8a15*/
v76 -= 3; /*0x100c8a16*/
if ( v7 < 0 ) /*0x100c8a1b*/
goto LABEL_438; /*0x100c8a1b*/
}
while ( v7 != 0 ); /*0x100c8a1d*/
}
word_1077521C[4 * v204] = v7; /*0x100c8a23*/
LABEL_438:
v3 = 813; /*0x100c8a2b*/
break; /*0x100c8a30*/
case 0x5F7: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8a37*/
{
v77 = &byte_1040B13A[3 * v6]; /*0x100c8a39*/
do /*0x100c8a4d*/
{
if ( *v77 == 9 ) /*0x100c8a43*/
break; /*0x100c8a43*/
--v7; /*0x100c8a45*/
v77 -= 3; /*0x100c8a46*/
if ( v7 < 0 ) /*0x100c8a4b*/
goto LABEL_445; /*0x100c8a4b*/
}
while ( v7 != 0 ); /*0x100c8a4d*/
}
word_1077521C[4 * v204] = v7; /*0x100c8a53*/
LABEL_445:
v3 = 884; /*0x100c8a5b*/
break; /*0x100c8a60*/
case 0x5F9: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8a67*/
{
v78 = &byte_1040B13A[3 * v6]; /*0x100c8a69*/
do /*0x100c8a7d*/
{
if ( *v78 == 9 ) /*0x100c8a73*/
break; /*0x100c8a73*/
--v7; /*0x100c8a75*/
v78 -= 3; /*0x100c8a76*/
if ( v7 < 0 ) /*0x100c8a7b*/
goto LABEL_452; /*0x100c8a7b*/
}
while ( v7 != 0 ); /*0x100c8a7d*/
}
word_1077521C[4 * v204] = v7; /*0x100c8a83*/
LABEL_452:
v3 = 885; /*0x100c8a8b*/
break; /*0x100c8a90*/
case 0x5FA: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8a97*/
{
v79 = &byte_1040B13A[3 * v6]; /*0x100c8a99*/
do /*0x100c8aad*/
{
if ( *v79 == 9 ) /*0x100c8aa3*/
break; /*0x100c8aa3*/
--v7; /*0x100c8aa5*/
v79 -= 3; /*0x100c8aa6*/
if ( v7 < 0 ) /*0x100c8aab*/
goto LABEL_459; /*0x100c8aab*/
}
while ( v7 != 0 ); /*0x100c8aad*/
}
word_1077521C[4 * v204] = v7; /*0x100c8ab3*/
LABEL_459:
v3 = 886; /*0x100c8abb*/
break; /*0x100c8ac0*/
case 0x60B: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8ac7*/
{
v80 = &byte_1040B13A[3 * v6]; /*0x100c8ac9*/
do /*0x100c8add*/
{
if ( *v80 == 9 ) /*0x100c8ad3*/
break; /*0x100c8ad3*/
--v7; /*0x100c8ad5*/
v80 -= 3; /*0x100c8ad6*/
if ( v7 < 0 ) /*0x100c8adb*/
goto LABEL_466; /*0x100c8adb*/
}
while ( v7 != 0 ); /*0x100c8add*/
}
word_1077521C[4 * v204] = v7; /*0x100c8ae3*/
LABEL_466:
v3 = 889; /*0x100c8aeb*/
break; /*0x100c8af0*/
case 0x613: /*0x100c896a*/
if ( v6 != 0 ) /*0x100c8af7*/
{
v81 = &byte_1040B13A[3 * v6]; /*0x100c8af9*/
do /*0x100c8b0d*/
{
if ( *v81 == 9 ) /*0x100c8b03*/
break; /*0x100c8b03*/
--v7; /*0x100c8b05*/
v81 -= 3; /*0x100c8b06*/
if ( v7 < 0 ) /*0x100c8b0b*/
goto LABEL_473; /*0x100c8b0b*/
}
while ( v7 != 0 ); /*0x100c8b0d*/
}
word_1077521C[4 * v204] = v7; /*0x100c8b13*/
LABEL_473:
v3 = 896; /*0x100c8b1b*/
break; /*0x100c8b20*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x100c7ce2*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x100c8b2e*/
if ( v82 <= 0x5FA ) /*0x100c8b3a*/
{
if ( v82 == 1530 ) /*0x100c8b40*/
{
v3 = 1016; /*0x100c8b98*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8b5f*/
{
case 0x549: /*0x100c8b5f*/
v3 = 902; /*0x100c8b66*/
break; /*0x100c8b6b*/
case 0x571: /*0x100c8b5f*/
v3 = 931; /*0x100c8b70*/
break; /*0x100c8b75*/
case 0x582: /*0x100c8b5f*/
v3 = 942; /*0x100c8b7a*/
break; /*0x100c8b7f*/
case 0x5F7: /*0x100c8b5f*/
v3 = 1013; /*0x100c8b84*/
break; /*0x100c8b89*/
case 0x5F9: /*0x100c8b5f*/
v3 = 1015; /*0x100c8b8e*/
break; /*0x100c8b93*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x100c8b93*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x100c8ba8*/
{
switch ( v82 ) /*0x100c8baa*/
{
case 0x5FDu: /*0x100c8baa*/
v3 = 1018; /*0x100c8bc3*/
goto LABEL_1210; /*0x100c8bc8*/
case 0x60Bu: /*0x100c8baa*/
v3 = 1020; /*0x100c8bb9*/
goto LABEL_1210; /*0x100c8bbe*/
case 0x613u: /*0x100c8baa*/
v3 = 1026; /*0x100c8bcd*/
goto LABEL_1210; /*0x100c8bd2*/
default:
goto LABEL_493; /*0x100c8bb7*/
}
}
if ( v82 != 2208 ) /*0x100c8bdd*/
{
if ( v82 != 2342 ) /*0x100c8be9*/
{
LABEL_493:
if ( v6 != 911 || byte_1040B138[3 * v82] == 21 ) /*0x100c8bfe*/
{
v83 = byte_1040B138[3 * v82]; /*0x100c8c13*/
if ( v83 == 12 || v83 == 16 ) /*0x100c8c22*/
{
if ( v6 != 0 ) /*0x100c8c2a*/
{
v84 = &byte_1040B13A[3 * v6]; /*0x100c8c2c*/
do /*0x100c8c4e*/
{
if ( *v84 == 17 ) /*0x100c8c36*/
break; /*0x100c8c36*/
v84 += 3; /*0x100c8c38*/
LOWORD(v7) = v7 + 1; /*0x100c8c3b*/
if ( (int)v84 >= (int)byte_1040CCC4 ) /*0x100c8c42*/
goto LABEL_1210; /*0x100c8c42*/
}
while ( v84 != byte_1040B13A ); /*0x100c8c4e*/
}
word_1077521C[4 * v204] = v7; /*0x100c8c54*/
}
}
else
{
word_1077521C[4 * v204] = 913; /*0x100c8c04*/
}
goto LABEL_1210; /*0x100c8c0e*/
}
LABEL_1147:
v3 = 2200; /*0x100ca2d4*/
goto LABEL_1210; /*0x100ca2d9*/
}
break;
case 14: /*0x100c7ce2*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x100c8c91*/
if ( v85 > 0x549 ) /*0x100c8c9a*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8cdf*/
{
case 0x571: /*0x100c8cdf*/
goto LABEL_1036;
case 0x582: /*0x100c8cdf*/
goto LABEL_1043;
case 0x5F7: /*0x100c8cdf*/
goto LABEL_1050;
case 0x5F9: /*0x100c8cdf*/
goto LABEL_1057;
case 0x5FA: /*0x100c8cdf*/
goto LABEL_1064;
case 0x5FD: /*0x100c8cdf*/
goto LABEL_1082;
case 0x60B: /*0x100c8cdf*/
goto LABEL_1075;
case 0x613: /*0x100c8cdf*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x100c8c9c*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8cb7*/
{
case 0x123: /*0x100c8cb7*/
goto LABEL_595;
case 0x126: /*0x100c8cb7*/
goto LABEL_510;
case 0x128: /*0x100c8cb7*/
goto LABEL_583;
case 0x12B: /*0x100c8cb7*/
goto LABEL_584;
case 0x138: /*0x100c8cb7*/
goto LABEL_585;
case 0x14A: /*0x100c8cb7*/
goto LABEL_588;
case 0x150: /*0x100c8cb7*/
goto LABEL_612;
case 0x199: /*0x100c8cb7*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x100c8c9c*/
case 15: /*0x100c7ce2*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c8d0c*/
{
case 0x549: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8d15*/
goto LABEL_1104; /*0x100c8d15*/
v86 = &byte_1040B13A[3 * v6]; /*0x100c8d1b*/
while ( 1 ) /*0x100c8d22*/
{
if ( *v86 == 9 ) /*0x100c8d25*/
goto LABEL_1104; /*0x100c8d25*/
--v7; /*0x100c8d2b*/
v86 -= 3; /*0x100c8d2c*/
if ( v7 < 0 ) /*0x100c8d31*/
goto LABEL_1105; /*0x100c8d31*/
if ( v7 == 0 ) /*0x100c8d37*/
goto LABEL_1104; /*0x100c8d37*/
}
case 0x571: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8d40*/
goto LABEL_1111; /*0x100c8d40*/
v87 = &byte_1040B13A[3 * v6]; /*0x100c8d46*/
do /*0x100c8d65*/
{
if ( *v87 == 9 ) /*0x100c8d53*/
break; /*0x100c8d53*/
--v7; /*0x100c8d59*/
v87 -= 3; /*0x100c8d5a*/
if ( v7 < 0 ) /*0x100c8d5f*/
goto LABEL_1112; /*0x100c8d5f*/
}
while ( v7 != 0 ); /*0x100c8d65*/
goto LABEL_1111; /*0x100c8d65*/
case 0x582: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8d6e*/
goto LABEL_1118; /*0x100c8d6e*/
v88 = &byte_1040B13A[3 * v6]; /*0x100c8d74*/
do /*0x100c8d95*/
{
if ( *v88 == 9 ) /*0x100c8d83*/
break; /*0x100c8d83*/
--v7; /*0x100c8d89*/
v88 -= 3; /*0x100c8d8a*/
if ( v7 < 0 ) /*0x100c8d8f*/
goto LABEL_1119; /*0x100c8d8f*/
}
while ( v7 != 0 ); /*0x100c8d95*/
goto LABEL_1118; /*0x100c8d95*/
case 0x5F7: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8d9e*/
goto LABEL_1125; /*0x100c8d9e*/
v89 = &byte_1040B13A[3 * v6]; /*0x100c8da4*/
do /*0x100c8dc5*/
{
if ( *v89 == 9 ) /*0x100c8db3*/
break; /*0x100c8db3*/
--v7; /*0x100c8db9*/
v89 -= 3; /*0x100c8dba*/
if ( v7 < 0 ) /*0x100c8dbf*/
goto LABEL_1126; /*0x100c8dbf*/
}
while ( v7 != 0 ); /*0x100c8dc5*/
goto LABEL_1125; /*0x100c8dc5*/
case 0x5F9: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8dce*/
goto LABEL_1132; /*0x100c8dce*/
v90 = &byte_1040B13A[3 * v6]; /*0x100c8dd4*/
do /*0x100c8df5*/
{
if ( *v90 == 9 ) /*0x100c8de3*/
break; /*0x100c8de3*/
--v7; /*0x100c8de9*/
v90 -= 3; /*0x100c8dea*/
if ( v7 < 0 ) /*0x100c8def*/
goto LABEL_1133; /*0x100c8def*/
}
while ( v7 != 0 ); /*0x100c8df5*/
goto LABEL_1132; /*0x100c8df5*/
case 0x5FA: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8dfe*/
goto LABEL_1139; /*0x100c8dfe*/
v91 = &byte_1040B13A[3 * v6]; /*0x100c8e04*/
do /*0x100c8e25*/
{
if ( *v91 == 9 ) /*0x100c8e13*/
break; /*0x100c8e13*/
--v7; /*0x100c8e19*/
v91 -= 3; /*0x100c8e1a*/
if ( v7 < 0 ) /*0x100c8e1f*/
goto LABEL_1140; /*0x100c8e1f*/
}
while ( v7 != 0 ); /*0x100c8e25*/
goto LABEL_1139; /*0x100c8e25*/
case 0x5FD: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8e5e*/
goto LABEL_1153; /*0x100c8e5e*/
v93 = &byte_1040B13A[3 * v6]; /*0x100c8e64*/
do /*0x100c8e85*/
{
if ( *v93 == 9 ) /*0x100c8e73*/
break; /*0x100c8e73*/
--v7; /*0x100c8e79*/
v93 -= 3; /*0x100c8e7a*/
if ( v7 < 0 ) /*0x100c8e7f*/
goto LABEL_1154; /*0x100c8e7f*/
}
while ( v7 != 0 ); /*0x100c8e85*/
goto LABEL_1153; /*0x100c8e85*/
case 0x60B: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8e2e*/
goto LABEL_1146; /*0x100c8e2e*/
v92 = &byte_1040B13A[3 * v6]; /*0x100c8e34*/
do /*0x100c8e55*/
{
if ( *v92 == 9 ) /*0x100c8e43*/
break; /*0x100c8e43*/
--v7; /*0x100c8e49*/
v92 -= 3; /*0x100c8e4a*/
if ( v7 < 0 ) /*0x100c8e4f*/
goto LABEL_1147; /*0x100c8e4f*/
}
while ( v7 != 0 ); /*0x100c8e55*/
goto LABEL_1146; /*0x100c8e55*/
case 0x613: /*0x100c8d0c*/
if ( v6 == 0 ) /*0x100c8e8e*/
goto LABEL_1160; /*0x100c8e8e*/
v94 = &byte_1040B13A[3 * v6]; /*0x100c8e94*/
do /*0x100c8eb5*/
{
if ( *v94 == 9 ) /*0x100c8ea3*/
break; /*0x100c8ea3*/
--v7; /*0x100c8ea9*/
v94 -= 3; /*0x100c8eaa*/
if ( v7 < 0 ) /*0x100c8eaf*/
goto LABEL_1161; /*0x100c8eaf*/
}
while ( v7 != 0 ); /*0x100c8eb5*/
goto LABEL_1160; /*0x100c8eb5*/
default:
v95 = byte_1040B138[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100c8ebc*/
if ( v95 != 12 && v95 != 16 ) /*0x100c8ecb*/
goto LABEL_1210; /*0x100c8ecb*/
if ( v6 == 0 ) /*0x100c8ed3*/
goto LABEL_575; /*0x100c8ed3*/
v96 = &byte_1040B13A[3 * v6]; /*0x100c8ed5*/
break; /*0x100c8ed5*/
}
do /*0x100c8efb*/
{
if ( *v96 == 17 ) /*0x100c8ee3*/
break; /*0x100c8ee3*/
v96 += 3; /*0x100c8ee5*/
LOWORD(v7) = v7 + 1; /*0x100c8ee8*/
if ( (int)v96 >= (int)byte_1040CCC4 ) /*0x100c8eef*/
goto LABEL_1210; /*0x100c8eef*/
}
while ( v96 != byte_1040B13A ); /*0x100c8efb*/
LABEL_575:
word_1077521C[4 * v204] = v7; /*0x100c8efd*/
goto LABEL_1210; /*0x100c8f09*/
case 16: /*0x100c7ce2*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x100c8f17*/
if ( v97 <= 0x549 ) /*0x100c8f21*/
{
if ( v97 != 1353 ) /*0x100c8f27*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x100c8f33*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8f99*/
{
case 0x14A: /*0x100c8f99*/
LABEL_588:
v3 = 676; /*0x100c8faa*/
break; /*0x100c8faf*/
case 0x150: /*0x100c8f99*/
goto LABEL_612;
case 0x199: /*0x100c8f99*/
goto LABEL_626;
case 0x1B0: /*0x100c8f99*/
goto LABEL_1029;
case 0x1CF: /*0x100c8f99*/
v3 = 2020; /*0x100c8fa0*/
break; /*0x100c8fa5*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x100c8f39*/
{
LABEL_585:
v3 = 662; /*0x100c8f76*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c8f51*/
{
case 0x4C: /*0x100c8f51*/
goto LABEL_582;
case 0x123: /*0x100c8f51*/
goto LABEL_595;
case 0x126: /*0x100c8f51*/
LABEL_510:
v3 = 648; /*0x100c8cbe*/
break; /*0x100c8cc3*/
case 0x128: /*0x100c8f51*/
LABEL_583:
v3 = 649; /*0x100c8f62*/
break; /*0x100c8f67*/
case 0x12B: /*0x100c8f51*/
LABEL_584:
v3 = 650; /*0x100c8f6c*/
break; /*0x100c8f71*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x100c8fb6*/
{
v98 = &byte_1040B13A[3 * v6]; /*0x100c8fb8*/
do /*0x100c8fcc*/
{
if ( *v98 == 1 ) /*0x100c8fc2*/
break; /*0x100c8fc2*/
--v7; /*0x100c8fc4*/
v98 -= 3; /*0x100c8fc5*/
if ( v7 < 0 ) /*0x100c8fca*/
goto LABEL_595; /*0x100c8fca*/
}
while ( v7 != 0 ); /*0x100c8fcc*/
}
goto LABEL_594; /*0x100c8fcc*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x100c8fea*/
{
if ( v97 == 1533 ) /*0x100c8ff0*/
{
if ( v6 != 0 ) /*0x100c9106*/
{
v104 = &byte_1040B13A[3 * v6]; /*0x100c9108*/
do /*0x100c911c*/
{
if ( *v104 == 1 ) /*0x100c9112*/
break; /*0x100c9112*/
--v7; /*0x100c9114*/
v104 -= 3; /*0x100c9115*/
if ( v7 < 0 ) /*0x100c911a*/
goto LABEL_640; /*0x100c911a*/
}
while ( v7 != 0 ); /*0x100c911c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9122*/
LABEL_640:
v3 = 759; /*0x100c912a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c900f*/
{
case 0x571: /*0x100c900f*/
if ( v6 != 0 ) /*0x100c9018*/
{
v99 = &byte_1040B13A[3 * v6]; /*0x100c901a*/
do /*0x100c902d*/
{
if ( *v99 == 1 ) /*0x100c9023*/
break; /*0x100c9023*/
--v7; /*0x100c9025*/
v99 -= 3; /*0x100c9026*/
if ( v7 < 0 ) /*0x100c902b*/
goto LABEL_605; /*0x100c902b*/
}
while ( v7 != 0 ); /*0x100c902d*/
}
LABEL_604:
word_1077521C[4 * v204] = v7; /*0x100c902f*/
LABEL_605:
v3 = 672; /*0x100c903b*/
goto LABEL_1210; /*0x100c9040*/
case 0x582: /*0x100c900f*/
if ( v6 == 0 ) /*0x100c9047*/
goto LABEL_611; /*0x100c9047*/
v100 = &byte_1040B13A[3 * v6]; /*0x100c9049*/
while ( 1 ) /*0x100c9050*/
{
if ( *v100 == 1 ) /*0x100c9052*/
goto LABEL_611; /*0x100c9052*/
--v7; /*0x100c9054*/
v100 -= 3; /*0x100c9055*/
if ( v7 < 0 ) /*0x100c905a*/
goto LABEL_612; /*0x100c905a*/
if ( v7 == 0 ) /*0x100c905c*/
goto LABEL_611; /*0x100c905c*/
}
case 0x5F7: /*0x100c900f*/
if ( v6 != 0 ) /*0x100c9076*/
{
v101 = &byte_1040B13A[3 * v6]; /*0x100c9078*/
do /*0x100c908c*/
{
if ( *v101 == 1 ) /*0x100c9082*/
break; /*0x100c9082*/
--v7; /*0x100c9084*/
v101 -= 3; /*0x100c9085*/
if ( v7 < 0 ) /*0x100c908a*/
goto LABEL_619; /*0x100c908a*/
}
while ( v7 != 0 ); /*0x100c908c*/
}
LABEL_618:
word_1077521C[4 * v204] = v7; /*0x100c908e*/
LABEL_619:
v3 = 754; /*0x100c909a*/
goto LABEL_1210; /*0x100c909f*/
case 0x5F9: /*0x100c900f*/
if ( v6 != 0 ) /*0x100c90a6*/
{
v102 = &byte_1040B13A[3 * v6]; /*0x100c90a8*/
do /*0x100c90bc*/
{
if ( *v102 == 1 ) /*0x100c90b2*/
break; /*0x100c90b2*/
--v7; /*0x100c90b4*/
v102 -= 3; /*0x100c90b5*/
if ( v7 < 0 ) /*0x100c90ba*/
goto LABEL_626; /*0x100c90ba*/
}
while ( v7 != 0 ); /*0x100c90bc*/
}
LABEL_625:
word_1077521C[4 * v204] = v7; /*0x100c90be*/
LABEL_626:
v3 = 756; /*0x100c90ca*/
goto LABEL_1210; /*0x100c90cf*/
case 0x5FA: /*0x100c900f*/
if ( v6 == 0 ) /*0x100c90d6*/
goto LABEL_632; /*0x100c90d6*/
v103 = &byte_1040B13A[3 * v6]; /*0x100c90d8*/
break; /*0x100c90d8*/
default:
goto LABEL_1210;
}
do /*0x100c90ec*/
{
if ( *v103 == 1 ) /*0x100c90e2*/
break; /*0x100c90e2*/
--v7; /*0x100c90e4*/
v103 -= 3; /*0x100c90e5*/
if ( v7 < 0 ) /*0x100c90ea*/
goto LABEL_633; /*0x100c90ea*/
}
while ( v7 != 0 ); /*0x100c90ec*/
LABEL_632:
word_1077521C[4 * v204] = v7; /*0x100c90ee*/
LABEL_633:
v3 = 757; /*0x100c90fa*/
}
goto LABEL_1210; /*0x100c90ff*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x100c914d*/
{
case 0x60B: /*0x100c914d*/
if ( v6 != 0 ) /*0x100c9156*/
{
v105 = &byte_1040B13A[3 * v6]; /*0x100c9158*/
do /*0x100c916c*/
{
if ( *v105 == 1 ) /*0x100c9162*/
break; /*0x100c9162*/
--v7; /*0x100c9164*/
v105 -= 3; /*0x100c9165*/
if ( v7 < 0 ) /*0x100c916a*/
goto LABEL_648; /*0x100c916a*/
}
while ( v7 != 0 ); /*0x100c916c*/
}
word_1077521C[4 * v204] = v7; /*0x100c916e*/
LABEL_648:
v3 = 765; /*0x100c917a*/
goto LABEL_1210; /*0x100c917f*/
case 0x613: /*0x100c914d*/
if ( v6 == 0 ) /*0x100c9186*/
goto LABEL_326; /*0x100c9186*/
v106 = &byte_1040B13A[3 * v6]; /*0x100c918c*/
break; /*0x100c918c*/
case 0x619: /*0x100c914d*/
goto LABEL_1209;
case 0x693: /*0x100c914d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x100c91a7*/
{
if ( *v106 == 1 ) /*0x100c9195*/
break; /*0x100c9195*/
--v7; /*0x100c919b*/
v106 -= 3; /*0x100c919c*/
if ( v7 < 0 ) /*0x100c91a1*/
goto LABEL_327; /*0x100c91a1*/
}
while ( v7 != 0 ); /*0x100c91a7*/
LABEL_326:
word_1077521C[4 * v204] = v7; /*0x100c86c2*/
LABEL_327:
v3 = 770; /*0x100c86ce*/
goto LABEL_1210; /*0x100c86d3*/
case 17: /*0x100c7ce2*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c91cc*/
{
case 0x29C: /*0x100c91cc*/
goto LABEL_879;
case 0x2B3: /*0x100c91cc*/
goto LABEL_662;
case 0x2B4: /*0x100c91cc*/
goto LABEL_880;
case 0x2BA: /*0x100c91cc*/
goto LABEL_881;
case 0x2BF: /*0x100c91cc*/
goto LABEL_882;
case 0x2F9: /*0x100c91cc*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x100c7ce2*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x100c91ea*/
if ( v107 > 0x8A0 ) /*0x100c91f2*/
{
v109 = v107 - 2209; /*0x100c924b*/
if ( v109 == 0 ) /*0x100c9251*/
{
if ( v6 != 0 ) /*0x100c9316*/
{
v115 = &byte_1040B13A[3 * v6]; /*0x100c9318*/
do /*0x100c932c*/
{
if ( *v115 == 1 ) /*0x100c9322*/
break; /*0x100c9322*/
--v7; /*0x100c9324*/
v115 -= 3; /*0x100c9325*/
if ( v7 < 0 ) /*0x100c932a*/
goto LABEL_699; /*0x100c932a*/
}
while ( v7 != 0 ); /*0x100c932c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9332*/
LABEL_699:
v3 = 2104; /*0x100c933a*/
goto LABEL_1210; /*0x100c933f*/
}
v110 = v109 - 1; /*0x100c9257*/
if ( v110 == 0 ) /*0x100c9258*/
{
if ( v6 != 0 ) /*0x100c92e0*/
{
v114 = &byte_1040B13A[3 * v6]; /*0x100c92e2*/
do /*0x100c92fc*/
{
if ( *v114 == 1 ) /*0x100c92f2*/
break; /*0x100c92f2*/
--v7; /*0x100c92f4*/
v114 -= 3; /*0x100c92f5*/
if ( v7 < 0 ) /*0x100c92fa*/
goto LABEL_692; /*0x100c92fa*/
}
while ( v7 != 0 ); /*0x100c92fc*/
}
word_1077521C[4 * v204] = v7; /*0x100c9302*/
LABEL_692:
v3 = 2106; /*0x100c930a*/
goto LABEL_1210; /*0x100c930f*/
}
if ( v110 != 132 ) /*0x100c9264*/
{
LABEL_672:
v111 = byte_1040B138[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100c926a*/
if ( v111 == 12 || v111 == 16 ) /*0x100c9279*/
{
if ( v6 != 0 ) /*0x100c9281*/
{
v112 = &byte_1040B13A[3 * v6]; /*0x100c9283*/
do /*0x100c92a1*/
{
if ( *v112 == 17 ) /*0x100c9293*/
break; /*0x100c9293*/
--v7; /*0x100c9295*/
v112 -= 3; /*0x100c9296*/
if ( v7 < 0 ) /*0x100c929b*/
goto LABEL_1210; /*0x100c929b*/
}
while ( v7 != 0 ); /*0x100c92a1*/
}
word_1077521C[4 * v204] = v7; /*0x100c92a7*/
}
goto LABEL_1210; /*0x100c92af*/
}
if ( v6 != 0 ) /*0x100c92b6*/
{
v113 = &byte_1040B13A[3 * v6]; /*0x100c92bc*/
do /*0x100c92d7*/
{
if ( *v113 == 1 ) /*0x100c92c5*/
break; /*0x100c92c5*/
--v7; /*0x100c92cb*/
v113 -= 3; /*0x100c92cc*/
if ( v7 < 0 ) /*0x100c92d1*/
goto LABEL_1147; /*0x100c92d1*/
}
while ( v7 != 0 ); /*0x100c92d7*/
}
LABEL_1146:
word_1077521C[4 * v204] = v7; /*0x100ca2c8*/
goto LABEL_1147; /*0x100ca2cc*/
}
if ( v107 != 2208 ) /*0x100c91f8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c9210*/
{
case 0x2B3: /*0x100c9210*/
goto LABEL_662;
case 0x2BF: /*0x100c9210*/
goto LABEL_882;
case 0x2C1: /*0x100c9210*/
goto LABEL_15;
case 0x2FD: /*0x100c9210*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x100c9223*/
{
v108 = &byte_1040B13A[3 * v6]; /*0x100c9229*/
do /*0x100c9244*/
{
if ( *v108 == 1 ) /*0x100c9232*/
break; /*0x100c9232*/
--v7; /*0x100c9238*/
v108 -= 3; /*0x100c9239*/
if ( v7 < 0 ) /*0x100c923e*/
goto LABEL_1105; /*0x100c923e*/
}
while ( v7 != 0 ); /*0x100c9244*/
}
LABEL_1104:
word_1077521C[4 * v204] = v7; /*0x100ca15e*/
break;
default:
switch ( v8 ) /*0x100c9347*/
{
case 19: /*0x100c9347*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c9366*/
{
case 0x549: /*0x100c9366*/
goto LABEL_821;
case 0x571: /*0x100c9366*/
goto LABEL_828;
case 0x582: /*0x100c9366*/
goto LABEL_835;
case 0x5F7: /*0x100c9366*/
goto LABEL_842;
case 0x5F9: /*0x100c9366*/
goto LABEL_849;
case 0x5FA: /*0x100c9366*/
goto LABEL_856;
case 0x5FD: /*0x100c9366*/
goto LABEL_870;
case 0x60B: /*0x100c9366*/
goto LABEL_863;
case 0x613: /*0x100c9366*/
goto LABEL_702;
default:
v116 = byte_1040B138[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100c9377*/
if ( v116 != 12 && v116 != 16 ) /*0x100c9386*/
goto LABEL_1210; /*0x100c9386*/
if ( v6 == 0 ) /*0x100c938e*/
goto LABEL_710; /*0x100c938e*/
v117 = &byte_1040B13A[3 * v6]; /*0x100c9390*/
break; /*0x100c9390*/
}
do /*0x100c93a8*/
{
if ( *v117 == 17 ) /*0x100c939a*/
break; /*0x100c939a*/
--v7; /*0x100c939c*/
v117 -= 3; /*0x100c939d*/
if ( v7 < 0 ) /*0x100c93a2*/
goto LABEL_1210; /*0x100c93a2*/
}
while ( v7 != 0 ); /*0x100c93a8*/
LABEL_710:
word_1077521C[4 * v204] = v7; /*0x100c93aa*/
goto LABEL_1210; /*0x100c93b6*/
case 20: /*0x100c9347*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x100c93c4*/
if ( v118 > 0x5FD ) /*0x100c93ce*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x100c954d*/
{
v132 = v118 - 2211; /*0x100c9654*/
if ( v132 != 0 ) /*0x100c965a*/
{
if ( v132 == 6 ) /*0x100c9663*/
{
if ( v6 != 0 ) /*0x100c966b*/
{
v133 = &byte_1040B13A[3 * v6]; /*0x100c9671*/
do /*0x100c9688*/
{
if ( *v133 == 1 ) /*0x100c967a*/
break; /*0x100c967a*/
--v7; /*0x100c967c*/
v133 -= 3; /*0x100c967d*/
if ( v7 < 0 ) /*0x100c9682*/
goto LABEL_805; /*0x100c9682*/
}
while ( v7 != 0 ); /*0x100c9688*/
}
word_1077521C[4 * v204] = v7; /*0x100c968e*/
LABEL_805:
v3 = 2007; /*0x100c9696*/
}
}
else
{
if ( v6 != 0 ) /*0x100c96a2*/
{
v134 = &byte_1040B13A[3 * v6]; /*0x100c96a8*/
do /*0x100c96c4*/
{
if ( *v134 == 1 ) /*0x100c96b2*/
break; /*0x100c96b2*/
--v7; /*0x100c96b8*/
v134 -= 3; /*0x100c96b9*/
if ( v7 < 0 ) /*0x100c96be*/
goto LABEL_812; /*0x100c96be*/
}
while ( v7 != 0 ); /*0x100c96c4*/
}
word_1077521C[4 * v204] = v7; /*0x100c96ca*/
LABEL_812:
v3 = 2000; /*0x100c96d2*/
}
}
else if ( v118 == 2210 ) /*0x100c9553*/
{
if ( v6 != 0 ) /*0x100c961c*/
{
v131 = &byte_1040B13A[3 * v6]; /*0x100c9622*/
do /*0x100c963c*/
{
if ( *v131 == 1 ) /*0x100c9632*/
break; /*0x100c9632*/
--v7; /*0x100c9634*/
v131 -= 3; /*0x100c9635*/
if ( v7 < 0 ) /*0x100c963a*/
goto LABEL_796; /*0x100c963a*/
}
while ( v7 != 0 ); /*0x100c963c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9642*/
LABEL_796:
v3 = 1999; /*0x100c964a*/
}
else
{
v126 = v118 - 1547; /*0x100c9559*/
if ( v126 != 0 ) /*0x100c955f*/
{
v127 = v126 - 8; /*0x100c9565*/
if ( v127 != 0 ) /*0x100c9568*/
{
if ( v127 == 653 ) /*0x100c9574*/
{
if ( v6 != 0 ) /*0x100c957c*/
{
v128 = &byte_1040B13A[3 * v6]; /*0x100c9582*/
do /*0x100c959c*/
{
if ( *v128 == 1 ) /*0x100c9592*/
break; /*0x100c9592*/
--v7; /*0x100c9594*/
v128 -= 3; /*0x100c9595*/
if ( v7 < 0 ) /*0x100c959a*/
goto LABEL_775; /*0x100c959a*/
}
while ( v7 != 0 ); /*0x100c959c*/
}
word_1077521C[4 * v204] = v7; /*0x100c95a2*/
LABEL_775:
v3 = 1997; /*0x100c95aa*/
}
}
else
{
if ( v6 != 0 ) /*0x100c95b6*/
{
v129 = &byte_1040B13A[3 * v6]; /*0x100c95bc*/
do /*0x100c95cf*/
{
if ( *v129 == 1 ) /*0x100c95c5*/
break; /*0x100c95c5*/
--v7; /*0x100c95c7*/
v129 -= 3; /*0x100c95c8*/
if ( v7 < 0 ) /*0x100c95cd*/
goto LABEL_782; /*0x100c95cd*/
}
while ( v7 != 0 ); /*0x100c95cf*/
}
word_1077521C[4 * v204] = v7; /*0x100c95d5*/
LABEL_782:
v3 = 1263; /*0x100c95dd*/
}
}
else
{
if ( v6 != 0 ) /*0x100c95e9*/
{
v130 = &byte_1040B13A[3 * v6]; /*0x100c95ef*/
do /*0x100c9602*/
{
if ( *v130 == 1 ) /*0x100c95f8*/
break; /*0x100c95f8*/
--v7; /*0x100c95fa*/
v130 -= 3; /*0x100c95fb*/
if ( v7 < 0 ) /*0x100c9600*/
goto LABEL_789; /*0x100c9600*/
}
while ( v7 != 0 ); /*0x100c9602*/
}
word_1077521C[4 * v204] = v7; /*0x100c9608*/
LABEL_789:
v3 = 1256; /*0x100c9610*/
}
}
}
else if ( v118 == 1533 ) /*0x100c93d4*/
{
if ( v6 != 0 ) /*0x100c9516*/
{
v125 = &byte_1040B13A[3 * v6]; /*0x100c951c*/
do /*0x100c952f*/
{
if ( *v125 == 1 ) /*0x100c9525*/
break; /*0x100c9525*/
--v7; /*0x100c9527*/
v125 -= 3; /*0x100c9528*/
if ( v7 < 0 ) /*0x100c952d*/
goto LABEL_763; /*0x100c952d*/
}
while ( v7 != 0 ); /*0x100c952f*/
}
word_1077521C[4 * v204] = v7; /*0x100c9535*/
LABEL_763:
v3 = 1253; /*0x100c953d*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c93f3*/
{
case 0x549: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c93fc*/
{
v119 = &byte_1040B13A[3 * v6]; /*0x100c93fe*/
do /*0x100c9411*/
{
if ( *v119 == 1 ) /*0x100c9407*/
break; /*0x100c9407*/
--v7; /*0x100c9409*/
v119 -= 3; /*0x100c940a*/
if ( v7 < 0 ) /*0x100c940f*/
goto LABEL_721; /*0x100c940f*/
}
while ( v7 != 0 ); /*0x100c9411*/
}
word_1077521C[4 * v204] = v7; /*0x100c9417*/
LABEL_721:
v3 = 1104; /*0x100c941f*/
break; /*0x100c9424*/
case 0x571: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c942b*/
{
v120 = &byte_1040B13A[3 * v6]; /*0x100c942d*/
do /*0x100c9440*/
{
if ( *v120 == 1 ) /*0x100c9436*/
break; /*0x100c9436*/
--v7; /*0x100c9438*/
v120 -= 3; /*0x100c9439*/
if ( v7 < 0 ) /*0x100c943e*/
goto LABEL_728; /*0x100c943e*/
}
while ( v7 != 0 ); /*0x100c9440*/
}
word_1077521C[4 * v204] = v7; /*0x100c9446*/
LABEL_728:
v3 = 1140; /*0x100c944e*/
break; /*0x100c9453*/
case 0x582: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c945a*/
{
v121 = &byte_1040B13A[3 * v6]; /*0x100c945c*/
do /*0x100c946f*/
{
if ( *v121 == 1 ) /*0x100c9465*/
break; /*0x100c9465*/
--v7; /*0x100c9467*/
v121 -= 3; /*0x100c9468*/
if ( v7 < 0 ) /*0x100c946d*/
goto LABEL_735; /*0x100c946d*/
}
while ( v7 != 0 ); /*0x100c946f*/
}
word_1077521C[4 * v204] = v7; /*0x100c9475*/
LABEL_735:
v3 = 1155; /*0x100c947d*/
break; /*0x100c9482*/
case 0x5F7: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c9489*/
{
v122 = &byte_1040B13A[3 * v6]; /*0x100c948b*/
do /*0x100c949e*/
{
if ( *v122 == 1 ) /*0x100c9494*/
break; /*0x100c9494*/
--v7; /*0x100c9496*/
v122 -= 3; /*0x100c9497*/
if ( v7 < 0 ) /*0x100c949c*/
goto LABEL_742; /*0x100c949c*/
}
while ( v7 != 0 ); /*0x100c949e*/
}
word_1077521C[4 * v204] = v7; /*0x100c94a4*/
LABEL_742:
v3 = 1247; /*0x100c94ac*/
break; /*0x100c94b1*/
case 0x5F9: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c94b8*/
{
v123 = &byte_1040B13A[3 * v6]; /*0x100c94ba*/
do /*0x100c94cd*/
{
if ( *v123 == 1 ) /*0x100c94c3*/
break; /*0x100c94c3*/
--v7; /*0x100c94c5*/
v123 -= 3; /*0x100c94c6*/
if ( v7 < 0 ) /*0x100c94cb*/
goto LABEL_749; /*0x100c94cb*/
}
while ( v7 != 0 ); /*0x100c94cd*/
}
word_1077521C[4 * v204] = v7; /*0x100c94d3*/
LABEL_749:
v3 = 1249; /*0x100c94db*/
break; /*0x100c94e0*/
case 0x5FA: /*0x100c93f3*/
if ( v6 != 0 ) /*0x100c94e7*/
{
v124 = &byte_1040B13A[3 * v6]; /*0x100c94e9*/
do /*0x100c94fc*/
{
if ( *v124 == 1 ) /*0x100c94f2*/
break; /*0x100c94f2*/
--v7; /*0x100c94f4*/
v124 -= 3; /*0x100c94f5*/
if ( v7 < 0 ) /*0x100c94fa*/
goto LABEL_756; /*0x100c94fa*/
}
while ( v7 != 0 ); /*0x100c94fc*/
}
word_1077521C[4 * v204] = v7; /*0x100c9502*/
LABEL_756:
v3 = 1250; /*0x100c950a*/
break; /*0x100c950f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x100c9347*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c9702*/
{
case 0x549: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c970b*/
{
v135 = &byte_1040B13A[3 * v6]; /*0x100c9711*/
do /*0x100c972c*/
{
if ( *v135 == 1 ) /*0x100c971a*/
break; /*0x100c971a*/
--v7; /*0x100c9720*/
v135 -= 3; /*0x100c9721*/
if ( v7 < 0 ) /*0x100c9726*/
goto LABEL_821; /*0x100c9726*/
}
while ( v7 != 0 ); /*0x100c972c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9732*/
LABEL_821:
v3 = 1267; /*0x100c973a*/
break; /*0x100c973f*/
case 0x571: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c9746*/
{
v136 = &byte_1040B13A[3 * v6]; /*0x100c974c*/
do /*0x100c9767*/
{
if ( *v136 == 1 ) /*0x100c9755*/
break; /*0x100c9755*/
--v7; /*0x100c975b*/
v136 -= 3; /*0x100c975c*/
if ( v7 < 0 ) /*0x100c9761*/
goto LABEL_828; /*0x100c9761*/
}
while ( v7 != 0 ); /*0x100c9767*/
}
word_1077521C[4 * v204] = v7; /*0x100c976d*/
LABEL_828:
v3 = 1286; /*0x100c9775*/
break; /*0x100c977a*/
case 0x582: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c9781*/
{
v137 = &byte_1040B13A[3 * v6]; /*0x100c9787*/
do /*0x100c97a4*/
{
if ( *v137 == 1 ) /*0x100c9792*/
break; /*0x100c9792*/
--v7; /*0x100c9798*/
v137 -= 3; /*0x100c9799*/
if ( v7 < 0 ) /*0x100c979e*/
goto LABEL_835; /*0x100c979e*/
}
while ( v7 != 0 ); /*0x100c97a4*/
}
word_1077521C[4 * v204] = v7; /*0x100c97aa*/
LABEL_835:
v3 = 1295; /*0x100c97b2*/
break; /*0x100c97b7*/
case 0x5F7: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c97be*/
{
v138 = &byte_1040B13A[3 * v6]; /*0x100c97c4*/
do /*0x100c97e4*/
{
if ( *v138 == 1 ) /*0x100c97d2*/
break; /*0x100c97d2*/
--v7; /*0x100c97d8*/
v138 -= 3; /*0x100c97d9*/
if ( v7 < 0 ) /*0x100c97de*/
goto LABEL_842; /*0x100c97de*/
}
while ( v7 != 0 ); /*0x100c97e4*/
}
word_1077521C[4 * v204] = v7; /*0x100c97ea*/
LABEL_842:
v3 = 1333; /*0x100c97f2*/
break; /*0x100c97f7*/
case 0x5F9: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c97fe*/
{
v139 = &byte_1040B13A[3 * v6]; /*0x100c9804*/
do /*0x100c9824*/
{
if ( *v139 == 1 ) /*0x100c9812*/
break; /*0x100c9812*/
--v7; /*0x100c9818*/
v139 -= 3; /*0x100c9819*/
if ( v7 < 0 ) /*0x100c981e*/
goto LABEL_849; /*0x100c981e*/
}
while ( v7 != 0 ); /*0x100c9824*/
}
word_1077521C[4 * v204] = v7; /*0x100c982a*/
LABEL_849:
v3 = 1335; /*0x100c9832*/
break; /*0x100c9837*/
case 0x5FA: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c983e*/
{
v140 = &byte_1040B13A[3 * v6]; /*0x100c9844*/
do /*0x100c9864*/
{
if ( *v140 == 1 ) /*0x100c9852*/
break; /*0x100c9852*/
--v7; /*0x100c9858*/
v140 -= 3; /*0x100c9859*/
if ( v7 < 0 ) /*0x100c985e*/
goto LABEL_856; /*0x100c985e*/
}
while ( v7 != 0 ); /*0x100c9864*/
}
word_1077521C[4 * v204] = v7; /*0x100c986a*/
LABEL_856:
v3 = 1336; /*0x100c9872*/
break; /*0x100c9877*/
case 0x5FD: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c98be*/
{
v142 = &byte_1040B13A[3 * v6]; /*0x100c98c4*/
do /*0x100c98e4*/
{
if ( *v142 == 1 ) /*0x100c98d2*/
break; /*0x100c98d2*/
--v7; /*0x100c98d8*/
v142 -= 3; /*0x100c98d9*/
if ( v7 < 0 ) /*0x100c98de*/
goto LABEL_870; /*0x100c98de*/
}
while ( v7 != 0 ); /*0x100c98e4*/
}
word_1077521C[4 * v204] = v7; /*0x100c98ea*/
LABEL_870:
v3 = 1340; /*0x100c98f2*/
break; /*0x100c98f7*/
case 0x60B: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c987e*/
{
v141 = &byte_1040B13A[3 * v6]; /*0x100c9884*/
do /*0x100c98a4*/
{
if ( *v141 == 1 ) /*0x100c9892*/
break; /*0x100c9892*/
--v7; /*0x100c9898*/
v141 -= 3; /*0x100c9899*/
if ( v7 < 0 ) /*0x100c989e*/
goto LABEL_863; /*0x100c989e*/
}
while ( v7 != 0 ); /*0x100c98a4*/
}
word_1077521C[4 * v204] = v7; /*0x100c98aa*/
LABEL_863:
v3 = 1345; /*0x100c98b2*/
break; /*0x100c98b7*/
case 0x613: /*0x100c9702*/
if ( v6 != 0 ) /*0x100c98fe*/
{
v143 = &byte_1040B13A[3 * v6]; /*0x100c9904*/
while ( *v143 != 1 ) /*0x100c9912*/
{
--v7; /*0x100c9918*/
v143 -= 3; /*0x100c9919*/
if ( v7 < 0 ) /*0x100c991e*/
{
LABEL_702:
v3 = 1350; /*0x100c936d*/
goto LABEL_1210; /*0x100c9372*/
}
if ( v7 == 0 ) /*0x100c9924*/
break; /*0x100c9924*/
}
}
word_1077521C[4 * v204] = v7; /*0x100c9926*/
v3 = 1350; /*0x100c9932*/
break; /*0x100c9937*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x100c9347*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c995e*/
{
case 0x29C: /*0x100c995e*/
LABEL_879:
v3 = 318; /*0x100c9965*/
break; /*0x100c996a*/
case 0x2B3: /*0x100c995e*/
LABEL_662:
v3 = 346; /*0x100c9217*/
break; /*0x100c921c*/
case 0x2B4: /*0x100c995e*/
LABEL_880:
v3 = 347; /*0x100c996f*/
break; /*0x100c9974*/
case 0x2BA: /*0x100c995e*/
LABEL_881:
v3 = 352; /*0x100c9979*/
break; /*0x100c997e*/
case 0x2BF: /*0x100c995e*/
LABEL_882:
v3 = 356; /*0x100c9983*/
break; /*0x100c9988*/
case 0x2F9: /*0x100c995e*/
LABEL_657:
v3 = 416; /*0x100c91d3*/
break; /*0x100c91d8*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x100c9347*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x100c9996*/
if ( v144 <= 0x5FD ) /*0x100c99a0*/
{
if ( v144 != 1533 ) /*0x100c99a6*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c99c5*/
{
case 0x549: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c99ce*/
{
v145 = &byte_1040B13A[3 * v6]; /*0x100c99d4*/
do /*0x100c99f0*/
{
if ( *v145 == 1 ) /*0x100c99e2*/
break; /*0x100c99e2*/
--v7; /*0x100c99e4*/
v145 -= 3; /*0x100c99e5*/
if ( v7 < 0 ) /*0x100c99ea*/
goto LABEL_893; /*0x100c99ea*/
}
while ( v7 != 0 ); /*0x100c99f0*/
}
word_1077521C[4 * v204] = v7; /*0x100c99f6*/
LABEL_893:
v3 = 1561; /*0x100c99fe*/
break; /*0x100c9a03*/
case 0x571: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c9a0a*/
{
v146 = &byte_1040B13A[3 * v6]; /*0x100c9a10*/
do /*0x100c9a27*/
{
if ( *v146 == 1 ) /*0x100c9a19*/
break; /*0x100c9a19*/
--v7; /*0x100c9a1b*/
v146 -= 3; /*0x100c9a1c*/
if ( v7 < 0 ) /*0x100c9a21*/
goto LABEL_900; /*0x100c9a21*/
}
while ( v7 != 0 ); /*0x100c9a27*/
}
word_1077521C[4 * v204] = v7; /*0x100c9a2d*/
LABEL_900:
v3 = 1593; /*0x100c9a35*/
break; /*0x100c9a3a*/
case 0x582: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c9a41*/
{
v147 = &byte_1040B13A[3 * v6]; /*0x100c9a47*/
do /*0x100c9a5c*/
{
if ( *v147 == 1 ) /*0x100c9a52*/
break; /*0x100c9a52*/
--v7; /*0x100c9a54*/
v147 -= 3; /*0x100c9a55*/
if ( v7 < 0 ) /*0x100c9a5a*/
goto LABEL_907; /*0x100c9a5a*/
}
while ( v7 != 0 ); /*0x100c9a5c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9a62*/
LABEL_907:
v3 = 1603; /*0x100c9a6a*/
break; /*0x100c9a6f*/
case 0x5F7: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c9a76*/
{
v148 = &byte_1040B13A[3 * v6]; /*0x100c9a7c*/
do /*0x100c9a93*/
{
if ( *v148 == 1 ) /*0x100c9a85*/
break; /*0x100c9a85*/
--v7; /*0x100c9a87*/
v148 -= 3; /*0x100c9a88*/
if ( v7 < 0 ) /*0x100c9a8d*/
goto LABEL_914; /*0x100c9a8d*/
}
while ( v7 != 0 ); /*0x100c9a93*/
}
word_1077521C[4 * v204] = v7; /*0x100c9a99*/
LABEL_914:
v3 = 1675; /*0x100c9aa1*/
break; /*0x100c9aa6*/
case 0x5F9: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c9aad*/
{
v149 = &byte_1040B13A[3 * v6]; /*0x100c9ab3*/
do /*0x100c9ad0*/
{
if ( *v149 == 1 ) /*0x100c9ac2*/
break; /*0x100c9ac2*/
--v7; /*0x100c9ac4*/
v149 -= 3; /*0x100c9ac5*/
if ( v7 < 0 ) /*0x100c9aca*/
goto LABEL_921; /*0x100c9aca*/
}
while ( v7 != 0 ); /*0x100c9ad0*/
}
word_1077521C[4 * v204] = v7; /*0x100c9ad6*/
LABEL_921:
v3 = 1677; /*0x100c9ade*/
break; /*0x100c9ae3*/
case 0x5FA: /*0x100c99c5*/
if ( v6 != 0 ) /*0x100c9aea*/
{
v150 = &byte_1040B13A[3 * v6]; /*0x100c9af0*/
do /*0x100c9b0b*/
{
if ( *v150 == 1 ) /*0x100c9af9*/
break; /*0x100c9af9*/
--v7; /*0x100c9aff*/
v150 -= 3; /*0x100c9b00*/
if ( v7 < 0 ) /*0x100c9b05*/
goto LABEL_928; /*0x100c9b05*/
}
while ( v7 != 0 ); /*0x100c9b0b*/
}
word_1077521C[4 * v204] = v7; /*0x100c9b11*/
LABEL_928:
v3 = 1678; /*0x100c9b19*/
break; /*0x100c9b1e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x100c9b25*/
{
v151 = &byte_1040B13A[3 * v6]; /*0x100c9b2b*/
do /*0x100c9b46*/
{
if ( *v151 == 1 ) /*0x100c9b34*/
break; /*0x100c9b34*/
--v7; /*0x100c9b3a*/
v151 -= 3; /*0x100c9b3b*/
if ( v7 < 0 ) /*0x100c9b40*/
goto LABEL_935; /*0x100c9b40*/
}
while ( v7 != 0 ); /*0x100c9b46*/
}
word_1077521C[4 * v204] = v7; /*0x100c9b4c*/
LABEL_935:
v3 = 1680; /*0x100c9b54*/
goto LABEL_1210; /*0x100c9b59*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x100c9b64*/
{
if ( v144 != 2208 ) /*0x100c9b6a*/
{
v152 = v144 - 1547; /*0x100c9b70*/
if ( v152 != 0 ) /*0x100c9b76*/
{
if ( v152 == 8 ) /*0x100c9b7f*/
{
if ( v6 != 0 ) /*0x100c9b87*/
{
v153 = &byte_1040B13A[3 * v6]; /*0x100c9b8d*/
do /*0x100c9ba8*/
{
if ( *v153 == 1 ) /*0x100c9b96*/
break; /*0x100c9b96*/
--v7; /*0x100c9b9c*/
v153 -= 3; /*0x100c9b9d*/
if ( v7 < 0 ) /*0x100c9ba2*/
goto LABEL_946; /*0x100c9ba2*/
}
while ( v7 != 0 ); /*0x100c9ba8*/
}
word_1077521C[4 * v204] = v7; /*0x100c9bae*/
LABEL_946:
v3 = 1690; /*0x100c9bb6*/
}
goto LABEL_1210; /*0x100c9bbb*/
}
if ( v6 != 0 ) /*0x100c9bc2*/
{
v154 = &byte_1040B13A[3 * v6]; /*0x100c9bc8*/
do /*0x100c9be4*/
{
if ( *v154 == 1 ) /*0x100c9bd2*/
break; /*0x100c9bd2*/
--v7; /*0x100c9bd8*/
v154 -= 3; /*0x100c9bd9*/
if ( v7 < 0 ) /*0x100c9bde*/
goto LABEL_953; /*0x100c9bde*/
}
while ( v7 != 0 ); /*0x100c9be4*/
}
word_1077521C[4 * v204] = v7; /*0x100c9bea*/
LABEL_953:
v3 = 1683; /*0x100c9bf2*/
goto LABEL_1210; /*0x100c9bf7*/
}
LABEL_1209:
v3 = 1778; /*0x100ca512*/
goto LABEL_1210; /*0x100ca512*/
}
if ( v144 != 2210 ) /*0x100c9c02*/
{
if ( v144 == 2342 ) /*0x100c9c0e*/
v3 = 1880; /*0x100c9c14*/
goto LABEL_1210; /*0x100c9c19*/
}
LABEL_173:
v3 = 1780; /*0x100c8213*/
goto LABEL_1210; /*0x100c8218*/
case 24: /*0x100c9347*/
switch ( *((_WORD *)v5 + 6) ) /*0x100c9c44*/
{
case 0x549: /*0x100c9c44*/
if ( v6 == 0 ) /*0x100c9c4d*/
goto LABEL_1208; /*0x100c9c4d*/
v155 = &byte_1040B13A[3 * v6]; /*0x100c9c53*/
while ( 1 ) /*0x100c9c60*/
{
if ( *v155 == 1 ) /*0x100c9c62*/
goto LABEL_1208; /*0x100c9c62*/
--v7; /*0x100c9c68*/
v155 -= 3; /*0x100c9c69*/
if ( v7 < 0 ) /*0x100c9c6e*/
goto LABEL_1209; /*0x100c9c6e*/
if ( v7 == 0 ) /*0x100c9c74*/
goto LABEL_1208; /*0x100c9c74*/
}
case 0x571: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9c7d*/
{
v156 = &byte_1040B13A[3 * v6]; /*0x100c9c83*/
do /*0x100c9c9c*/
{
if ( *v156 == 1 ) /*0x100c9c92*/
break; /*0x100c9c92*/
--v7; /*0x100c9c94*/
v156 -= 3; /*0x100c9c95*/
if ( v7 < 0 ) /*0x100c9c9a*/
goto LABEL_971; /*0x100c9c9a*/
}
while ( v7 != 0 ); /*0x100c9c9c*/
}
word_1077521C[4 * v204] = v7; /*0x100c9c9e*/
LABEL_971:
v3 = 1804; /*0x100c9caa*/
goto LABEL_1210; /*0x100c9caf*/
case 0x582: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9cb6*/
{
v157 = &byte_1040B13A[3 * v6]; /*0x100c9cbc*/
do /*0x100c9ccf*/
{
if ( *v157 == 1 ) /*0x100c9cc5*/
break; /*0x100c9cc5*/
--v7; /*0x100c9cc7*/
v157 -= 3; /*0x100c9cc8*/
if ( v7 < 0 ) /*0x100c9ccd*/
goto LABEL_978; /*0x100c9ccd*/
}
while ( v7 != 0 ); /*0x100c9ccf*/
}
word_1077521C[4 * v204] = v7; /*0x100c9cd1*/
LABEL_978:
v3 = 1813; /*0x100c9cdd*/
goto LABEL_1210; /*0x100c9ce2*/
case 0x5F7: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9ce9*/
{
v158 = &byte_1040B13A[3 * v6]; /*0x100c9cef*/
do /*0x100c9d06*/
{
if ( *v158 == 1 ) /*0x100c9cf8*/
break; /*0x100c9cf8*/
--v7; /*0x100c9cfa*/
v158 -= 3; /*0x100c9cfb*/
if ( v7 < 0 ) /*0x100c9d00*/
goto LABEL_985; /*0x100c9d00*/
}
while ( v7 != 0 ); /*0x100c9d06*/
}
word_1077521C[4 * v204] = v7; /*0x100c9d08*/
LABEL_985:
v3 = 1872; /*0x100c9d14*/
goto LABEL_1210; /*0x100c9d19*/
case 0x5F9: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9d20*/
{
v159 = &byte_1040B13A[3 * v6]; /*0x100c9d26*/
do /*0x100c9d40*/
{
if ( *v159 == 1 ) /*0x100c9d32*/
break; /*0x100c9d32*/
--v7; /*0x100c9d34*/
v159 -= 3; /*0x100c9d35*/
if ( v7 < 0 ) /*0x100c9d3a*/
goto LABEL_992; /*0x100c9d3a*/
}
while ( v7 != 0 ); /*0x100c9d40*/
}
word_1077521C[4 * v204] = v7; /*0x100c9d42*/
LABEL_992:
v3 = 1874; /*0x100c9d4e*/
goto LABEL_1210; /*0x100c9d53*/
case 0x5FA: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9d5a*/
{
v160 = &byte_1040B13A[3 * v6]; /*0x100c9d60*/
do /*0x100c9d7b*/
{
if ( *v160 == 1 ) /*0x100c9d69*/
break; /*0x100c9d69*/
--v7; /*0x100c9d6f*/
v160 -= 3; /*0x100c9d70*/
if ( v7 < 0 ) /*0x100c9d75*/
goto LABEL_999; /*0x100c9d75*/
}
while ( v7 != 0 ); /*0x100c9d7b*/
}
word_1077521C[4 * v204] = v7; /*0x100c9d7d*/
LABEL_999:
v3 = 1875; /*0x100c9d89*/
goto LABEL_1210; /*0x100c9d8e*/
case 0x5FD: /*0x100c9c44*/
if ( v6 != 0 ) /*0x100c9dbf*/
{
v162 = &byte_1040B13A[3 * v6]; /*0x100c9dc5*/
do /*0x100c9de4*/
{
if ( *v162 == 1 ) /*0x100c9dd2*/
break; /*0x100c9dd2*/
--v7; /*0x100c9dd8*/
v162 -= 3; /*0x100c9dd9*/
if ( v7 < 0 ) /*0x100c9dde*/
goto LABEL_1012; /*0x100c9dde*/
}
while ( v7 != 0 ); /*0x100c9de4*/
}
word_1077521C[4 * v204] = v7; /*0x100c9de6*/
LABEL_1012:
v3 = 1877; /*0x100c9df2*/
goto LABEL_1210; /*0x100c9df7*/
case 0x60B: /*0x100c9c44*/
if ( v6 == 0 ) /*0x100c9d95*/
goto LABEL_1074; /*0x100c9d95*/
v161 = &byte_1040B13A[3 * v6]; /*0x100c9d9b*/
do /*0x100c9db6*/
{
if ( *v161 == 1 ) /*0x100c9da4*/
break; /*0x100c9da4*/
--v7; /*0x100c9daa*/
v161 -= 3; /*0x100c9dab*/
if ( v7 < 0 ) /*0x100c9db0*/
goto LABEL_1075; /*0x100c9db0*/
}
while ( v7 != 0 ); /*0x100c9db6*/
goto LABEL_1074; /*0x100c9db6*/
case 0x613: /*0x100c9c44*/
if ( v6 == 0 ) /*0x100c9dfe*/
goto LABEL_1088; /*0x100c9dfe*/
v163 = &byte_1040B13A[3 * v6]; /*0x100c9e04*/
break; /*0x100c9e04*/
default:
goto LABEL_1210;
}
do /*0x100c9e24*/
{
if ( *v163 == 1 ) /*0x100c9e12*/
break; /*0x100c9e12*/
--v7; /*0x100c9e18*/
v163 -= 3; /*0x100c9e19*/
if ( v7 < 0 ) /*0x100c9e1e*/
goto LABEL_1089; /*0x100c9e1e*/
}
while ( v7 != 0 ); /*0x100c9e24*/
break;
case 26: /*0x100c9347*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x100c9e34*/
if ( v164 <= 0x5FA ) /*0x100c9e3e*/
{
if ( v164 == 1530 ) /*0x100c9e44*/
{
if ( v6 != 0 ) /*0x100c9fae*/
{
v170 = &byte_1040B13A[3 * v6]; /*0x100c9fb4*/
do /*0x100c9fd4*/
{
if ( *v170 == 1 ) /*0x100c9fc2*/
break; /*0x100c9fc2*/
--v7; /*0x100c9fc8*/
v170 -= 3; /*0x100c9fc9*/
if ( v7 < 0 ) /*0x100c9fce*/
goto LABEL_1064; /*0x100c9fce*/
}
while ( v7 != 0 ); /*0x100c9fd4*/
}
word_1077521C[4 * v204] = v7; /*0x100c9fda*/
LABEL_1064:
v3 = 2085; /*0x100c9fe2*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x100c9e63*/
{
case 0x549: /*0x100c9e63*/
if ( v6 == 0 ) /*0x100c9e6c*/
goto LABEL_1028; /*0x100c9e6c*/
v165 = &byte_1040B13A[3 * v6]; /*0x100c9e72*/
while ( 1 ) /*0x100c9e80*/
{
if ( *v165 == 1 ) /*0x100c9e82*/
goto LABEL_1028; /*0x100c9e82*/
--v7; /*0x100c9e88*/
v165 -= 3; /*0x100c9e89*/
if ( v7 < 0 ) /*0x100c9e8e*/
goto LABEL_1029; /*0x100c9e8e*/
if ( v7 == 0 ) /*0x100c9e94*/
goto LABEL_1028; /*0x100c9e94*/
}
case 0x571: /*0x100c9e63*/
if ( v6 != 0 ) /*0x100c9eae*/
{
v166 = &byte_1040B13A[3 * v6]; /*0x100c9eb4*/
do /*0x100c9ed4*/
{
if ( *v166 == 1 ) /*0x100c9ec2*/
break; /*0x100c9ec2*/
--v7; /*0x100c9ec8*/
v166 -= 3; /*0x100c9ec9*/
if ( v7 < 0 ) /*0x100c9ece*/
goto LABEL_1036; /*0x100c9ece*/
}
while ( v7 != 0 ); /*0x100c9ed4*/
}
word_1077521C[4 * v204] = v7; /*0x100c9ed6*/
LABEL_1036:
v3 = 2018; /*0x100c9ee2*/
goto LABEL_1210; /*0x100c9ee7*/
case 0x582: /*0x100c9e63*/
if ( v6 != 0 ) /*0x100c9eee*/
{
v167 = &byte_1040B13A[3 * v6]; /*0x100c9ef4*/
do /*0x100c9f14*/
{
if ( *v167 == 1 ) /*0x100c9f02*/
break; /*0x100c9f02*/
--v7; /*0x100c9f08*/
v167 -= 3; /*0x100c9f09*/
if ( v7 < 0 ) /*0x100c9f0e*/
goto LABEL_1043; /*0x100c9f0e*/
}
while ( v7 != 0 ); /*0x100c9f14*/
}
word_1077521C[4 * v204] = v7; /*0x100c9f16*/
LABEL_1043:
v3 = 2028; /*0x100c9f22*/
goto LABEL_1210; /*0x100c9f27*/
case 0x5F7: /*0x100c9e63*/
if ( v6 != 0 ) /*0x100c9f2e*/
{
v168 = &byte_1040B13A[3 * v6]; /*0x100c9f34*/
do /*0x100c9f54*/
{
if ( *v168 == 1 ) /*0x100c9f42*/
break; /*0x100c9f42*/
--v7; /*0x100c9f48*/
v168 -= 3; /*0x100c9f49*/
if ( v7 < 0 ) /*0x100c9f4e*/
goto LABEL_1050; /*0x100c9f4e*/
}
while ( v7 != 0 ); /*0x100c9f54*/
}
word_1077521C[4 * v204] = v7; /*0x100c9f56*/
LABEL_1050:
v3 = 2081; /*0x100c9f62*/
goto LABEL_1210; /*0x100c9f67*/
case 0x5F9: /*0x100c9e63*/
if ( v6 == 0 ) /*0x100c9f6e*/
goto LABEL_1056; /*0x100c9f6e*/
v169 = &byte_1040B13A[3 * v6]; /*0x100c9f74*/
break; /*0x100c9f74*/
default:
goto LABEL_1210;
}
do /*0x100c9f94*/
{
if ( *v169 == 1 ) /*0x100c9f82*/
break; /*0x100c9f82*/
--v7; /*0x100c9f88*/
v169 -= 3; /*0x100c9f89*/
if ( v7 < 0 ) /*0x100c9f8e*/
goto LABEL_1057; /*0x100c9f8e*/
}
while ( v7 != 0 ); /*0x100c9f94*/
LABEL_1056:
word_1077521C[4 * v204] = v7; /*0x100c9f96*/
LABEL_1057:
v3 = 2083; /*0x100c9fa2*/
}
goto LABEL_1210; /*0x100c9fa7*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x100c9ff2*/
{
if ( v164 == 2342 ) /*0x100ca0c9*/
{
if ( v6 != 0 ) /*0x100ca0d1*/
{
v175 = &byte_1040B13A[3 * v6]; /*0x100ca0d7*/
do /*0x100ca0f4*/
{
if ( *v175 == 1 ) /*0x100ca0e2*/
break; /*0x100ca0e2*/
--v7; /*0x100ca0e8*/
v175 -= 3; /*0x100ca0e9*/
if ( v7 < 0 ) /*0x100ca0ee*/
goto LABEL_1075; /*0x100ca0ee*/
}
while ( v7 != 0 ); /*0x100ca0f4*/
}
word_1077521C[4 * v204] = v7; /*0x100ca0fa*/
v3 = 1880; /*0x100ca102*/
}
goto LABEL_1210; /*0x100ca107*/
}
if ( v164 != 1555 ) /*0x100c9ff8*/
{
v171 = v164 - 1533; /*0x100c9ffe*/
if ( v171 == 0 ) /*0x100ca004*/
{
if ( v6 != 0 ) /*0x100ca050*/
{
v173 = &byte_1040B13A[3 * v6]; /*0x100ca056*/
do /*0x100ca070*/
{
if ( *v173 == 1 ) /*0x100ca062*/
break; /*0x100ca062*/
--v7; /*0x100ca064*/
v173 -= 3; /*0x100ca065*/
if ( v7 < 0 ) /*0x100ca06a*/
goto LABEL_1082; /*0x100ca06a*/
}
while ( v7 != 0 ); /*0x100ca070*/
}
word_1077521C[4 * v204] = v7; /*0x100ca076*/
LABEL_1082:
v3 = 2088; /*0x100ca07e*/
goto LABEL_1210; /*0x100ca083*/
}
if ( v171 != 14 ) /*0x100ca00d*/
goto LABEL_1210; /*0x100ca00d*/
if ( v6 != 0 ) /*0x100ca015*/
{
v172 = &byte_1040B13A[3 * v6]; /*0x100ca01b*/
do /*0x100ca036*/
{
if ( *v172 == 1 ) /*0x100ca024*/
break; /*0x100ca024*/
--v7; /*0x100ca02a*/
v172 -= 3; /*0x100ca02b*/
if ( v7 < 0 ) /*0x100ca030*/
goto LABEL_1075; /*0x100ca030*/
}
while ( v7 != 0 ); /*0x100ca036*/
}
goto LABEL_1074; /*0x100ca036*/
}
if ( v6 != 0 ) /*0x100ca08a*/
{
v174 = &byte_1040B13A[3 * v6]; /*0x100ca090*/
do /*0x100ca0ab*/
{
if ( *v174 == 1 ) /*0x100ca099*/
break; /*0x100ca099*/
--v7; /*0x100ca09f*/
v174 -= 3; /*0x100ca0a0*/
if ( v7 < 0 ) /*0x100ca0a5*/
goto LABEL_1089; /*0x100ca0a5*/
}
while ( v7 != 0 ); /*0x100ca0ab*/
}
break;
case 27: /*0x100c9347*/
switch ( *((_WORD *)v5 + 6) ) /*0x100ca132*/
{
case 0x549: /*0x100ca132*/
if ( v6 == 0 ) /*0x100ca13b*/
goto LABEL_1104; /*0x100ca13b*/
v176 = &byte_1040B13A[3 * v6]; /*0x100ca141*/
while ( 1 ) /*0x100ca148*/
{
if ( *v176 == 1 ) /*0x100ca14a*/
goto LABEL_1104; /*0x100ca14a*/
--v7; /*0x100ca150*/
v176 -= 3; /*0x100ca151*/
if ( v7 < 0 ) /*0x100ca156*/
goto LABEL_1105; /*0x100ca156*/
if ( v7 == 0 ) /*0x100ca15c*/
goto LABEL_1104; /*0x100ca15c*/
}
case 0x571: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca176*/
{
v177 = &byte_1040B13A[3 * v6]; /*0x100ca17c*/
do /*0x100ca197*/
{
if ( *v177 == 1 ) /*0x100ca185*/
break; /*0x100ca185*/
--v7; /*0x100ca18b*/
v177 -= 3; /*0x100ca18c*/
if ( v7 < 0 ) /*0x100ca191*/
goto LABEL_1112; /*0x100ca191*/
}
while ( v7 != 0 ); /*0x100ca197*/
}
LABEL_1111:
word_1077521C[4 * v204] = v7; /*0x100ca199*/
LABEL_1112:
v3 = 2126; /*0x100ca1a5*/
goto LABEL_1210; /*0x100ca1aa*/
case 0x582: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca1b1*/
{
v178 = &byte_1040B13A[3 * v6]; /*0x100ca1b7*/
do /*0x100ca1d4*/
{
if ( *v178 == 1 ) /*0x100ca1c2*/
break; /*0x100ca1c2*/
--v7; /*0x100ca1c8*/
v178 -= 3; /*0x100ca1c9*/
if ( v7 < 0 ) /*0x100ca1ce*/
goto LABEL_1119; /*0x100ca1ce*/
}
while ( v7 != 0 ); /*0x100ca1d4*/
}
LABEL_1118:
word_1077521C[4 * v204] = v7; /*0x100ca1d6*/
LABEL_1119:
v3 = 2135; /*0x100ca1e2*/
goto LABEL_1210; /*0x100ca1e7*/
case 0x5F7: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca1ee*/
{
v179 = &byte_1040B13A[3 * v6]; /*0x100ca1f4*/
do /*0x100ca214*/
{
if ( *v179 == 1 ) /*0x100ca202*/
break; /*0x100ca202*/
--v7; /*0x100ca208*/
v179 -= 3; /*0x100ca209*/
if ( v7 < 0 ) /*0x100ca20e*/
goto LABEL_1126; /*0x100ca20e*/
}
while ( v7 != 0 ); /*0x100ca214*/
}
LABEL_1125:
word_1077521C[4 * v204] = v7; /*0x100ca216*/
LABEL_1126:
v3 = 2194; /*0x100ca222*/
goto LABEL_1210; /*0x100ca227*/
case 0x5F9: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca22e*/
{
v180 = &byte_1040B13A[3 * v6]; /*0x100ca234*/
do /*0x100ca250*/
{
if ( *v180 == 1 ) /*0x100ca242*/
break; /*0x100ca242*/
--v7; /*0x100ca244*/
v180 -= 3; /*0x100ca245*/
if ( v7 < 0 ) /*0x100ca24a*/
goto LABEL_1133; /*0x100ca24a*/
}
while ( v7 != 0 ); /*0x100ca250*/
}
LABEL_1132:
word_1077521C[4 * v204] = v7; /*0x100ca252*/
LABEL_1133:
v3 = 2195; /*0x100ca25e*/
goto LABEL_1210; /*0x100ca263*/
case 0x5FA: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca26a*/
{
v181 = &byte_1040B13A[3 * v6]; /*0x100ca270*/
do /*0x100ca28b*/
{
if ( *v181 == 1 ) /*0x100ca279*/
break; /*0x100ca279*/
--v7; /*0x100ca27f*/
v181 -= 3; /*0x100ca280*/
if ( v7 < 0 ) /*0x100ca285*/
goto LABEL_1140; /*0x100ca285*/
}
while ( v7 != 0 ); /*0x100ca28b*/
}
LABEL_1139:
word_1077521C[4 * v204] = v7; /*0x100ca28d*/
LABEL_1140:
v3 = 2196; /*0x100ca299*/
goto LABEL_1210; /*0x100ca29e*/
case 0x5FD: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca2e0*/
{
v183 = &byte_1040B13A[3 * v6]; /*0x100ca2e6*/
do /*0x100ca304*/
{
if ( *v183 == 1 ) /*0x100ca2f2*/
break; /*0x100ca2f2*/
--v7; /*0x100ca2f8*/
v183 -= 3; /*0x100ca2f9*/
if ( v7 < 0 ) /*0x100ca2fe*/
goto LABEL_1154; /*0x100ca2fe*/
}
while ( v7 != 0 ); /*0x100ca304*/
}
LABEL_1153:
word_1077521C[4 * v204] = v7; /*0x100ca306*/
LABEL_1154:
v3 = 2198; /*0x100ca312*/
goto LABEL_1210; /*0x100ca317*/
case 0x60B: /*0x100ca132*/
if ( v6 == 0 ) /*0x100ca2a5*/
goto LABEL_1146; /*0x100ca2a5*/
v182 = &byte_1040B13A[3 * v6]; /*0x100ca2ab*/
do /*0x100ca2c6*/
{
if ( *v182 == 1 ) /*0x100ca2b4*/
break; /*0x100ca2b4*/
--v7; /*0x100ca2ba*/
v182 -= 3; /*0x100ca2bb*/
if ( v7 < 0 ) /*0x100ca2c0*/
goto LABEL_1147; /*0x100ca2c0*/
}
while ( v7 != 0 ); /*0x100ca2c6*/
goto LABEL_1146; /*0x100ca2c6*/
case 0x613: /*0x100ca132*/
if ( v6 != 0 ) /*0x100ca31e*/
{
v184 = &byte_1040B13A[3 * v6]; /*0x100ca324*/
do /*0x100ca344*/
{
if ( *v184 == 1 ) /*0x100ca332*/
break; /*0x100ca332*/
--v7; /*0x100ca338*/
v184 -= 3; /*0x100ca339*/
if ( v7 < 0 ) /*0x100ca33e*/
goto LABEL_1161; /*0x100ca33e*/
}
while ( v7 != 0 ); /*0x100ca344*/
}
LABEL_1160:
word_1077521C[4 * v204] = v7; /*0x100ca346*/
LABEL_1161:
v3 = 2205; /*0x100ca352*/
goto LABEL_1210; /*0x100ca357*/
default:
v185 = byte_1040B138[3 * *((unsigned __int16 *)v5 + 6)]; /*0x100ca35c*/
if ( v185 != 12 && v185 != 16 ) /*0x100ca36f*/
goto LABEL_1210; /*0x100ca36f*/
if ( v6 == 0 ) /*0x100ca377*/
goto LABEL_1169; /*0x100ca377*/
v186 = &byte_1040B13A[3 * v6]; /*0x100ca37d*/
break; /*0x100ca37d*/
}
do /*0x100ca399*/
{
if ( *v186 == 17 ) /*0x100ca387*/
break; /*0x100ca387*/
--v7; /*0x100ca38d*/
v186 -= 3; /*0x100ca38e*/
if ( v7 < 0 ) /*0x100ca393*/
goto LABEL_1210; /*0x100ca393*/
}
while ( v7 != 0 ); /*0x100ca399*/
LABEL_1169:
word_1077521C[4 * v204] = v7; /*0x100ca39b*/
goto LABEL_1210; /*0x100ca3a7*/
case 28: /*0x100c9347*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x100ca3b5*/
if ( v187 > 0x1CF ) /*0x100ca3bf*/
{
v191 = v187 - 1561; /*0x100ca488*/
if ( v191 != 0 ) /*0x100ca48e*/
{
if ( v191 == 122 ) /*0x100ca497*/
{
if ( v6 != 0 ) /*0x100ca49f*/
{
v192 = &byte_1040B13A[3 * v6]; /*0x100ca4a5*/
do /*0x100ca4c4*/
{
if ( *v192 == 1 ) /*0x100ca4b2*/
break; /*0x100ca4b2*/
--v7; /*0x100ca4b8*/
v192 -= 3; /*0x100ca4b9*/
if ( v7 < 0 ) /*0x100ca4be*/
goto LABEL_1075; /*0x100ca4be*/
}
while ( v7 != 0 ); /*0x100ca4c4*/
}
word_1077521C[4 * v204] = v7; /*0x100ca4ca*/
v3 = 1880; /*0x100ca4d2*/
}
goto LABEL_1210; /*0x100ca4d7*/
}
if ( v6 != 0 ) /*0x100ca4de*/
{
v193 = &byte_1040B13A[3 * v6]; /*0x100ca4e4*/
do /*0x100ca504*/
{
if ( *v193 == 1 ) /*0x100ca4f2*/
break; /*0x100ca4f2*/
--v7; /*0x100ca4f8*/
v193 -= 3; /*0x100ca4f9*/
if ( v7 < 0 ) /*0x100ca4fe*/
goto LABEL_1209; /*0x100ca4fe*/
}
while ( v7 != 0 ); /*0x100ca504*/
}
LABEL_1208:
word_1077521C[4 * v204] = v7; /*0x100ca506*/
goto LABEL_1209; /*0x100ca50a*/
}
switch ( v187 ) /*0x100ca3c5*/
{
case 0x4Cu: /*0x100ca3c5*/
if ( v6 != 0 ) /*0x100ca40d*/
{
v189 = &byte_1040B13A[3 * v6]; /*0x100ca413*/
do /*0x100ca434*/
{
if ( *v189 == 1 ) /*0x100ca422*/
break; /*0x100ca422*/
--v7; /*0x100ca428*/
v189 -= 3; /*0x100ca429*/
if ( v7 < 0 ) /*0x100ca42e*/
goto LABEL_1187; /*0x100ca42e*/
}
while ( v7 != 0 ); /*0x100ca434*/
}
word_1077521C[4 * v204] = v7; /*0x100ca43a*/
LABEL_1187:
v3 = 1937; /*0x100ca442*/
goto LABEL_1210; /*0x100ca447*/
case 0x1B0u: /*0x100ca3c5*/
if ( v6 != 0 ) /*0x100ca3e2*/
{
v188 = &byte_1040B13A[3 * v6]; /*0x100ca3e8*/
do /*0x100ca404*/
{
if ( *v188 == 1 ) /*0x100ca3f2*/
break; /*0x100ca3f2*/
--v7; /*0x100ca3f8*/
v188 -= 3; /*0x100ca3f9*/
if ( v7 < 0 ) /*0x100ca3fe*/
goto LABEL_1029; /*0x100ca3fe*/
}
while ( v7 != 0 ); /*0x100ca404*/
}
LABEL_1028:
word_1077521C[4 * v204] = v7; /*0x100c9e96*/
LABEL_1029:
v3 = 1997; /*0x100c9ea2*/
goto LABEL_1210; /*0x100c9ea7*/
case 0x1CFu: /*0x100ca3c5*/
if ( v6 != 0 ) /*0x100ca44e*/
{
v190 = &byte_1040B13A[3 * v6]; /*0x100ca454*/
do /*0x100ca470*/
{
if ( *v190 == 1 ) /*0x100ca462*/
break; /*0x100ca462*/
--v7; /*0x100ca464*/
v190 -= 3; /*0x100ca465*/
if ( v7 < 0 ) /*0x100ca46a*/
goto LABEL_1194; /*0x100ca46a*/
}
while ( v7 != 0 ); /*0x100ca470*/
}
word_1077521C[4 * v204] = v7; /*0x100ca476*/
LABEL_1194:
v3 = 2020; /*0x100ca47e*/
goto LABEL_1210; /*0x100ca483*/
default:
goto LABEL_1210; /*0x100ca3da*/
}
default:
goto LABEL_1210; /*0x100ca3af*/
}
LABEL_1088:
word_1077521C[4 * v204] = v7; /*0x100ca0ad*/
LABEL_1089:
v3 = 1887; /*0x100ca0b9*/
goto LABEL_1210; /*0x100ca0be*/
}
LABEL_1105:
v3 = 2103; /*0x100ca16a*/
goto LABEL_1210; /*0x100ca16f*/
}
++v2; /*0x100c7ca1*/
v4 += 6; /*0x100c7ca2*/
if ( v2 >= v0 ) /*0x100c7ca7*/
goto LABEL_1240; /*0x100c7ca7*/
}
LABEL_1239:
v1 = v205; /*0x100ca675*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_10775205; /*0x100ca679*/
v205 = ++v1; /*0x100ca686*/
}
while ( v1 < (unsigned __int8)byte_10775205 - 1 ); /*0x100ca68a*/
}
return 0; /*0x100ca692*/
}
