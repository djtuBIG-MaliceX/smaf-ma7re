// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10196270
// address: 0x10196270
// end: 0x10198cca
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10196270()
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

v0 = (unsigned __int8)byte_107857B5; /*0x10196275*/
v1 = 0; /*0x1019627c*/
v205 = 0; /*0x10196283*/
if ( (unsigned __int8)byte_107857B5 > 1u ) /*0x10196287*/
{
do /*0x10198cba*/
{
v204 = 3 * v1; /*0x1019629e*/
if ( dword_107857C0[6 * v1] == 0 ) /*0x101962a2*/
{
v2 = v1 + 1; /*0x101962a8*/
v3 = 2350; /*0x101962ad*/
if ( v1 + 1 < v0 ) /*0x101962b2*/
{
v4 = &dword_107857C0[6 * v2]; /*0x101962bb*/
while ( *v4 != 2 ) /*0x101962c7*/
{
if ( *v4 == 0 ) /*0x101962cf*/
{
v5 = &dword_107857C0[6 * v2]; /*0x101962e1*/
if ( v5 == nullptr ) /*0x101962ea*/
break; /*0x101962ea*/
v6 = word_107857CC[4 * v204]; /*0x101962f4*/
v7 = v6; /*0x101962fc*/
v8 = byte_105A48CA[3 * v6]; /*0x10196306*/
switch ( v8 ) /*0x10196312*/
{
case 1: /*0x10196312*/
goto LABEL_1210; /*0x10196312*/
case 2: /*0x10196312*/
v9 = *((unsigned __int16 *)v5 + 6); /*0x1019631d*/
if ( v9 <= 0x8A0 ) /*0x10196326*/
{
if ( v9 != 2208 ) /*0x10196328*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1019633f*/
{
case 0x2B3: /*0x1019633f*/
goto LABEL_662;
case 0x2BF: /*0x1019633f*/
goto LABEL_882;
case 0x2C1: /*0x1019633f*/
goto LABEL_15;
case 0x2FD: /*0x1019633f*/
goto LABEL_235;
case 0x302: /*0x1019633f*/
goto LABEL_160;
default:
goto LABEL_1210;
}
}
LABEL_16:
v3 = 1890; /*0x10196350*/
goto LABEL_1210; /*0x10196355*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10196371*/
{
case 0x8A2: /*0x10196371*/
v3 = 1892; /*0x10196378*/
break; /*0x1019637d*/
case 0x8A9: /*0x10196371*/
v3 = 1898; /*0x10196382*/
break; /*0x10196387*/
case 0x8DC: /*0x10196371*/
v3 = 1945; /*0x1019638c*/
break; /*0x10196391*/
case 0x926: /*0x10196371*/
goto LABEL_408;
default:
break;
}
LABEL_1210:
v194 = (unsigned __int16)word_107857CC[4 * v204]; /*0x10198b47*/
if ( v6 != v194 ) /*0x10198b57*/
{
v195 = byte_105A48C8[3 * v6]; /*0x10198b61*/
if ( v195 == 21 || byte_105A48CA[3 * v6] == 1 ) /*0x10198b72*/
{
if ( byte_105A48C8[3 * v194] == 21 ) /*0x10198b80*/
goto LABEL_1219; /*0x10198b80*/
if ( byte_105A48CA[3 * v194] != 1 ) /*0x10198b8d*/
{
v196 = &dword_107857C8[2 * v204]; /*0x10198b9a*/
v197 = *v196 + 140; /*0x10198ba1*/
goto LABEL_1223; /*0x10198ba7*/
}
}
if ( byte_105A48C8[3 * v194] == 21 || byte_105A48CA[3 * v194] == 1 ) /*0x10198bc1*/
{
LABEL_1219:
if ( v195 != 21 && byte_105A48CA[3 * v6] != 1 ) /*0x10198bd6*/
{
v198 = dword_107857C8[2 * v204]; /*0x10198bdc*/
v196 = &dword_107857C8[2 * v204]; /*0x10198be9*/
if ( v198 <= 0x8C ) /*0x10198bf0*/
v197 = dword_10785794; /*0x10198bfa*/
else
v197 = v198 - 140; /*0x10198bf2*/
LABEL_1223:
*v196 = v197; /*0x10198c00*/
}
}
}
if ( v3 == 2350 ) /*0x10198c08*/
goto LABEL_1239; /*0x10198c08*/
v199 = *((unsigned __int16 *)v5 + 6); /*0x10198c0e*/
v200 = byte_105A48C8[3 * v199]; /*0x10198c12*/
if ( v200 == 21 || byte_105A48CA[3 * v199] == 1 ) /*0x10198c29*/
{
if ( byte_105A48C8[3 * v3] == 21 ) /*0x10198c37*/
goto LABEL_1233; /*0x10198c37*/
if ( byte_105A48CA[3 * v3] != 1 ) /*0x10198c44*/
{
v201 = v5[2] + 140; /*0x10198c4d*/
goto LABEL_1237; /*0x10198c52*/
}
}
if ( byte_105A48C8[3 * v3] == 21 || byte_105A48CA[3 * v3] == 1 ) /*0x10198c6c*/
{
LABEL_1233:
if ( v200 != 21 && byte_105A48CA[3 * v199] != 1 ) /*0x10198c82*/
{
v202 = v5[2]; /*0x10198c88*/
if ( v202 <= 0x8C ) /*0x10198c90*/
v201 = dword_10785794; /*0x10198c99*/
else
v201 = v202 - 140; /*0x10198c92*/
LABEL_1237:
v5[2] = v201; /*0x10198c9e*/
}
}
*((_WORD *)v5 + 6) = v3; /*0x10198ca1*/
goto LABEL_1239; /*0x10198ca1*/
case 3: /*0x10196312*/
switch ( *((_WORD *)v5 + 6) ) /*0x101963bc*/
{
case 0x549: /*0x101963bc*/
if ( v6 != 0 ) /*0x101963c5*/
{
v10 = &byte_105A48CA[3 * v6]; /*0x101963c7*/
do /*0x101963dc*/
{
if ( *v10 == 1 ) /*0x101963d2*/
break; /*0x101963d2*/
--v7; /*0x101963d4*/
v10 -= 3; /*0x101963d5*/
if ( v7 < 0 ) /*0x101963da*/
goto LABEL_29; /*0x101963da*/
}
while ( v7 != 0 ); /*0x101963dc*/
}
word_107857CC[4 * v204] = v7; /*0x101963e2*/
LABEL_29:
v3 = 171; /*0x101963ea*/
break; /*0x101963ef*/
case 0x571: /*0x101963bc*/
if ( v6 != 0 ) /*0x101963f6*/
{
v11 = &byte_105A48CA[3 * v6]; /*0x101963f8*/
do /*0x1019640c*/
{
if ( *v11 == 1 ) /*0x10196402*/
break; /*0x10196402*/
--v7; /*0x10196404*/
v11 -= 3; /*0x10196405*/
if ( v7 < 0 ) /*0x1019640a*/
goto LABEL_36; /*0x1019640a*/
}
while ( v7 != 0 ); /*0x1019640c*/
}
word_107857CC[4 * v204] = v7; /*0x10196412*/
LABEL_36:
v3 = 195; /*0x1019641a*/
break; /*0x1019641f*/
case 0x582: /*0x101963bc*/
if ( v6 != 0 ) /*0x10196426*/
{
v12 = &byte_105A48CA[3 * v6]; /*0x10196428*/
do /*0x1019643c*/
{
if ( *v12 == 1 ) /*0x10196432*/
break; /*0x10196432*/
--v7; /*0x10196434*/
v12 -= 3; /*0x10196435*/
if ( v7 < 0 ) /*0x1019643a*/
goto LABEL_43; /*0x1019643a*/
}
while ( v7 != 0 ); /*0x1019643c*/
}
word_107857CC[4 * v204] = v7; /*0x10196442*/
LABEL_43:
v3 = 205; /*0x1019644a*/
break; /*0x1019644f*/
case 0x5F7: /*0x101963bc*/
if ( v6 != 0 ) /*0x10196456*/
{
v13 = &byte_105A48CA[3 * v6]; /*0x10196458*/
do /*0x1019646c*/
{
if ( *v13 == 1 ) /*0x10196462*/
break; /*0x10196462*/
--v7; /*0x10196464*/
v13 -= 3; /*0x10196465*/
if ( v7 < 0 ) /*0x1019646a*/
goto LABEL_50; /*0x1019646a*/
}
while ( v7 != 0 ); /*0x1019646c*/
}
word_107857CC[4 * v204] = v7; /*0x10196472*/
LABEL_50:
v3 = 271; /*0x1019647a*/
break; /*0x1019647f*/
case 0x5F9: /*0x101963bc*/
if ( v6 != 0 ) /*0x10196486*/
{
v14 = &byte_105A48CA[3 * v6]; /*0x10196488*/
do /*0x1019649c*/
{
if ( *v14 == 1 ) /*0x10196492*/
break; /*0x10196492*/
--v7; /*0x10196494*/
v14 -= 3; /*0x10196495*/
if ( v7 < 0 ) /*0x1019649a*/
goto LABEL_57; /*0x1019649a*/
}
while ( v7 != 0 ); /*0x1019649c*/
}
word_107857CC[4 * v204] = v7; /*0x101964a2*/
LABEL_57:
v3 = 273; /*0x101964aa*/
break; /*0x101964af*/
case 0x5FA: /*0x101963bc*/
if ( v6 != 0 ) /*0x101964b6*/
{
v15 = &byte_105A48CA[3 * v6]; /*0x101964b8*/
do /*0x101964cc*/
{
if ( *v15 == 1 ) /*0x101964c2*/
break; /*0x101964c2*/
--v7; /*0x101964c4*/
v15 -= 3; /*0x101964c5*/
if ( v7 < 0 ) /*0x101964ca*/
goto LABEL_64; /*0x101964ca*/
}
while ( v7 != 0 ); /*0x101964cc*/
}
word_107857CC[4 * v204] = v7; /*0x101964d2*/
LABEL_64:
v3 = 275; /*0x101964da*/
break; /*0x101964df*/
case 0x5FD: /*0x101963bc*/
if ( v6 != 0 ) /*0x10196516*/
{
v17 = &byte_105A48CA[3 * v6]; /*0x10196518*/
do /*0x1019652c*/
{
if ( *v17 == 1 ) /*0x10196522*/
break; /*0x10196522*/
--v7; /*0x10196524*/
v17 -= 3; /*0x10196525*/
if ( v7 < 0 ) /*0x1019652a*/
goto LABEL_78; /*0x1019652a*/
}
while ( v7 != 0 ); /*0x1019652c*/
}
word_107857CC[4 * v204] = v7; /*0x10196532*/
LABEL_78:
v3 = 279; /*0x1019653a*/
break; /*0x1019653f*/
case 0x60B: /*0x101963bc*/
if ( v6 != 0 ) /*0x101964e6*/
{
v16 = &byte_105A48CA[3 * v6]; /*0x101964e8*/
do /*0x101964fc*/
{
if ( *v16 == 1 ) /*0x101964f2*/
break; /*0x101964f2*/
--v7; /*0x101964f4*/
v16 -= 3; /*0x101964f5*/
if ( v7 < 0 ) /*0x101964fa*/
goto LABEL_71; /*0x101964fa*/
}
while ( v7 != 0 ); /*0x101964fc*/
}
word_107857CC[4 * v204] = v7; /*0x10196502*/
LABEL_71:
v3 = 283; /*0x1019650a*/
break; /*0x1019650f*/
case 0x613: /*0x101963bc*/
if ( v6 != 0 ) /*0x10196546*/
{
v18 = &byte_105A48CA[3 * v6]; /*0x10196548*/
do /*0x1019655c*/
{
if ( *v18 == 1 ) /*0x10196552*/
break; /*0x10196552*/
--v7; /*0x10196554*/
v18 -= 3; /*0x10196555*/
if ( v7 < 0 ) /*0x1019655a*/
goto LABEL_85; /*0x1019655a*/
}
while ( v7 != 0 ); /*0x1019655c*/
}
word_107857CC[4 * v204] = v7; /*0x10196562*/
LABEL_85:
v3 = 288; /*0x1019656a*/
break; /*0x1019656f*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 4: /*0x10196312*/
case 13: /*0x10196312*/
switch ( *((_WORD *)v5 + 6) ) /*0x10196594*/
{
case 0x549: /*0x10196594*/
goto LABEL_821;
case 0x571: /*0x10196594*/
goto LABEL_828;
case 0x582: /*0x10196594*/
goto LABEL_835;
case 0x5F7: /*0x10196594*/
goto LABEL_842;
case 0x5F9: /*0x10196594*/
goto LABEL_849;
case 0x5FA: /*0x10196594*/
goto LABEL_856;
case 0x5FD: /*0x10196594*/
goto LABEL_870;
case 0x60B: /*0x10196594*/
goto LABEL_863;
case 0x613: /*0x10196594*/
goto LABEL_702;
default:
goto LABEL_1210;
}
case 5: /*0x10196312*/
v19 = *((unsigned __int16 *)v5 + 6); /*0x101965a4*/
if ( v19 > 0x5F7 ) /*0x101965ae*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x101966d1*/
{
case 0x5F9: /*0x101966d1*/
if ( v6 == 0 ) /*0x101966da*/
goto LABEL_219; /*0x101966da*/
v27 = &byte_105A48CA[3 * v6]; /*0x101966e0*/
while ( 1 ) /*0x101966e7*/
{
if ( *v27 == 1 ) /*0x101966e9*/
goto LABEL_219; /*0x101966e9*/
--v7; /*0x101966ef*/
v27 -= 3; /*0x101966f0*/
if ( v7 < 0 ) /*0x101966f5*/
goto LABEL_220; /*0x101966f5*/
if ( v7 == 0 ) /*0x101966fb*/
goto LABEL_219; /*0x101966fb*/
}
case 0x5FA: /*0x101966d1*/
if ( v6 != 0 ) /*0x10196704*/
{
v28 = &byte_105A48CA[3 * v6]; /*0x10196706*/
do /*0x1019671c*/
{
if ( *v28 == 1 ) /*0x10196712*/
break; /*0x10196712*/
--v7; /*0x10196714*/
v28 -= 3; /*0x10196715*/
if ( v7 < 0 ) /*0x1019671a*/
goto LABEL_139; /*0x1019671a*/
}
while ( v7 != 0 ); /*0x1019671c*/
}
word_107857CC[4 * v204] = v7; /*0x1019671e*/
LABEL_139:
v3 = 410; /*0x1019672a*/
goto LABEL_1210; /*0x1019672f*/
case 0x5FD: /*0x101966d1*/
if ( v6 != 0 ) /*0x10196766*/
{
v30 = &byte_105A48CA[3 * v6]; /*0x10196768*/
do /*0x1019677c*/
{
if ( *v30 == 1 ) /*0x10196772*/
break; /*0x10196772*/
--v7; /*0x10196774*/
v30 -= 3; /*0x10196775*/
if ( v7 < 0 ) /*0x1019677a*/
goto LABEL_153; /*0x1019677a*/
}
while ( v7 != 0 ); /*0x1019677c*/
}
word_107857CC[4 * v204] = v7; /*0x1019677e*/
LABEL_153:
v3 = 414; /*0x1019678a*/
goto LABEL_1210; /*0x1019678f*/
case 0x60B: /*0x101966d1*/
if ( v6 != 0 ) /*0x10196736*/
{
v29 = &byte_105A48CA[3 * v6]; /*0x10196738*/
do /*0x1019674c*/
{
if ( *v29 == 1 ) /*0x10196742*/
break; /*0x10196742*/
--v7; /*0x10196744*/
v29 -= 3; /*0x10196745*/
if ( v7 < 0 ) /*0x1019674a*/
goto LABEL_146; /*0x1019674a*/
}
while ( v7 != 0 ); /*0x1019674c*/
}
word_107857CC[4 * v204] = v7; /*0x1019674e*/
LABEL_146:
v3 = 422; /*0x1019675a*/
goto LABEL_1210; /*0x1019675f*/
case 0x613: /*0x101966d1*/
if ( v6 == 0 ) /*0x10196796*/
goto LABEL_159; /*0x10196796*/
v31 = &byte_105A48CA[3 * v6]; /*0x10196798*/
break; /*0x10196798*/
default:
goto LABEL_1210;
}
do /*0x101967ac*/
{
if ( *v31 == 1 ) /*0x101967a2*/
break; /*0x101967a2*/
--v7; /*0x101967a4*/
v31 -= 3; /*0x101967a5*/
if ( v7 < 0 ) /*0x101967aa*/
goto LABEL_160; /*0x101967aa*/
}
while ( v7 != 0 ); /*0x101967ac*/
LABEL_159:
word_107857CC[4 * v204] = v7; /*0x101967ae*/
LABEL_160:
v3 = 428; /*0x101967ba*/
goto LABEL_1210; /*0x101967bf*/
}
if ( v19 != 1527 ) /*0x101965b4*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x101965c0*/
{
v23 = v19 - 1393; /*0x1019661c*/
if ( v23 != 0 ) /*0x10196622*/
{
if ( v23 == 17 ) /*0x10196627*/
{
if ( v6 != 0 ) /*0x1019662f*/
{
v24 = &byte_105A48CA[3 * v6]; /*0x10196631*/
do /*0x10196644*/
{
if ( *v24 == 1 ) /*0x1019663a*/
break; /*0x1019663a*/
--v7; /*0x1019663c*/
v24 -= 3; /*0x1019663d*/
if ( v7 < 0 ) /*0x10196642*/
goto LABEL_112; /*0x10196642*/
}
while ( v7 != 0 ); /*0x10196644*/
}
word_107857CC[4 * v204] = v7; /*0x1019664a*/
LABEL_112:
v3 = 336; /*0x10196652*/
}
}
else
{
if ( v6 != 0 ) /*0x1019665e*/
{
v25 = &byte_105A48CA[3 * v6]; /*0x10196660*/
do /*0x10196673*/
{
if ( *v25 == 1 ) /*0x10196669*/
break; /*0x10196669*/
--v7; /*0x1019666b*/
v25 -= 3; /*0x1019666c*/
if ( v7 < 0 ) /*0x10196671*/
goto LABEL_119; /*0x10196671*/
}
while ( v7 != 0 ); /*0x10196673*/
}
word_107857CC[4 * v204] = v7; /*0x10196679*/
LABEL_119:
v3 = 323; /*0x10196681*/
}
goto LABEL_1210; /*0x10196657*/
}
if ( v19 != 1353 ) /*0x101965c2*/
{
v20 = v19 - 648; /*0x101965c4*/
if ( v20 != 0 ) /*0x101965ca*/
{
v21 = v20 - 57; /*0x101965cc*/
if ( v21 != 0 ) /*0x101965cf*/
{
if ( v21 == 17 ) /*0x101965d8*/
v3 = 377; /*0x101965de*/
}
else
{
LABEL_15:
v3 = 358; /*0x10196346*/
}
}
else
{
v3 = 294; /*0x101965e8*/
}
goto LABEL_1210; /*0x101965e3*/
}
if ( v6 != 0 ) /*0x101965f4*/
{
v22 = &byte_105A48CA[3 * v6]; /*0x101965fa*/
do /*0x10196615*/
{
if ( *v22 == 1 ) /*0x10196603*/
break; /*0x10196603*/
--v7; /*0x10196609*/
v22 -= 3; /*0x1019660a*/
if ( v7 < 0 ) /*0x1019660f*/
goto LABEL_189; /*0x1019660f*/
}
while ( v7 != 0 ); /*0x10196615*/
}
goto LABEL_188; /*0x10196615*/
}
if ( v6 != 0 ) /*0x1019668d*/
{
v26 = &byte_105A48CA[3 * v6]; /*0x10196693*/
do /*0x101966b4*/
{
if ( *v26 == 1 ) /*0x101966a2*/
break; /*0x101966a2*/
--v7; /*0x101966a8*/
v26 -= 3; /*0x101966a9*/
if ( v7 < 0 ) /*0x101966ae*/
goto LABEL_199; /*0x101966ae*/
}
while ( v7 != 0 ); /*0x101966b4*/
}
LABEL_198:
word_107857CC[4 * v204] = v7; /*0x1019690e*/
LABEL_199:
v3 = 407; /*0x1019691a*/
goto LABEL_1210; /*0x1019691f*/
case 6: /*0x10196312*/
v32 = *((unsigned __int16 *)v5 + 6); /*0x101967cd*/
if ( v32 <= 0x5FD ) /*0x101967d6*/
{
if ( v32 != 1533 ) /*0x101967d8*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x101967f5*/
{
case 0x549: /*0x101967f5*/
goto LABEL_893;
case 0x571: /*0x101967f5*/
goto LABEL_900;
case 0x582: /*0x101967f5*/
goto LABEL_907;
case 0x5F7: /*0x101967f5*/
goto LABEL_914;
case 0x5F9: /*0x101967f5*/
goto LABEL_921;
case 0x5FA: /*0x101967f5*/
goto LABEL_928;
default:
goto LABEL_1210;
}
}
goto LABEL_935; /*0x101967d8*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10196801*/
{
if ( v32 != 2208 ) /*0x10196803*/
{
v33 = v32 - 1547; /*0x10196809*/
if ( v33 != 0 ) /*0x1019680e*/
{
if ( v33 == 8 ) /*0x10196817*/
v3 = 1690; /*0x1019681d*/
goto LABEL_1210; /*0x10196822*/
}
goto LABEL_953; /*0x1019680e*/
}
goto LABEL_1209; /*0x10196803*/
}
if ( v32 != 2210 ) /*0x1019682c*/
{
if ( v32 == 2342 ) /*0x10196833*/
v3 = 1880; /*0x10196839*/
goto LABEL_1210; /*0x1019683e*/
}
goto LABEL_173; /*0x1019682c*/
case 7: /*0x10196312*/
v34 = *((unsigned __int16 *)v5 + 6); /*0x10196856*/
if ( v34 > 0x5F9 ) /*0x10196860*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x101969cd*/
{
case 0x5FA: /*0x101969cd*/
if ( v6 != 0 ) /*0x101969d6*/
{
v44 = &byte_105A48CA[3 * v6]; /*0x101969d8*/
do /*0x101969ec*/
{
if ( *v44 == 1 ) /*0x101969e2*/
break; /*0x101969e2*/
--v7; /*0x101969e4*/
v44 -= 3; /*0x101969e5*/
if ( v7 < 0 ) /*0x101969ea*/
goto LABEL_228; /*0x101969ea*/
}
while ( v7 != 0 ); /*0x101969ec*/
}
word_107857CC[4 * v204] = v7; /*0x101969ee*/
LABEL_228:
v3 = 410; /*0x101969fa*/
goto LABEL_1210; /*0x101969ff*/
case 0x5FD: /*0x101969cd*/
if ( v6 != 0 ) /*0x10196a36*/
{
v46 = &byte_105A48CA[3 * v6]; /*0x10196a38*/
do /*0x10196a4c*/
{
if ( *v46 == 1 ) /*0x10196a42*/
break; /*0x10196a42*/
--v7; /*0x10196a44*/
v46 -= 3; /*0x10196a45*/
if ( v7 < 0 ) /*0x10196a4a*/
goto LABEL_242; /*0x10196a4a*/
}
while ( v7 != 0 ); /*0x10196a4c*/
}
word_107857CC[4 * v204] = v7; /*0x10196a4e*/
LABEL_242:
v3 = 414; /*0x10196a5a*/
goto LABEL_1210; /*0x10196a5f*/
case 0x60B: /*0x101969cd*/
if ( v6 != 0 ) /*0x10196a06*/
{
v45 = &byte_105A48CA[3 * v6]; /*0x10196a08*/
do /*0x10196a1c*/
{
if ( *v45 == 1 ) /*0x10196a12*/
break; /*0x10196a12*/
--v7; /*0x10196a14*/
v45 -= 3; /*0x10196a15*/
if ( v7 < 0 ) /*0x10196a1a*/
goto LABEL_235; /*0x10196a1a*/
}
while ( v7 != 0 ); /*0x10196a1c*/
}
word_107857CC[4 * v204] = v7; /*0x10196a1e*/
LABEL_235:
v3 = 422; /*0x10196a2a*/
goto LABEL_1210; /*0x10196a2f*/
case 0x613: /*0x101969cd*/
if ( v6 == 0 ) /*0x10196a66*/
goto LABEL_248; /*0x10196a66*/
v47 = &byte_105A48CA[3 * v6]; /*0x10196a68*/
break; /*0x10196a68*/
case 0x619: /*0x101969cd*/
goto LABEL_1209;
case 0x693: /*0x101969cd*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x10196a7c*/
{
if ( *v47 == 1 ) /*0x10196a72*/
break; /*0x10196a72*/
--v7; /*0x10196a74*/
v47 -= 3; /*0x10196a75*/
if ( v7 < 0 ) /*0x10196a7a*/
goto LABEL_249; /*0x10196a7a*/
}
while ( v7 != 0 ); /*0x10196a7c*/
LABEL_248:
word_107857CC[4 * v204] = v7; /*0x10196a7e*/
LABEL_249:
v3 = 428; /*0x10196a8a*/
goto LABEL_1210; /*0x10196a8f*/
}
if ( v34 == 1529 ) /*0x10196866*/
{
if ( v6 != 0 ) /*0x10196986*/
{
v43 = &byte_105A48CA[3 * v6]; /*0x10196988*/
do /*0x1019699c*/
{
if ( *v43 == 1 ) /*0x10196992*/
break; /*0x10196992*/
--v7; /*0x10196994*/
v43 -= 3; /*0x10196995*/
if ( v7 < 0 ) /*0x1019699a*/
goto LABEL_220; /*0x1019699a*/
}
while ( v7 != 0 ); /*0x1019699c*/
}
LABEL_219:
word_107857CC[4 * v204] = v7; /*0x1019699e*/
LABEL_220:
v3 = 409; /*0x101969aa*/
goto LABEL_1210; /*0x101969af*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x549u ) /*0x10196872*/
{
v38 = v34 - 1393; /*0x101968d4*/
if ( v38 == 0 ) /*0x101968da*/
{
if ( v6 != 0 ) /*0x10196956*/
{
v42 = &byte_105A48CA[3 * v6]; /*0x10196958*/
do /*0x1019696c*/
{
if ( *v42 == 1 ) /*0x10196962*/
break; /*0x10196962*/
--v7; /*0x10196964*/
v42 -= 3; /*0x10196965*/
if ( v7 < 0 ) /*0x1019696a*/
goto LABEL_213; /*0x1019696a*/
}
while ( v7 != 0 ); /*0x1019696c*/
}
word_107857CC[4 * v204] = v7; /*0x10196972*/
LABEL_213:
v3 = 323; /*0x1019697a*/
goto LABEL_1210; /*0x1019697f*/
}
v39 = v38 - 17; /*0x101968e0*/
if ( v39 == 0 ) /*0x101968e3*/
{
if ( v6 != 0 ) /*0x10196926*/
{
v41 = &byte_105A48CA[3 * v6]; /*0x10196928*/
do /*0x1019693c*/
{
if ( *v41 == 1 ) /*0x10196932*/
break; /*0x10196932*/
--v7; /*0x10196934*/
v41 -= 3; /*0x10196935*/
if ( v7 < 0 ) /*0x1019693a*/
goto LABEL_206; /*0x1019693a*/
}
while ( v7 != 0 ); /*0x1019693c*/
}
word_107857CC[4 * v204] = v7; /*0x10196942*/
LABEL_206:
v3 = 336; /*0x1019694a*/
goto LABEL_1210; /*0x1019694f*/
}
if ( v39 != 117 ) /*0x101968e8*/
goto LABEL_1210; /*0x101968e8*/
if ( v6 != 0 ) /*0x101968f0*/
{
v40 = &byte_105A48CA[3 * v6]; /*0x101968f2*/
do /*0x1019690c*/
{
if ( *v40 == 1 ) /*0x10196902*/
break; /*0x10196902*/
--v7; /*0x10196904*/
v40 -= 3; /*0x10196905*/
if ( v7 < 0 ) /*0x1019690a*/
goto LABEL_199; /*0x1019690a*/
}
while ( v7 != 0 ); /*0x1019690c*/
}
goto LABEL_198; /*0x1019690c*/
}
if ( v34 == 1353 ) /*0x10196874*/
{
if ( v6 != 0 ) /*0x101968a0*/
{
v37 = &byte_105A48CA[3 * v6]; /*0x101968a2*/
do /*0x101968bc*/
{
if ( *v37 == 1 ) /*0x101968b2*/
break; /*0x101968b2*/
--v7; /*0x101968b4*/
v37 -= 3; /*0x101968b5*/
if ( v7 < 0 ) /*0x101968ba*/
goto LABEL_189; /*0x101968ba*/
}
while ( v7 != 0 ); /*0x101968bc*/
}
LABEL_188:
word_107857CC[4 * v204] = v7; /*0x101968be*/
LABEL_189:
v3 = 291; /*0x101968ca*/
goto LABEL_1210; /*0x101968cf*/
}
v35 = v34 - 76; /*0x10196876*/
if ( v35 == 0 ) /*0x10196879*/
{
LABEL_582:
v3 = 1937; /*0x10197588*/
goto LABEL_1210; /*0x1019758d*/
}
v36 = v35 - 356; /*0x1019687f*/
if ( v36 != 0 ) /*0x10196885*/
{
if ( v36 == 31 ) /*0x1019688e*/
v3 = 2020; /*0x10196894*/
goto LABEL_1210; /*0x10196899*/
}
goto LABEL_1029; /*0x10196885*/
case 8: /*0x10196312*/
v48 = *((unsigned __int16 *)v5 + 6); /*0x10196a99*/
if ( v48 == 1547 ) /*0x10196aa3*/
{
if ( v6 != 0 ) /*0x10196add*/
{
v50 = &byte_105A48CA[3 * v6]; /*0x10196adf*/
do /*0x10196af2*/
{
if ( *v50 == 1 ) /*0x10196ae8*/
break; /*0x10196ae8*/
--v7; /*0x10196aea*/
v50 -= 3; /*0x10196aeb*/
if ( v7 < 0 ) /*0x10196af0*/
goto LABEL_265; /*0x10196af0*/
}
while ( v7 != 0 ); /*0x10196af2*/
}
word_107857CC[4 * v204] = v7; /*0x10196af8*/
LABEL_265:
v3 = 1683; /*0x10196b00*/
goto LABEL_1210; /*0x10196b05*/
}
if ( v48 != 2342 ) /*0x10196aab*/
goto LABEL_1210; /*0x10196aab*/
if ( v6 != 0 ) /*0x10196ab3*/
{
v49 = &byte_105A48CA[3 * v6]; /*0x10196ab9*/
do /*0x10196ad4*/
{
if ( *v49 == 1 ) /*0x10196ac2*/
break; /*0x10196ac2*/
--v7; /*0x10196ac8*/
v49 -= 3; /*0x10196ac9*/
if ( v7 < 0 ) /*0x10196ace*/
goto LABEL_1075; /*0x10196ace*/
}
while ( v7 != 0 ); /*0x10196ad4*/
}
LABEL_1074:
word_107857CC[4 * v204] = v7; /*0x10198668*/
LABEL_1075:
v3 = 1880; /*0x10198674*/
goto LABEL_1210; /*0x10198679*/
case 9: /*0x10196312*/
v51 = *((unsigned __int16 *)v5 + 6); /*0x10196b13*/
if ( v51 <= 0x549 ) /*0x10196b1d*/
{
if ( v51 != 1353 ) /*0x10196b1f*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10196b37*/
{
case 0x123: /*0x10196b37*/
goto LABEL_595;
case 0x126: /*0x10196b37*/
goto LABEL_510;
case 0x128: /*0x10196b37*/
goto LABEL_583;
case 0x12B: /*0x10196b37*/
goto LABEL_584;
case 0x138: /*0x10196b37*/
goto LABEL_585;
case 0x14A: /*0x10196b37*/
goto LABEL_588;
case 0x150: /*0x10196b37*/
goto LABEL_612;
case 0x199: /*0x10196b37*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
if ( v6 != 0 ) /*0x10196b40*/
{
v52 = &byte_105A48CA[3 * v6]; /*0x10196b46*/
do /*0x10196b64*/
{
if ( *v52 == 1 ) /*0x10196b52*/
break; /*0x10196b52*/
--v7; /*0x10196b58*/
v52 -= 3; /*0x10196b59*/
if ( v7 < 0 ) /*0x10196b5e*/
goto LABEL_595; /*0x10196b5e*/
}
while ( v7 != 0 ); /*0x10196b64*/
}
LABEL_594:
word_107857CC[4 * v204] = v7; /*0x101975fe*/
LABEL_595:
v3 = 646; /*0x1019760a*/
goto LABEL_1210; /*0x1019760f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x10196b84*/
{
case 0x571: /*0x10196b84*/
if ( v6 == 0 ) /*0x10196b8d*/
goto LABEL_604; /*0x10196b8d*/
v53 = &byte_105A48CA[3 * v6]; /*0x10196b93*/
while ( 1 ) /*0x10196ba0*/
{
if ( *v53 == 1 ) /*0x10196ba2*/
goto LABEL_604; /*0x10196ba2*/
--v7; /*0x10196ba8*/
v53 -= 3; /*0x10196ba9*/
if ( v7 < 0 ) /*0x10196bae*/
goto LABEL_605; /*0x10196bae*/
if ( v7 == 0 ) /*0x10196bb4*/
goto LABEL_604; /*0x10196bb4*/
}
case 0x582: /*0x10196b84*/
if ( v6 != 0 ) /*0x10196bbd*/
{
v54 = &byte_105A48CA[3 * v6]; /*0x10196bc3*/
do /*0x10196be4*/
{
if ( *v54 == 1 ) /*0x10196bd2*/
break; /*0x10196bd2*/
--v7; /*0x10196bd8*/
v54 -= 3; /*0x10196bd9*/
if ( v7 < 0 ) /*0x10196bde*/
goto LABEL_612; /*0x10196bde*/
}
while ( v7 != 0 ); /*0x10196be4*/
}
LABEL_611:
word_107857CC[4 * v204] = v7; /*0x1019768e*/
LABEL_612:
v3 = 682; /*0x1019769a*/
goto LABEL_1210; /*0x1019769f*/
case 0x5F7: /*0x10196b84*/
if ( v6 == 0 ) /*0x10196bed*/
goto LABEL_618; /*0x10196bed*/
v55 = &byte_105A48CA[3 * v6]; /*0x10196bf3*/
do /*0x10196c14*/
{
if ( *v55 == 1 ) /*0x10196c02*/
break; /*0x10196c02*/
--v7; /*0x10196c08*/
v55 -= 3; /*0x10196c09*/
if ( v7 < 0 ) /*0x10196c0e*/
goto LABEL_619; /*0x10196c0e*/
}
while ( v7 != 0 ); /*0x10196c14*/
goto LABEL_618; /*0x10196c14*/
case 0x5F9: /*0x10196b84*/
if ( v6 == 0 ) /*0x10196c1d*/
goto LABEL_625; /*0x10196c1d*/
v56 = &byte_105A48CA[3 * v6]; /*0x10196c23*/
do /*0x10196c44*/
{
if ( *v56 == 1 ) /*0x10196c32*/
break; /*0x10196c32*/
--v7; /*0x10196c38*/
v56 -= 3; /*0x10196c39*/
if ( v7 < 0 ) /*0x10196c3e*/
goto LABEL_626; /*0x10196c3e*/
}
while ( v7 != 0 ); /*0x10196c44*/
goto LABEL_625; /*0x10196c44*/
case 0x5FA: /*0x10196b84*/
if ( v6 == 0 ) /*0x10196c4d*/
goto LABEL_632; /*0x10196c4d*/
v57 = &byte_105A48CA[3 * v6]; /*0x10196c53*/
do /*0x10196c74*/
{
if ( *v57 == 1 ) /*0x10196c62*/
break; /*0x10196c62*/
--v7; /*0x10196c68*/
v57 -= 3; /*0x10196c69*/
if ( v7 < 0 ) /*0x10196c6e*/
goto LABEL_633; /*0x10196c6e*/
}
while ( v7 != 0 ); /*0x10196c74*/
goto LABEL_632; /*0x10196c74*/
case 0x5FD: /*0x10196b84*/
if ( v6 != 0 ) /*0x10196cac*/
{
v59 = &byte_105A48CA[3 * v6]; /*0x10196cae*/
do /*0x10196cc1*/
{
if ( *v59 == 1 ) /*0x10196cb7*/
break; /*0x10196cb7*/
--v7; /*0x10196cb9*/
v59 -= 3; /*0x10196cba*/
if ( v7 < 0 ) /*0x10196cbf*/
goto LABEL_320; /*0x10196cbf*/
}
while ( v7 != 0 ); /*0x10196cc1*/
}
word_107857CC[4 * v204] = v7; /*0x10196cc3*/
LABEL_320:
v3 = 759; /*0x10196ccf*/
goto LABEL_1210; /*0x10196cd4*/
case 0x60B: /*0x10196b84*/
if ( v6 != 0 ) /*0x10196c7d*/
{
v58 = &byte_105A48CA[3 * v6]; /*0x10196c7f*/
do /*0x10196c92*/
{
if ( *v58 == 1 ) /*0x10196c88*/
break; /*0x10196c88*/
--v7; /*0x10196c8a*/
v58 -= 3; /*0x10196c8b*/
if ( v7 < 0 ) /*0x10196c90*/
goto LABEL_313; /*0x10196c90*/
}
while ( v7 != 0 ); /*0x10196c92*/
}
word_107857CC[4 * v204] = v7; /*0x10196c94*/
LABEL_313:
v3 = 765; /*0x10196ca0*/
goto LABEL_1210; /*0x10196ca5*/
case 0x613: /*0x10196b84*/
if ( v6 == 0 ) /*0x10196cdb*/
goto LABEL_326; /*0x10196cdb*/
v60 = &byte_105A48CA[3 * v6]; /*0x10196cdd*/
break; /*0x10196cdd*/
default:
goto LABEL_1210;
}
do /*0x10196cf0*/
{
if ( *v60 == 1 ) /*0x10196ce6*/
break; /*0x10196ce6*/
--v7; /*0x10196ce8*/
v60 -= 3; /*0x10196ce9*/
if ( v7 < 0 ) /*0x10196cee*/
goto LABEL_327; /*0x10196cee*/
}
while ( v7 != 0 ); /*0x10196cf0*/
goto LABEL_326; /*0x10196cf0*/
case 10: /*0x10196312*/
v61 = *((unsigned __int16 *)v5 + 6); /*0x10196d15*/
if ( v61 <= 0x5FA ) /*0x10196d1d*/
{
if ( v61 == 1530 ) /*0x10196d23*/
{
if ( v6 != 0 ) /*0x10196e38*/
{
v67 = &byte_105A48CA[3 * v6]; /*0x10196e3a*/
do /*0x10196e4e*/
{
if ( *v67 == 9 ) /*0x10196e44*/
break; /*0x10196e44*/
--v7; /*0x10196e46*/
v67 -= 3; /*0x10196e47*/
if ( v7 < 0 ) /*0x10196e4c*/
goto LABEL_373; /*0x10196e4c*/
}
while ( v7 != 0 ); /*0x10196e4e*/
}
word_107857CC[4 * v204] = v7; /*0x10196e54*/
LABEL_373:
v3 = 152; /*0x10196e5c*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10196d42*/
{
case 0x549: /*0x10196d42*/
if ( v6 != 0 ) /*0x10196d4b*/
{
v62 = &byte_105A48CA[3 * v6]; /*0x10196d4d*/
do /*0x10196d61*/
{
if ( *v62 == 9 ) /*0x10196d57*/
break; /*0x10196d57*/
--v7; /*0x10196d59*/
v62 -= 3; /*0x10196d5a*/
if ( v7 < 0 ) /*0x10196d5f*/
goto LABEL_338; /*0x10196d5f*/
}
while ( v7 != 0 ); /*0x10196d61*/
}
word_107857CC[4 * v204] = v7; /*0x10196d63*/
LABEL_338:
v3 = 0; /*0x10196d6f*/
goto LABEL_1210; /*0x10196d71*/
case 0x571: /*0x10196d42*/
if ( v6 != 0 ) /*0x10196d78*/
{
v63 = &byte_105A48CA[3 * v6]; /*0x10196d7a*/
do /*0x10196d8e*/
{
if ( *v63 == 9 ) /*0x10196d84*/
break; /*0x10196d84*/
--v7; /*0x10196d86*/
v63 -= 3; /*0x10196d87*/
if ( v7 < 0 ) /*0x10196d8c*/
goto LABEL_345; /*0x10196d8c*/
}
while ( v7 != 0 ); /*0x10196d8e*/
}
word_107857CC[4 * v204] = v7; /*0x10196d90*/
LABEL_345:
v3 = 36; /*0x10196d9c*/
goto LABEL_1210; /*0x10196da1*/
case 0x582: /*0x10196d42*/
if ( v6 != 0 ) /*0x10196da8*/
{
v64 = &byte_105A48CA[3 * v6]; /*0x10196daa*/
do /*0x10196dbe*/
{
if ( *v64 == 9 ) /*0x10196db4*/
break; /*0x10196db4*/
--v7; /*0x10196db6*/
v64 -= 3; /*0x10196db7*/
if ( v7 < 0 ) /*0x10196dbc*/
goto LABEL_352; /*0x10196dbc*/
}
while ( v7 != 0 ); /*0x10196dbe*/
}
word_107857CC[4 * v204] = v7; /*0x10196dc0*/
LABEL_352:
v3 = 51; /*0x10196dcc*/
goto LABEL_1210; /*0x10196dd1*/
case 0x5F7: /*0x10196d42*/
if ( v6 != 0 ) /*0x10196dd8*/
{
v65 = &byte_105A48CA[3 * v6]; /*0x10196dda*/
do /*0x10196dee*/
{
if ( *v65 == 9 ) /*0x10196de4*/
break; /*0x10196de4*/
--v7; /*0x10196de6*/
v65 -= 3; /*0x10196de7*/
if ( v7 < 0 ) /*0x10196dec*/
goto LABEL_359; /*0x10196dec*/
}
while ( v7 != 0 ); /*0x10196dee*/
}
word_107857CC[4 * v204] = v7; /*0x10196df0*/
LABEL_359:
v3 = 148; /*0x10196dfc*/
goto LABEL_1210; /*0x10196e01*/
case 0x5F9: /*0x10196d42*/
if ( v6 == 0 ) /*0x10196e08*/
goto LABEL_365; /*0x10196e08*/
v66 = &byte_105A48CA[3 * v6]; /*0x10196e0a*/
break; /*0x10196e0a*/
default:
goto LABEL_401;
}
do /*0x10196e1e*/
{
if ( *v66 == 9 ) /*0x10196e14*/
break; /*0x10196e14*/
--v7; /*0x10196e16*/
v66 -= 3; /*0x10196e17*/
if ( v7 < 0 ) /*0x10196e1c*/
goto LABEL_366; /*0x10196e1c*/
}
while ( v7 != 0 ); /*0x10196e1e*/
LABEL_365:
word_107857CC[4 * v204] = v7; /*0x10196e20*/
LABEL_366:
v3 = 150; /*0x10196e2c*/
}
goto LABEL_1210; /*0x10196e31*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x10196e6c*/
{
if ( v61 == 2208 ) /*0x10196f1f*/
goto LABEL_16; /*0x10196f1f*/
if ( v61 == 2342 ) /*0x10196f2b*/
{
LABEL_408:
v3 = 1989; /*0x10196f6a*/
goto LABEL_1210; /*0x10196f6f*/
}
}
else
{
if ( v61 == 1555 ) /*0x10196e72*/
{
if ( v6 != 0 ) /*0x10196eeb*/
{
v71 = &byte_105A48CA[3 * v6]; /*0x10196eed*/
do /*0x10196f01*/
{
if ( *v71 == 9 ) /*0x10196ef7*/
break; /*0x10196ef7*/
--v7; /*0x10196ef9*/
v71 -= 3; /*0x10196efa*/
if ( v7 < 0 ) /*0x10196eff*/
goto LABEL_398; /*0x10196eff*/
}
while ( v7 != 0 ); /*0x10196f01*/
}
word_107857CC[4 * v204] = v7; /*0x10196f07*/
LABEL_398:
v3 = 166; /*0x10196f0f*/
goto LABEL_1210; /*0x10196f14*/
}
v68 = v61 - 1533; /*0x10196e78*/
if ( v68 == 0 ) /*0x10196e7e*/
{
if ( v6 != 0 ) /*0x10196ebb*/
{
v70 = &byte_105A48CA[3 * v6]; /*0x10196ebd*/
do /*0x10196ed1*/
{
if ( *v70 == 9 ) /*0x10196ec7*/
break; /*0x10196ec7*/
--v7; /*0x10196ec9*/
v70 -= 3; /*0x10196eca*/
if ( v7 < 0 ) /*0x10196ecf*/
goto LABEL_391; /*0x10196ecf*/
}
while ( v7 != 0 ); /*0x10196ed1*/
}
word_107857CC[4 * v204] = v7; /*0x10196ed7*/
LABEL_391:
v3 = 155; /*0x10196edf*/
goto LABEL_1210; /*0x10196ee4*/
}
if ( v68 == 14 ) /*0x10196e83*/
{
if ( v6 != 0 ) /*0x10196e8b*/
{
v69 = &byte_105A48CA[3 * v6]; /*0x10196e8d*/
do /*0x10196ea1*/
{
if ( *v69 == 9 ) /*0x10196e97*/
break; /*0x10196e97*/
--v7; /*0x10196e99*/
v69 -= 3; /*0x10196e9a*/
if ( v7 < 0 ) /*0x10196e9f*/
goto LABEL_384; /*0x10196e9f*/
}
while ( v7 != 0 ); /*0x10196ea1*/
}
word_107857CC[4 * v204] = v7; /*0x10196ea7*/
LABEL_384:
v3 = 159; /*0x10196eaf*/
goto LABEL_1210; /*0x10196eb4*/
}
}
LABEL_401:
if ( byte_105A48C8[3 * *((unsigned __int16 *)v5 + 6)] == 10 ) /*0x10196f35*/
{
if ( v6 != 0 ) /*0x10196f3d*/
{
v72 = &byte_105A48CA[3 * v6]; /*0x10196f3f*/
do /*0x10196f57*/
{
if ( *v72 == 9 ) /*0x10196f49*/
break; /*0x10196f49*/
--v7; /*0x10196f4b*/
v72 -= 3; /*0x10196f4c*/
if ( v7 < 0 ) /*0x10196f51*/
goto LABEL_1210; /*0x10196f51*/
}
while ( v7 != 0 ); /*0x10196f57*/
}
word_107857CC[4 * v204] = v7; /*0x10196f5d*/
}
goto LABEL_1210; /*0x10196f65*/
case 11: /*0x10196312*/
switch ( *((_WORD *)v5 + 6) ) /*0x10196f9a*/
{
case 0x549: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10196fa3*/
{
v73 = &byte_105A48CA[3 * v6]; /*0x10196fa5*/
do /*0x10196fbd*/
{
if ( *v73 == 9 ) /*0x10196fb3*/
break; /*0x10196fb3*/
--v7; /*0x10196fb5*/
v73 -= 3; /*0x10196fb6*/
if ( v7 < 0 ) /*0x10196fbb*/
goto LABEL_417; /*0x10196fbb*/
}
while ( v7 != 0 ); /*0x10196fbd*/
}
word_107857CC[4 * v204] = v7; /*0x10196fc3*/
LABEL_417:
v3 = 773; /*0x10196fcb*/
break; /*0x10196fd0*/
case 0x555: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10196fd7*/
{
v74 = &byte_105A48CA[3 * v6]; /*0x10196fd9*/
do /*0x10196fed*/
{
if ( *v74 == 9 ) /*0x10196fe3*/
break; /*0x10196fe3*/
--v7; /*0x10196fe5*/
v74 -= 3; /*0x10196fe6*/
if ( v7 < 0 ) /*0x10196feb*/
goto LABEL_424; /*0x10196feb*/
}
while ( v7 != 0 ); /*0x10196fed*/
}
word_107857CC[4 * v204] = v7; /*0x10196ff3*/
LABEL_424:
v3 = 783; /*0x10196ffb*/
break; /*0x10197000*/
case 0x571: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10197007*/
{
v75 = &byte_105A48CA[3 * v6]; /*0x10197009*/
do /*0x1019701d*/
{
if ( *v75 == 9 ) /*0x10197013*/
break; /*0x10197013*/
--v7; /*0x10197015*/
v75 -= 3; /*0x10197016*/
if ( v7 < 0 ) /*0x1019701b*/
goto LABEL_431; /*0x1019701b*/
}
while ( v7 != 0 ); /*0x1019701d*/
}
word_107857CC[4 * v204] = v7; /*0x10197023*/
LABEL_431:
v3 = 802; /*0x1019702b*/
break; /*0x10197030*/
case 0x582: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10197037*/
{
v76 = &byte_105A48CA[3 * v6]; /*0x10197039*/
do /*0x1019704d*/
{
if ( *v76 == 9 ) /*0x10197043*/
break; /*0x10197043*/
--v7; /*0x10197045*/
v76 -= 3; /*0x10197046*/
if ( v7 < 0 ) /*0x1019704b*/
goto LABEL_438; /*0x1019704b*/
}
while ( v7 != 0 ); /*0x1019704d*/
}
word_107857CC[4 * v204] = v7; /*0x10197053*/
LABEL_438:
v3 = 813; /*0x1019705b*/
break; /*0x10197060*/
case 0x5F7: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10197067*/
{
v77 = &byte_105A48CA[3 * v6]; /*0x10197069*/
do /*0x1019707d*/
{
if ( *v77 == 9 ) /*0x10197073*/
break; /*0x10197073*/
--v7; /*0x10197075*/
v77 -= 3; /*0x10197076*/
if ( v7 < 0 ) /*0x1019707b*/
goto LABEL_445; /*0x1019707b*/
}
while ( v7 != 0 ); /*0x1019707d*/
}
word_107857CC[4 * v204] = v7; /*0x10197083*/
LABEL_445:
v3 = 884; /*0x1019708b*/
break; /*0x10197090*/
case 0x5F9: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10197097*/
{
v78 = &byte_105A48CA[3 * v6]; /*0x10197099*/
do /*0x101970ad*/
{
if ( *v78 == 9 ) /*0x101970a3*/
break; /*0x101970a3*/
--v7; /*0x101970a5*/
v78 -= 3; /*0x101970a6*/
if ( v7 < 0 ) /*0x101970ab*/
goto LABEL_452; /*0x101970ab*/
}
while ( v7 != 0 ); /*0x101970ad*/
}
word_107857CC[4 * v204] = v7; /*0x101970b3*/
LABEL_452:
v3 = 885; /*0x101970bb*/
break; /*0x101970c0*/
case 0x5FA: /*0x10196f9a*/
if ( v6 != 0 ) /*0x101970c7*/
{
v79 = &byte_105A48CA[3 * v6]; /*0x101970c9*/
do /*0x101970dd*/
{
if ( *v79 == 9 ) /*0x101970d3*/
break; /*0x101970d3*/
--v7; /*0x101970d5*/
v79 -= 3; /*0x101970d6*/
if ( v7 < 0 ) /*0x101970db*/
goto LABEL_459; /*0x101970db*/
}
while ( v7 != 0 ); /*0x101970dd*/
}
word_107857CC[4 * v204] = v7; /*0x101970e3*/
LABEL_459:
v3 = 886; /*0x101970eb*/
break; /*0x101970f0*/
case 0x60B: /*0x10196f9a*/
if ( v6 != 0 ) /*0x101970f7*/
{
v80 = &byte_105A48CA[3 * v6]; /*0x101970f9*/
do /*0x1019710d*/
{
if ( *v80 == 9 ) /*0x10197103*/
break; /*0x10197103*/
--v7; /*0x10197105*/
v80 -= 3; /*0x10197106*/
if ( v7 < 0 ) /*0x1019710b*/
goto LABEL_466; /*0x1019710b*/
}
while ( v7 != 0 ); /*0x1019710d*/
}
word_107857CC[4 * v204] = v7; /*0x10197113*/
LABEL_466:
v3 = 889; /*0x1019711b*/
break; /*0x10197120*/
case 0x613: /*0x10196f9a*/
if ( v6 != 0 ) /*0x10197127*/
{
v81 = &byte_105A48CA[3 * v6]; /*0x10197129*/
do /*0x1019713d*/
{
if ( *v81 == 9 ) /*0x10197133*/
break; /*0x10197133*/
--v7; /*0x10197135*/
v81 -= 3; /*0x10197136*/
if ( v7 < 0 ) /*0x1019713b*/
goto LABEL_473; /*0x1019713b*/
}
while ( v7 != 0 ); /*0x1019713d*/
}
word_107857CC[4 * v204] = v7; /*0x10197143*/
LABEL_473:
v3 = 896; /*0x1019714b*/
break; /*0x10197150*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 12: /*0x10196312*/
v82 = *((unsigned __int16 *)v5 + 6); /*0x1019715e*/
if ( v82 <= 0x5FA ) /*0x1019716a*/
{
if ( v82 == 1530 ) /*0x10197170*/
{
v3 = 1016; /*0x101971c8*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1019718f*/
{
case 0x549: /*0x1019718f*/
v3 = 902; /*0x10197196*/
break; /*0x1019719b*/
case 0x571: /*0x1019718f*/
v3 = 931; /*0x101971a0*/
break; /*0x101971a5*/
case 0x582: /*0x1019718f*/
v3 = 942; /*0x101971aa*/
break; /*0x101971af*/
case 0x5F7: /*0x1019718f*/
v3 = 1013; /*0x101971b4*/
break; /*0x101971b9*/
case 0x5F9: /*0x1019718f*/
v3 = 1015; /*0x101971be*/
break; /*0x101971c3*/
default:
goto LABEL_493;
}
}
goto LABEL_1210; /*0x101971c3*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x613u ) /*0x101971d8*/
{
switch ( v82 ) /*0x101971da*/
{
case 0x5FDu: /*0x101971da*/
v3 = 1018; /*0x101971f3*/
goto LABEL_1210; /*0x101971f8*/
case 0x60Bu: /*0x101971da*/
v3 = 1020; /*0x101971e9*/
goto LABEL_1210; /*0x101971ee*/
case 0x613u: /*0x101971da*/
v3 = 1026; /*0x101971fd*/
goto LABEL_1210; /*0x10197202*/
default:
goto LABEL_493; /*0x101971e7*/
}
}
if ( v82 != 2208 ) /*0x1019720d*/
{
if ( v82 != 2342 ) /*0x10197219*/
{
LABEL_493:
if ( v6 != 911 || byte_105A48C8[3 * v82] == 21 ) /*0x1019722e*/
{
v83 = byte_105A48C8[3 * v82]; /*0x10197243*/
if ( v83 == 12 || v83 == 16 ) /*0x10197252*/
{
if ( v6 != 0 ) /*0x1019725a*/
{
v84 = &byte_105A48CA[3 * v6]; /*0x1019725c*/
do /*0x1019727e*/
{
if ( *v84 == 17 ) /*0x10197266*/
break; /*0x10197266*/
v84 += 3; /*0x10197268*/
LOWORD(v7) = v7 + 1; /*0x1019726b*/
if ( (int)v84 >= (int)byte_105A6454 ) /*0x10197272*/
goto LABEL_1210; /*0x10197272*/
}
while ( v84 != byte_105A48CA ); /*0x1019727e*/
}
word_107857CC[4 * v204] = v7; /*0x10197284*/
}
}
else
{
word_107857CC[4 * v204] = 913; /*0x10197234*/
}
goto LABEL_1210; /*0x1019723e*/
}
LABEL_1147:
v3 = 2200; /*0x10198904*/
goto LABEL_1210; /*0x10198909*/
}
break;
case 14: /*0x10196312*/
v85 = *((unsigned __int16 *)v5 + 6); /*0x101972c1*/
if ( v85 > 0x549 ) /*0x101972ca*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x1019730f*/
{
case 0x571: /*0x1019730f*/
goto LABEL_1036;
case 0x582: /*0x1019730f*/
goto LABEL_1043;
case 0x5F7: /*0x1019730f*/
goto LABEL_1050;
case 0x5F9: /*0x1019730f*/
goto LABEL_1057;
case 0x5FA: /*0x1019730f*/
goto LABEL_1064;
case 0x5FD: /*0x1019730f*/
goto LABEL_1082;
case 0x60B: /*0x1019730f*/
goto LABEL_1075;
case 0x613: /*0x1019730f*/
goto LABEL_1089;
default:
goto LABEL_1210;
}
}
if ( v85 != 1353 ) /*0x101972cc*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x101972e7*/
{
case 0x123: /*0x101972e7*/
goto LABEL_595;
case 0x126: /*0x101972e7*/
goto LABEL_510;
case 0x128: /*0x101972e7*/
goto LABEL_583;
case 0x12B: /*0x101972e7*/
goto LABEL_584;
case 0x138: /*0x101972e7*/
goto LABEL_585;
case 0x14A: /*0x101972e7*/
goto LABEL_588;
case 0x150: /*0x101972e7*/
goto LABEL_612;
case 0x199: /*0x101972e7*/
goto LABEL_626;
default:
goto LABEL_1210;
}
}
goto LABEL_1029; /*0x101972cc*/
case 15: /*0x10196312*/
switch ( *((_WORD *)v5 + 6) ) /*0x1019733c*/
{
case 0x549: /*0x1019733c*/
if ( v6 == 0 ) /*0x10197345*/
goto LABEL_1104; /*0x10197345*/
v86 = &byte_105A48CA[3 * v6]; /*0x1019734b*/
while ( 1 ) /*0x10197352*/
{
if ( *v86 == 9 ) /*0x10197355*/
goto LABEL_1104; /*0x10197355*/
--v7; /*0x1019735b*/
v86 -= 3; /*0x1019735c*/
if ( v7 < 0 ) /*0x10197361*/
goto LABEL_1105; /*0x10197361*/
if ( v7 == 0 ) /*0x10197367*/
goto LABEL_1104; /*0x10197367*/
}
case 0x571: /*0x1019733c*/
if ( v6 == 0 ) /*0x10197370*/
goto LABEL_1111; /*0x10197370*/
v87 = &byte_105A48CA[3 * v6]; /*0x10197376*/
do /*0x10197395*/
{
if ( *v87 == 9 ) /*0x10197383*/
break; /*0x10197383*/
--v7; /*0x10197389*/
v87 -= 3; /*0x1019738a*/
if ( v7 < 0 ) /*0x1019738f*/
goto LABEL_1112; /*0x1019738f*/
}
while ( v7 != 0 ); /*0x10197395*/
goto LABEL_1111; /*0x10197395*/
case 0x582: /*0x1019733c*/
if ( v6 == 0 ) /*0x1019739e*/
goto LABEL_1118; /*0x1019739e*/
v88 = &byte_105A48CA[3 * v6]; /*0x101973a4*/
do /*0x101973c5*/
{
if ( *v88 == 9 ) /*0x101973b3*/
break; /*0x101973b3*/
--v7; /*0x101973b9*/
v88 -= 3; /*0x101973ba*/
if ( v7 < 0 ) /*0x101973bf*/
goto LABEL_1119; /*0x101973bf*/
}
while ( v7 != 0 ); /*0x101973c5*/
goto LABEL_1118; /*0x101973c5*/
case 0x5F7: /*0x1019733c*/
if ( v6 == 0 ) /*0x101973ce*/
goto LABEL_1125; /*0x101973ce*/
v89 = &byte_105A48CA[3 * v6]; /*0x101973d4*/
do /*0x101973f5*/
{
if ( *v89 == 9 ) /*0x101973e3*/
break; /*0x101973e3*/
--v7; /*0x101973e9*/
v89 -= 3; /*0x101973ea*/
if ( v7 < 0 ) /*0x101973ef*/
goto LABEL_1126; /*0x101973ef*/
}
while ( v7 != 0 ); /*0x101973f5*/
goto LABEL_1125; /*0x101973f5*/
case 0x5F9: /*0x1019733c*/
if ( v6 == 0 ) /*0x101973fe*/
goto LABEL_1132; /*0x101973fe*/
v90 = &byte_105A48CA[3 * v6]; /*0x10197404*/
do /*0x10197425*/
{
if ( *v90 == 9 ) /*0x10197413*/
break; /*0x10197413*/
--v7; /*0x10197419*/
v90 -= 3; /*0x1019741a*/
if ( v7 < 0 ) /*0x1019741f*/
goto LABEL_1133; /*0x1019741f*/
}
while ( v7 != 0 ); /*0x10197425*/
goto LABEL_1132; /*0x10197425*/
case 0x5FA: /*0x1019733c*/
if ( v6 == 0 ) /*0x1019742e*/
goto LABEL_1139; /*0x1019742e*/
v91 = &byte_105A48CA[3 * v6]; /*0x10197434*/
do /*0x10197455*/
{
if ( *v91 == 9 ) /*0x10197443*/
break; /*0x10197443*/
--v7; /*0x10197449*/
v91 -= 3; /*0x1019744a*/
if ( v7 < 0 ) /*0x1019744f*/
goto LABEL_1140; /*0x1019744f*/
}
while ( v7 != 0 ); /*0x10197455*/
goto LABEL_1139; /*0x10197455*/
case 0x5FD: /*0x1019733c*/
if ( v6 == 0 ) /*0x1019748e*/
goto LABEL_1153; /*0x1019748e*/
v93 = &byte_105A48CA[3 * v6]; /*0x10197494*/
do /*0x101974b5*/
{
if ( *v93 == 9 ) /*0x101974a3*/
break; /*0x101974a3*/
--v7; /*0x101974a9*/
v93 -= 3; /*0x101974aa*/
if ( v7 < 0 ) /*0x101974af*/
goto LABEL_1154; /*0x101974af*/
}
while ( v7 != 0 ); /*0x101974b5*/
goto LABEL_1153; /*0x101974b5*/
case 0x60B: /*0x1019733c*/
if ( v6 == 0 ) /*0x1019745e*/
goto LABEL_1146; /*0x1019745e*/
v92 = &byte_105A48CA[3 * v6]; /*0x10197464*/
do /*0x10197485*/
{
if ( *v92 == 9 ) /*0x10197473*/
break; /*0x10197473*/
--v7; /*0x10197479*/
v92 -= 3; /*0x1019747a*/
if ( v7 < 0 ) /*0x1019747f*/
goto LABEL_1147; /*0x1019747f*/
}
while ( v7 != 0 ); /*0x10197485*/
goto LABEL_1146; /*0x10197485*/
case 0x613: /*0x1019733c*/
if ( v6 == 0 ) /*0x101974be*/
goto LABEL_1160; /*0x101974be*/
v94 = &byte_105A48CA[3 * v6]; /*0x101974c4*/
do /*0x101974e5*/
{
if ( *v94 == 9 ) /*0x101974d3*/
break; /*0x101974d3*/
--v7; /*0x101974d9*/
v94 -= 3; /*0x101974da*/
if ( v7 < 0 ) /*0x101974df*/
goto LABEL_1161; /*0x101974df*/
}
while ( v7 != 0 ); /*0x101974e5*/
goto LABEL_1160; /*0x101974e5*/
default:
v95 = byte_105A48C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x101974ec*/
if ( v95 != 12 && v95 != 16 ) /*0x101974fb*/
goto LABEL_1210; /*0x101974fb*/
if ( v6 == 0 ) /*0x10197503*/
goto LABEL_575; /*0x10197503*/
v96 = &byte_105A48CA[3 * v6]; /*0x10197505*/
break; /*0x10197505*/
}
do /*0x1019752b*/
{
if ( *v96 == 17 ) /*0x10197513*/
break; /*0x10197513*/
v96 += 3; /*0x10197515*/
LOWORD(v7) = v7 + 1; /*0x10197518*/
if ( (int)v96 >= (int)byte_105A6454 ) /*0x1019751f*/
goto LABEL_1210; /*0x1019751f*/
}
while ( v96 != byte_105A48CA ); /*0x1019752b*/
LABEL_575:
word_107857CC[4 * v204] = v7; /*0x1019752d*/
goto LABEL_1210; /*0x10197539*/
case 16: /*0x10196312*/
v97 = *((unsigned __int16 *)v5 + 6); /*0x10197547*/
if ( v97 <= 0x549 ) /*0x10197551*/
{
if ( v97 != 1353 ) /*0x10197557*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x138u ) /*0x10197563*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x101975c9*/
{
case 0x14A: /*0x101975c9*/
LABEL_588:
v3 = 676; /*0x101975da*/
break; /*0x101975df*/
case 0x150: /*0x101975c9*/
goto LABEL_612;
case 0x199: /*0x101975c9*/
goto LABEL_626;
case 0x1B0: /*0x101975c9*/
goto LABEL_1029;
case 0x1CF: /*0x101975c9*/
v3 = 2020; /*0x101975d0*/
break; /*0x101975d5*/
default:
goto LABEL_1210;
}
}
else if ( v97 == 312 ) /*0x10197569*/
{
LABEL_585:
v3 = 662; /*0x101975a6*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10197581*/
{
case 0x4C: /*0x10197581*/
goto LABEL_582;
case 0x123: /*0x10197581*/
goto LABEL_595;
case 0x126: /*0x10197581*/
LABEL_510:
v3 = 648; /*0x101972ee*/
break; /*0x101972f3*/
case 0x128: /*0x10197581*/
LABEL_583:
v3 = 649; /*0x10197592*/
break; /*0x10197597*/
case 0x12B: /*0x10197581*/
LABEL_584:
v3 = 650; /*0x1019759c*/
break; /*0x101975a1*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x101975e6*/
{
v98 = &byte_105A48CA[3 * v6]; /*0x101975e8*/
do /*0x101975fc*/
{
if ( *v98 == 1 ) /*0x101975f2*/
break; /*0x101975f2*/
--v7; /*0x101975f4*/
v98 -= 3; /*0x101975f5*/
if ( v7 < 0 ) /*0x101975fa*/
goto LABEL_595; /*0x101975fa*/
}
while ( v7 != 0 ); /*0x101975fc*/
}
goto LABEL_594; /*0x101975fc*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x5FDu ) /*0x1019761a*/
{
if ( v97 == 1533 ) /*0x10197620*/
{
if ( v6 != 0 ) /*0x10197736*/
{
v104 = &byte_105A48CA[3 * v6]; /*0x10197738*/
do /*0x1019774c*/
{
if ( *v104 == 1 ) /*0x10197742*/
break; /*0x10197742*/
--v7; /*0x10197744*/
v104 -= 3; /*0x10197745*/
if ( v7 < 0 ) /*0x1019774a*/
goto LABEL_640; /*0x1019774a*/
}
while ( v7 != 0 ); /*0x1019774c*/
}
word_107857CC[4 * v204] = v7; /*0x10197752*/
LABEL_640:
v3 = 759; /*0x1019775a*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x1019763f*/
{
case 0x571: /*0x1019763f*/
if ( v6 != 0 ) /*0x10197648*/
{
v99 = &byte_105A48CA[3 * v6]; /*0x1019764a*/
do /*0x1019765d*/
{
if ( *v99 == 1 ) /*0x10197653*/
break; /*0x10197653*/
--v7; /*0x10197655*/
v99 -= 3; /*0x10197656*/
if ( v7 < 0 ) /*0x1019765b*/
goto LABEL_605; /*0x1019765b*/
}
while ( v7 != 0 ); /*0x1019765d*/
}
LABEL_604:
word_107857CC[4 * v204] = v7; /*0x1019765f*/
LABEL_605:
v3 = 672; /*0x1019766b*/
goto LABEL_1210; /*0x10197670*/
case 0x582: /*0x1019763f*/
if ( v6 == 0 ) /*0x10197677*/
goto LABEL_611; /*0x10197677*/
v100 = &byte_105A48CA[3 * v6]; /*0x10197679*/
while ( 1 ) /*0x10197680*/
{
if ( *v100 == 1 ) /*0x10197682*/
goto LABEL_611; /*0x10197682*/
--v7; /*0x10197684*/
v100 -= 3; /*0x10197685*/
if ( v7 < 0 ) /*0x1019768a*/
goto LABEL_612; /*0x1019768a*/
if ( v7 == 0 ) /*0x1019768c*/
goto LABEL_611; /*0x1019768c*/
}
case 0x5F7: /*0x1019763f*/
if ( v6 != 0 ) /*0x101976a6*/
{
v101 = &byte_105A48CA[3 * v6]; /*0x101976a8*/
do /*0x101976bc*/
{
if ( *v101 == 1 ) /*0x101976b2*/
break; /*0x101976b2*/
--v7; /*0x101976b4*/
v101 -= 3; /*0x101976b5*/
if ( v7 < 0 ) /*0x101976ba*/
goto LABEL_619; /*0x101976ba*/
}
while ( v7 != 0 ); /*0x101976bc*/
}
LABEL_618:
word_107857CC[4 * v204] = v7; /*0x101976be*/
LABEL_619:
v3 = 754; /*0x101976ca*/
goto LABEL_1210; /*0x101976cf*/
case 0x5F9: /*0x1019763f*/
if ( v6 != 0 ) /*0x101976d6*/
{
v102 = &byte_105A48CA[3 * v6]; /*0x101976d8*/
do /*0x101976ec*/
{
if ( *v102 == 1 ) /*0x101976e2*/
break; /*0x101976e2*/
--v7; /*0x101976e4*/
v102 -= 3; /*0x101976e5*/
if ( v7 < 0 ) /*0x101976ea*/
goto LABEL_626; /*0x101976ea*/
}
while ( v7 != 0 ); /*0x101976ec*/
}
LABEL_625:
word_107857CC[4 * v204] = v7; /*0x101976ee*/
LABEL_626:
v3 = 756; /*0x101976fa*/
goto LABEL_1210; /*0x101976ff*/
case 0x5FA: /*0x1019763f*/
if ( v6 == 0 ) /*0x10197706*/
goto LABEL_632; /*0x10197706*/
v103 = &byte_105A48CA[3 * v6]; /*0x10197708*/
break; /*0x10197708*/
default:
goto LABEL_1210;
}
do /*0x1019771c*/
{
if ( *v103 == 1 ) /*0x10197712*/
break; /*0x10197712*/
--v7; /*0x10197714*/
v103 -= 3; /*0x10197715*/
if ( v7 < 0 ) /*0x1019771a*/
goto LABEL_633; /*0x1019771a*/
}
while ( v7 != 0 ); /*0x1019771c*/
LABEL_632:
word_107857CC[4 * v204] = v7; /*0x1019771e*/
LABEL_633:
v3 = 757; /*0x1019772a*/
}
goto LABEL_1210; /*0x1019772f*/
}
switch ( *((_WORD *)v5 + 6) ) /*0x1019777d*/
{
case 0x60B: /*0x1019777d*/
if ( v6 != 0 ) /*0x10197786*/
{
v105 = &byte_105A48CA[3 * v6]; /*0x10197788*/
do /*0x1019779c*/
{
if ( *v105 == 1 ) /*0x10197792*/
break; /*0x10197792*/
--v7; /*0x10197794*/
v105 -= 3; /*0x10197795*/
if ( v7 < 0 ) /*0x1019779a*/
goto LABEL_648; /*0x1019779a*/
}
while ( v7 != 0 ); /*0x1019779c*/
}
word_107857CC[4 * v204] = v7; /*0x1019779e*/
LABEL_648:
v3 = 765; /*0x101977aa*/
goto LABEL_1210; /*0x101977af*/
case 0x613: /*0x1019777d*/
if ( v6 == 0 ) /*0x101977b6*/
goto LABEL_326; /*0x101977b6*/
v106 = &byte_105A48CA[3 * v6]; /*0x101977bc*/
break; /*0x101977bc*/
case 0x619: /*0x1019777d*/
goto LABEL_1209;
case 0x693: /*0x1019777d*/
goto LABEL_1075;
default:
goto LABEL_1210;
}
do /*0x101977d7*/
{
if ( *v106 == 1 ) /*0x101977c5*/
break; /*0x101977c5*/
--v7; /*0x101977cb*/
v106 -= 3; /*0x101977cc*/
if ( v7 < 0 ) /*0x101977d1*/
goto LABEL_327; /*0x101977d1*/
}
while ( v7 != 0 ); /*0x101977d7*/
LABEL_326:
word_107857CC[4 * v204] = v7; /*0x10196cf2*/
LABEL_327:
v3 = 770; /*0x10196cfe*/
goto LABEL_1210; /*0x10196d03*/
case 17: /*0x10196312*/
switch ( *((_WORD *)v5 + 6) ) /*0x101977fc*/
{
case 0x29C: /*0x101977fc*/
goto LABEL_879;
case 0x2B3: /*0x101977fc*/
goto LABEL_662;
case 0x2B4: /*0x101977fc*/
goto LABEL_880;
case 0x2BA: /*0x101977fc*/
goto LABEL_881;
case 0x2BF: /*0x101977fc*/
goto LABEL_882;
case 0x2F9: /*0x101977fc*/
goto LABEL_657;
default:
goto LABEL_1210;
}
case 18: /*0x10196312*/
v107 = *((unsigned __int16 *)v5 + 6); /*0x1019781a*/
if ( v107 > 0x8A0 ) /*0x10197822*/
{
v109 = v107 - 2209; /*0x1019787b*/
if ( v109 == 0 ) /*0x10197881*/
{
if ( v6 != 0 ) /*0x10197946*/
{
v115 = &byte_105A48CA[3 * v6]; /*0x10197948*/
do /*0x1019795c*/
{
if ( *v115 == 1 ) /*0x10197952*/
break; /*0x10197952*/
--v7; /*0x10197954*/
v115 -= 3; /*0x10197955*/
if ( v7 < 0 ) /*0x1019795a*/
goto LABEL_699; /*0x1019795a*/
}
while ( v7 != 0 ); /*0x1019795c*/
}
word_107857CC[4 * v204] = v7; /*0x10197962*/
LABEL_699:
v3 = 2104; /*0x1019796a*/
goto LABEL_1210; /*0x1019796f*/
}
v110 = v109 - 1; /*0x10197887*/
if ( v110 == 0 ) /*0x10197888*/
{
if ( v6 != 0 ) /*0x10197910*/
{
v114 = &byte_105A48CA[3 * v6]; /*0x10197912*/
do /*0x1019792c*/
{
if ( *v114 == 1 ) /*0x10197922*/
break; /*0x10197922*/
--v7; /*0x10197924*/
v114 -= 3; /*0x10197925*/
if ( v7 < 0 ) /*0x1019792a*/
goto LABEL_692; /*0x1019792a*/
}
while ( v7 != 0 ); /*0x1019792c*/
}
word_107857CC[4 * v204] = v7; /*0x10197932*/
LABEL_692:
v3 = 2106; /*0x1019793a*/
goto LABEL_1210; /*0x1019793f*/
}
if ( v110 != 132 ) /*0x10197894*/
{
LABEL_672:
v111 = byte_105A48C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1019789a*/
if ( v111 == 12 || v111 == 16 ) /*0x101978a9*/
{
if ( v6 != 0 ) /*0x101978b1*/
{
v112 = &byte_105A48CA[3 * v6]; /*0x101978b3*/
do /*0x101978d1*/
{
if ( *v112 == 17 ) /*0x101978c3*/
break; /*0x101978c3*/
--v7; /*0x101978c5*/
v112 -= 3; /*0x101978c6*/
if ( v7 < 0 ) /*0x101978cb*/
goto LABEL_1210; /*0x101978cb*/
}
while ( v7 != 0 ); /*0x101978d1*/
}
word_107857CC[4 * v204] = v7; /*0x101978d7*/
}
goto LABEL_1210; /*0x101978df*/
}
if ( v6 != 0 ) /*0x101978e6*/
{
v113 = &byte_105A48CA[3 * v6]; /*0x101978ec*/
do /*0x10197907*/
{
if ( *v113 == 1 ) /*0x101978f5*/
break; /*0x101978f5*/
--v7; /*0x101978fb*/
v113 -= 3; /*0x101978fc*/
if ( v7 < 0 ) /*0x10197901*/
goto LABEL_1147; /*0x10197901*/
}
while ( v7 != 0 ); /*0x10197907*/
}
LABEL_1146:
word_107857CC[4 * v204] = v7; /*0x101988f8*/
goto LABEL_1147; /*0x101988fc*/
}
if ( v107 != 2208 ) /*0x10197828*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10197840*/
{
case 0x2B3: /*0x10197840*/
goto LABEL_662;
case 0x2BF: /*0x10197840*/
goto LABEL_882;
case 0x2C1: /*0x10197840*/
goto LABEL_15;
case 0x2FD: /*0x10197840*/
goto LABEL_235;
default:
goto LABEL_672;
}
}
if ( v6 != 0 ) /*0x10197853*/
{
v108 = &byte_105A48CA[3 * v6]; /*0x10197859*/
do /*0x10197874*/
{
if ( *v108 == 1 ) /*0x10197862*/
break; /*0x10197862*/
--v7; /*0x10197868*/
v108 -= 3; /*0x10197869*/
if ( v7 < 0 ) /*0x1019786e*/
goto LABEL_1105; /*0x1019786e*/
}
while ( v7 != 0 ); /*0x10197874*/
}
LABEL_1104:
word_107857CC[4 * v204] = v7; /*0x1019878e*/
break;
default:
switch ( v8 ) /*0x10197977*/
{
case 19: /*0x10197977*/
switch ( *((_WORD *)v5 + 6) ) /*0x10197996*/
{
case 0x549: /*0x10197996*/
goto LABEL_821;
case 0x571: /*0x10197996*/
goto LABEL_828;
case 0x582: /*0x10197996*/
goto LABEL_835;
case 0x5F7: /*0x10197996*/
goto LABEL_842;
case 0x5F9: /*0x10197996*/
goto LABEL_849;
case 0x5FA: /*0x10197996*/
goto LABEL_856;
case 0x5FD: /*0x10197996*/
goto LABEL_870;
case 0x60B: /*0x10197996*/
goto LABEL_863;
case 0x613: /*0x10197996*/
goto LABEL_702;
default:
v116 = byte_105A48C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x101979a7*/
if ( v116 != 12 && v116 != 16 ) /*0x101979b6*/
goto LABEL_1210; /*0x101979b6*/
if ( v6 == 0 ) /*0x101979be*/
goto LABEL_710; /*0x101979be*/
v117 = &byte_105A48CA[3 * v6]; /*0x101979c0*/
break; /*0x101979c0*/
}
do /*0x101979d8*/
{
if ( *v117 == 17 ) /*0x101979ca*/
break; /*0x101979ca*/
--v7; /*0x101979cc*/
v117 -= 3; /*0x101979cd*/
if ( v7 < 0 ) /*0x101979d2*/
goto LABEL_1210; /*0x101979d2*/
}
while ( v7 != 0 ); /*0x101979d8*/
LABEL_710:
word_107857CC[4 * v204] = v7; /*0x101979da*/
goto LABEL_1210; /*0x101979e6*/
case 20: /*0x10197977*/
v118 = *((unsigned __int16 *)v5 + 6); /*0x101979f4*/
if ( v118 > 0x5FD ) /*0x101979fe*/
{
if ( *((unsigned __int16 *)v5 + 6) > 0x8A2u ) /*0x10197b7d*/
{
v132 = v118 - 2211; /*0x10197c84*/
if ( v132 != 0 ) /*0x10197c8a*/
{
if ( v132 == 6 ) /*0x10197c93*/
{
if ( v6 != 0 ) /*0x10197c9b*/
{
v133 = &byte_105A48CA[3 * v6]; /*0x10197ca1*/
do /*0x10197cb8*/
{
if ( *v133 == 1 ) /*0x10197caa*/
break; /*0x10197caa*/
--v7; /*0x10197cac*/
v133 -= 3; /*0x10197cad*/
if ( v7 < 0 ) /*0x10197cb2*/
goto LABEL_805; /*0x10197cb2*/
}
while ( v7 != 0 ); /*0x10197cb8*/
}
word_107857CC[4 * v204] = v7; /*0x10197cbe*/
LABEL_805:
v3 = 2007; /*0x10197cc6*/
}
}
else
{
if ( v6 != 0 ) /*0x10197cd2*/
{
v134 = &byte_105A48CA[3 * v6]; /*0x10197cd8*/
do /*0x10197cf4*/
{
if ( *v134 == 1 ) /*0x10197ce2*/
break; /*0x10197ce2*/
--v7; /*0x10197ce8*/
v134 -= 3; /*0x10197ce9*/
if ( v7 < 0 ) /*0x10197cee*/
goto LABEL_812; /*0x10197cee*/
}
while ( v7 != 0 ); /*0x10197cf4*/
}
word_107857CC[4 * v204] = v7; /*0x10197cfa*/
LABEL_812:
v3 = 2000; /*0x10197d02*/
}
}
else if ( v118 == 2210 ) /*0x10197b83*/
{
if ( v6 != 0 ) /*0x10197c4c*/
{
v131 = &byte_105A48CA[3 * v6]; /*0x10197c52*/
do /*0x10197c6c*/
{
if ( *v131 == 1 ) /*0x10197c62*/
break; /*0x10197c62*/
--v7; /*0x10197c64*/
v131 -= 3; /*0x10197c65*/
if ( v7 < 0 ) /*0x10197c6a*/
goto LABEL_796; /*0x10197c6a*/
}
while ( v7 != 0 ); /*0x10197c6c*/
}
word_107857CC[4 * v204] = v7; /*0x10197c72*/
LABEL_796:
v3 = 1999; /*0x10197c7a*/
}
else
{
v126 = v118 - 1547; /*0x10197b89*/
if ( v126 != 0 ) /*0x10197b8f*/
{
v127 = v126 - 8; /*0x10197b95*/
if ( v127 != 0 ) /*0x10197b98*/
{
if ( v127 == 653 ) /*0x10197ba4*/
{
if ( v6 != 0 ) /*0x10197bac*/
{
v128 = &byte_105A48CA[3 * v6]; /*0x10197bb2*/
do /*0x10197bcc*/
{
if ( *v128 == 1 ) /*0x10197bc2*/
break; /*0x10197bc2*/
--v7; /*0x10197bc4*/
v128 -= 3; /*0x10197bc5*/
if ( v7 < 0 ) /*0x10197bca*/
goto LABEL_775; /*0x10197bca*/
}
while ( v7 != 0 ); /*0x10197bcc*/
}
word_107857CC[4 * v204] = v7; /*0x10197bd2*/
LABEL_775:
v3 = 1997; /*0x10197bda*/
}
}
else
{
if ( v6 != 0 ) /*0x10197be6*/
{
v129 = &byte_105A48CA[3 * v6]; /*0x10197bec*/
do /*0x10197bff*/
{
if ( *v129 == 1 ) /*0x10197bf5*/
break; /*0x10197bf5*/
--v7; /*0x10197bf7*/
v129 -= 3; /*0x10197bf8*/
if ( v7 < 0 ) /*0x10197bfd*/
goto LABEL_782; /*0x10197bfd*/
}
while ( v7 != 0 ); /*0x10197bff*/
}
word_107857CC[4 * v204] = v7; /*0x10197c05*/
LABEL_782:
v3 = 1263; /*0x10197c0d*/
}
}
else
{
if ( v6 != 0 ) /*0x10197c19*/
{
v130 = &byte_105A48CA[3 * v6]; /*0x10197c1f*/
do /*0x10197c32*/
{
if ( *v130 == 1 ) /*0x10197c28*/
break; /*0x10197c28*/
--v7; /*0x10197c2a*/
v130 -= 3; /*0x10197c2b*/
if ( v7 < 0 ) /*0x10197c30*/
goto LABEL_789; /*0x10197c30*/
}
while ( v7 != 0 ); /*0x10197c32*/
}
word_107857CC[4 * v204] = v7; /*0x10197c38*/
LABEL_789:
v3 = 1256; /*0x10197c40*/
}
}
}
else if ( v118 == 1533 ) /*0x10197a04*/
{
if ( v6 != 0 ) /*0x10197b46*/
{
v125 = &byte_105A48CA[3 * v6]; /*0x10197b4c*/
do /*0x10197b5f*/
{
if ( *v125 == 1 ) /*0x10197b55*/
break; /*0x10197b55*/
--v7; /*0x10197b57*/
v125 -= 3; /*0x10197b58*/
if ( v7 < 0 ) /*0x10197b5d*/
goto LABEL_763; /*0x10197b5d*/
}
while ( v7 != 0 ); /*0x10197b5f*/
}
word_107857CC[4 * v204] = v7; /*0x10197b65*/
LABEL_763:
v3 = 1253; /*0x10197b6d*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10197a23*/
{
case 0x549: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197a2c*/
{
v119 = &byte_105A48CA[3 * v6]; /*0x10197a2e*/
do /*0x10197a41*/
{
if ( *v119 == 1 ) /*0x10197a37*/
break; /*0x10197a37*/
--v7; /*0x10197a39*/
v119 -= 3; /*0x10197a3a*/
if ( v7 < 0 ) /*0x10197a3f*/
goto LABEL_721; /*0x10197a3f*/
}
while ( v7 != 0 ); /*0x10197a41*/
}
word_107857CC[4 * v204] = v7; /*0x10197a47*/
LABEL_721:
v3 = 1104; /*0x10197a4f*/
break; /*0x10197a54*/
case 0x571: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197a5b*/
{
v120 = &byte_105A48CA[3 * v6]; /*0x10197a5d*/
do /*0x10197a70*/
{
if ( *v120 == 1 ) /*0x10197a66*/
break; /*0x10197a66*/
--v7; /*0x10197a68*/
v120 -= 3; /*0x10197a69*/
if ( v7 < 0 ) /*0x10197a6e*/
goto LABEL_728; /*0x10197a6e*/
}
while ( v7 != 0 ); /*0x10197a70*/
}
word_107857CC[4 * v204] = v7; /*0x10197a76*/
LABEL_728:
v3 = 1140; /*0x10197a7e*/
break; /*0x10197a83*/
case 0x582: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197a8a*/
{
v121 = &byte_105A48CA[3 * v6]; /*0x10197a8c*/
do /*0x10197a9f*/
{
if ( *v121 == 1 ) /*0x10197a95*/
break; /*0x10197a95*/
--v7; /*0x10197a97*/
v121 -= 3; /*0x10197a98*/
if ( v7 < 0 ) /*0x10197a9d*/
goto LABEL_735; /*0x10197a9d*/
}
while ( v7 != 0 ); /*0x10197a9f*/
}
word_107857CC[4 * v204] = v7; /*0x10197aa5*/
LABEL_735:
v3 = 1155; /*0x10197aad*/
break; /*0x10197ab2*/
case 0x5F7: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197ab9*/
{
v122 = &byte_105A48CA[3 * v6]; /*0x10197abb*/
do /*0x10197ace*/
{
if ( *v122 == 1 ) /*0x10197ac4*/
break; /*0x10197ac4*/
--v7; /*0x10197ac6*/
v122 -= 3; /*0x10197ac7*/
if ( v7 < 0 ) /*0x10197acc*/
goto LABEL_742; /*0x10197acc*/
}
while ( v7 != 0 ); /*0x10197ace*/
}
word_107857CC[4 * v204] = v7; /*0x10197ad4*/
LABEL_742:
v3 = 1247; /*0x10197adc*/
break; /*0x10197ae1*/
case 0x5F9: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197ae8*/
{
v123 = &byte_105A48CA[3 * v6]; /*0x10197aea*/
do /*0x10197afd*/
{
if ( *v123 == 1 ) /*0x10197af3*/
break; /*0x10197af3*/
--v7; /*0x10197af5*/
v123 -= 3; /*0x10197af6*/
if ( v7 < 0 ) /*0x10197afb*/
goto LABEL_749; /*0x10197afb*/
}
while ( v7 != 0 ); /*0x10197afd*/
}
word_107857CC[4 * v204] = v7; /*0x10197b03*/
LABEL_749:
v3 = 1249; /*0x10197b0b*/
break; /*0x10197b10*/
case 0x5FA: /*0x10197a23*/
if ( v6 != 0 ) /*0x10197b17*/
{
v124 = &byte_105A48CA[3 * v6]; /*0x10197b19*/
do /*0x10197b2c*/
{
if ( *v124 == 1 ) /*0x10197b22*/
break; /*0x10197b22*/
--v7; /*0x10197b24*/
v124 -= 3; /*0x10197b25*/
if ( v7 < 0 ) /*0x10197b2a*/
goto LABEL_756; /*0x10197b2a*/
}
while ( v7 != 0 ); /*0x10197b2c*/
}
word_107857CC[4 * v204] = v7; /*0x10197b32*/
LABEL_756:
v3 = 1250; /*0x10197b3a*/
break; /*0x10197b3f*/
default:
goto LABEL_1210;
}
}
goto LABEL_1210;
case 21: /*0x10197977*/
switch ( *((_WORD *)v5 + 6) ) /*0x10197d32*/
{
case 0x549: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197d3b*/
{
v135 = &byte_105A48CA[3 * v6]; /*0x10197d41*/
do /*0x10197d5c*/
{
if ( *v135 == 1 ) /*0x10197d4a*/
break; /*0x10197d4a*/
--v7; /*0x10197d50*/
v135 -= 3; /*0x10197d51*/
if ( v7 < 0 ) /*0x10197d56*/
goto LABEL_821; /*0x10197d56*/
}
while ( v7 != 0 ); /*0x10197d5c*/
}
word_107857CC[4 * v204] = v7; /*0x10197d62*/
LABEL_821:
v3 = 1267; /*0x10197d6a*/
break; /*0x10197d6f*/
case 0x571: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197d76*/
{
v136 = &byte_105A48CA[3 * v6]; /*0x10197d7c*/
do /*0x10197d97*/
{
if ( *v136 == 1 ) /*0x10197d85*/
break; /*0x10197d85*/
--v7; /*0x10197d8b*/
v136 -= 3; /*0x10197d8c*/
if ( v7 < 0 ) /*0x10197d91*/
goto LABEL_828; /*0x10197d91*/
}
while ( v7 != 0 ); /*0x10197d97*/
}
word_107857CC[4 * v204] = v7; /*0x10197d9d*/
LABEL_828:
v3 = 1286; /*0x10197da5*/
break; /*0x10197daa*/
case 0x582: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197db1*/
{
v137 = &byte_105A48CA[3 * v6]; /*0x10197db7*/
do /*0x10197dd4*/
{
if ( *v137 == 1 ) /*0x10197dc2*/
break; /*0x10197dc2*/
--v7; /*0x10197dc8*/
v137 -= 3; /*0x10197dc9*/
if ( v7 < 0 ) /*0x10197dce*/
goto LABEL_835; /*0x10197dce*/
}
while ( v7 != 0 ); /*0x10197dd4*/
}
word_107857CC[4 * v204] = v7; /*0x10197dda*/
LABEL_835:
v3 = 1295; /*0x10197de2*/
break; /*0x10197de7*/
case 0x5F7: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197dee*/
{
v138 = &byte_105A48CA[3 * v6]; /*0x10197df4*/
do /*0x10197e14*/
{
if ( *v138 == 1 ) /*0x10197e02*/
break; /*0x10197e02*/
--v7; /*0x10197e08*/
v138 -= 3; /*0x10197e09*/
if ( v7 < 0 ) /*0x10197e0e*/
goto LABEL_842; /*0x10197e0e*/
}
while ( v7 != 0 ); /*0x10197e14*/
}
word_107857CC[4 * v204] = v7; /*0x10197e1a*/
LABEL_842:
v3 = 1333; /*0x10197e22*/
break; /*0x10197e27*/
case 0x5F9: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197e2e*/
{
v139 = &byte_105A48CA[3 * v6]; /*0x10197e34*/
do /*0x10197e54*/
{
if ( *v139 == 1 ) /*0x10197e42*/
break; /*0x10197e42*/
--v7; /*0x10197e48*/
v139 -= 3; /*0x10197e49*/
if ( v7 < 0 ) /*0x10197e4e*/
goto LABEL_849; /*0x10197e4e*/
}
while ( v7 != 0 ); /*0x10197e54*/
}
word_107857CC[4 * v204] = v7; /*0x10197e5a*/
LABEL_849:
v3 = 1335; /*0x10197e62*/
break; /*0x10197e67*/
case 0x5FA: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197e6e*/
{
v140 = &byte_105A48CA[3 * v6]; /*0x10197e74*/
do /*0x10197e94*/
{
if ( *v140 == 1 ) /*0x10197e82*/
break; /*0x10197e82*/
--v7; /*0x10197e88*/
v140 -= 3; /*0x10197e89*/
if ( v7 < 0 ) /*0x10197e8e*/
goto LABEL_856; /*0x10197e8e*/
}
while ( v7 != 0 ); /*0x10197e94*/
}
word_107857CC[4 * v204] = v7; /*0x10197e9a*/
LABEL_856:
v3 = 1336; /*0x10197ea2*/
break; /*0x10197ea7*/
case 0x5FD: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197eee*/
{
v142 = &byte_105A48CA[3 * v6]; /*0x10197ef4*/
do /*0x10197f14*/
{
if ( *v142 == 1 ) /*0x10197f02*/
break; /*0x10197f02*/
--v7; /*0x10197f08*/
v142 -= 3; /*0x10197f09*/
if ( v7 < 0 ) /*0x10197f0e*/
goto LABEL_870; /*0x10197f0e*/
}
while ( v7 != 0 ); /*0x10197f14*/
}
word_107857CC[4 * v204] = v7; /*0x10197f1a*/
LABEL_870:
v3 = 1340; /*0x10197f22*/
break; /*0x10197f27*/
case 0x60B: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197eae*/
{
v141 = &byte_105A48CA[3 * v6]; /*0x10197eb4*/
do /*0x10197ed4*/
{
if ( *v141 == 1 ) /*0x10197ec2*/
break; /*0x10197ec2*/
--v7; /*0x10197ec8*/
v141 -= 3; /*0x10197ec9*/
if ( v7 < 0 ) /*0x10197ece*/
goto LABEL_863; /*0x10197ece*/
}
while ( v7 != 0 ); /*0x10197ed4*/
}
word_107857CC[4 * v204] = v7; /*0x10197eda*/
LABEL_863:
v3 = 1345; /*0x10197ee2*/
break; /*0x10197ee7*/
case 0x613: /*0x10197d32*/
if ( v6 != 0 ) /*0x10197f2e*/
{
v143 = &byte_105A48CA[3 * v6]; /*0x10197f34*/
while ( *v143 != 1 ) /*0x10197f42*/
{
--v7; /*0x10197f48*/
v143 -= 3; /*0x10197f49*/
if ( v7 < 0 ) /*0x10197f4e*/
{
LABEL_702:
v3 = 1350; /*0x1019799d*/
goto LABEL_1210; /*0x101979a2*/
}
if ( v7 == 0 ) /*0x10197f54*/
break; /*0x10197f54*/
}
}
word_107857CC[4 * v204] = v7; /*0x10197f56*/
v3 = 1350; /*0x10197f62*/
break; /*0x10197f67*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 22: /*0x10197977*/
switch ( *((_WORD *)v5 + 6) ) /*0x10197f8e*/
{
case 0x29C: /*0x10197f8e*/
LABEL_879:
v3 = 318; /*0x10197f95*/
break; /*0x10197f9a*/
case 0x2B3: /*0x10197f8e*/
LABEL_662:
v3 = 346; /*0x10197847*/
break; /*0x1019784c*/
case 0x2B4: /*0x10197f8e*/
LABEL_880:
v3 = 347; /*0x10197f9f*/
break; /*0x10197fa4*/
case 0x2BA: /*0x10197f8e*/
LABEL_881:
v3 = 352; /*0x10197fa9*/
break; /*0x10197fae*/
case 0x2BF: /*0x10197f8e*/
LABEL_882:
v3 = 356; /*0x10197fb3*/
break; /*0x10197fb8*/
case 0x2F9: /*0x10197f8e*/
LABEL_657:
v3 = 416; /*0x10197803*/
break; /*0x10197808*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
case 23: /*0x10197977*/
v144 = *((unsigned __int16 *)v5 + 6); /*0x10197fc6*/
if ( v144 <= 0x5FD ) /*0x10197fd0*/
{
if ( v144 != 1533 ) /*0x10197fd6*/
{
switch ( *((_WORD *)v5 + 6) ) /*0x10197ff5*/
{
case 0x549: /*0x10197ff5*/
if ( v6 != 0 ) /*0x10197ffe*/
{
v145 = &byte_105A48CA[3 * v6]; /*0x10198004*/
do /*0x10198020*/
{
if ( *v145 == 1 ) /*0x10198012*/
break; /*0x10198012*/
--v7; /*0x10198014*/
v145 -= 3; /*0x10198015*/
if ( v7 < 0 ) /*0x1019801a*/
goto LABEL_893; /*0x1019801a*/
}
while ( v7 != 0 ); /*0x10198020*/
}
word_107857CC[4 * v204] = v7; /*0x10198026*/
LABEL_893:
v3 = 1561; /*0x1019802e*/
break; /*0x10198033*/
case 0x571: /*0x10197ff5*/
if ( v6 != 0 ) /*0x1019803a*/
{
v146 = &byte_105A48CA[3 * v6]; /*0x10198040*/
do /*0x10198057*/
{
if ( *v146 == 1 ) /*0x10198049*/
break; /*0x10198049*/
--v7; /*0x1019804b*/
v146 -= 3; /*0x1019804c*/
if ( v7 < 0 ) /*0x10198051*/
goto LABEL_900; /*0x10198051*/
}
while ( v7 != 0 ); /*0x10198057*/
}
word_107857CC[4 * v204] = v7; /*0x1019805d*/
LABEL_900:
v3 = 1593; /*0x10198065*/
break; /*0x1019806a*/
case 0x582: /*0x10197ff5*/
if ( v6 != 0 ) /*0x10198071*/
{
v147 = &byte_105A48CA[3 * v6]; /*0x10198077*/
do /*0x1019808c*/
{
if ( *v147 == 1 ) /*0x10198082*/
break; /*0x10198082*/
--v7; /*0x10198084*/
v147 -= 3; /*0x10198085*/
if ( v7 < 0 ) /*0x1019808a*/
goto LABEL_907; /*0x1019808a*/
}
while ( v7 != 0 ); /*0x1019808c*/
}
word_107857CC[4 * v204] = v7; /*0x10198092*/
LABEL_907:
v3 = 1603; /*0x1019809a*/
break; /*0x1019809f*/
case 0x5F7: /*0x10197ff5*/
if ( v6 != 0 ) /*0x101980a6*/
{
v148 = &byte_105A48CA[3 * v6]; /*0x101980ac*/
do /*0x101980c3*/
{
if ( *v148 == 1 ) /*0x101980b5*/
break; /*0x101980b5*/
--v7; /*0x101980b7*/
v148 -= 3; /*0x101980b8*/
if ( v7 < 0 ) /*0x101980bd*/
goto LABEL_914; /*0x101980bd*/
}
while ( v7 != 0 ); /*0x101980c3*/
}
word_107857CC[4 * v204] = v7; /*0x101980c9*/
LABEL_914:
v3 = 1675; /*0x101980d1*/
break; /*0x101980d6*/
case 0x5F9: /*0x10197ff5*/
if ( v6 != 0 ) /*0x101980dd*/
{
v149 = &byte_105A48CA[3 * v6]; /*0x101980e3*/
do /*0x10198100*/
{
if ( *v149 == 1 ) /*0x101980f2*/
break; /*0x101980f2*/
--v7; /*0x101980f4*/
v149 -= 3; /*0x101980f5*/
if ( v7 < 0 ) /*0x101980fa*/
goto LABEL_921; /*0x101980fa*/
}
while ( v7 != 0 ); /*0x10198100*/
}
word_107857CC[4 * v204] = v7; /*0x10198106*/
LABEL_921:
v3 = 1677; /*0x1019810e*/
break; /*0x10198113*/
case 0x5FA: /*0x10197ff5*/
if ( v6 != 0 ) /*0x1019811a*/
{
v150 = &byte_105A48CA[3 * v6]; /*0x10198120*/
do /*0x1019813b*/
{
if ( *v150 == 1 ) /*0x10198129*/
break; /*0x10198129*/
--v7; /*0x1019812f*/
v150 -= 3; /*0x10198130*/
if ( v7 < 0 ) /*0x10198135*/
goto LABEL_928; /*0x10198135*/
}
while ( v7 != 0 ); /*0x1019813b*/
}
word_107857CC[4 * v204] = v7; /*0x10198141*/
LABEL_928:
v3 = 1678; /*0x10198149*/
break; /*0x1019814e*/
default:
goto LABEL_1210;
}
goto LABEL_1210;
}
if ( v6 != 0 ) /*0x10198155*/
{
v151 = &byte_105A48CA[3 * v6]; /*0x1019815b*/
do /*0x10198176*/
{
if ( *v151 == 1 ) /*0x10198164*/
break; /*0x10198164*/
--v7; /*0x1019816a*/
v151 -= 3; /*0x1019816b*/
if ( v7 < 0 ) /*0x10198170*/
goto LABEL_935; /*0x10198170*/
}
while ( v7 != 0 ); /*0x10198176*/
}
word_107857CC[4 * v204] = v7; /*0x1019817c*/
LABEL_935:
v3 = 1680; /*0x10198184*/
goto LABEL_1210; /*0x10198189*/
}
if ( *((unsigned __int16 *)v5 + 6) <= 0x8A0u ) /*0x10198194*/
{
if ( v144 != 2208 ) /*0x1019819a*/
{
v152 = v144 - 1547; /*0x101981a0*/
if ( v152 != 0 ) /*0x101981a6*/
{
if ( v152 == 8 ) /*0x101981af*/
{
if ( v6 != 0 ) /*0x101981b7*/
{
v153 = &byte_105A48CA[3 * v6]; /*0x101981bd*/
do /*0x101981d8*/
{
if ( *v153 == 1 ) /*0x101981c6*/
break; /*0x101981c6*/
--v7; /*0x101981cc*/
v153 -= 3; /*0x101981cd*/
if ( v7 < 0 ) /*0x101981d2*/
goto LABEL_946; /*0x101981d2*/
}
while ( v7 != 0 ); /*0x101981d8*/
}
word_107857CC[4 * v204] = v7; /*0x101981de*/
LABEL_946:
v3 = 1690; /*0x101981e6*/
}
goto LABEL_1210; /*0x101981eb*/
}
if ( v6 != 0 ) /*0x101981f2*/
{
v154 = &byte_105A48CA[3 * v6]; /*0x101981f8*/
do /*0x10198214*/
{
if ( *v154 == 1 ) /*0x10198202*/
break; /*0x10198202*/
--v7; /*0x10198208*/
v154 -= 3; /*0x10198209*/
if ( v7 < 0 ) /*0x1019820e*/
goto LABEL_953; /*0x1019820e*/
}
while ( v7 != 0 ); /*0x10198214*/
}
word_107857CC[4 * v204] = v7; /*0x1019821a*/
LABEL_953:
v3 = 1683; /*0x10198222*/
goto LABEL_1210; /*0x10198227*/
}
LABEL_1209:
v3 = 1778; /*0x10198b42*/
goto LABEL_1210; /*0x10198b42*/
}
if ( v144 != 2210 ) /*0x10198232*/
{
if ( v144 == 2342 ) /*0x1019823e*/
v3 = 1880; /*0x10198244*/
goto LABEL_1210; /*0x10198249*/
}
LABEL_173:
v3 = 1780; /*0x10196843*/
goto LABEL_1210; /*0x10196848*/
case 24: /*0x10197977*/
switch ( *((_WORD *)v5 + 6) ) /*0x10198274*/
{
case 0x549: /*0x10198274*/
if ( v6 == 0 ) /*0x1019827d*/
goto LABEL_1208; /*0x1019827d*/
v155 = &byte_105A48CA[3 * v6]; /*0x10198283*/
while ( 1 ) /*0x10198290*/
{
if ( *v155 == 1 ) /*0x10198292*/
goto LABEL_1208; /*0x10198292*/
--v7; /*0x10198298*/
v155 -= 3; /*0x10198299*/
if ( v7 < 0 ) /*0x1019829e*/
goto LABEL_1209; /*0x1019829e*/
if ( v7 == 0 ) /*0x101982a4*/
goto LABEL_1208; /*0x101982a4*/
}
case 0x571: /*0x10198274*/
if ( v6 != 0 ) /*0x101982ad*/
{
v156 = &byte_105A48CA[3 * v6]; /*0x101982b3*/
do /*0x101982cc*/
{
if ( *v156 == 1 ) /*0x101982c2*/
break; /*0x101982c2*/
--v7; /*0x101982c4*/
v156 -= 3; /*0x101982c5*/
if ( v7 < 0 ) /*0x101982ca*/
goto LABEL_971; /*0x101982ca*/
}
while ( v7 != 0 ); /*0x101982cc*/
}
word_107857CC[4 * v204] = v7; /*0x101982ce*/
LABEL_971:
v3 = 1804; /*0x101982da*/
goto LABEL_1210; /*0x101982df*/
case 0x582: /*0x10198274*/
if ( v6 != 0 ) /*0x101982e6*/
{
v157 = &byte_105A48CA[3 * v6]; /*0x101982ec*/
do /*0x101982ff*/
{
if ( *v157 == 1 ) /*0x101982f5*/
break; /*0x101982f5*/
--v7; /*0x101982f7*/
v157 -= 3; /*0x101982f8*/
if ( v7 < 0 ) /*0x101982fd*/
goto LABEL_978; /*0x101982fd*/
}
while ( v7 != 0 ); /*0x101982ff*/
}
word_107857CC[4 * v204] = v7; /*0x10198301*/
LABEL_978:
v3 = 1813; /*0x1019830d*/
goto LABEL_1210; /*0x10198312*/
case 0x5F7: /*0x10198274*/
if ( v6 != 0 ) /*0x10198319*/
{
v158 = &byte_105A48CA[3 * v6]; /*0x1019831f*/
do /*0x10198336*/
{
if ( *v158 == 1 ) /*0x10198328*/
break; /*0x10198328*/
--v7; /*0x1019832a*/
v158 -= 3; /*0x1019832b*/
if ( v7 < 0 ) /*0x10198330*/
goto LABEL_985; /*0x10198330*/
}
while ( v7 != 0 ); /*0x10198336*/
}
word_107857CC[4 * v204] = v7; /*0x10198338*/
LABEL_985:
v3 = 1872; /*0x10198344*/
goto LABEL_1210; /*0x10198349*/
case 0x5F9: /*0x10198274*/
if ( v6 != 0 ) /*0x10198350*/
{
v159 = &byte_105A48CA[3 * v6]; /*0x10198356*/
do /*0x10198370*/
{
if ( *v159 == 1 ) /*0x10198362*/
break; /*0x10198362*/
--v7; /*0x10198364*/
v159 -= 3; /*0x10198365*/
if ( v7 < 0 ) /*0x1019836a*/
goto LABEL_992; /*0x1019836a*/
}
while ( v7 != 0 ); /*0x10198370*/
}
word_107857CC[4 * v204] = v7; /*0x10198372*/
LABEL_992:
v3 = 1874; /*0x1019837e*/
goto LABEL_1210; /*0x10198383*/
case 0x5FA: /*0x10198274*/
if ( v6 != 0 ) /*0x1019838a*/
{
v160 = &byte_105A48CA[3 * v6]; /*0x10198390*/
do /*0x101983ab*/
{
if ( *v160 == 1 ) /*0x10198399*/
break; /*0x10198399*/
--v7; /*0x1019839f*/
v160 -= 3; /*0x101983a0*/
if ( v7 < 0 ) /*0x101983a5*/
goto LABEL_999; /*0x101983a5*/
}
while ( v7 != 0 ); /*0x101983ab*/
}
word_107857CC[4 * v204] = v7; /*0x101983ad*/
LABEL_999:
v3 = 1875; /*0x101983b9*/
goto LABEL_1210; /*0x101983be*/
case 0x5FD: /*0x10198274*/
if ( v6 != 0 ) /*0x101983ef*/
{
v162 = &byte_105A48CA[3 * v6]; /*0x101983f5*/
do /*0x10198414*/
{
if ( *v162 == 1 ) /*0x10198402*/
break; /*0x10198402*/
--v7; /*0x10198408*/
v162 -= 3; /*0x10198409*/
if ( v7 < 0 ) /*0x1019840e*/
goto LABEL_1012; /*0x1019840e*/
}
while ( v7 != 0 ); /*0x10198414*/
}
word_107857CC[4 * v204] = v7; /*0x10198416*/
LABEL_1012:
v3 = 1877; /*0x10198422*/
goto LABEL_1210; /*0x10198427*/
case 0x60B: /*0x10198274*/
if ( v6 == 0 ) /*0x101983c5*/
goto LABEL_1074; /*0x101983c5*/
v161 = &byte_105A48CA[3 * v6]; /*0x101983cb*/
do /*0x101983e6*/
{
if ( *v161 == 1 ) /*0x101983d4*/
break; /*0x101983d4*/
--v7; /*0x101983da*/
v161 -= 3; /*0x101983db*/
if ( v7 < 0 ) /*0x101983e0*/
goto LABEL_1075; /*0x101983e0*/
}
while ( v7 != 0 ); /*0x101983e6*/
goto LABEL_1074; /*0x101983e6*/
case 0x613: /*0x10198274*/
if ( v6 == 0 ) /*0x1019842e*/
goto LABEL_1088; /*0x1019842e*/
v163 = &byte_105A48CA[3 * v6]; /*0x10198434*/
break; /*0x10198434*/
default:
goto LABEL_1210;
}
do /*0x10198454*/
{
if ( *v163 == 1 ) /*0x10198442*/
break; /*0x10198442*/
--v7; /*0x10198448*/
v163 -= 3; /*0x10198449*/
if ( v7 < 0 ) /*0x1019844e*/
goto LABEL_1089; /*0x1019844e*/
}
while ( v7 != 0 ); /*0x10198454*/
break;
case 26: /*0x10197977*/
v164 = *((unsigned __int16 *)v5 + 6); /*0x10198464*/
if ( v164 <= 0x5FA ) /*0x1019846e*/
{
if ( v164 == 1530 ) /*0x10198474*/
{
if ( v6 != 0 ) /*0x101985de*/
{
v170 = &byte_105A48CA[3 * v6]; /*0x101985e4*/
do /*0x10198604*/
{
if ( *v170 == 1 ) /*0x101985f2*/
break; /*0x101985f2*/
--v7; /*0x101985f8*/
v170 -= 3; /*0x101985f9*/
if ( v7 < 0 ) /*0x101985fe*/
goto LABEL_1064; /*0x101985fe*/
}
while ( v7 != 0 ); /*0x10198604*/
}
word_107857CC[4 * v204] = v7; /*0x1019860a*/
LABEL_1064:
v3 = 2085; /*0x10198612*/
}
else
{
switch ( *((_WORD *)v5 + 6) ) /*0x10198493*/
{
case 0x549: /*0x10198493*/
if ( v6 == 0 ) /*0x1019849c*/
goto LABEL_1028; /*0x1019849c*/
v165 = &byte_105A48CA[3 * v6]; /*0x101984a2*/
while ( 1 ) /*0x101984b0*/
{
if ( *v165 == 1 ) /*0x101984b2*/
goto LABEL_1028; /*0x101984b2*/
--v7; /*0x101984b8*/
v165 -= 3; /*0x101984b9*/
if ( v7 < 0 ) /*0x101984be*/
goto LABEL_1029; /*0x101984be*/
if ( v7 == 0 ) /*0x101984c4*/
goto LABEL_1028; /*0x101984c4*/
}
case 0x571: /*0x10198493*/
if ( v6 != 0 ) /*0x101984de*/
{
v166 = &byte_105A48CA[3 * v6]; /*0x101984e4*/
do /*0x10198504*/
{
if ( *v166 == 1 ) /*0x101984f2*/
break; /*0x101984f2*/
--v7; /*0x101984f8*/
v166 -= 3; /*0x101984f9*/
if ( v7 < 0 ) /*0x101984fe*/
goto LABEL_1036; /*0x101984fe*/
}
while ( v7 != 0 ); /*0x10198504*/
}
word_107857CC[4 * v204] = v7; /*0x10198506*/
LABEL_1036:
v3 = 2018; /*0x10198512*/
goto LABEL_1210; /*0x10198517*/
case 0x582: /*0x10198493*/
if ( v6 != 0 ) /*0x1019851e*/
{
v167 = &byte_105A48CA[3 * v6]; /*0x10198524*/
do /*0x10198544*/
{
if ( *v167 == 1 ) /*0x10198532*/
break; /*0x10198532*/
--v7; /*0x10198538*/
v167 -= 3; /*0x10198539*/
if ( v7 < 0 ) /*0x1019853e*/
goto LABEL_1043; /*0x1019853e*/
}
while ( v7 != 0 ); /*0x10198544*/
}
word_107857CC[4 * v204] = v7; /*0x10198546*/
LABEL_1043:
v3 = 2028; /*0x10198552*/
goto LABEL_1210; /*0x10198557*/
case 0x5F7: /*0x10198493*/
if ( v6 != 0 ) /*0x1019855e*/
{
v168 = &byte_105A48CA[3 * v6]; /*0x10198564*/
do /*0x10198584*/
{
if ( *v168 == 1 ) /*0x10198572*/
break; /*0x10198572*/
--v7; /*0x10198578*/
v168 -= 3; /*0x10198579*/
if ( v7 < 0 ) /*0x1019857e*/
goto LABEL_1050; /*0x1019857e*/
}
while ( v7 != 0 ); /*0x10198584*/
}
word_107857CC[4 * v204] = v7; /*0x10198586*/
LABEL_1050:
v3 = 2081; /*0x10198592*/
goto LABEL_1210; /*0x10198597*/
case 0x5F9: /*0x10198493*/
if ( v6 == 0 ) /*0x1019859e*/
goto LABEL_1056; /*0x1019859e*/
v169 = &byte_105A48CA[3 * v6]; /*0x101985a4*/
break; /*0x101985a4*/
default:
goto LABEL_1210;
}
do /*0x101985c4*/
{
if ( *v169 == 1 ) /*0x101985b2*/
break; /*0x101985b2*/
--v7; /*0x101985b8*/
v169 -= 3; /*0x101985b9*/
if ( v7 < 0 ) /*0x101985be*/
goto LABEL_1057; /*0x101985be*/
}
while ( v7 != 0 ); /*0x101985c4*/
LABEL_1056:
word_107857CC[4 * v204] = v7; /*0x101985c6*/
LABEL_1057:
v3 = 2083; /*0x101985d2*/
}
goto LABEL_1210; /*0x101985d7*/
}
if ( *((unsigned __int16 *)v5 + 6) > 0x613u ) /*0x10198622*/
{
if ( v164 == 2342 ) /*0x101986f9*/
{
if ( v6 != 0 ) /*0x10198701*/
{
v175 = &byte_105A48CA[3 * v6]; /*0x10198707*/
do /*0x10198724*/
{
if ( *v175 == 1 ) /*0x10198712*/
break; /*0x10198712*/
--v7; /*0x10198718*/
v175 -= 3; /*0x10198719*/
if ( v7 < 0 ) /*0x1019871e*/
goto LABEL_1075; /*0x1019871e*/
}
while ( v7 != 0 ); /*0x10198724*/
}
word_107857CC[4 * v204] = v7; /*0x1019872a*/
v3 = 1880; /*0x10198732*/
}
goto LABEL_1210; /*0x10198737*/
}
if ( v164 != 1555 ) /*0x10198628*/
{
v171 = v164 - 1533; /*0x1019862e*/
if ( v171 == 0 ) /*0x10198634*/
{
if ( v6 != 0 ) /*0x10198680*/
{
v173 = &byte_105A48CA[3 * v6]; /*0x10198686*/
do /*0x101986a0*/
{
if ( *v173 == 1 ) /*0x10198692*/
break; /*0x10198692*/
--v7; /*0x10198694*/
v173 -= 3; /*0x10198695*/
if ( v7 < 0 ) /*0x1019869a*/
goto LABEL_1082; /*0x1019869a*/
}
while ( v7 != 0 ); /*0x101986a0*/
}
word_107857CC[4 * v204] = v7; /*0x101986a6*/
LABEL_1082:
v3 = 2088; /*0x101986ae*/
goto LABEL_1210; /*0x101986b3*/
}
if ( v171 != 14 ) /*0x1019863d*/
goto LABEL_1210; /*0x1019863d*/
if ( v6 != 0 ) /*0x10198645*/
{
v172 = &byte_105A48CA[3 * v6]; /*0x1019864b*/
do /*0x10198666*/
{
if ( *v172 == 1 ) /*0x10198654*/
break; /*0x10198654*/
--v7; /*0x1019865a*/
v172 -= 3; /*0x1019865b*/
if ( v7 < 0 ) /*0x10198660*/
goto LABEL_1075; /*0x10198660*/
}
while ( v7 != 0 ); /*0x10198666*/
}
goto LABEL_1074; /*0x10198666*/
}
if ( v6 != 0 ) /*0x101986ba*/
{
v174 = &byte_105A48CA[3 * v6]; /*0x101986c0*/
do /*0x101986db*/
{
if ( *v174 == 1 ) /*0x101986c9*/
break; /*0x101986c9*/
--v7; /*0x101986cf*/
v174 -= 3; /*0x101986d0*/
if ( v7 < 0 ) /*0x101986d5*/
goto LABEL_1089; /*0x101986d5*/
}
while ( v7 != 0 ); /*0x101986db*/
}
break;
case 27: /*0x10197977*/
switch ( *((_WORD *)v5 + 6) ) /*0x10198762*/
{
case 0x549: /*0x10198762*/
if ( v6 == 0 ) /*0x1019876b*/
goto LABEL_1104; /*0x1019876b*/
v176 = &byte_105A48CA[3 * v6]; /*0x10198771*/
while ( 1 ) /*0x10198778*/
{
if ( *v176 == 1 ) /*0x1019877a*/
goto LABEL_1104; /*0x1019877a*/
--v7; /*0x10198780*/
v176 -= 3; /*0x10198781*/
if ( v7 < 0 ) /*0x10198786*/
goto LABEL_1105; /*0x10198786*/
if ( v7 == 0 ) /*0x1019878c*/
goto LABEL_1104; /*0x1019878c*/
}
case 0x571: /*0x10198762*/
if ( v6 != 0 ) /*0x101987a6*/
{
v177 = &byte_105A48CA[3 * v6]; /*0x101987ac*/
do /*0x101987c7*/
{
if ( *v177 == 1 ) /*0x101987b5*/
break; /*0x101987b5*/
--v7; /*0x101987bb*/
v177 -= 3; /*0x101987bc*/
if ( v7 < 0 ) /*0x101987c1*/
goto LABEL_1112; /*0x101987c1*/
}
while ( v7 != 0 ); /*0x101987c7*/
}
LABEL_1111:
word_107857CC[4 * v204] = v7; /*0x101987c9*/
LABEL_1112:
v3 = 2126; /*0x101987d5*/
goto LABEL_1210; /*0x101987da*/
case 0x582: /*0x10198762*/
if ( v6 != 0 ) /*0x101987e1*/
{
v178 = &byte_105A48CA[3 * v6]; /*0x101987e7*/
do /*0x10198804*/
{
if ( *v178 == 1 ) /*0x101987f2*/
break; /*0x101987f2*/
--v7; /*0x101987f8*/
v178 -= 3; /*0x101987f9*/
if ( v7 < 0 ) /*0x101987fe*/
goto LABEL_1119; /*0x101987fe*/
}
while ( v7 != 0 ); /*0x10198804*/
}
LABEL_1118:
word_107857CC[4 * v204] = v7; /*0x10198806*/
LABEL_1119:
v3 = 2135; /*0x10198812*/
goto LABEL_1210; /*0x10198817*/
case 0x5F7: /*0x10198762*/
if ( v6 != 0 ) /*0x1019881e*/
{
v179 = &byte_105A48CA[3 * v6]; /*0x10198824*/
do /*0x10198844*/
{
if ( *v179 == 1 ) /*0x10198832*/
break; /*0x10198832*/
--v7; /*0x10198838*/
v179 -= 3; /*0x10198839*/
if ( v7 < 0 ) /*0x1019883e*/
goto LABEL_1126; /*0x1019883e*/
}
while ( v7 != 0 ); /*0x10198844*/
}
LABEL_1125:
word_107857CC[4 * v204] = v7; /*0x10198846*/
LABEL_1126:
v3 = 2194; /*0x10198852*/
goto LABEL_1210; /*0x10198857*/
case 0x5F9: /*0x10198762*/
if ( v6 != 0 ) /*0x1019885e*/
{
v180 = &byte_105A48CA[3 * v6]; /*0x10198864*/
do /*0x10198880*/
{
if ( *v180 == 1 ) /*0x10198872*/
break; /*0x10198872*/
--v7; /*0x10198874*/
v180 -= 3; /*0x10198875*/
if ( v7 < 0 ) /*0x1019887a*/
goto LABEL_1133; /*0x1019887a*/
}
while ( v7 != 0 ); /*0x10198880*/
}
LABEL_1132:
word_107857CC[4 * v204] = v7; /*0x10198882*/
LABEL_1133:
v3 = 2195; /*0x1019888e*/
goto LABEL_1210; /*0x10198893*/
case 0x5FA: /*0x10198762*/
if ( v6 != 0 ) /*0x1019889a*/
{
v181 = &byte_105A48CA[3 * v6]; /*0x101988a0*/
do /*0x101988bb*/
{
if ( *v181 == 1 ) /*0x101988a9*/
break; /*0x101988a9*/
--v7; /*0x101988af*/
v181 -= 3; /*0x101988b0*/
if ( v7 < 0 ) /*0x101988b5*/
goto LABEL_1140; /*0x101988b5*/
}
while ( v7 != 0 ); /*0x101988bb*/
}
LABEL_1139:
word_107857CC[4 * v204] = v7; /*0x101988bd*/
LABEL_1140:
v3 = 2196; /*0x101988c9*/
goto LABEL_1210; /*0x101988ce*/
case 0x5FD: /*0x10198762*/
if ( v6 != 0 ) /*0x10198910*/
{
v183 = &byte_105A48CA[3 * v6]; /*0x10198916*/
do /*0x10198934*/
{
if ( *v183 == 1 ) /*0x10198922*/
break; /*0x10198922*/
--v7; /*0x10198928*/
v183 -= 3; /*0x10198929*/
if ( v7 < 0 ) /*0x1019892e*/
goto LABEL_1154; /*0x1019892e*/
}
while ( v7 != 0 ); /*0x10198934*/
}
LABEL_1153:
word_107857CC[4 * v204] = v7; /*0x10198936*/
LABEL_1154:
v3 = 2198; /*0x10198942*/
goto LABEL_1210; /*0x10198947*/
case 0x60B: /*0x10198762*/
if ( v6 == 0 ) /*0x101988d5*/
goto LABEL_1146; /*0x101988d5*/
v182 = &byte_105A48CA[3 * v6]; /*0x101988db*/
do /*0x101988f6*/
{
if ( *v182 == 1 ) /*0x101988e4*/
break; /*0x101988e4*/
--v7; /*0x101988ea*/
v182 -= 3; /*0x101988eb*/
if ( v7 < 0 ) /*0x101988f0*/
goto LABEL_1147; /*0x101988f0*/
}
while ( v7 != 0 ); /*0x101988f6*/
goto LABEL_1146; /*0x101988f6*/
case 0x613: /*0x10198762*/
if ( v6 != 0 ) /*0x1019894e*/
{
v184 = &byte_105A48CA[3 * v6]; /*0x10198954*/
do /*0x10198974*/
{
if ( *v184 == 1 ) /*0x10198962*/
break; /*0x10198962*/
--v7; /*0x10198968*/
v184 -= 3; /*0x10198969*/
if ( v7 < 0 ) /*0x1019896e*/
goto LABEL_1161; /*0x1019896e*/
}
while ( v7 != 0 ); /*0x10198974*/
}
LABEL_1160:
word_107857CC[4 * v204] = v7; /*0x10198976*/
LABEL_1161:
v3 = 2205; /*0x10198982*/
goto LABEL_1210; /*0x10198987*/
default:
v185 = byte_105A48C8[3 * *((unsigned __int16 *)v5 + 6)]; /*0x1019898c*/
if ( v185 != 12 && v185 != 16 ) /*0x1019899f*/
goto LABEL_1210; /*0x1019899f*/
if ( v6 == 0 ) /*0x101989a7*/
goto LABEL_1169; /*0x101989a7*/
v186 = &byte_105A48CA[3 * v6]; /*0x101989ad*/
break; /*0x101989ad*/
}
do /*0x101989c9*/
{
if ( *v186 == 17 ) /*0x101989b7*/
break; /*0x101989b7*/
--v7; /*0x101989bd*/
v186 -= 3; /*0x101989be*/
if ( v7 < 0 ) /*0x101989c3*/
goto LABEL_1210; /*0x101989c3*/
}
while ( v7 != 0 ); /*0x101989c9*/
LABEL_1169:
word_107857CC[4 * v204] = v7; /*0x101989cb*/
goto LABEL_1210; /*0x101989d7*/
case 28: /*0x10197977*/
v187 = *((unsigned __int16 *)v5 + 6); /*0x101989e5*/
if ( v187 > 0x1CF ) /*0x101989ef*/
{
v191 = v187 - 1561; /*0x10198ab8*/
if ( v191 != 0 ) /*0x10198abe*/
{
if ( v191 == 122 ) /*0x10198ac7*/
{
if ( v6 != 0 ) /*0x10198acf*/
{
v192 = &byte_105A48CA[3 * v6]; /*0x10198ad5*/
do /*0x10198af4*/
{
if ( *v192 == 1 ) /*0x10198ae2*/
break; /*0x10198ae2*/
--v7; /*0x10198ae8*/
v192 -= 3; /*0x10198ae9*/
if ( v7 < 0 ) /*0x10198aee*/
goto LABEL_1075; /*0x10198aee*/
}
while ( v7 != 0 ); /*0x10198af4*/
}
word_107857CC[4 * v204] = v7; /*0x10198afa*/
v3 = 1880; /*0x10198b02*/
}
goto LABEL_1210; /*0x10198b07*/
}
if ( v6 != 0 ) /*0x10198b0e*/
{
v193 = &byte_105A48CA[3 * v6]; /*0x10198b14*/
do /*0x10198b34*/
{
if ( *v193 == 1 ) /*0x10198b22*/
break; /*0x10198b22*/
--v7; /*0x10198b28*/
v193 -= 3; /*0x10198b29*/
if ( v7 < 0 ) /*0x10198b2e*/
goto LABEL_1209; /*0x10198b2e*/
}
while ( v7 != 0 ); /*0x10198b34*/
}
LABEL_1208:
word_107857CC[4 * v204] = v7; /*0x10198b36*/
goto LABEL_1209; /*0x10198b3a*/
}
switch ( v187 ) /*0x101989f5*/
{
case 0x4Cu: /*0x101989f5*/
if ( v6 != 0 ) /*0x10198a3d*/
{
v189 = &byte_105A48CA[3 * v6]; /*0x10198a43*/
do /*0x10198a64*/
{
if ( *v189 == 1 ) /*0x10198a52*/
break; /*0x10198a52*/
--v7; /*0x10198a58*/
v189 -= 3; /*0x10198a59*/
if ( v7 < 0 ) /*0x10198a5e*/
goto LABEL_1187; /*0x10198a5e*/
}
while ( v7 != 0 ); /*0x10198a64*/
}
word_107857CC[4 * v204] = v7; /*0x10198a6a*/
LABEL_1187:
v3 = 1937; /*0x10198a72*/
goto LABEL_1210; /*0x10198a77*/
case 0x1B0u: /*0x101989f5*/
if ( v6 != 0 ) /*0x10198a12*/
{
v188 = &byte_105A48CA[3 * v6]; /*0x10198a18*/
do /*0x10198a34*/
{
if ( *v188 == 1 ) /*0x10198a22*/
break; /*0x10198a22*/
--v7; /*0x10198a28*/
v188 -= 3; /*0x10198a29*/
if ( v7 < 0 ) /*0x10198a2e*/
goto LABEL_1029; /*0x10198a2e*/
}
while ( v7 != 0 ); /*0x10198a34*/
}
LABEL_1028:
word_107857CC[4 * v204] = v7; /*0x101984c6*/
LABEL_1029:
v3 = 1997; /*0x101984d2*/
goto LABEL_1210; /*0x101984d7*/
case 0x1CFu: /*0x101989f5*/
if ( v6 != 0 ) /*0x10198a7e*/
{
v190 = &byte_105A48CA[3 * v6]; /*0x10198a84*/
do /*0x10198aa0*/
{
if ( *v190 == 1 ) /*0x10198a92*/
break; /*0x10198a92*/
--v7; /*0x10198a94*/
v190 -= 3; /*0x10198a95*/
if ( v7 < 0 ) /*0x10198a9a*/
goto LABEL_1194; /*0x10198a9a*/
}
while ( v7 != 0 ); /*0x10198aa0*/
}
word_107857CC[4 * v204] = v7; /*0x10198aa6*/
LABEL_1194:
v3 = 2020; /*0x10198aae*/
goto LABEL_1210; /*0x10198ab3*/
default:
goto LABEL_1210; /*0x10198a0a*/
}
default:
goto LABEL_1210; /*0x101989df*/
}
LABEL_1088:
word_107857CC[4 * v204] = v7; /*0x101986dd*/
LABEL_1089:
v3 = 1887; /*0x101986e9*/
goto LABEL_1210; /*0x101986ee*/
}
LABEL_1105:
v3 = 2103; /*0x1019879a*/
goto LABEL_1210; /*0x1019879f*/
}
++v2; /*0x101962d1*/
v4 += 6; /*0x101962d2*/
if ( v2 >= v0 ) /*0x101962d7*/
goto LABEL_1240; /*0x101962d7*/
}
LABEL_1239:
v1 = v205; /*0x10198ca5*/
}
}
LABEL_1240:
v0 = (unsigned __int8)byte_107857B5; /*0x10198ca9*/
v205 = ++v1; /*0x10198cb6*/
}
while ( v1 < (unsigned __int8)byte_107857B5 - 1 ); /*0x10198cba*/
}
return 0; /*0x10198cc2*/
}
