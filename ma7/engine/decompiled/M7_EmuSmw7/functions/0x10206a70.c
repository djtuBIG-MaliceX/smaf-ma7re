// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206A70
// address: 0x10206a70
// end: 0x102094ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206A70()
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

v0 = (unsigned __int8)byte_1078DA8D; /*0x10206a75*/
v1 = 0; /*0x10206a7c*/
v205 = 0; /*0x10206a83*/
if ( (unsigned __int8)byte_1078DA8D > 1u ) /*0x10206a87*/
{
do /*0x102094ba*/
{
v204 = 3 * v1; /*0x10206a9e*/
if ( dword_1078DA98[6 * v1] == 0 ) /*0x10206aa2*/
{
v2 = v1 + 1; /*0x10206aa8*/
v3 = 2350; /*0x10206aad*/
if ( v1 + 1 < v0 ) /*0x10206ab2*/
{
v4 = &dword_1078DA98[6 * v2]; /*0x10206abb*/
while ( *v4 != 2 ) /*0x10206ac7*/
{
if ( *v4 == 0 ) /*0x10206acf*/
{
v5 = &dword_1078DA98[6 * v2]; /*0x10206ae1*/
if ( v5 == nullptr ) /*0x10206aea*/
break; /*0x10206aea*/
v6 = word_1078DAA4[4 * v204]; /*0x10206af4*/
v7 = v6; /*0x10206afc*/
v8 = byte_10672902[3 * v6]; /*0x10206b06*/
switch ( v8 ) /*0x10206b12*/
{
case 1: /*0x10206b12*/
goto LABEL_1210; /*0x10206b12*/
case 2: /*0x10206b12*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x10206b1d*/
if ( v9 <= 0x8A0 ) /*0x10206b26*/
{
if ( v9 != 2208 ) /*0x10206b28*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10206b3f*/
{
case 0x2B3: /*0x10206b3f*/
goto LABEL_662;
case 0x2BF: /*0x10206b3f*/
goto LABEL_882;
case 0x2C1: /*0x10206b3f*/
goto LABEL_15;
case 0x2FD: /*0x10206b3f*/
goto LABEL_235;
case 0x302: /*0x10206b3f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x10206b50*/
goto LABEL_1210; /*0x10206b55*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10206b71*/
{
case 0x8A2: /*0x10206b71*/
v3 = 1892; /*0x10206b78*/
break; /*0x10206b7d*/
case 0x8A9: /*0x10206b71*/
v3 = 1898; /*0x10206b82*/
break; /*0x10206b87*/
case 0x8DC: /*0x10206b71*/
v3 = 1945; /*0x10206b8c*/
break; /*0x10206b91*/
case 0x926: /*0x10206b71*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_1078DAA4[4 * v204]; /*0x10209347*/
if ( v6 != v194 ) /*0x10209357*/
{
v195 = byte_10672900[3 * v6]; /*0x10209361*/
if ( v195 == 21 || byte_10672902[3 * v6] == 1 ) /*0x10209372*/
{
if ( byte_10672900[3 * v194] == 21 ) /*0x10209380*/
goto LABEL_1219; /*0x10209380*/
if ( byte_10672902[3 * v194] != 1 ) /*0x1020938d*/
{
v196 = &dword_1078DAA0[2 * v204]; /*0x1020939a*/
v197 = *v196 + 140; /*0x102093a1*/
goto LABEL_1223; /*0x102093a7*/
}
}
if ( byte_10672900[3 * v194] == 21 || byte_10672902[3 * v194] == 1 ) /*0x102093c1*/
{
LABEL_1219:
if ( v195 != 21 && byte_10672902[3 * v6] != 1 ) /*0x102093d6*/
{
v198 = dword_1078DAA0[2 * v204]; /*0x102093dc*/
v196 = &dword_1078DAA0[2 * v204]; /*0x102093e9*/
if ( v198 <= 0x8C ) /*0x102093f0*/
v197 = dword_1078DA6C; /*0x102093fa*/
else
v197 = v198 - 140; /*0x102093f2*/
LABEL_1223:
*v196 = v197; /*0x10209400*/
}
}
}
if ( v3 == 2350 ) /*0x10209408*/
goto LABEL_1239; /*0x10209408*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x1020940e*/
v200 = byte_10672900[3 * v199]; /*0x10209412*/
if ( v200 == 21 || byte_10672902[3 * v199] == 1 ) /*0x10209429*/
{
if ( byte_10672900[3 * v3] == 21 ) /*0x10209437*/
goto LABEL_1233; /*0x10209437*/
if ( byte_10672902[3 * v3] != 1 ) /*0x10209444*/
{
v201 = v5[2] + 140; /*0x1020944d*/
goto LABEL_1237; /*0x10209452*/
}
}
if ( byte_10672900[3 * v3] == 21 || byte_10672902[3 * v3] == 1 ) /*0x1020946c*/
{
LABEL_1233:
if ( v200 != 21 && byte_10672902[3 * v199] != 1 ) /*0x10209482*/
{
v202 = v5[2]; /*0x10209488*/
if ( v202 <= 0x8C ) /*0x10209490*/
v201 = dword_1078DA6C; /*0x10209499*/
else
v201 = v202 - 140; /*0x10209492*/
LABEL_1237:
v5[2] = v201; /*0x1020949e*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x102094a1*/
goto LABEL_1239; /*0x102094a1*/
case 3: /*0x10206b12*/
switch ( *((_WORD *)v5 + 6) ) /*0x10206bbc*/
{
case 0x549: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206bc5*/
{
v10 = &byte_10672902[3 * v6]; /*0x10206bc7*/
do /*0x10206bdc*/
{
if ( *v10 == 1 ) /*0x10206bd2*/
break; /*0x10206bd2*/
--v7; /*0x10206bd4*/
v10 -= 3; /*0x10206bd5*/
if ( v7 < 0 ) /*0x10206bda*/
goto LABEL_29; /*0x10206bda*/
}
while ( v7 != 0 ); /*0x10206bdc*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206be2*/
LABEL_29:
v3 = 171; /*0x10206bea*/
break; /*0x10206bef*/
case 0x571: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206bf6*/
{
v11 = &byte_10672902[3 * v6]; /*0x10206bf8*/
do /*0x10206c0c*/
{
if ( *v11 == 1 ) /*0x10206c02*/
break; /*0x10206c02*/
--v7; /*0x10206c04*/
v11 -= 3; /*0x10206c05*/
if ( v7 < 0 ) /*0x10206c0a*/
goto LABEL_36; /*0x10206c0a*/
}
while ( v7 != 0 ); /*0x10206c0c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206c12*/
LABEL_36:
v3 = 195; /*0x10206c1a*/
break; /*0x10206c1f*/
case 0x582: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206c26*/
{
v12 = &byte_10672902[3 * v6]; /*0x10206c28*/
do /*0x10206c3c*/
{
if ( *v12 == 1 ) /*0x10206c32*/
break; /*0x10206c32*/
--v7; /*0x10206c34*/
v12 -= 3; /*0x10206c35*/
if ( v7 < 0 ) /*0x10206c3a*/
goto LABEL_43; /*0x10206c3a*/
}
while ( v7 != 0 ); /*0x10206c3c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206c42*/
LABEL_43:
v3 = 205; /*0x10206c4a*/
break; /*0x10206c4f*/
case 0x5F7: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206c56*/
{
v13 = &byte_10672902[3 * v6]; /*0x10206c58*/
do /*0x10206c6c*/
{
if ( *v13 == 1 ) /*0x10206c62*/
break; /*0x10206c62*/
--v7; /*0x10206c64*/
v13 -= 3; /*0x10206c65*/
if ( v7 < 0 ) /*0x10206c6a*/
goto LABEL_50; /*0x10206c6a*/
}
while ( v7 != 0 ); /*0x10206c6c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206c72*/
LABEL_50:
v3 = 271; /*0x10206c7a*/
break; /*0x10206c7f*/
case 0x5F9: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206c86*/
{
v14 = &byte_10672902[3 * v6]; /*0x10206c88*/
do /*0x10206c9c*/
{
if ( *v14 == 1 ) /*0x10206c92*/
break; /*0x10206c92*/
--v7; /*0x10206c94*/
v14 -= 3; /*0x10206c95*/
if ( v7 < 0 ) /*0x10206c9a*/
goto LABEL_57; /*0x10206c9a*/
}
while ( v7 != 0 ); /*0x10206c9c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206ca2*/
LABEL_57:
v3 = 273; /*0x10206caa*/
break; /*0x10206caf*/
case 0x5FA: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206cb6*/
{
v15 = &byte_10672902[3 * v6]; /*0x10206cb8*/
do /*0x10206ccc*/
{
if ( *v15 == 1 ) /*0x10206cc2*/
break; /*0x10206cc2*/
--v7; /*0x10206cc4*/
v15 -= 3; /*0x10206cc5*/
if ( v7 < 0 ) /*0x10206cca*/
goto LABEL_64; /*0x10206cca*/
}
while ( v7 != 0 ); /*0x10206ccc*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206cd2*/
LABEL_64:
v3 = 275; /*0x10206cda*/
break; /*0x10206cdf*/
case 0x5FD: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206d16*/
{
v17 = &byte_10672902[3 * v6]; /*0x10206d18*/
do /*0x10206d2c*/
{
if ( *v17 == 1 ) /*0x10206d22*/
break; /*0x10206d22*/
--v7; /*0x10206d24*/
v17 -= 3; /*0x10206d25*/
if ( v7 < 0 ) /*0x10206d2a*/
goto LABEL_78; /*0x10206d2a*/
}
while ( v7 != 0 ); /*0x10206d2c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206d32*/
LABEL_78:
v3 = 279; /*0x10206d3a*/
break; /*0x10206d3f*/
case 0x60B: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206ce6*/
{
v16 = &byte_10672902[3 * v6]; /*0x10206ce8*/
do /*0x10206cfc*/
{
if ( *v16 == 1 ) /*0x10206cf2*/
break; /*0x10206cf2*/
--v7; /*0x10206cf4*/
v16 -= 3; /*0x10206cf5*/
if ( v7 < 0 ) /*0x10206cfa*/
goto LABEL_71; /*0x10206cfa*/
}
while ( v7 != 0 ); /*0x10206cfc*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206d02*/
LABEL_71:
v3 = 283; /*0x10206d0a*/
break; /*0x10206d0f*/
case 0x613: /*0x10206bbc*/
if ( v6 != 0 ) /*0x10206d46*/
{
v18 = &byte_10672902[3 * v6]; /*0x10206d48*/
do /*0x10206d5c*/
{
if ( *v18 == 1 ) /*0x10206d52*/
break; /*0x10206d52*/
--v7; /*0x10206d54*/
v18 -= 3; /*0x10206d55*/
if ( v7 < 0 ) /*0x10206d5a*/
goto LABEL_85; /*0x10206d5a*/
}
while ( v7 != 0 ); /*0x10206d5c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206d62*/
LABEL_85:
v3 = 288; /*0x10206d6a*/
break; /*0x10206d6f*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x10206b12*/
case 13: /*0x10206b12*/
switch ( *((_WORD *)v5 + 6) ) /*0x10206d94*/
{
case 0x549: /*0x10206d94*/
goto LABEL_821;
case 0x571: /*0x10206d94*/
goto LABEL_828;
case 0x582: /*0x10206d94*/
goto LABEL_835;
case 0x5F7: /*0x10206d94*/
goto LABEL_842;
case 0x5F9: /*0x10206d94*/
goto LABEL_849;
case 0x5FA: /*0x10206d94*/
goto LABEL_856;
case 0x5FD: /*0x10206d94*/
goto LABEL_870;
case 0x60B: /*0x10206d94*/
goto LABEL_863;
case 0x613: /*0x10206d94*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x10206b12*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x10206da4*/
if ( v19 > 0x5F7 ) /*0x10206dae*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10206ed1*/
{
case 0x5F9: /*0x10206ed1*/
if ( v6 == 0 ) /*0x10206eda*/
goto LABEL_219; /*0x10206eda*/
v27 = &byte_10672902[3 * v6]; /*0x10206ee0*/
while ( 1 ) /*0x10206ee7*/
{
if ( *v27 == 1 ) /*0x10206ee9*/
goto LABEL_219; /*0x10206ee9*/
--v7; /*0x10206eef*/
v27 -= 3; /*0x10206ef0*/
if ( v7 < 0 ) /*0x10206ef5*/
goto LABEL_220; /*0x10206ef5*/
if ( v7 == 0 ) /*0x10206efb*/
goto LABEL_219; /*0x10206efb*/
}
case 0x5FA: /*0x10206ed1*/
if ( v6 != 0 ) /*0x10206f04*/
{
v28 = &byte_10672902[3 * v6]; /*0x10206f06*/
do /*0x10206f1c*/
{
if ( *v28 == 1 ) /*0x10206f12*/
break; /*0x10206f12*/
--v7; /*0x10206f14*/
v28 -= 3; /*0x10206f15*/
if ( v7 < 0 ) /*0x10206f1a*/
goto LABEL_139; /*0x10206f1a*/
}
while ( v7 != 0 ); /*0x10206f1c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206f1e*/
LABEL_139:
v3 = 410; /*0x10206f2a*/
goto LABEL_1210; /*0x10206f2f*/
case 0x5FD: /*0x10206ed1*/
if ( v6 != 0 ) /*0x10206f66*/
{
v30 = &byte_10672902[3 * v6]; /*0x10206f68*/
do /*0x10206f7c*/
{
if ( *v30 == 1 ) /*0x10206f72*/
break; /*0x10206f72*/
--v7; /*0x10206f74*/
v30 -= 3; /*0x10206f75*/
if ( v7 < 0 ) /*0x10206f7a*/
goto LABEL_153; /*0x10206f7a*/
}
while ( v7 != 0 ); /*0x10206f7c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206f7e*/
LABEL_153:
v3 = 414; /*0x10206f8a*/
goto LABEL_1210; /*0x10206f8f*/
case 0x60B: /*0x10206ed1*/
if ( v6 != 0 ) /*0x10206f36*/
{
v29 = &byte_10672902[3 * v6]; /*0x10206f38*/
do /*0x10206f4c*/
{
if ( *v29 == 1 ) /*0x10206f42*/
break; /*0x10206f42*/
--v7; /*0x10206f44*/
v29 -= 3; /*0x10206f45*/
if ( v7 < 0 ) /*0x10206f4a*/
goto LABEL_146; /*0x10206f4a*/
}
while ( v7 != 0 ); /*0x10206f4c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206f4e*/
LABEL_146:
v3 = 422; /*0x10206f5a*/
goto LABEL_1210; /*0x10206f5f*/
case 0x613: /*0x10206ed1*/
if ( v6 == 0 ) /*0x10206f96*/
goto LABEL_159; /*0x10206f96*/
v31 = &byte_10672902[3 * v6]; /*0x10206f98*/
break; /*0x10206f98*/
default:
goto LABEL_1210;
}
do /*0x10206fac*/
{
if ( *v31 == 1 ) /*0x10206fa2*/
break; /*0x10206fa2*/
--v7; /*0x10206fa4*/
v31 -= 3; /*0x10206fa5*/
if ( v7 < 0 ) /*0x10206faa*/
goto LABEL_160; /*0x10206faa*/
}
while ( v7 != 0 ); /*0x10206fac*/
LABEL_159:
word_1078DAA4[4 * v204] = v7; /*0x10206fae*/
LABEL_160:
v3 = 428; /*0x10206fba*/
goto LABEL_1210; /*0x10206fbf*/
}
if ( v19 != 1527 ) /*0x10206db4*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x10206dc0*/
{
v23 = v19 - 1393; /*0x10206e1c*/
if ( v23 != 0 ) /*0x10206e22*/
{
if ( v23 == 17 ) /*0x10206e27*/
{
if ( v6 != 0 ) /*0x10206e2f*/
{
v24 = &byte_10672902[3 * v6]; /*0x10206e31*/
do /*0x10206e44*/
{
if ( *v24 == 1 ) /*0x10206e3a*/
break; /*0x10206e3a*/
--v7; /*0x10206e3c*/
v24 -= 3; /*0x10206e3d*/
if ( v7 < 0 ) /*0x10206e42*/
goto LABEL_112; /*0x10206e42*/
}
while ( v7 != 0 ); /*0x10206e44*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206e4a*/
LABEL_112:
v3 = 336; /*0x10206e52*/
}
}
else
{
if ( v6 != 0 ) /*0x10206e5e*/
{
v25 = &byte_10672902[3 * v6]; /*0x10206e60*/
do /*0x10206e73*/
{
if ( *v25 == 1 ) /*0x10206e69*/
break; /*0x10206e69*/
--v7; /*0x10206e6b*/
v25 -= 3; /*0x10206e6c*/
if ( v7 < 0 ) /*0x10206e71*/
goto LABEL_119; /*0x10206e71*/
}
while ( v7 != 0 ); /*0x10206e73*/
}
word_1078DAA4[4 * v204] = v7; /*0x10206e79*/
LABEL_119:
v3 = 323; /*0x10206e81*/
}
goto LABEL_1210; /*0x10206e57*/
}
if ( v19 != 1353 ) /*0x10206dc2*/
{
v20 = v19 - 648; /*0x10206dc4*/
if ( v20 != 0 ) /*0x10206dca*/
{
v21 = v20 - 57; /*0x10206dcc*/
if ( v21 != 0 ) /*0x10206dcf*/
{
if ( v21 == 17 ) /*0x10206dd8*/
v3 = 377; /*0x10206dde*/
}
else
{
LABEL_15:
v3 = 358; /*0x10206b46*/
}
}
else
{
v3 = 294; /*0x10206de8*/
}
goto LABEL_1210; /*0x10206de3*/
}
if ( v6 != 0 ) /*0x10206df4*/
{
v22 = &byte_10672902[3 * v6]; /*0x10206dfa*/
do /*0x10206e15*/
{
if ( *v22 == 1 ) /*0x10206e03*/
break; /*0x10206e03*/
--v7; /*0x10206e09*/
v22 -= 3; /*0x10206e0a*/
if ( v7 < 0 ) /*0x10206e0f*/
goto LABEL_189; /*0x10206e0f*/
}
while ( v7 != 0 ); /*0x10206e15*/
}
goto LABEL_188; /*0x10206e15*/
}
if ( v6 != 0 ) /*0x10206e8d*/
{
v26 = &byte_10672902[3 * v6]; /*0x10206e93*/
do /*0x10206eb4*/
{
if ( *v26 == 1 ) /*0x10206ea2*/
break; /*0x10206ea2*/
--v7; /*0x10206ea8*/
v26 -= 3; /*0x10206ea9*/
if ( v7 < 0 ) /*0x10206eae*/
goto LABEL_199; /*0x10206eae*/
}
while ( v7 != 0 ); /*0x10206eb4*/
}
LABEL_198:
word_1078DAA4[4 * v204] = v7; /*0x1020710e*/
LABEL_199:
v3 = 407; /*0x1020711a*/
goto LABEL_1210; /*0x1020711f*/
case 6: /*0x10206b12*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x10206fcd*/
if ( v32 <= 0x5FD ) /*0x10206fd6*/
{
if ( v32 != 1533 ) /*0x10206fd8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10206ff5*/
{
case 0x549: /*0x10206ff5*/
goto LABEL_893;
case 0x571: /*0x10206ff5*/
goto LABEL_900;
case 0x582: /*0x10206ff5*/
goto LABEL_907;
case 0x5F7: /*0x10206ff5*/
goto LABEL_914;
case 0x5F9: /*0x10206ff5*/
goto LABEL_921;
case 0x5FA: /*0x10206ff5*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x10206fd8*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10207001*/
{
if ( v32 != 2208 ) /*0x10207003*/
{
v33 = v32 - 1547; /*0x10207009*/
if ( v33 != 0 ) /*0x1020700e*/
{
if ( v33 == 8 ) /*0x10207017*/
v3 = 1690; /*0x1020701d*/
goto LABEL_1210; /*0x10207022*/
}
goto LABEL_953; /*0x1020700e*/
}
goto LABEL_1209; /*0x10207003*/
}
if ( v32 != 2210 ) /*0x1020702c*/
{
if ( v32 == 2342 ) /*0x10207033*/
v3 = 1880; /*0x10207039*/
goto LABEL_1210; /*0x1020703e*/
}
goto LABEL_173; /*0x1020702c*/
case 7: /*0x10206b12*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x10207056*/
if ( v34 > 0x5F9 ) /*0x10207060*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x102071cd*/
{
case 0x5FA: /*0x102071cd*/
if ( v6 != 0 ) /*0x102071d6*/
{
v44 = &byte_10672902[3 * v6]; /*0x102071d8*/
do /*0x102071ec*/
{
if ( *v44 == 1 ) /*0x102071e2*/
break; /*0x102071e2*/
--v7; /*0x102071e4*/
v44 -= 3; /*0x102071e5*/
if ( v7 < 0 ) /*0x102071ea*/
goto LABEL_228; /*0x102071ea*/
}
while ( v7 != 0 ); /*0x102071ec*/
}
word_1078DAA4[4 * v204] = v7; /*0x102071ee*/
LABEL_228:
v3 = 410; /*0x102071fa*/
goto LABEL_1210; /*0x102071ff*/
case 0x5FD: /*0x102071cd*/
if ( v6 != 0 ) /*0x10207236*/
{
v46 = &byte_10672902[3 * v6]; /*0x10207238*/
do /*0x1020724c*/
{
if ( *v46 == 1 ) /*0x10207242*/
break; /*0x10207242*/
--v7; /*0x10207244*/
v46 -= 3; /*0x10207245*/
if ( v7 < 0 ) /*0x1020724a*/
goto LABEL_242; /*0x1020724a*/
}
while ( v7 != 0 ); /*0x1020724c*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020724e*/
LABEL_242:
v3 = 414; /*0x1020725a*/
goto LABEL_1210; /*0x1020725f*/
case 0x60B: /*0x102071cd*/
if ( v6 != 0 ) /*0x10207206*/
{
v45 = &byte_10672902[3 * v6]; /*0x10207208*/
do /*0x1020721c*/
{
if ( *v45 == 1 ) /*0x10207212*/
break; /*0x10207212*/
--v7; /*0x10207214*/
v45 -= 3; /*0x10207215*/
if ( v7 < 0 ) /*0x1020721a*/
goto LABEL_235; /*0x1020721a*/
}
while ( v7 != 0 ); /*0x1020721c*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020721e*/
LABEL_235:
v3 = 422; /*0x1020722a*/
goto LABEL_1210; /*0x1020722f*/
case 0x613: /*0x102071cd*/
if ( v6 == 0 ) /*0x10207266*/
goto LABEL_248; /*0x10207266*/
v47 = &byte_10672902[3 * v6]; /*0x10207268*/
break; /*0x10207268*/
case 0x619: /*0x102071cd*/
goto LABEL_1209;
case 0x693: /*0x102071cd*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x1020727c*/
{
if ( *v47 == 1 ) /*0x10207272*/
break; /*0x10207272*/
--v7; /*0x10207274*/
v47 -= 3; /*0x10207275*/
if ( v7 < 0 ) /*0x1020727a*/
goto LABEL_249; /*0x1020727a*/
}
while ( v7 != 0 ); /*0x1020727c*/
LABEL_248:
word_1078DAA4[4 * v204] = v7; /*0x1020727e*/
LABEL_249:
v3 = 428; /*0x1020728a*/
goto LABEL_1210; /*0x1020728f*/
}
if ( v34 == 1529 ) /*0x10207066*/
{
if ( v6 != 0 ) /*0x10207186*/
{
v43 = &byte_10672902[3 * v6]; /*0x10207188*/
do /*0x1020719c*/
{
if ( *v43 == 1 ) /*0x10207192*/
break; /*0x10207192*/
--v7; /*0x10207194*/
v43 -= 3; /*0x10207195*/
if ( v7 < 0 ) /*0x1020719a*/
goto LABEL_220; /*0x1020719a*/
}
while ( v7 != 0 ); /*0x1020719c*/
}
LABEL_219:
word_1078DAA4[4 * v204] = v7; /*0x1020719e*/
LABEL_220:
v3 = 409; /*0x102071aa*/
goto LABEL_1210; /*0x102071af*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x10207072*/
{
v38 = v34 - 1393; /*0x102070d4*/
if ( v38 == 0 ) /*0x102070da*/
{
if ( v6 != 0 ) /*0x10207156*/
{
v42 = &byte_10672902[3 * v6]; /*0x10207158*/
do /*0x1020716c*/
{
if ( *v42 == 1 ) /*0x10207162*/
break; /*0x10207162*/
--v7; /*0x10207164*/
v42 -= 3; /*0x10207165*/
if ( v7 < 0 ) /*0x1020716a*/
goto LABEL_213; /*0x1020716a*/
}
while ( v7 != 0 ); /*0x1020716c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207172*/
LABEL_213:
v3 = 323; /*0x1020717a*/
goto LABEL_1210; /*0x1020717f*/
}
v39 = v38 - 17; /*0x102070e0*/
if ( v39 == 0 ) /*0x102070e3*/
{
if ( v6 != 0 ) /*0x10207126*/
{
v41 = &byte_10672902[3 * v6]; /*0x10207128*/
do /*0x1020713c*/
{
if ( *v41 == 1 ) /*0x10207132*/
break; /*0x10207132*/
--v7; /*0x10207134*/
v41 -= 3; /*0x10207135*/
if ( v7 < 0 ) /*0x1020713a*/
goto LABEL_206; /*0x1020713a*/
}
while ( v7 != 0 ); /*0x1020713c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207142*/
LABEL_206:
v3 = 336; /*0x1020714a*/
goto LABEL_1210; /*0x1020714f*/
}
if ( v39 != 117 ) /*0x102070e8*/
goto LABEL_1210; /*0x102070e8*/
if ( v6 != 0 ) /*0x102070f0*/
{
v40 = &byte_10672902[3 * v6]; /*0x102070f2*/
do /*0x1020710c*/
{
if ( *v40 == 1 ) /*0x10207102*/
break; /*0x10207102*/
--v7; /*0x10207104*/
v40 -= 3; /*0x10207105*/
if ( v7 < 0 ) /*0x1020710a*/
goto LABEL_199; /*0x1020710a*/
}
while ( v7 != 0 ); /*0x1020710c*/
}
goto LABEL_198; /*0x1020710c*/
}
if ( v34 == 1353 ) /*0x10207074*/
{
if ( v6 != 0 ) /*0x102070a0*/
{
v37 = &byte_10672902[3 * v6]; /*0x102070a2*/
do /*0x102070bc*/
{
if ( *v37 == 1 ) /*0x102070b2*/
break; /*0x102070b2*/
--v7; /*0x102070b4*/
v37 -= 3; /*0x102070b5*/
if ( v7 < 0 ) /*0x102070ba*/
goto LABEL_189; /*0x102070ba*/
}
while ( v7 != 0 ); /*0x102070bc*/
}
LABEL_188:
word_1078DAA4[4 * v204] = v7; /*0x102070be*/
LABEL_189:
v3 = 291; /*0x102070ca*/
goto LABEL_1210; /*0x102070cf*/
}
v35 = v34 - 76; /*0x10207076*/
if ( v35 == 0 ) /*0x10207079*/
{
LABEL_582:
v3 = 1937; /*0x10207d88*/
goto LABEL_1210; /*0x10207d8d*/
}
v36 = v35 - 356; /*0x1020707f*/
if ( v36 != 0 ) /*0x10207085*/
{
if ( v36 == 31 ) /*0x1020708e*/
v3 = 2020; /*0x10207094*/
goto LABEL_1210; /*0x10207099*/
}
goto LABEL_1029; /*0x10207085*/
case 8: /*0x10206b12*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x10207299*/
if ( v48 == 1547 ) /*0x102072a3*/
{
if ( v6 != 0 ) /*0x102072dd*/
{
v50 = &byte_10672902[3 * v6]; /*0x102072df*/
do /*0x102072f2*/
{
if ( *v50 == 1 ) /*0x102072e8*/
break; /*0x102072e8*/
--v7; /*0x102072ea*/
v50 -= 3; /*0x102072eb*/
if ( v7 < 0 ) /*0x102072f0*/
goto LABEL_265; /*0x102072f0*/
}
while ( v7 != 0 ); /*0x102072f2*/
}
word_1078DAA4[4 * v204] = v7; /*0x102072f8*/
LABEL_265:
v3 = 1683; /*0x10207300*/
goto LABEL_1210; /*0x10207305*/
}
if ( v48 != 2342 ) /*0x102072ab*/
goto LABEL_1210; /*0x102072ab*/
if ( v6 != 0 ) /*0x102072b3*/
{
v49 = &byte_10672902[3 * v6]; /*0x102072b9*/
do /*0x102072d4*/
{
if ( *v49 == 1 ) /*0x102072c2*/
break; /*0x102072c2*/
--v7; /*0x102072c8*/
v49 -= 3; /*0x102072c9*/
if ( v7 < 0 ) /*0x102072ce*/
goto LABEL_1075; /*0x102072ce*/
}
while ( v7 != 0 ); /*0x102072d4*/
}
LABEL_1074:
word_1078DAA4[4 * v204] = v7; /*0x10208e68*/
LABEL_1075:
v3 = 1880; /*0x10208e74*/
goto LABEL_1210; /*0x10208e79*/
case 9: /*0x10206b12*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x10207313*/
if ( v51 <= 0x549 ) /*0x1020731d*/
{
if ( v51 != 1353 ) /*0x1020731f*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207337*/
{
case 0x123: /*0x10207337*/
goto LABEL_595;
case 0x126: /*0x10207337*/
goto LABEL_510;
case 0x128: /*0x10207337*/
goto LABEL_583;
case 0x12B: /*0x10207337*/
goto LABEL_584;
case 0x138: /*0x10207337*/
goto LABEL_585;
case 0x14A: /*0x10207337*/
goto LABEL_588;
case 0x150: /*0x10207337*/
goto LABEL_612;
case 0x199: /*0x10207337*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x10207340*/
{
v52 = &byte_10672902[3 * v6]; /*0x10207346*/
do /*0x10207364*/
{
if ( *v52 == 1 ) /*0x10207352*/
break; /*0x10207352*/
--v7; /*0x10207358*/
v52 -= 3; /*0x10207359*/
if ( v7 < 0 ) /*0x1020735e*/
goto LABEL_595; /*0x1020735e*/
}
while ( v7 != 0 ); /*0x10207364*/
}
LABEL_594:
word_1078DAA4[4 * v204] = v7; /*0x10207dfe*/
LABEL_595:
v3 = 646; /*0x10207e0a*/
goto LABEL_1210; /*0x10207e0f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10207384*/
{
case 0x571: /*0x10207384*/
if ( v6 == 0 ) /*0x1020738d*/
goto LABEL_604; /*0x1020738d*/
v53 = &byte_10672902[3 * v6]; /*0x10207393*/
while ( 1 ) /*0x102073a0*/
{
if ( *v53 == 1 ) /*0x102073a2*/
goto LABEL_604; /*0x102073a2*/
--v7; /*0x102073a8*/
v53 -= 3; /*0x102073a9*/
if ( v7 < 0 ) /*0x102073ae*/
goto LABEL_605; /*0x102073ae*/
if ( v7 == 0 ) /*0x102073b4*/
goto LABEL_604; /*0x102073b4*/
}
case 0x582: /*0x10207384*/
if ( v6 != 0 ) /*0x102073bd*/
{
v54 = &byte_10672902[3 * v6]; /*0x102073c3*/
do /*0x102073e4*/
{
if ( *v54 == 1 ) /*0x102073d2*/
break; /*0x102073d2*/
--v7; /*0x102073d8*/
v54 -= 3; /*0x102073d9*/
if ( v7 < 0 ) /*0x102073de*/
goto LABEL_612; /*0x102073de*/
}
while ( v7 != 0 ); /*0x102073e4*/
}
LABEL_611:
word_1078DAA4[4 * v204] = v7; /*0x10207e8e*/
LABEL_612:
v3 = 682; /*0x10207e9a*/
goto LABEL_1210; /*0x10207e9f*/
case 0x5F7: /*0x10207384*/
if ( v6 == 0 ) /*0x102073ed*/
goto LABEL_618; /*0x102073ed*/
v55 = &byte_10672902[3 * v6]; /*0x102073f3*/
do /*0x10207414*/
{
if ( *v55 == 1 ) /*0x10207402*/
break; /*0x10207402*/
--v7; /*0x10207408*/
v55 -= 3; /*0x10207409*/
if ( v7 < 0 ) /*0x1020740e*/
goto LABEL_619; /*0x1020740e*/
}
while ( v7 != 0 ); /*0x10207414*/
goto LABEL_618; /*0x10207414*/
case 0x5F9: /*0x10207384*/
if ( v6 == 0 ) /*0x1020741d*/
goto LABEL_625; /*0x1020741d*/
v56 = &byte_10672902[3 * v6]; /*0x10207423*/
do /*0x10207444*/
{
if ( *v56 == 1 ) /*0x10207432*/
break; /*0x10207432*/
--v7; /*0x10207438*/
v56 -= 3; /*0x10207439*/
if ( v7 < 0 ) /*0x1020743e*/
goto LABEL_626; /*0x1020743e*/
}
while ( v7 != 0 ); /*0x10207444*/
goto LABEL_625; /*0x10207444*/
case 0x5FA: /*0x10207384*/
if ( v6 == 0 ) /*0x1020744d*/
goto LABEL_632; /*0x1020744d*/
v57 = &byte_10672902[3 * v6]; /*0x10207453*/
do /*0x10207474*/
{
if ( *v57 == 1 ) /*0x10207462*/
break; /*0x10207462*/
--v7; /*0x10207468*/
v57 -= 3; /*0x10207469*/
if ( v7 < 0 ) /*0x1020746e*/
goto LABEL_633; /*0x1020746e*/
}
while ( v7 != 0 ); /*0x10207474*/
goto LABEL_632; /*0x10207474*/
case 0x5FD: /*0x10207384*/
if ( v6 != 0 ) /*0x102074ac*/
{
v59 = &byte_10672902[3 * v6]; /*0x102074ae*/
do /*0x102074c1*/
{
if ( *v59 == 1 ) /*0x102074b7*/
break; /*0x102074b7*/
--v7; /*0x102074b9*/
v59 -= 3; /*0x102074ba*/
if ( v7 < 0 ) /*0x102074bf*/
goto LABEL_320; /*0x102074bf*/
}
while ( v7 != 0 ); /*0x102074c1*/
}
word_1078DAA4[4 * v204] = v7; /*0x102074c3*/
LABEL_320:
v3 = 759; /*0x102074cf*/
goto LABEL_1210; /*0x102074d4*/
case 0x60B: /*0x10207384*/
if ( v6 != 0 ) /*0x1020747d*/
{
v58 = &byte_10672902[3 * v6]; /*0x1020747f*/
do /*0x10207492*/
{
if ( *v58 == 1 ) /*0x10207488*/
break; /*0x10207488*/
--v7; /*0x1020748a*/
v58 -= 3; /*0x1020748b*/
if ( v7 < 0 ) /*0x10207490*/
goto LABEL_313; /*0x10207490*/
}
while ( v7 != 0 ); /*0x10207492*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207494*/
LABEL_313:
v3 = 765; /*0x102074a0*/
goto LABEL_1210; /*0x102074a5*/
case 0x613: /*0x10207384*/
if ( v6 == 0 ) /*0x102074db*/
goto LABEL_326; /*0x102074db*/
v60 = &byte_10672902[3 * v6]; /*0x102074dd*/
break; /*0x102074dd*/
default:
goto LABEL_1210;
}
do /*0x102074f0*/
{
if ( *v60 == 1 ) /*0x102074e6*/
break; /*0x102074e6*/
--v7; /*0x102074e8*/
v60 -= 3; /*0x102074e9*/
if ( v7 < 0 ) /*0x102074ee*/
goto LABEL_327; /*0x102074ee*/
}
while ( v7 != 0 ); /*0x102074f0*/
goto LABEL_326; /*0x102074f0*/
case 10: /*0x10206b12*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x10207515*/
if ( v61 <= 0x5FA ) /*0x1020751d*/
{
if ( v61 == 1530 ) /*0x10207523*/
{
if ( v6 != 0 ) /*0x10207638*/
{
v67 = &byte_10672902[3 * v6]; /*0x1020763a*/
do /*0x1020764e*/
{
if ( *v67 == 9 ) /*0x10207644*/
break; /*0x10207644*/
--v7; /*0x10207646*/
v67 -= 3; /*0x10207647*/
if ( v7 < 0 ) /*0x1020764c*/
goto LABEL_373; /*0x1020764c*/
}
while ( v7 != 0 ); /*0x1020764e*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207654*/
LABEL_373:
v3 = 152; /*0x1020765c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207542*/
{
case 0x549: /*0x10207542*/
if ( v6 != 0 ) /*0x1020754b*/
{
v62 = &byte_10672902[3 * v6]; /*0x1020754d*/
do /*0x10207561*/
{
if ( *v62 == 9 ) /*0x10207557*/
break; /*0x10207557*/
--v7; /*0x10207559*/
v62 -= 3; /*0x1020755a*/
if ( v7 < 0 ) /*0x1020755f*/
goto LABEL_338; /*0x1020755f*/
}
while ( v7 != 0 ); /*0x10207561*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207563*/
LABEL_338:
v3 = 0; /*0x1020756f*/
goto LABEL_1210; /*0x10207571*/
case 0x571: /*0x10207542*/
if ( v6 != 0 ) /*0x10207578*/
{
v63 = &byte_10672902[3 * v6]; /*0x1020757a*/
do /*0x1020758e*/
{
if ( *v63 == 9 ) /*0x10207584*/
break; /*0x10207584*/
--v7; /*0x10207586*/
v63 -= 3; /*0x10207587*/
if ( v7 < 0 ) /*0x1020758c*/
goto LABEL_345; /*0x1020758c*/
}
while ( v7 != 0 ); /*0x1020758e*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207590*/
LABEL_345:
v3 = 36; /*0x1020759c*/
goto LABEL_1210; /*0x102075a1*/
case 0x582: /*0x10207542*/
if ( v6 != 0 ) /*0x102075a8*/
{
v64 = &byte_10672902[3 * v6]; /*0x102075aa*/
do /*0x102075be*/
{
if ( *v64 == 9 ) /*0x102075b4*/
break; /*0x102075b4*/
--v7; /*0x102075b6*/
v64 -= 3; /*0x102075b7*/
if ( v7 < 0 ) /*0x102075bc*/
goto LABEL_352; /*0x102075bc*/
}
while ( v7 != 0 ); /*0x102075be*/
}
word_1078DAA4[4 * v204] = v7; /*0x102075c0*/
LABEL_352:
v3 = 51; /*0x102075cc*/
goto LABEL_1210; /*0x102075d1*/
case 0x5F7: /*0x10207542*/
if ( v6 != 0 ) /*0x102075d8*/
{
v65 = &byte_10672902[3 * v6]; /*0x102075da*/
do /*0x102075ee*/
{
if ( *v65 == 9 ) /*0x102075e4*/
break; /*0x102075e4*/
--v7; /*0x102075e6*/
v65 -= 3; /*0x102075e7*/
if ( v7 < 0 ) /*0x102075ec*/
goto LABEL_359; /*0x102075ec*/
}
while ( v7 != 0 ); /*0x102075ee*/
}
word_1078DAA4[4 * v204] = v7; /*0x102075f0*/
LABEL_359:
v3 = 148; /*0x102075fc*/
goto LABEL_1210; /*0x10207601*/
case 0x5F9: /*0x10207542*/
if ( v6 == 0 ) /*0x10207608*/
goto LABEL_365; /*0x10207608*/
v66 = &byte_10672902[3 * v6]; /*0x1020760a*/
break; /*0x1020760a*/
default:
goto LABEL_401;
}
do /*0x1020761e*/
{
if ( *v66 == 9 ) /*0x10207614*/
break; /*0x10207614*/
--v7; /*0x10207616*/
v66 -= 3; /*0x10207617*/
if ( v7 < 0 ) /*0x1020761c*/
goto LABEL_366; /*0x1020761c*/
}
while ( v7 != 0 ); /*0x1020761e*/
LABEL_365:
word_1078DAA4[4 * v204] = v7; /*0x10207620*/
LABEL_366:
v3 = 150; /*0x1020762c*/
}
goto LABEL_1210; /*0x10207631*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x1020766c*/
{
if ( v61 == 2208 ) /*0x1020771f*/
goto LABEL_16; /*0x1020771f*/
if ( v61 == 2342 ) /*0x1020772b*/
{
LABEL_408:
v3 = 1989; /*0x1020776a*/
goto LABEL_1210; /*0x1020776f*/
}
}
else
{
if ( v61 == 1555 ) /*0x10207672*/
{
if ( v6 != 0 ) /*0x102076eb*/
{
v71 = &byte_10672902[3 * v6]; /*0x102076ed*/
do /*0x10207701*/
{
if ( *v71 == 9 ) /*0x102076f7*/
break; /*0x102076f7*/
--v7; /*0x102076f9*/
v71 -= 3; /*0x102076fa*/
if ( v7 < 0 ) /*0x102076ff*/
goto LABEL_398; /*0x102076ff*/
}
while ( v7 != 0 ); /*0x10207701*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207707*/
LABEL_398:
v3 = 166; /*0x1020770f*/
goto LABEL_1210; /*0x10207714*/
}
v68 = v61 - 1533; /*0x10207678*/
if ( v68 == 0 ) /*0x1020767e*/
{
if ( v6 != 0 ) /*0x102076bb*/
{
v70 = &byte_10672902[3 * v6]; /*0x102076bd*/
do /*0x102076d1*/
{
if ( *v70 == 9 ) /*0x102076c7*/
break; /*0x102076c7*/
--v7; /*0x102076c9*/
v70 -= 3; /*0x102076ca*/
if ( v7 < 0 ) /*0x102076cf*/
goto LABEL_391; /*0x102076cf*/
}
while ( v7 != 0 ); /*0x102076d1*/
}
word_1078DAA4[4 * v204] = v7; /*0x102076d7*/
LABEL_391:
v3 = 155; /*0x102076df*/
goto LABEL_1210; /*0x102076e4*/
}
if ( v68 == 14 ) /*0x10207683*/
{
if ( v6 != 0 ) /*0x1020768b*/
{
v69 = &byte_10672902[3 * v6]; /*0x1020768d*/
do /*0x102076a1*/
{
if ( *v69 == 9 ) /*0x10207697*/
break; /*0x10207697*/
--v7; /*0x10207699*/
v69 -= 3; /*0x1020769a*/
if ( v7 < 0 ) /*0x1020769f*/
goto LABEL_384; /*0x1020769f*/
}
while ( v7 != 0 ); /*0x102076a1*/
}
word_1078DAA4[4 * v204] = v7; /*0x102076a7*/
LABEL_384:
v3 = 159; /*0x102076af*/
goto LABEL_1210; /*0x102076b4*/
}
}
LABEL_401:
if ( byte_10672900[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x10207735*/
{
if ( v6 != 0 ) /*0x1020773d*/
{
v72 = &byte_10672902[3 * v6]; /*0x1020773f*/
do /*0x10207757*/
{
if ( *v72 == 9 ) /*0x10207749*/
break; /*0x10207749*/
--v7; /*0x1020774b*/
v72 -= 3; /*0x1020774c*/
if ( v7 < 0 ) /*0x10207751*/
goto LABEL_1210; /*0x10207751*/
}
while ( v7 != 0 ); /*0x10207757*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020775d*/
}
goto LABEL_1210; /*0x10207765*/
case 11: /*0x10206b12*/
switch ( *((_WORD *)v5 + 6) ) /*0x1020779a*/
{
case 0x549: /*0x1020779a*/
if ( v6 != 0 ) /*0x102077a3*/
{
v73 = &byte_10672902[3 * v6]; /*0x102077a5*/
do /*0x102077bd*/
{
if ( *v73 == 9 ) /*0x102077b3*/
break; /*0x102077b3*/
--v7; /*0x102077b5*/
v73 -= 3; /*0x102077b6*/
if ( v7 < 0 ) /*0x102077bb*/
goto LABEL_417; /*0x102077bb*/
}
while ( v7 != 0 ); /*0x102077bd*/
}
word_1078DAA4[4 * v204] = v7; /*0x102077c3*/
LABEL_417:
v3 = 773; /*0x102077cb*/
break; /*0x102077d0*/
case 0x555: /*0x1020779a*/
if ( v6 != 0 ) /*0x102077d7*/
{
v74 = &byte_10672902[3 * v6]; /*0x102077d9*/
do /*0x102077ed*/
{
if ( *v74 == 9 ) /*0x102077e3*/
break; /*0x102077e3*/
--v7; /*0x102077e5*/
v74 -= 3; /*0x102077e6*/
if ( v7 < 0 ) /*0x102077eb*/
goto LABEL_424; /*0x102077eb*/
}
while ( v7 != 0 ); /*0x102077ed*/
}
word_1078DAA4[4 * v204] = v7; /*0x102077f3*/
LABEL_424:
v3 = 783; /*0x102077fb*/
break; /*0x10207800*/
case 0x571: /*0x1020779a*/
if ( v6 != 0 ) /*0x10207807*/
{
v75 = &byte_10672902[3 * v6]; /*0x10207809*/
do /*0x1020781d*/
{
if ( *v75 == 9 ) /*0x10207813*/
break; /*0x10207813*/
--v7; /*0x10207815*/
v75 -= 3; /*0x10207816*/
if ( v7 < 0 ) /*0x1020781b*/
goto LABEL_431; /*0x1020781b*/
}
while ( v7 != 0 ); /*0x1020781d*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207823*/
LABEL_431:
v3 = 802; /*0x1020782b*/
break; /*0x10207830*/
case 0x582: /*0x1020779a*/
if ( v6 != 0 ) /*0x10207837*/
{
v76 = &byte_10672902[3 * v6]; /*0x10207839*/
do /*0x1020784d*/
{
if ( *v76 == 9 ) /*0x10207843*/
break; /*0x10207843*/
--v7; /*0x10207845*/
v76 -= 3; /*0x10207846*/
if ( v7 < 0 ) /*0x1020784b*/
goto LABEL_438; /*0x1020784b*/
}
while ( v7 != 0 ); /*0x1020784d*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207853*/
LABEL_438:
v3 = 813; /*0x1020785b*/
break; /*0x10207860*/
case 0x5F7: /*0x1020779a*/
if ( v6 != 0 ) /*0x10207867*/
{
v77 = &byte_10672902[3 * v6]; /*0x10207869*/
do /*0x1020787d*/
{
if ( *v77 == 9 ) /*0x10207873*/
break; /*0x10207873*/
--v7; /*0x10207875*/
v77 -= 3; /*0x10207876*/
if ( v7 < 0 ) /*0x1020787b*/
goto LABEL_445; /*0x1020787b*/
}
while ( v7 != 0 ); /*0x1020787d*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207883*/
LABEL_445:
v3 = 884; /*0x1020788b*/
break; /*0x10207890*/
case 0x5F9: /*0x1020779a*/
if ( v6 != 0 ) /*0x10207897*/
{
v78 = &byte_10672902[3 * v6]; /*0x10207899*/
do /*0x102078ad*/
{
if ( *v78 == 9 ) /*0x102078a3*/
break; /*0x102078a3*/
--v7; /*0x102078a5*/
v78 -= 3; /*0x102078a6*/
if ( v7 < 0 ) /*0x102078ab*/
goto LABEL_452; /*0x102078ab*/
}
while ( v7 != 0 ); /*0x102078ad*/
}
word_1078DAA4[4 * v204] = v7; /*0x102078b3*/
LABEL_452:
v3 = 885; /*0x102078bb*/
break; /*0x102078c0*/
case 0x5FA: /*0x1020779a*/
if ( v6 != 0 ) /*0x102078c7*/
{
v79 = &byte_10672902[3 * v6]; /*0x102078c9*/
do /*0x102078dd*/
{
if ( *v79 == 9 ) /*0x102078d3*/
break; /*0x102078d3*/
--v7; /*0x102078d5*/
v79 -= 3; /*0x102078d6*/
if ( v7 < 0 ) /*0x102078db*/
goto LABEL_459; /*0x102078db*/
}
while ( v7 != 0 ); /*0x102078dd*/
}
word_1078DAA4[4 * v204] = v7; /*0x102078e3*/
LABEL_459:
v3 = 886; /*0x102078eb*/
break; /*0x102078f0*/
case 0x60B: /*0x1020779a*/
if ( v6 != 0 ) /*0x102078f7*/
{
v80 = &byte_10672902[3 * v6]; /*0x102078f9*/
do /*0x1020790d*/
{
if ( *v80 == 9 ) /*0x10207903*/
break; /*0x10207903*/
--v7; /*0x10207905*/
v80 -= 3; /*0x10207906*/
if ( v7 < 0 ) /*0x1020790b*/
goto LABEL_466; /*0x1020790b*/
}
while ( v7 != 0 ); /*0x1020790d*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207913*/
LABEL_466:
v3 = 889; /*0x1020791b*/
break; /*0x10207920*/
case 0x613: /*0x1020779a*/
if ( v6 != 0 ) /*0x10207927*/
{
v81 = &byte_10672902[3 * v6]; /*0x10207929*/
do /*0x1020793d*/
{
if ( *v81 == 9 ) /*0x10207933*/
break; /*0x10207933*/
--v7; /*0x10207935*/
v81 -= 3; /*0x10207936*/
if ( v7 < 0 ) /*0x1020793b*/
goto LABEL_473; /*0x1020793b*/
}
while ( v7 != 0 ); /*0x1020793d*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207943*/
LABEL_473:
v3 = 896; /*0x1020794b*/
break; /*0x10207950*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x10206b12*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x1020795e*/
if ( v82 <= 0x5FA ) /*0x1020796a*/
{
if ( v82 == 1530 ) /*0x10207970*/
{
v3 = 1016; /*0x102079c8*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1020798f*/
{
case 0x549: /*0x1020798f*/
v3 = 902; /*0x10207996*/
break; /*0x1020799b*/
case 0x571: /*0x1020798f*/
v3 = 931; /*0x102079a0*/
break; /*0x102079a5*/
case 0x582: /*0x1020798f*/
v3 = 942; /*0x102079aa*/
break; /*0x102079af*/
case 0x5F7: /*0x1020798f*/
v3 = 1013; /*0x102079b4*/
break; /*0x102079b9*/
case 0x5F9: /*0x1020798f*/
v3 = 1015; /*0x102079be*/
break; /*0x102079c3*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x102079c3*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x102079d8*/
{
switch ( v82 ) /*0x102079da*/
{
case 0x5FDu: /*0x102079da*/
v3 = 1018; /*0x102079f3*/
goto LABEL_1210; /*0x102079f8*/
case 0x60Bu: /*0x102079da*/
v3 = 1020; /*0x102079e9*/
goto LABEL_1210; /*0x102079ee*/
case 0x613u: /*0x102079da*/
v3 = 1026; /*0x102079fd*/
goto LABEL_1210; /*0x10207a02*/
default:
goto LABEL_493; /*0x102079e7*/
}
}
if ( v82 != 2208 ) /*0x10207a0d*/
{
if ( v82 != 2342 ) /*0x10207a19*/
{
LABEL_493:
if ( v6 != 911 || byte_10672900[3 * v82] == 21 ) /*0x10207a2e*/
{
v83 = byte_10672900[3 * v82]; /*0x10207a43*/
if ( v83 == 12 || v83 == 16 ) /*0x10207a52*/
{
if ( v6 != 0 ) /*0x10207a5a*/
{
v84 = &byte_10672902[3 * v6]; /*0x10207a5c*/
do /*0x10207a7e*/
{
if ( *v84 == 17 ) /*0x10207a66*/
break; /*0x10207a66*/
v84 += 3; /*0x10207a68*/
LOWORD(v7) = v7 + 1; /*0x10207a6b*/
if ( (int)v84 >= (int)byte_1067448C ) /*0x10207a72*/
goto LABEL_1210; /*0x10207a72*/
}
while ( v84 != byte_10672902 ); /*0x10207a7e*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207a84*/
}
}
else
{
word_1078DAA4[4 * v204] = 913; /*0x10207a34*/
}
goto LABEL_1210; /*0x10207a3e*/
}
LABEL_1147:
v3 = 2200; /*0x10209104*/
goto LABEL_1210; /*0x10209109*/
}
break;
case 14: /*0x10206b12*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x10207ac1*/
if ( v85 > 0x549 ) /*0x10207aca*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207b0f*/
{
case 0x571: /*0x10207b0f*/
goto LABEL_1036;
case 0x582: /*0x10207b0f*/
goto LABEL_1043;
case 0x5F7: /*0x10207b0f*/
goto LABEL_1050;
case 0x5F9: /*0x10207b0f*/
goto LABEL_1057;
case 0x5FA: /*0x10207b0f*/
goto LABEL_1064;
case 0x5FD: /*0x10207b0f*/
goto LABEL_1082;
case 0x60B: /*0x10207b0f*/
goto LABEL_1075;
case 0x613: /*0x10207b0f*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x10207acc*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207ae7*/
{
case 0x123: /*0x10207ae7*/
goto LABEL_595;
case 0x126: /*0x10207ae7*/
goto LABEL_510;
case 0x128: /*0x10207ae7*/
goto LABEL_583;
case 0x12B: /*0x10207ae7*/
goto LABEL_584;
case 0x138: /*0x10207ae7*/
goto LABEL_585;
case 0x14A: /*0x10207ae7*/
goto LABEL_588;
case 0x150: /*0x10207ae7*/
goto LABEL_612;
case 0x199: /*0x10207ae7*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x10207acc*/
case 15: /*0x10206b12*/
switch ( *((_WORD *)v5 + 6) ) /*0x10207b3c*/
{
case 0x549: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207b45*/
goto LABEL_1104; /*0x10207b45*/
v86 = &byte_10672902[3 * v6]; /*0x10207b4b*/
while ( 1 ) /*0x10207b52*/
{
if ( *v86 == 9 ) /*0x10207b55*/
goto LABEL_1104; /*0x10207b55*/
--v7; /*0x10207b5b*/
v86 -= 3; /*0x10207b5c*/
if ( v7 < 0 ) /*0x10207b61*/
goto LABEL_1105; /*0x10207b61*/
if ( v7 == 0 ) /*0x10207b67*/
goto LABEL_1104; /*0x10207b67*/
}
case 0x571: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207b70*/
goto LABEL_1111; /*0x10207b70*/
v87 = &byte_10672902[3 * v6]; /*0x10207b76*/
do /*0x10207b95*/
{
if ( *v87 == 9 ) /*0x10207b83*/
break; /*0x10207b83*/
--v7; /*0x10207b89*/
v87 -= 3; /*0x10207b8a*/
if ( v7 < 0 ) /*0x10207b8f*/
goto LABEL_1112; /*0x10207b8f*/
}
while ( v7 != 0 ); /*0x10207b95*/
goto LABEL_1111; /*0x10207b95*/
case 0x582: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207b9e*/
goto LABEL_1118; /*0x10207b9e*/
v88 = &byte_10672902[3 * v6]; /*0x10207ba4*/
do /*0x10207bc5*/
{
if ( *v88 == 9 ) /*0x10207bb3*/
break; /*0x10207bb3*/
--v7; /*0x10207bb9*/
v88 -= 3; /*0x10207bba*/
if ( v7 < 0 ) /*0x10207bbf*/
goto LABEL_1119; /*0x10207bbf*/
}
while ( v7 != 0 ); /*0x10207bc5*/
goto LABEL_1118; /*0x10207bc5*/
case 0x5F7: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207bce*/
goto LABEL_1125; /*0x10207bce*/
v89 = &byte_10672902[3 * v6]; /*0x10207bd4*/
do /*0x10207bf5*/
{
if ( *v89 == 9 ) /*0x10207be3*/
break; /*0x10207be3*/
--v7; /*0x10207be9*/
v89 -= 3; /*0x10207bea*/
if ( v7 < 0 ) /*0x10207bef*/
goto LABEL_1126; /*0x10207bef*/
}
while ( v7 != 0 ); /*0x10207bf5*/
goto LABEL_1125; /*0x10207bf5*/
case 0x5F9: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207bfe*/
goto LABEL_1132; /*0x10207bfe*/
v90 = &byte_10672902[3 * v6]; /*0x10207c04*/
do /*0x10207c25*/
{
if ( *v90 == 9 ) /*0x10207c13*/
break; /*0x10207c13*/
--v7; /*0x10207c19*/
v90 -= 3; /*0x10207c1a*/
if ( v7 < 0 ) /*0x10207c1f*/
goto LABEL_1133; /*0x10207c1f*/
}
while ( v7 != 0 ); /*0x10207c25*/
goto LABEL_1132; /*0x10207c25*/
case 0x5FA: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207c2e*/
goto LABEL_1139; /*0x10207c2e*/
v91 = &byte_10672902[3 * v6]; /*0x10207c34*/
do /*0x10207c55*/
{
if ( *v91 == 9 ) /*0x10207c43*/
break; /*0x10207c43*/
--v7; /*0x10207c49*/
v91 -= 3; /*0x10207c4a*/
if ( v7 < 0 ) /*0x10207c4f*/
goto LABEL_1140; /*0x10207c4f*/
}
while ( v7 != 0 ); /*0x10207c55*/
goto LABEL_1139; /*0x10207c55*/
case 0x5FD: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207c8e*/
goto LABEL_1153; /*0x10207c8e*/
v93 = &byte_10672902[3 * v6]; /*0x10207c94*/
do /*0x10207cb5*/
{
if ( *v93 == 9 ) /*0x10207ca3*/
break; /*0x10207ca3*/
--v7; /*0x10207ca9*/
v93 -= 3; /*0x10207caa*/
if ( v7 < 0 ) /*0x10207caf*/
goto LABEL_1154; /*0x10207caf*/
}
while ( v7 != 0 ); /*0x10207cb5*/
goto LABEL_1153; /*0x10207cb5*/
case 0x60B: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207c5e*/
goto LABEL_1146; /*0x10207c5e*/
v92 = &byte_10672902[3 * v6]; /*0x10207c64*/
do /*0x10207c85*/
{
if ( *v92 == 9 ) /*0x10207c73*/
break; /*0x10207c73*/
--v7; /*0x10207c79*/
v92 -= 3; /*0x10207c7a*/
if ( v7 < 0 ) /*0x10207c7f*/
goto LABEL_1147; /*0x10207c7f*/
}
while ( v7 != 0 ); /*0x10207c85*/
goto LABEL_1146; /*0x10207c85*/
case 0x613: /*0x10207b3c*/
if ( v6 == 0 ) /*0x10207cbe*/
goto LABEL_1160; /*0x10207cbe*/
v94 = &byte_10672902[3 * v6]; /*0x10207cc4*/
do /*0x10207ce5*/
{
if ( *v94 == 9 ) /*0x10207cd3*/
break; /*0x10207cd3*/
--v7; /*0x10207cd9*/
v94 -= 3; /*0x10207cda*/
if ( v7 < 0 ) /*0x10207cdf*/
goto LABEL_1161; /*0x10207cdf*/
}
while ( v7 != 0 ); /*0x10207ce5*/
goto LABEL_1160; /*0x10207ce5*/
default:
v95 = byte_10672900[3 * *((unsigned __int16 *)v5 + 6)]; /*0x10207cec*/
if ( v95 != 12 && v95 != 16 ) /*0x10207cfb*/
goto LABEL_1210; /*0x10207cfb*/
if ( v6 == 0 ) /*0x10207d03*/
goto LABEL_575; /*0x10207d03*/
v96 = &byte_10672902[3 * v6]; /*0x10207d05*/
break; /*0x10207d05*/
}
do /*0x10207d2b*/
{
if ( *v96 == 17 ) /*0x10207d13*/
break; /*0x10207d13*/
v96 += 3; /*0x10207d15*/
LOWORD(v7) = v7 + 1; /*0x10207d18*/
if ( (int)v96 >= (int)byte_1067448C ) /*0x10207d1f*/
goto LABEL_1210; /*0x10207d1f*/
}
while ( v96 != byte_10672902 ); /*0x10207d2b*/
LABEL_575:
word_1078DAA4[4 * v204] = v7; /*0x10207d2d*/
goto LABEL_1210; /*0x10207d39*/
case 16: /*0x10206b12*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x10207d47*/
if ( v97 <= 0x549 ) /*0x10207d51*/
{
if ( v97 != 1353 ) /*0x10207d57*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x10207d63*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207dc9*/
{
case 0x14A: /*0x10207dc9*/
LABEL_588:
v3 = 676; /*0x10207dda*/
break; /*0x10207ddf*/
case 0x150: /*0x10207dc9*/
goto LABEL_612;
case 0x199: /*0x10207dc9*/
goto LABEL_626;
case 0x1B0: /*0x10207dc9*/
goto LABEL_1029;
case 0x1CF: /*0x10207dc9*/
v3 = 2020; /*0x10207dd0*/
break; /*0x10207dd5*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x10207d69*/
{
LABEL_585:
v3 = 662; /*0x10207da6*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207d81*/
{
case 0x4C: /*0x10207d81*/
goto LABEL_582;
case 0x123: /*0x10207d81*/
goto LABEL_595;
case 0x126: /*0x10207d81*/
LABEL_510:
v3 = 648; /*0x10207aee*/
break; /*0x10207af3*/
case 0x128: /*0x10207d81*/
LABEL_583:
v3 = 649; /*0x10207d92*/
break; /*0x10207d97*/
case 0x12B: /*0x10207d81*/
LABEL_584:
v3 = 650; /*0x10207d9c*/
break; /*0x10207da1*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10207de6*/
{
v98 = &byte_10672902[3 * v6]; /*0x10207de8*/
do /*0x10207dfc*/
{
if ( *v98 == 1 ) /*0x10207df2*/
break; /*0x10207df2*/
--v7; /*0x10207df4*/
v98 -= 3; /*0x10207df5*/
if ( v7 < 0 ) /*0x10207dfa*/
goto LABEL_595; /*0x10207dfa*/
}
while ( v7 != 0 ); /*0x10207dfc*/
}
goto LABEL_594; /*0x10207dfc*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x10207e1a*/
{
if ( v97 == 1533 ) /*0x10207e20*/
{
if ( v6 != 0 ) /*0x10207f36*/
{
v104 = &byte_10672902[3 * v6]; /*0x10207f38*/
do /*0x10207f4c*/
{
if ( *v104 == 1 ) /*0x10207f42*/
break; /*0x10207f42*/
--v7; /*0x10207f44*/
v104 -= 3; /*0x10207f45*/
if ( v7 < 0 ) /*0x10207f4a*/
goto LABEL_640; /*0x10207f4a*/
}
while ( v7 != 0 ); /*0x10207f4c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207f52*/
LABEL_640:
v3 = 759; /*0x10207f5a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10207e3f*/
{
case 0x571: /*0x10207e3f*/
if ( v6 != 0 ) /*0x10207e48*/
{
v99 = &byte_10672902[3 * v6]; /*0x10207e4a*/
do /*0x10207e5d*/
{
if ( *v99 == 1 ) /*0x10207e53*/
break; /*0x10207e53*/
--v7; /*0x10207e55*/
v99 -= 3; /*0x10207e56*/
if ( v7 < 0 ) /*0x10207e5b*/
goto LABEL_605; /*0x10207e5b*/
}
while ( v7 != 0 ); /*0x10207e5d*/
}
LABEL_604:
word_1078DAA4[4 * v204] = v7; /*0x10207e5f*/
LABEL_605:
v3 = 672; /*0x10207e6b*/
goto LABEL_1210; /*0x10207e70*/
case 0x582: /*0x10207e3f*/
if ( v6 == 0 ) /*0x10207e77*/
goto LABEL_611; /*0x10207e77*/
v100 = &byte_10672902[3 * v6]; /*0x10207e79*/
while ( 1 ) /*0x10207e80*/
{
if ( *v100 == 1 ) /*0x10207e82*/
goto LABEL_611; /*0x10207e82*/
--v7; /*0x10207e84*/
v100 -= 3; /*0x10207e85*/
if ( v7 < 0 ) /*0x10207e8a*/
goto LABEL_612; /*0x10207e8a*/
if ( v7 == 0 ) /*0x10207e8c*/
goto LABEL_611; /*0x10207e8c*/
}
case 0x5F7: /*0x10207e3f*/
if ( v6 != 0 ) /*0x10207ea6*/
{
v101 = &byte_10672902[3 * v6]; /*0x10207ea8*/
do /*0x10207ebc*/
{
if ( *v101 == 1 ) /*0x10207eb2*/
break; /*0x10207eb2*/
--v7; /*0x10207eb4*/
v101 -= 3; /*0x10207eb5*/
if ( v7 < 0 ) /*0x10207eba*/
goto LABEL_619; /*0x10207eba*/
}
while ( v7 != 0 ); /*0x10207ebc*/
}
LABEL_618:
word_1078DAA4[4 * v204] = v7; /*0x10207ebe*/
LABEL_619:
v3 = 754; /*0x10207eca*/
goto LABEL_1210; /*0x10207ecf*/
case 0x5F9: /*0x10207e3f*/
if ( v6 != 0 ) /*0x10207ed6*/
{
v102 = &byte_10672902[3 * v6]; /*0x10207ed8*/
do /*0x10207eec*/
{
if ( *v102 == 1 ) /*0x10207ee2*/
break; /*0x10207ee2*/
--v7; /*0x10207ee4*/
v102 -= 3; /*0x10207ee5*/
if ( v7 < 0 ) /*0x10207eea*/
goto LABEL_626; /*0x10207eea*/
}
while ( v7 != 0 ); /*0x10207eec*/
}
LABEL_625:
word_1078DAA4[4 * v204] = v7; /*0x10207eee*/
LABEL_626:
v3 = 756; /*0x10207efa*/
goto LABEL_1210; /*0x10207eff*/
case 0x5FA: /*0x10207e3f*/
if ( v6 == 0 ) /*0x10207f06*/
goto LABEL_632; /*0x10207f06*/
v103 = &byte_10672902[3 * v6]; /*0x10207f08*/
break; /*0x10207f08*/
default:
goto LABEL_1210;
}
do /*0x10207f1c*/
{
if ( *v103 == 1 ) /*0x10207f12*/
break; /*0x10207f12*/
--v7; /*0x10207f14*/
v103 -= 3; /*0x10207f15*/
if ( v7 < 0 ) /*0x10207f1a*/
goto LABEL_633; /*0x10207f1a*/
}
while ( v7 != 0 ); /*0x10207f1c*/
LABEL_632:
word_1078DAA4[4 * v204] = v7; /*0x10207f1e*/
LABEL_633:
v3 = 757; /*0x10207f2a*/
}
goto LABEL_1210; /*0x10207f2f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10207f7d*/
{
case 0x60B: /*0x10207f7d*/
if ( v6 != 0 ) /*0x10207f86*/
{
v105 = &byte_10672902[3 * v6]; /*0x10207f88*/
do /*0x10207f9c*/
{
if ( *v105 == 1 ) /*0x10207f92*/
break; /*0x10207f92*/
--v7; /*0x10207f94*/
v105 -= 3; /*0x10207f95*/
if ( v7 < 0 ) /*0x10207f9a*/
goto LABEL_648; /*0x10207f9a*/
}
while ( v7 != 0 ); /*0x10207f9c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10207f9e*/
LABEL_648:
v3 = 765; /*0x10207faa*/
goto LABEL_1210; /*0x10207faf*/
case 0x613: /*0x10207f7d*/
if ( v6 == 0 ) /*0x10207fb6*/
goto LABEL_326; /*0x10207fb6*/
v106 = &byte_10672902[3 * v6]; /*0x10207fbc*/
break; /*0x10207fbc*/
case 0x619: /*0x10207f7d*/
goto LABEL_1209;
case 0x693: /*0x10207f7d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x10207fd7*/
{
if ( *v106 == 1 ) /*0x10207fc5*/
break; /*0x10207fc5*/
--v7; /*0x10207fcb*/
v106 -= 3; /*0x10207fcc*/
if ( v7 < 0 ) /*0x10207fd1*/
goto LABEL_327; /*0x10207fd1*/
}
while ( v7 != 0 ); /*0x10207fd7*/
LABEL_326:
word_1078DAA4[4 * v204] = v7; /*0x102074f2*/
LABEL_327:
v3 = 770; /*0x102074fe*/
goto LABEL_1210; /*0x10207503*/
case 17: /*0x10206b12*/
switch ( *((_WORD *)v5 + 6) ) /*0x10207ffc*/
{
case 0x29C: /*0x10207ffc*/
goto LABEL_879;
case 0x2B3: /*0x10207ffc*/
goto LABEL_662;
case 0x2B4: /*0x10207ffc*/
goto LABEL_880;
case 0x2BA: /*0x10207ffc*/
goto LABEL_881;
case 0x2BF: /*0x10207ffc*/
goto LABEL_882;
case 0x2F9: /*0x10207ffc*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x10206b12*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x1020801a*/
if ( v107 > 0x8A0 ) /*0x10208022*/
{
v109 = v107 - 2209; /*0x1020807b*/
if ( v109 == 0 ) /*0x10208081*/
{
if ( v6 != 0 ) /*0x10208146*/
{
v115 = &byte_10672902[3 * v6]; /*0x10208148*/
do /*0x1020815c*/
{
if ( *v115 == 1 ) /*0x10208152*/
break; /*0x10208152*/
--v7; /*0x10208154*/
v115 -= 3; /*0x10208155*/
if ( v7 < 0 ) /*0x1020815a*/
goto LABEL_699; /*0x1020815a*/
}
while ( v7 != 0 ); /*0x1020815c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208162*/
LABEL_699:
v3 = 2104; /*0x1020816a*/
goto LABEL_1210; /*0x1020816f*/
}
v110 = v109 - 1; /*0x10208087*/
if ( v110 == 0 ) /*0x10208088*/
{
if ( v6 != 0 ) /*0x10208110*/
{
v114 = &byte_10672902[3 * v6]; /*0x10208112*/
do /*0x1020812c*/
{
if ( *v114 == 1 ) /*0x10208122*/
break; /*0x10208122*/
--v7; /*0x10208124*/
v114 -= 3; /*0x10208125*/
if ( v7 < 0 ) /*0x1020812a*/
goto LABEL_692; /*0x1020812a*/
}
while ( v7 != 0 ); /*0x1020812c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208132*/
LABEL_692:
v3 = 2106; /*0x1020813a*/
goto LABEL_1210; /*0x1020813f*/
}
if ( v110 != 132 ) /*0x10208094*/
{
LABEL_672:
v111 = byte_10672900[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1020809a*/
if ( v111 == 12 || v111 == 16 ) /*0x102080a9*/
{
if ( v6 != 0 ) /*0x102080b1*/
{
v112 = &byte_10672902[3 * v6]; /*0x102080b3*/
do /*0x102080d1*/
{
if ( *v112 == 17 ) /*0x102080c3*/
break; /*0x102080c3*/
--v7; /*0x102080c5*/
v112 -= 3; /*0x102080c6*/
if ( v7 < 0 ) /*0x102080cb*/
goto LABEL_1210; /*0x102080cb*/
}
while ( v7 != 0 ); /*0x102080d1*/
}
word_1078DAA4[4 * v204] = v7; /*0x102080d7*/
}
goto LABEL_1210; /*0x102080df*/
}
if ( v6 != 0 ) /*0x102080e6*/
{
v113 = &byte_10672902[3 * v6]; /*0x102080ec*/
do /*0x10208107*/
{
if ( *v113 == 1 ) /*0x102080f5*/
break; /*0x102080f5*/
--v7; /*0x102080fb*/
v113 -= 3; /*0x102080fc*/
if ( v7 < 0 ) /*0x10208101*/
goto LABEL_1147; /*0x10208101*/
}
while ( v7 != 0 ); /*0x10208107*/
}
LABEL_1146:
word_1078DAA4[4 * v204] = v7; /*0x102090f8*/
goto LABEL_1147; /*0x102090fc*/
}
if ( v107 != 2208 ) /*0x10208028*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10208040*/
{
case 0x2B3: /*0x10208040*/
goto LABEL_662;
case 0x2BF: /*0x10208040*/
goto LABEL_882;
case 0x2C1: /*0x10208040*/
goto LABEL_15;
case 0x2FD: /*0x10208040*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x10208053*/
{
v108 = &byte_10672902[3 * v6]; /*0x10208059*/
do /*0x10208074*/
{
if ( *v108 == 1 ) /*0x10208062*/
break; /*0x10208062*/
--v7; /*0x10208068*/
v108 -= 3; /*0x10208069*/
if ( v7 < 0 ) /*0x1020806e*/
goto LABEL_1105; /*0x1020806e*/
}
while ( v7 != 0 ); /*0x10208074*/
}
LABEL_1104:
word_1078DAA4[4 * v204] = v7; /*0x10208f8e*/
break;
default:
switch ( v8 ) /*0x10208177*/
{
case 19: /*0x10208177*/
switch ( *((_WORD *)v5 + 6) ) /*0x10208196*/
{
case 0x549: /*0x10208196*/
goto LABEL_821;
case 0x571: /*0x10208196*/
goto LABEL_828;
case 0x582: /*0x10208196*/
goto LABEL_835;
case 0x5F7: /*0x10208196*/
goto LABEL_842;
case 0x5F9: /*0x10208196*/
goto LABEL_849;
case 0x5FA: /*0x10208196*/
goto LABEL_856;
case 0x5FD: /*0x10208196*/
goto LABEL_870;
case 0x60B: /*0x10208196*/
goto LABEL_863;
case 0x613: /*0x10208196*/
goto LABEL_702;
default:
v116 = byte_10672900[3 * *((unsigned __int16 *)v5 + 6)]; /*0x102081a7*/
if ( v116 != 12 && v116 != 16 ) /*0x102081b6*/
goto LABEL_1210; /*0x102081b6*/
if ( v6 == 0 ) /*0x102081be*/
goto LABEL_710; /*0x102081be*/
v117 = &byte_10672902[3 * v6]; /*0x102081c0*/
break; /*0x102081c0*/
}
do /*0x102081d8*/
{
if ( *v117 == 17 ) /*0x102081ca*/
break; /*0x102081ca*/
--v7; /*0x102081cc*/
v117 -= 3; /*0x102081cd*/
if ( v7 < 0 ) /*0x102081d2*/
goto LABEL_1210; /*0x102081d2*/
}
while ( v7 != 0 ); /*0x102081d8*/
LABEL_710:
word_1078DAA4[4 * v204] = v7; /*0x102081da*/
goto LABEL_1210; /*0x102081e6*/
case 20: /*0x10208177*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x102081f4*/
if ( v118 > 0x5FD ) /*0x102081fe*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x1020837d*/
{
v132 = v118 - 2211; /*0x10208484*/
if ( v132 != 0 ) /*0x1020848a*/
{
if ( v132 == 6 ) /*0x10208493*/
{
if ( v6 != 0 ) /*0x1020849b*/
{
v133 = &byte_10672902[3 * v6]; /*0x102084a1*/
do /*0x102084b8*/
{
if ( *v133 == 1 ) /*0x102084aa*/
break; /*0x102084aa*/
--v7; /*0x102084ac*/
v133 -= 3; /*0x102084ad*/
if ( v7 < 0 ) /*0x102084b2*/
goto LABEL_805; /*0x102084b2*/
}
while ( v7 != 0 ); /*0x102084b8*/
}
word_1078DAA4[4 * v204] = v7; /*0x102084be*/
LABEL_805:
v3 = 2007; /*0x102084c6*/
}
}
else
{
if ( v6 != 0 ) /*0x102084d2*/
{
v134 = &byte_10672902[3 * v6]; /*0x102084d8*/
do /*0x102084f4*/
{
if ( *v134 == 1 ) /*0x102084e2*/
break; /*0x102084e2*/
--v7; /*0x102084e8*/
v134 -= 3; /*0x102084e9*/
if ( v7 < 0 ) /*0x102084ee*/
goto LABEL_812; /*0x102084ee*/
}
while ( v7 != 0 ); /*0x102084f4*/
}
word_1078DAA4[4 * v204] = v7; /*0x102084fa*/
LABEL_812:
v3 = 2000; /*0x10208502*/
}
}
else if ( v118 == 2210 ) /*0x10208383*/
{
if ( v6 != 0 ) /*0x1020844c*/
{
v131 = &byte_10672902[3 * v6]; /*0x10208452*/
do /*0x1020846c*/
{
if ( *v131 == 1 ) /*0x10208462*/
break; /*0x10208462*/
--v7; /*0x10208464*/
v131 -= 3; /*0x10208465*/
if ( v7 < 0 ) /*0x1020846a*/
goto LABEL_796; /*0x1020846a*/
}
while ( v7 != 0 ); /*0x1020846c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208472*/
LABEL_796:
v3 = 1999; /*0x1020847a*/
}
else
{
v126 = v118 - 1547; /*0x10208389*/
if ( v126 != 0 ) /*0x1020838f*/
{
v127 = v126 - 8; /*0x10208395*/
if ( v127 != 0 ) /*0x10208398*/
{
if ( v127 == 653 ) /*0x102083a4*/
{
if ( v6 != 0 ) /*0x102083ac*/
{
v128 = &byte_10672902[3 * v6]; /*0x102083b2*/
do /*0x102083cc*/
{
if ( *v128 == 1 ) /*0x102083c2*/
break; /*0x102083c2*/
--v7; /*0x102083c4*/
v128 -= 3; /*0x102083c5*/
if ( v7 < 0 ) /*0x102083ca*/
goto LABEL_775; /*0x102083ca*/
}
while ( v7 != 0 ); /*0x102083cc*/
}
word_1078DAA4[4 * v204] = v7; /*0x102083d2*/
LABEL_775:
v3 = 1997; /*0x102083da*/
}
}
else
{
if ( v6 != 0 ) /*0x102083e6*/
{
v129 = &byte_10672902[3 * v6]; /*0x102083ec*/
do /*0x102083ff*/
{
if ( *v129 == 1 ) /*0x102083f5*/
break; /*0x102083f5*/
--v7; /*0x102083f7*/
v129 -= 3; /*0x102083f8*/
if ( v7 < 0 ) /*0x102083fd*/
goto LABEL_782; /*0x102083fd*/
}
while ( v7 != 0 ); /*0x102083ff*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208405*/
LABEL_782:
v3 = 1263; /*0x1020840d*/
}
}
else
{
if ( v6 != 0 ) /*0x10208419*/
{
v130 = &byte_10672902[3 * v6]; /*0x1020841f*/
do /*0x10208432*/
{
if ( *v130 == 1 ) /*0x10208428*/
break; /*0x10208428*/
--v7; /*0x1020842a*/
v130 -= 3; /*0x1020842b*/
if ( v7 < 0 ) /*0x10208430*/
goto LABEL_789; /*0x10208430*/
}
while ( v7 != 0 ); /*0x10208432*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208438*/
LABEL_789:
v3 = 1256; /*0x10208440*/
}
}
}
else if ( v118 == 1533 ) /*0x10208204*/
{
if ( v6 != 0 ) /*0x10208346*/
{
v125 = &byte_10672902[3 * v6]; /*0x1020834c*/
do /*0x1020835f*/
{
if ( *v125 == 1 ) /*0x10208355*/
break; /*0x10208355*/
--v7; /*0x10208357*/
v125 -= 3; /*0x10208358*/
if ( v7 < 0 ) /*0x1020835d*/
goto LABEL_763; /*0x1020835d*/
}
while ( v7 != 0 ); /*0x1020835f*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208365*/
LABEL_763:
v3 = 1253; /*0x1020836d*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10208223*/
{
case 0x549: /*0x10208223*/
if ( v6 != 0 ) /*0x1020822c*/
{
v119 = &byte_10672902[3 * v6]; /*0x1020822e*/
do /*0x10208241*/
{
if ( *v119 == 1 ) /*0x10208237*/
break; /*0x10208237*/
--v7; /*0x10208239*/
v119 -= 3; /*0x1020823a*/
if ( v7 < 0 ) /*0x1020823f*/
goto LABEL_721; /*0x1020823f*/
}
while ( v7 != 0 ); /*0x10208241*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208247*/
LABEL_721:
v3 = 1104; /*0x1020824f*/
break; /*0x10208254*/
case 0x571: /*0x10208223*/
if ( v6 != 0 ) /*0x1020825b*/
{
v120 = &byte_10672902[3 * v6]; /*0x1020825d*/
do /*0x10208270*/
{
if ( *v120 == 1 ) /*0x10208266*/
break; /*0x10208266*/
--v7; /*0x10208268*/
v120 -= 3; /*0x10208269*/
if ( v7 < 0 ) /*0x1020826e*/
goto LABEL_728; /*0x1020826e*/
}
while ( v7 != 0 ); /*0x10208270*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208276*/
LABEL_728:
v3 = 1140; /*0x1020827e*/
break; /*0x10208283*/
case 0x582: /*0x10208223*/
if ( v6 != 0 ) /*0x1020828a*/
{
v121 = &byte_10672902[3 * v6]; /*0x1020828c*/
do /*0x1020829f*/
{
if ( *v121 == 1 ) /*0x10208295*/
break; /*0x10208295*/
--v7; /*0x10208297*/
v121 -= 3; /*0x10208298*/
if ( v7 < 0 ) /*0x1020829d*/
goto LABEL_735; /*0x1020829d*/
}
while ( v7 != 0 ); /*0x1020829f*/
}
word_1078DAA4[4 * v204] = v7; /*0x102082a5*/
LABEL_735:
v3 = 1155; /*0x102082ad*/
break; /*0x102082b2*/
case 0x5F7: /*0x10208223*/
if ( v6 != 0 ) /*0x102082b9*/
{
v122 = &byte_10672902[3 * v6]; /*0x102082bb*/
do /*0x102082ce*/
{
if ( *v122 == 1 ) /*0x102082c4*/
break; /*0x102082c4*/
--v7; /*0x102082c6*/
v122 -= 3; /*0x102082c7*/
if ( v7 < 0 ) /*0x102082cc*/
goto LABEL_742; /*0x102082cc*/
}
while ( v7 != 0 ); /*0x102082ce*/
}
word_1078DAA4[4 * v204] = v7; /*0x102082d4*/
LABEL_742:
v3 = 1247; /*0x102082dc*/
break; /*0x102082e1*/
case 0x5F9: /*0x10208223*/
if ( v6 != 0 ) /*0x102082e8*/
{
v123 = &byte_10672902[3 * v6]; /*0x102082ea*/
do /*0x102082fd*/
{
if ( *v123 == 1 ) /*0x102082f3*/
break; /*0x102082f3*/
--v7; /*0x102082f5*/
v123 -= 3; /*0x102082f6*/
if ( v7 < 0 ) /*0x102082fb*/
goto LABEL_749; /*0x102082fb*/
}
while ( v7 != 0 ); /*0x102082fd*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208303*/
LABEL_749:
v3 = 1249; /*0x1020830b*/
break; /*0x10208310*/
case 0x5FA: /*0x10208223*/
if ( v6 != 0 ) /*0x10208317*/
{
v124 = &byte_10672902[3 * v6]; /*0x10208319*/
do /*0x1020832c*/
{
if ( *v124 == 1 ) /*0x10208322*/
break; /*0x10208322*/
--v7; /*0x10208324*/
v124 -= 3; /*0x10208325*/
if ( v7 < 0 ) /*0x1020832a*/
goto LABEL_756; /*0x1020832a*/
}
while ( v7 != 0 ); /*0x1020832c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208332*/
LABEL_756:
v3 = 1250; /*0x1020833a*/
break; /*0x1020833f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x10208177*/
switch ( *((_WORD *)v5 + 6) ) /*0x10208532*/
{
case 0x549: /*0x10208532*/
if ( v6 != 0 ) /*0x1020853b*/
{
v135 = &byte_10672902[3 * v6]; /*0x10208541*/
do /*0x1020855c*/
{
if ( *v135 == 1 ) /*0x1020854a*/
break; /*0x1020854a*/
--v7; /*0x10208550*/
v135 -= 3; /*0x10208551*/
if ( v7 < 0 ) /*0x10208556*/
goto LABEL_821; /*0x10208556*/
}
while ( v7 != 0 ); /*0x1020855c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208562*/
LABEL_821:
v3 = 1267; /*0x1020856a*/
break; /*0x1020856f*/
case 0x571: /*0x10208532*/
if ( v6 != 0 ) /*0x10208576*/
{
v136 = &byte_10672902[3 * v6]; /*0x1020857c*/
do /*0x10208597*/
{
if ( *v136 == 1 ) /*0x10208585*/
break; /*0x10208585*/
--v7; /*0x1020858b*/
v136 -= 3; /*0x1020858c*/
if ( v7 < 0 ) /*0x10208591*/
goto LABEL_828; /*0x10208591*/
}
while ( v7 != 0 ); /*0x10208597*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020859d*/
LABEL_828:
v3 = 1286; /*0x102085a5*/
break; /*0x102085aa*/
case 0x582: /*0x10208532*/
if ( v6 != 0 ) /*0x102085b1*/
{
v137 = &byte_10672902[3 * v6]; /*0x102085b7*/
do /*0x102085d4*/
{
if ( *v137 == 1 ) /*0x102085c2*/
break; /*0x102085c2*/
--v7; /*0x102085c8*/
v137 -= 3; /*0x102085c9*/
if ( v7 < 0 ) /*0x102085ce*/
goto LABEL_835; /*0x102085ce*/
}
while ( v7 != 0 ); /*0x102085d4*/
}
word_1078DAA4[4 * v204] = v7; /*0x102085da*/
LABEL_835:
v3 = 1295; /*0x102085e2*/
break; /*0x102085e7*/
case 0x5F7: /*0x10208532*/
if ( v6 != 0 ) /*0x102085ee*/
{
v138 = &byte_10672902[3 * v6]; /*0x102085f4*/
do /*0x10208614*/
{
if ( *v138 == 1 ) /*0x10208602*/
break; /*0x10208602*/
--v7; /*0x10208608*/
v138 -= 3; /*0x10208609*/
if ( v7 < 0 ) /*0x1020860e*/
goto LABEL_842; /*0x1020860e*/
}
while ( v7 != 0 ); /*0x10208614*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020861a*/
LABEL_842:
v3 = 1333; /*0x10208622*/
break; /*0x10208627*/
case 0x5F9: /*0x10208532*/
if ( v6 != 0 ) /*0x1020862e*/
{
v139 = &byte_10672902[3 * v6]; /*0x10208634*/
do /*0x10208654*/
{
if ( *v139 == 1 ) /*0x10208642*/
break; /*0x10208642*/
--v7; /*0x10208648*/
v139 -= 3; /*0x10208649*/
if ( v7 < 0 ) /*0x1020864e*/
goto LABEL_849; /*0x1020864e*/
}
while ( v7 != 0 ); /*0x10208654*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020865a*/
LABEL_849:
v3 = 1335; /*0x10208662*/
break; /*0x10208667*/
case 0x5FA: /*0x10208532*/
if ( v6 != 0 ) /*0x1020866e*/
{
v140 = &byte_10672902[3 * v6]; /*0x10208674*/
do /*0x10208694*/
{
if ( *v140 == 1 ) /*0x10208682*/
break; /*0x10208682*/
--v7; /*0x10208688*/
v140 -= 3; /*0x10208689*/
if ( v7 < 0 ) /*0x1020868e*/
goto LABEL_856; /*0x1020868e*/
}
while ( v7 != 0 ); /*0x10208694*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020869a*/
LABEL_856:
v3 = 1336; /*0x102086a2*/
break; /*0x102086a7*/
case 0x5FD: /*0x10208532*/
if ( v6 != 0 ) /*0x102086ee*/
{
v142 = &byte_10672902[3 * v6]; /*0x102086f4*/
do /*0x10208714*/
{
if ( *v142 == 1 ) /*0x10208702*/
break; /*0x10208702*/
--v7; /*0x10208708*/
v142 -= 3; /*0x10208709*/
if ( v7 < 0 ) /*0x1020870e*/
goto LABEL_870; /*0x1020870e*/
}
while ( v7 != 0 ); /*0x10208714*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020871a*/
LABEL_870:
v3 = 1340; /*0x10208722*/
break; /*0x10208727*/
case 0x60B: /*0x10208532*/
if ( v6 != 0 ) /*0x102086ae*/
{
v141 = &byte_10672902[3 * v6]; /*0x102086b4*/
do /*0x102086d4*/
{
if ( *v141 == 1 ) /*0x102086c2*/
break; /*0x102086c2*/
--v7; /*0x102086c8*/
v141 -= 3; /*0x102086c9*/
if ( v7 < 0 ) /*0x102086ce*/
goto LABEL_863; /*0x102086ce*/
}
while ( v7 != 0 ); /*0x102086d4*/
}
word_1078DAA4[4 * v204] = v7; /*0x102086da*/
LABEL_863:
v3 = 1345; /*0x102086e2*/
break; /*0x102086e7*/
case 0x613: /*0x10208532*/
if ( v6 != 0 ) /*0x1020872e*/
{
v143 = &byte_10672902[3 * v6]; /*0x10208734*/
while ( *v143 != 1 ) /*0x10208742*/
{
--v7; /*0x10208748*/
v143 -= 3; /*0x10208749*/
if ( v7 < 0 ) /*0x1020874e*/
{
LABEL_702:
v3 = 1350; /*0x1020819d*/
goto LABEL_1210; /*0x102081a2*/
}
if ( v7 == 0 ) /*0x10208754*/
break; /*0x10208754*/
}
}
word_1078DAA4[4 * v204] = v7; /*0x10208756*/
v3 = 1350; /*0x10208762*/
break; /*0x10208767*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x10208177*/
switch ( *((_WORD *)v5 + 6) ) /*0x1020878e*/
{
case 0x29C: /*0x1020878e*/
LABEL_879:
v3 = 318; /*0x10208795*/
break; /*0x1020879a*/
case 0x2B3: /*0x1020878e*/
LABEL_662:
v3 = 346; /*0x10208047*/
break; /*0x1020804c*/
case 0x2B4: /*0x1020878e*/
LABEL_880:
v3 = 347; /*0x1020879f*/
break; /*0x102087a4*/
case 0x2BA: /*0x1020878e*/
LABEL_881:
v3 = 352; /*0x102087a9*/
break; /*0x102087ae*/
case 0x2BF: /*0x1020878e*/
LABEL_882:
v3 = 356; /*0x102087b3*/
break; /*0x102087b8*/
case 0x2F9: /*0x1020878e*/
LABEL_657:
v3 = 416; /*0x10208003*/
break; /*0x10208008*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x10208177*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x102087c6*/
if ( v144 <= 0x5FD ) /*0x102087d0*/
{
if ( v144 != 1533 ) /*0x102087d6*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x102087f5*/
{
case 0x549: /*0x102087f5*/
if ( v6 != 0 ) /*0x102087fe*/
{
v145 = &byte_10672902[3 * v6]; /*0x10208804*/
do /*0x10208820*/
{
if ( *v145 == 1 ) /*0x10208812*/
break; /*0x10208812*/
--v7; /*0x10208814*/
v145 -= 3; /*0x10208815*/
if ( v7 < 0 ) /*0x1020881a*/
goto LABEL_893; /*0x1020881a*/
}
while ( v7 != 0 ); /*0x10208820*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208826*/
LABEL_893:
v3 = 1561; /*0x1020882e*/
break; /*0x10208833*/
case 0x571: /*0x102087f5*/
if ( v6 != 0 ) /*0x1020883a*/
{
v146 = &byte_10672902[3 * v6]; /*0x10208840*/
do /*0x10208857*/
{
if ( *v146 == 1 ) /*0x10208849*/
break; /*0x10208849*/
--v7; /*0x1020884b*/
v146 -= 3; /*0x1020884c*/
if ( v7 < 0 ) /*0x10208851*/
goto LABEL_900; /*0x10208851*/
}
while ( v7 != 0 ); /*0x10208857*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020885d*/
LABEL_900:
v3 = 1593; /*0x10208865*/
break; /*0x1020886a*/
case 0x582: /*0x102087f5*/
if ( v6 != 0 ) /*0x10208871*/
{
v147 = &byte_10672902[3 * v6]; /*0x10208877*/
do /*0x1020888c*/
{
if ( *v147 == 1 ) /*0x10208882*/
break; /*0x10208882*/
--v7; /*0x10208884*/
v147 -= 3; /*0x10208885*/
if ( v7 < 0 ) /*0x1020888a*/
goto LABEL_907; /*0x1020888a*/
}
while ( v7 != 0 ); /*0x1020888c*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208892*/
LABEL_907:
v3 = 1603; /*0x1020889a*/
break; /*0x1020889f*/
case 0x5F7: /*0x102087f5*/
if ( v6 != 0 ) /*0x102088a6*/
{
v148 = &byte_10672902[3 * v6]; /*0x102088ac*/
do /*0x102088c3*/
{
if ( *v148 == 1 ) /*0x102088b5*/
break; /*0x102088b5*/
--v7; /*0x102088b7*/
v148 -= 3; /*0x102088b8*/
if ( v7 < 0 ) /*0x102088bd*/
goto LABEL_914; /*0x102088bd*/
}
while ( v7 != 0 ); /*0x102088c3*/
}
word_1078DAA4[4 * v204] = v7; /*0x102088c9*/
LABEL_914:
v3 = 1675; /*0x102088d1*/
break; /*0x102088d6*/
case 0x5F9: /*0x102087f5*/
if ( v6 != 0 ) /*0x102088dd*/
{
v149 = &byte_10672902[3 * v6]; /*0x102088e3*/
do /*0x10208900*/
{
if ( *v149 == 1 ) /*0x102088f2*/
break; /*0x102088f2*/
--v7; /*0x102088f4*/
v149 -= 3; /*0x102088f5*/
if ( v7 < 0 ) /*0x102088fa*/
goto LABEL_921; /*0x102088fa*/
}
while ( v7 != 0 ); /*0x10208900*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208906*/
LABEL_921:
v3 = 1677; /*0x1020890e*/
break; /*0x10208913*/
case 0x5FA: /*0x102087f5*/
if ( v6 != 0 ) /*0x1020891a*/
{
v150 = &byte_10672902[3 * v6]; /*0x10208920*/
do /*0x1020893b*/
{
if ( *v150 == 1 ) /*0x10208929*/
break; /*0x10208929*/
--v7; /*0x1020892f*/
v150 -= 3; /*0x10208930*/
if ( v7 < 0 ) /*0x10208935*/
goto LABEL_928; /*0x10208935*/
}
while ( v7 != 0 ); /*0x1020893b*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208941*/
LABEL_928:
v3 = 1678; /*0x10208949*/
break; /*0x1020894e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10208955*/
{
v151 = &byte_10672902[3 * v6]; /*0x1020895b*/
do /*0x10208976*/
{
if ( *v151 == 1 ) /*0x10208964*/
break; /*0x10208964*/
--v7; /*0x1020896a*/
v151 -= 3; /*0x1020896b*/
if ( v7 < 0 ) /*0x10208970*/
goto LABEL_935; /*0x10208970*/
}
while ( v7 != 0 ); /*0x10208976*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020897c*/
LABEL_935:
v3 = 1680; /*0x10208984*/
goto LABEL_1210; /*0x10208989*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10208994*/
{
if ( v144 != 2208 ) /*0x1020899a*/
{
v152 = v144 - 1547; /*0x102089a0*/
if ( v152 != 0 ) /*0x102089a6*/
{
if ( v152 == 8 ) /*0x102089af*/
{
if ( v6 != 0 ) /*0x102089b7*/
{
v153 = &byte_10672902[3 * v6]; /*0x102089bd*/
do /*0x102089d8*/
{
if ( *v153 == 1 ) /*0x102089c6*/
break; /*0x102089c6*/
--v7; /*0x102089cc*/
v153 -= 3; /*0x102089cd*/
if ( v7 < 0 ) /*0x102089d2*/
goto LABEL_946; /*0x102089d2*/
}
while ( v7 != 0 ); /*0x102089d8*/
}
word_1078DAA4[4 * v204] = v7; /*0x102089de*/
LABEL_946:
v3 = 1690; /*0x102089e6*/
}
goto LABEL_1210; /*0x102089eb*/
}
if ( v6 != 0 ) /*0x102089f2*/
{
v154 = &byte_10672902[3 * v6]; /*0x102089f8*/
do /*0x10208a14*/
{
if ( *v154 == 1 ) /*0x10208a02*/
break; /*0x10208a02*/
--v7; /*0x10208a08*/
v154 -= 3; /*0x10208a09*/
if ( v7 < 0 ) /*0x10208a0e*/
goto LABEL_953; /*0x10208a0e*/
}
while ( v7 != 0 ); /*0x10208a14*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208a1a*/
LABEL_953:
v3 = 1683; /*0x10208a22*/
goto LABEL_1210; /*0x10208a27*/
}
LABEL_1209:
v3 = 1778; /*0x10209342*/
goto LABEL_1210; /*0x10209342*/
}
if ( v144 != 2210 ) /*0x10208a32*/
{
if ( v144 == 2342 ) /*0x10208a3e*/
v3 = 1880; /*0x10208a44*/
goto LABEL_1210; /*0x10208a49*/
}
LABEL_173:
v3 = 1780; /*0x10207043*/
goto LABEL_1210; /*0x10207048*/
case 24: /*0x10208177*/
switch ( *((_WORD *)v5 + 6) ) /*0x10208a74*/
{
case 0x549: /*0x10208a74*/
if ( v6 == 0 ) /*0x10208a7d*/
goto LABEL_1208; /*0x10208a7d*/
v155 = &byte_10672902[3 * v6]; /*0x10208a83*/
while ( 1 ) /*0x10208a90*/
{
if ( *v155 == 1 ) /*0x10208a92*/
goto LABEL_1208; /*0x10208a92*/
--v7; /*0x10208a98*/
v155 -= 3; /*0x10208a99*/
if ( v7 < 0 ) /*0x10208a9e*/
goto LABEL_1209; /*0x10208a9e*/
if ( v7 == 0 ) /*0x10208aa4*/
goto LABEL_1208; /*0x10208aa4*/
}
case 0x571: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208aad*/
{
v156 = &byte_10672902[3 * v6]; /*0x10208ab3*/
do /*0x10208acc*/
{
if ( *v156 == 1 ) /*0x10208ac2*/
break; /*0x10208ac2*/
--v7; /*0x10208ac4*/
v156 -= 3; /*0x10208ac5*/
if ( v7 < 0 ) /*0x10208aca*/
goto LABEL_971; /*0x10208aca*/
}
while ( v7 != 0 ); /*0x10208acc*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208ace*/
LABEL_971:
v3 = 1804; /*0x10208ada*/
goto LABEL_1210; /*0x10208adf*/
case 0x582: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208ae6*/
{
v157 = &byte_10672902[3 * v6]; /*0x10208aec*/
do /*0x10208aff*/
{
if ( *v157 == 1 ) /*0x10208af5*/
break; /*0x10208af5*/
--v7; /*0x10208af7*/
v157 -= 3; /*0x10208af8*/
if ( v7 < 0 ) /*0x10208afd*/
goto LABEL_978; /*0x10208afd*/
}
while ( v7 != 0 ); /*0x10208aff*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208b01*/
LABEL_978:
v3 = 1813; /*0x10208b0d*/
goto LABEL_1210; /*0x10208b12*/
case 0x5F7: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208b19*/
{
v158 = &byte_10672902[3 * v6]; /*0x10208b1f*/
do /*0x10208b36*/
{
if ( *v158 == 1 ) /*0x10208b28*/
break; /*0x10208b28*/
--v7; /*0x10208b2a*/
v158 -= 3; /*0x10208b2b*/
if ( v7 < 0 ) /*0x10208b30*/
goto LABEL_985; /*0x10208b30*/
}
while ( v7 != 0 ); /*0x10208b36*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208b38*/
LABEL_985:
v3 = 1872; /*0x10208b44*/
goto LABEL_1210; /*0x10208b49*/
case 0x5F9: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208b50*/
{
v159 = &byte_10672902[3 * v6]; /*0x10208b56*/
do /*0x10208b70*/
{
if ( *v159 == 1 ) /*0x10208b62*/
break; /*0x10208b62*/
--v7; /*0x10208b64*/
v159 -= 3; /*0x10208b65*/
if ( v7 < 0 ) /*0x10208b6a*/
goto LABEL_992; /*0x10208b6a*/
}
while ( v7 != 0 ); /*0x10208b70*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208b72*/
LABEL_992:
v3 = 1874; /*0x10208b7e*/
goto LABEL_1210; /*0x10208b83*/
case 0x5FA: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208b8a*/
{
v160 = &byte_10672902[3 * v6]; /*0x10208b90*/
do /*0x10208bab*/
{
if ( *v160 == 1 ) /*0x10208b99*/
break; /*0x10208b99*/
--v7; /*0x10208b9f*/
v160 -= 3; /*0x10208ba0*/
if ( v7 < 0 ) /*0x10208ba5*/
goto LABEL_999; /*0x10208ba5*/
}
while ( v7 != 0 ); /*0x10208bab*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208bad*/
LABEL_999:
v3 = 1875; /*0x10208bb9*/
goto LABEL_1210; /*0x10208bbe*/
case 0x5FD: /*0x10208a74*/
if ( v6 != 0 ) /*0x10208bef*/
{
v162 = &byte_10672902[3 * v6]; /*0x10208bf5*/
do /*0x10208c14*/
{
if ( *v162 == 1 ) /*0x10208c02*/
break; /*0x10208c02*/
--v7; /*0x10208c08*/
v162 -= 3; /*0x10208c09*/
if ( v7 < 0 ) /*0x10208c0e*/
goto LABEL_1012; /*0x10208c0e*/
}
while ( v7 != 0 ); /*0x10208c14*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208c16*/
LABEL_1012:
v3 = 1877; /*0x10208c22*/
goto LABEL_1210; /*0x10208c27*/
case 0x60B: /*0x10208a74*/
if ( v6 == 0 ) /*0x10208bc5*/
goto LABEL_1074; /*0x10208bc5*/
v161 = &byte_10672902[3 * v6]; /*0x10208bcb*/
do /*0x10208be6*/
{
if ( *v161 == 1 ) /*0x10208bd4*/
break; /*0x10208bd4*/
--v7; /*0x10208bda*/
v161 -= 3; /*0x10208bdb*/
if ( v7 < 0 ) /*0x10208be0*/
goto LABEL_1075; /*0x10208be0*/
}
while ( v7 != 0 ); /*0x10208be6*/
goto LABEL_1074; /*0x10208be6*/
case 0x613: /*0x10208a74*/
if ( v6 == 0 ) /*0x10208c2e*/
goto LABEL_1088; /*0x10208c2e*/
v163 = &byte_10672902[3 * v6]; /*0x10208c34*/
break; /*0x10208c34*/
default:
goto LABEL_1210;
}
do /*0x10208c54*/
{
if ( *v163 == 1 ) /*0x10208c42*/
break; /*0x10208c42*/
--v7; /*0x10208c48*/
v163 -= 3; /*0x10208c49*/
if ( v7 < 0 ) /*0x10208c4e*/
goto LABEL_1089; /*0x10208c4e*/
}
while ( v7 != 0 ); /*0x10208c54*/
break;
case 26: /*0x10208177*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x10208c64*/
if ( v164 <= 0x5FA ) /*0x10208c6e*/
{
if ( v164 == 1530 ) /*0x10208c74*/
{
if ( v6 != 0 ) /*0x10208dde*/
{
v170 = &byte_10672902[3 * v6]; /*0x10208de4*/
do /*0x10208e04*/
{
if ( *v170 == 1 ) /*0x10208df2*/
break; /*0x10208df2*/
--v7; /*0x10208df8*/
v170 -= 3; /*0x10208df9*/
if ( v7 < 0 ) /*0x10208dfe*/
goto LABEL_1064; /*0x10208dfe*/
}
while ( v7 != 0 ); /*0x10208e04*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208e0a*/
LABEL_1064:
v3 = 2085; /*0x10208e12*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10208c93*/
{
case 0x549: /*0x10208c93*/
if ( v6 == 0 ) /*0x10208c9c*/
goto LABEL_1028; /*0x10208c9c*/
v165 = &byte_10672902[3 * v6]; /*0x10208ca2*/
while ( 1 ) /*0x10208cb0*/
{
if ( *v165 == 1 ) /*0x10208cb2*/
goto LABEL_1028; /*0x10208cb2*/
--v7; /*0x10208cb8*/
v165 -= 3; /*0x10208cb9*/
if ( v7 < 0 ) /*0x10208cbe*/
goto LABEL_1029; /*0x10208cbe*/
if ( v7 == 0 ) /*0x10208cc4*/
goto LABEL_1028; /*0x10208cc4*/
}
case 0x571: /*0x10208c93*/
if ( v6 != 0 ) /*0x10208cde*/
{
v166 = &byte_10672902[3 * v6]; /*0x10208ce4*/
do /*0x10208d04*/
{
if ( *v166 == 1 ) /*0x10208cf2*/
break; /*0x10208cf2*/
--v7; /*0x10208cf8*/
v166 -= 3; /*0x10208cf9*/
if ( v7 < 0 ) /*0x10208cfe*/
goto LABEL_1036; /*0x10208cfe*/
}
while ( v7 != 0 ); /*0x10208d04*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208d06*/
LABEL_1036:
v3 = 2018; /*0x10208d12*/
goto LABEL_1210; /*0x10208d17*/
case 0x582: /*0x10208c93*/
if ( v6 != 0 ) /*0x10208d1e*/
{
v167 = &byte_10672902[3 * v6]; /*0x10208d24*/
do /*0x10208d44*/
{
if ( *v167 == 1 ) /*0x10208d32*/
break; /*0x10208d32*/
--v7; /*0x10208d38*/
v167 -= 3; /*0x10208d39*/
if ( v7 < 0 ) /*0x10208d3e*/
goto LABEL_1043; /*0x10208d3e*/
}
while ( v7 != 0 ); /*0x10208d44*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208d46*/
LABEL_1043:
v3 = 2028; /*0x10208d52*/
goto LABEL_1210; /*0x10208d57*/
case 0x5F7: /*0x10208c93*/
if ( v6 != 0 ) /*0x10208d5e*/
{
v168 = &byte_10672902[3 * v6]; /*0x10208d64*/
do /*0x10208d84*/
{
if ( *v168 == 1 ) /*0x10208d72*/
break; /*0x10208d72*/
--v7; /*0x10208d78*/
v168 -= 3; /*0x10208d79*/
if ( v7 < 0 ) /*0x10208d7e*/
goto LABEL_1050; /*0x10208d7e*/
}
while ( v7 != 0 ); /*0x10208d84*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208d86*/
LABEL_1050:
v3 = 2081; /*0x10208d92*/
goto LABEL_1210; /*0x10208d97*/
case 0x5F9: /*0x10208c93*/
if ( v6 == 0 ) /*0x10208d9e*/
goto LABEL_1056; /*0x10208d9e*/
v169 = &byte_10672902[3 * v6]; /*0x10208da4*/
break; /*0x10208da4*/
default:
goto LABEL_1210;
}
do /*0x10208dc4*/
{
if ( *v169 == 1 ) /*0x10208db2*/
break; /*0x10208db2*/
--v7; /*0x10208db8*/
v169 -= 3; /*0x10208db9*/
if ( v7 < 0 ) /*0x10208dbe*/
goto LABEL_1057; /*0x10208dbe*/
}
while ( v7 != 0 ); /*0x10208dc4*/
LABEL_1056:
word_1078DAA4[4 * v204] = v7; /*0x10208dc6*/
LABEL_1057:
v3 = 2083; /*0x10208dd2*/
}
goto LABEL_1210; /*0x10208dd7*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x10208e22*/
{
if ( v164 == 2342 ) /*0x10208ef9*/
{
if ( v6 != 0 ) /*0x10208f01*/
{
v175 = &byte_10672902[3 * v6]; /*0x10208f07*/
do /*0x10208f24*/
{
if ( *v175 == 1 ) /*0x10208f12*/
break; /*0x10208f12*/
--v7; /*0x10208f18*/
v175 -= 3; /*0x10208f19*/
if ( v7 < 0 ) /*0x10208f1e*/
goto LABEL_1075; /*0x10208f1e*/
}
while ( v7 != 0 ); /*0x10208f24*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208f2a*/
v3 = 1880; /*0x10208f32*/
}
goto LABEL_1210; /*0x10208f37*/
}
if ( v164 != 1555 ) /*0x10208e28*/
{
v171 = v164 - 1533; /*0x10208e2e*/
if ( v171 == 0 ) /*0x10208e34*/
{
if ( v6 != 0 ) /*0x10208e80*/
{
v173 = &byte_10672902[3 * v6]; /*0x10208e86*/
do /*0x10208ea0*/
{
if ( *v173 == 1 ) /*0x10208e92*/
break; /*0x10208e92*/
--v7; /*0x10208e94*/
v173 -= 3; /*0x10208e95*/
if ( v7 < 0 ) /*0x10208e9a*/
goto LABEL_1082; /*0x10208e9a*/
}
while ( v7 != 0 ); /*0x10208ea0*/
}
word_1078DAA4[4 * v204] = v7; /*0x10208ea6*/
LABEL_1082:
v3 = 2088; /*0x10208eae*/
goto LABEL_1210; /*0x10208eb3*/
}
if ( v171 != 14 ) /*0x10208e3d*/
goto LABEL_1210; /*0x10208e3d*/
if ( v6 != 0 ) /*0x10208e45*/
{
v172 = &byte_10672902[3 * v6]; /*0x10208e4b*/
do /*0x10208e66*/
{
if ( *v172 == 1 ) /*0x10208e54*/
break; /*0x10208e54*/
--v7; /*0x10208e5a*/
v172 -= 3; /*0x10208e5b*/
if ( v7 < 0 ) /*0x10208e60*/
goto LABEL_1075; /*0x10208e60*/
}
while ( v7 != 0 ); /*0x10208e66*/
}
goto LABEL_1074; /*0x10208e66*/
}
if ( v6 != 0 ) /*0x10208eba*/
{
v174 = &byte_10672902[3 * v6]; /*0x10208ec0*/
do /*0x10208edb*/
{
if ( *v174 == 1 ) /*0x10208ec9*/
break; /*0x10208ec9*/
--v7; /*0x10208ecf*/
v174 -= 3; /*0x10208ed0*/
if ( v7 < 0 ) /*0x10208ed5*/
goto LABEL_1089; /*0x10208ed5*/
}
while ( v7 != 0 ); /*0x10208edb*/
}
break;
case 27: /*0x10208177*/
switch ( *((_WORD *)v5 + 6) ) /*0x10208f62*/
{
case 0x549: /*0x10208f62*/
if ( v6 == 0 ) /*0x10208f6b*/
goto LABEL_1104; /*0x10208f6b*/
v176 = &byte_10672902[3 * v6]; /*0x10208f71*/
while ( 1 ) /*0x10208f78*/
{
if ( *v176 == 1 ) /*0x10208f7a*/
goto LABEL_1104; /*0x10208f7a*/
--v7; /*0x10208f80*/
v176 -= 3; /*0x10208f81*/
if ( v7 < 0 ) /*0x10208f86*/
goto LABEL_1105; /*0x10208f86*/
if ( v7 == 0 ) /*0x10208f8c*/
goto LABEL_1104; /*0x10208f8c*/
}
case 0x571: /*0x10208f62*/
if ( v6 != 0 ) /*0x10208fa6*/
{
v177 = &byte_10672902[3 * v6]; /*0x10208fac*/
do /*0x10208fc7*/
{
if ( *v177 == 1 ) /*0x10208fb5*/
break; /*0x10208fb5*/
--v7; /*0x10208fbb*/
v177 -= 3; /*0x10208fbc*/
if ( v7 < 0 ) /*0x10208fc1*/
goto LABEL_1112; /*0x10208fc1*/
}
while ( v7 != 0 ); /*0x10208fc7*/
}
LABEL_1111:
word_1078DAA4[4 * v204] = v7; /*0x10208fc9*/
LABEL_1112:
v3 = 2126; /*0x10208fd5*/
goto LABEL_1210; /*0x10208fda*/
case 0x582: /*0x10208f62*/
if ( v6 != 0 ) /*0x10208fe1*/
{
v178 = &byte_10672902[3 * v6]; /*0x10208fe7*/
do /*0x10209004*/
{
if ( *v178 == 1 ) /*0x10208ff2*/
break; /*0x10208ff2*/
--v7; /*0x10208ff8*/
v178 -= 3; /*0x10208ff9*/
if ( v7 < 0 ) /*0x10208ffe*/
goto LABEL_1119; /*0x10208ffe*/
}
while ( v7 != 0 ); /*0x10209004*/
}
LABEL_1118:
word_1078DAA4[4 * v204] = v7; /*0x10209006*/
LABEL_1119:
v3 = 2135; /*0x10209012*/
goto LABEL_1210; /*0x10209017*/
case 0x5F7: /*0x10208f62*/
if ( v6 != 0 ) /*0x1020901e*/
{
v179 = &byte_10672902[3 * v6]; /*0x10209024*/
do /*0x10209044*/
{
if ( *v179 == 1 ) /*0x10209032*/
break; /*0x10209032*/
--v7; /*0x10209038*/
v179 -= 3; /*0x10209039*/
if ( v7 < 0 ) /*0x1020903e*/
goto LABEL_1126; /*0x1020903e*/
}
while ( v7 != 0 ); /*0x10209044*/
}
LABEL_1125:
word_1078DAA4[4 * v204] = v7; /*0x10209046*/
LABEL_1126:
v3 = 2194; /*0x10209052*/
goto LABEL_1210; /*0x10209057*/
case 0x5F9: /*0x10208f62*/
if ( v6 != 0 ) /*0x1020905e*/
{
v180 = &byte_10672902[3 * v6]; /*0x10209064*/
do /*0x10209080*/
{
if ( *v180 == 1 ) /*0x10209072*/
break; /*0x10209072*/
--v7; /*0x10209074*/
v180 -= 3; /*0x10209075*/
if ( v7 < 0 ) /*0x1020907a*/
goto LABEL_1133; /*0x1020907a*/
}
while ( v7 != 0 ); /*0x10209080*/
}
LABEL_1132:
word_1078DAA4[4 * v204] = v7; /*0x10209082*/
LABEL_1133:
v3 = 2195; /*0x1020908e*/
goto LABEL_1210; /*0x10209093*/
case 0x5FA: /*0x10208f62*/
if ( v6 != 0 ) /*0x1020909a*/
{
v181 = &byte_10672902[3 * v6]; /*0x102090a0*/
do /*0x102090bb*/
{
if ( *v181 == 1 ) /*0x102090a9*/
break; /*0x102090a9*/
--v7; /*0x102090af*/
v181 -= 3; /*0x102090b0*/
if ( v7 < 0 ) /*0x102090b5*/
goto LABEL_1140; /*0x102090b5*/
}
while ( v7 != 0 ); /*0x102090bb*/
}
LABEL_1139:
word_1078DAA4[4 * v204] = v7; /*0x102090bd*/
LABEL_1140:
v3 = 2196; /*0x102090c9*/
goto LABEL_1210; /*0x102090ce*/
case 0x5FD: /*0x10208f62*/
if ( v6 != 0 ) /*0x10209110*/
{
v183 = &byte_10672902[3 * v6]; /*0x10209116*/
do /*0x10209134*/
{
if ( *v183 == 1 ) /*0x10209122*/
break; /*0x10209122*/
--v7; /*0x10209128*/
v183 -= 3; /*0x10209129*/
if ( v7 < 0 ) /*0x1020912e*/
goto LABEL_1154; /*0x1020912e*/
}
while ( v7 != 0 ); /*0x10209134*/
}
LABEL_1153:
word_1078DAA4[4 * v204] = v7; /*0x10209136*/
LABEL_1154:
v3 = 2198; /*0x10209142*/
goto LABEL_1210; /*0x10209147*/
case 0x60B: /*0x10208f62*/
if ( v6 == 0 ) /*0x102090d5*/
goto LABEL_1146; /*0x102090d5*/
v182 = &byte_10672902[3 * v6]; /*0x102090db*/
do /*0x102090f6*/
{
if ( *v182 == 1 ) /*0x102090e4*/
break; /*0x102090e4*/
--v7; /*0x102090ea*/
v182 -= 3; /*0x102090eb*/
if ( v7 < 0 ) /*0x102090f0*/
goto LABEL_1147; /*0x102090f0*/
}
while ( v7 != 0 ); /*0x102090f6*/
goto LABEL_1146; /*0x102090f6*/
case 0x613: /*0x10208f62*/
if ( v6 != 0 ) /*0x1020914e*/
{
v184 = &byte_10672902[3 * v6]; /*0x10209154*/
do /*0x10209174*/
{
if ( *v184 == 1 ) /*0x10209162*/
break; /*0x10209162*/
--v7; /*0x10209168*/
v184 -= 3; /*0x10209169*/
if ( v7 < 0 ) /*0x1020916e*/
goto LABEL_1161; /*0x1020916e*/
}
while ( v7 != 0 ); /*0x10209174*/
}
LABEL_1160:
word_1078DAA4[4 * v204] = v7; /*0x10209176*/
LABEL_1161:
v3 = 2205; /*0x10209182*/
goto LABEL_1210; /*0x10209187*/
default:
v185 = byte_10672900[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1020918c*/
if ( v185 != 12 && v185 != 16 ) /*0x1020919f*/
goto LABEL_1210; /*0x1020919f*/
if ( v6 == 0 ) /*0x102091a7*/
goto LABEL_1169; /*0x102091a7*/
v186 = &byte_10672902[3 * v6]; /*0x102091ad*/
break; /*0x102091ad*/
}
do /*0x102091c9*/
{
if ( *v186 == 17 ) /*0x102091b7*/
break; /*0x102091b7*/
--v7; /*0x102091bd*/
v186 -= 3; /*0x102091be*/
if ( v7 < 0 ) /*0x102091c3*/
goto LABEL_1210; /*0x102091c3*/
}
while ( v7 != 0 ); /*0x102091c9*/
LABEL_1169:
word_1078DAA4[4 * v204] = v7; /*0x102091cb*/
goto LABEL_1210; /*0x102091d7*/
case 28: /*0x10208177*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x102091e5*/
if ( v187 > 0x1CF ) /*0x102091ef*/
{
v191 = v187 - 1561; /*0x102092b8*/
if ( v191 != 0 ) /*0x102092be*/
{
if ( v191 == 122 ) /*0x102092c7*/
{
if ( v6 != 0 ) /*0x102092cf*/
{
v192 = &byte_10672902[3 * v6]; /*0x102092d5*/
do /*0x102092f4*/
{
if ( *v192 == 1 ) /*0x102092e2*/
break; /*0x102092e2*/
--v7; /*0x102092e8*/
v192 -= 3; /*0x102092e9*/
if ( v7 < 0 ) /*0x102092ee*/
goto LABEL_1075; /*0x102092ee*/
}
while ( v7 != 0 ); /*0x102092f4*/
}
word_1078DAA4[4 * v204] = v7; /*0x102092fa*/
v3 = 1880; /*0x10209302*/
}
goto LABEL_1210; /*0x10209307*/
}
if ( v6 != 0 ) /*0x1020930e*/
{
v193 = &byte_10672902[3 * v6]; /*0x10209314*/
do /*0x10209334*/
{
if ( *v193 == 1 ) /*0x10209322*/
break; /*0x10209322*/
--v7; /*0x10209328*/
v193 -= 3; /*0x10209329*/
if ( v7 < 0 ) /*0x1020932e*/
goto LABEL_1209; /*0x1020932e*/
}
while ( v7 != 0 ); /*0x10209334*/
}
LABEL_1208:
word_1078DAA4[4 * v204] = v7; /*0x10209336*/
goto LABEL_1209; /*0x1020933a*/
}
switch ( v187 ) /*0x102091f5*/
{
case 0x4Cu: /*0x102091f5*/
if ( v6 != 0 ) /*0x1020923d*/
{
v189 = &byte_10672902[3 * v6]; /*0x10209243*/
do /*0x10209264*/
{
if ( *v189 == 1 ) /*0x10209252*/
break; /*0x10209252*/
--v7; /*0x10209258*/
v189 -= 3; /*0x10209259*/
if ( v7 < 0 ) /*0x1020925e*/
goto LABEL_1187; /*0x1020925e*/
}
while ( v7 != 0 ); /*0x10209264*/
}
word_1078DAA4[4 * v204] = v7; /*0x1020926a*/
LABEL_1187:
v3 = 1937; /*0x10209272*/
goto LABEL_1210; /*0x10209277*/
case 0x1B0u: /*0x102091f5*/
if ( v6 != 0 ) /*0x10209212*/
{
v188 = &byte_10672902[3 * v6]; /*0x10209218*/
do /*0x10209234*/
{
if ( *v188 == 1 ) /*0x10209222*/
break; /*0x10209222*/
--v7; /*0x10209228*/
v188 -= 3; /*0x10209229*/
if ( v7 < 0 ) /*0x1020922e*/
goto LABEL_1029; /*0x1020922e*/
}
while ( v7 != 0 ); /*0x10209234*/
}
LABEL_1028:
word_1078DAA4[4 * v204] = v7; /*0x10208cc6*/
LABEL_1029:
v3 = 1997; /*0x10208cd2*/
goto LABEL_1210; /*0x10208cd7*/
case 0x1CFu: /*0x102091f5*/
if ( v6 != 0 ) /*0x1020927e*/
{
v190 = &byte_10672902[3 * v6]; /*0x10209284*/
do /*0x102092a0*/
{
if ( *v190 == 1 ) /*0x10209292*/
break; /*0x10209292*/
--v7; /*0x10209294*/
v190 -= 3; /*0x10209295*/
if ( v7 < 0 ) /*0x1020929a*/
goto LABEL_1194; /*0x1020929a*/
}
while ( v7 != 0 ); /*0x102092a0*/
}
word_1078DAA4[4 * v204] = v7; /*0x102092a6*/
LABEL_1194:
v3 = 2020; /*0x102092ae*/
goto LABEL_1210; /*0x102092b3*/
default:
goto LABEL_1210; /*0x1020920a*/
}
default:
goto LABEL_1210; /*0x102091df*/
}
LABEL_1088:
word_1078DAA4[4 * v204] = v7; /*0x10208edd*/
LABEL_1089:
v3 = 1887; /*0x10208ee9*/
goto LABEL_1210; /*0x10208eee*/
}
LABEL_1105:
v3 = 2103; /*0x10208f9a*/
goto LABEL_1210; /*0x10208f9f*/
}
++v2; /*0x10206ad1*/
v4 += 6; /*0x10206ad2*/
if ( v2 >= v0 ) /*0x10206ad7*/
goto LABEL_1240; /*0x10206ad7*/
}
LABEL_1239:
v1 = v205; /*0x102094a5*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_1078DA8D; /*0x102094a9*/
v205 = ++v1; /*0x102094b6*/
}
while ( v1 < (unsigned __int8)byte_1078DA8D - 1 ); /*0x102094ba*/
}
return 0; /*0x102094c2*/
}
