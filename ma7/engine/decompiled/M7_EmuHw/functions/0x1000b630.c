// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000B630
// address: 0x1000b630
// end: 0x1000d1fc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000B630(_DWORD *this, int a2, unsigned int *a3, unsigned int a4)
{
int v5; // edx
unsigned int v6; // edx
int *v7; // eax
int v8; // eax
int v9; // ecx
unsigned int v10; // ecx
int v11; // esi
int v12; // eax
char v13; // cl
int v14; // edx
int v15; // eax
int v16; // esi
char v17; // cl
int v18; // edx
int v19; // eax
int v20; // esi
char v21; // cl
int v22; // edx
int v23; // eax
int v24; // esi
char v25; // cl
int v26; // edx
int v27; // eax
int v28; // esi
char v29; // cl
int v30; // edx
int v31; // eax
int v32; // esi
char v33; // cl
int v34; // edx
int v35; // eax
int v36; // esi
char v37; // cl
int v38; // edx
int v39; // eax
int v40; // esi
char v41; // cl
int v42; // edx
int v43; // eax
unsigned int v44; // edx
int *v45; // eax
int v46; // eax
int v47; // ecx
unsigned int v48; // ecx
int v49; // esi
int v50; // eax
char v51; // cl
int v52; // edx
int v53; // eax
int v54; // esi
char v55; // cl
int v56; // edx
int v57; // eax
int v58; // esi
char v59; // cl
int v60; // edx
int v61; // eax
int v62; // esi
char v63; // cl
int v64; // edx
int v65; // eax
int v66; // esi
char v67; // cl
int v68; // edx
int v69; // eax
int v70; // esi
char v71; // cl
int v72; // edx
int v73; // eax
int v74; // esi
char v75; // cl
int v76; // edx
int v77; // eax
int v78; // esi
char v79; // cl
int v80; // edx
int v81; // eax
int v82; // edx
int v83; // esi
int v84; // edi
int v85; // ecx
int v86; // eax
unsigned int result; // eax
int v88; // edx
unsigned int v89; // ebx
int v90; // ecx
int v91; // eax
int v92; // eax
int v93; // esi
int v94; // ecx
int v95; // ecx
int v96; // esi
int v97; // eax
int v98; // ecx
int v99; // ecx
int v100; // esi
int v101; // eax
int v102; // ecx
int v103; // ecx
int v104; // esi
int v105; // eax
int v106; // ecx
int v107; // ecx
int v108; // esi
int v109; // eax
int v110; // ecx
int v111; // ecx
int v112; // esi
int v113; // eax
int v114; // ecx
int v115; // ecx
int v116; // esi
int v117; // ebx
int v118; // eax
int v119; // ecx
int v120; // ecx
int v121; // edx
unsigned __int64 v122; // rax
unsigned int *v123; // ecx
unsigned int v124; // ebx
unsigned int v125; // esi
BOOL v126; // edx
int v127; // eax
unsigned int v128; // esi
BOOL v129; // edx
int v130; // eax
int v131; // eax
int v132; // ebx
int v133; // eax
unsigned int v134; // eax
_DWORD *v135; // edx
int v136; // esi
int v137; // edx
_DWORD *v138; // eax
int *v139; // eax
int v140; // eax
int v141; // ecx
unsigned int v142; // ecx
_DWORD *v143; // esi
int v144; // edi
int v145; // edx
int v146; // eax
int v147; // eax
_DWORD *v148; // edi
int v149; // esi
char v150; // cl
int v151; // edx
int v152; // eax
int v153; // eax
int v154; // esi
char v155; // cl
int v156; // edx
int v157; // eax
int v158; // eax
int v159; // esi
char v160; // cl
int v161; // edx
int v162; // eax
int v163; // eax
int v164; // esi
char v165; // cl
int v166; // edx
int v167; // eax
int v168; // eax
int v169; // esi
char v170; // cl
int v171; // edx
int v172; // eax
int v173; // eax
int v174; // esi
char v175; // cl
int v176; // edx
int v177; // eax
int v178; // eax
int v179; // esi
char v180; // cl
int v181; // edx
int v182; // eax
int v183; // eax
unsigned int v184; // esi
unsigned int v185; // ecx
int v186; // edx
int v187; // edx
_DWORD *v188; // ecx
unsigned int v189; // esi
int v190; // ecx
int v191; // eax
int v192; // eax
_DWORD *v193; // edi
int v194; // esi
int v195; // ecx
int v196; // edx
int v197; // eax
int v198; // eax
_DWORD *v199; // edi
int v200; // esi
int v201; // ecx
int v202; // eax
int v203; // edx
int v204; // edx
_DWORD *v205; // edi
int v206; // esi
int v207; // ecx
int v208; // eax
int v209; // edx
int v210; // edx
_DWORD *v211; // edi
int v212; // esi
int v213; // ecx
int v214; // eax
int v215; // edx
int v216; // edx
_DWORD *v217; // edi
int v218; // esi
int v219; // ecx
int v220; // eax
int v221; // edx
int v222; // edx
_DWORD *v223; // edi
int v224; // esi
int v225; // ecx
int v226; // eax
int v227; // edx
int v228; // edx
int v229; // ebx
unsigned __int64 v230; // rax
unsigned int *v231; // ecx
unsigned int v232; // ebx
__int64 v233; // [esp-8h] [ebp-1CCh]
_DWORD v234[32]; // [esp+0h] [ebp-1C4h]
_DWORD v235[32]; // [esp+80h] [ebp-144h]
_DWORD v236[32]; // [esp+100h] [ebp-C4h]
_DWORD *v237; // [esp+180h] [ebp-44h]
_DWORD *v238; // [esp+184h] [ebp-40h]
_DWORD *v239; // [esp+188h] [ebp-3Ch]
_DWORD *v240; // [esp+18Ch] [ebp-38h]
_DWORD *v241; // [esp+190h] [ebp-34h]
_DWORD *v242; // [esp+194h] [ebp-30h]
_DWORD *v243; // [esp+198h] [ebp-2Ch]
int v244; // [esp+19Ch] [ebp-28h]
int v245; // [esp+1A0h] [ebp-24h]
_DWORD *v246; // [esp+1A4h] [ebp-20h]
unsigned int *v247; // [esp+1A8h] [ebp-1Ch]
unsigned int v248; // [esp+1ACh] [ebp-18h]
unsigned int *v249; // [esp+1B0h] [ebp-14h]

v5 = *(unsigned __int8 *)(a2 + 197); /*0x1000b64a*/
v249 = a3; /*0x1000b651*/
if ( v5 == 0 ) /*0x1000b65a*/
{
if ( *(_DWORD *)(a2 + 248) >= 2u ) /*0x1000b668*/
{
*(_DWORD *)(a2 + 252) = 0; /*0x1000b677*/
*(_DWORD *)(a2 + 248) = 1; /*0x1000b686*/
v235[0] = &unk_100476C0; /*0x1000b698*/
v235[1] = &unk_10047EC0; /*0x1000b6a2*/
v235[2] = &unk_100486C0; /*0x1000b6a9*/
v235[3] = &unk_10048EC0; /*0x1000b6b0*/
v235[4] = &unk_100496C0; /*0x1000b6ba*/
v235[5] = &unk_10049EC0; /*0x1000b6c4*/
v235[6] = &unk_1004A6C0; /*0x1000b6ce*/
v235[7] = &unk_1004AEC0; /*0x1000b6d8*/
v235[8] = &unk_1004B6C0; /*0x1000b6e2*/
v235[9] = &unk_1004BEC0; /*0x1000b6ec*/
v235[10] = &unk_1004C6C0; /*0x1000b6f6*/
v235[11] = &unk_1004CEC0; /*0x1000b700*/
v235[12] = &unk_1004D6C0; /*0x1000b70a*/
v235[13] = &unk_1004DEC0; /*0x1000b714*/
v235[14] = &unk_1004E6C0; /*0x1000b71e*/
v235[16] = &unk_1004EEC0; /*0x1000b732*/
v235[17] = &unk_1004F6C0; /*0x1000b73c*/
v235[18] = &unk_1004FEC0; /*0x1000b746*/
v235[19] = &unk_100506C0; /*0x1000b750*/
v235[20] = &unk_10050EC0; /*0x1000b75a*/
v235[21] = &unk_100516C0; /*0x1000b764*/
v235[22] = &unk_10051EC0; /*0x1000b76e*/
v235[24] = &unk_100526C0; /*0x1000b782*/
v235[25] = &unk_10052EC0; /*0x1000b78c*/
v235[26] = &unk_100536C0; /*0x1000b796*/
v235[27] = &unk_10053EC0; /*0x1000b7a0*/
v235[28] = &unk_100546C0; /*0x1000b7aa*/
v235[29] = &unk_10054EC0; /*0x1000b7b4*/
v235[30] = &unk_100556C0; /*0x1000b7c1*/
v235[15] = this; /*0x1000b7cf*/
v235[23] = this + 512; /*0x1000b7dc*/
v235[31] = this + 1024; /*0x1000b7e9*/
v6 = *(unsigned __int8 *)(a2 + 198); /*0x1000b7f7*/
*(_BYTE *)(a2 + 214) = *(_BYTE *)(a2 + 197); /*0x1000b7fe*/
*(_BYTE *)(a2 + 224) = v6; /*0x1000b804*/
v7 = (int *)*(this + 1633); /*0x1000b80a*/
v248 = v6; /*0x1000b810*/
if ( v6 != 0 ) /*0x1000b819*/
v8 = *v7; /*0x1000b823*/
else
v8 = v7[44]; /*0x1000b81b*/
v9 = *(_DWORD *)(a2 + 216); /*0x1000b825*/
*(_DWORD *)(a2 + 228) = v8; /*0x1000b82b*/
v10 = (__int64)(*(unsigned int *)(a2 + 244) /*0x1000b869*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(a2 + 220) << v9)) >> 20)) >> 16;
if ( *(_BYTE *)(a2 + 193) == 0 ) /*0x1000b86d*/
{
v10 = (__int64)(*(unsigned int *)(a2 + 236) * (unsigned __int64)v10) >> 16; /*0x1000b886*/
if ( *(_BYTE *)(a2 + 194) == 1 ) /*0x1000b88b*/
v10 = (__int64)(v10 * (unsigned __int64)*(unsigned int *)(a2 + 240)) >> 16; /*0x1000b89d*/
}
if ( v10 == 0 ) /*0x1000b8a1*/
v10 = 1; /*0x1000b8a3*/
v11 = *(_DWORD *)(a2 + 32); /*0x1000b8ae*/
v12 = *(this + 1630) / v10; /*0x1000b8b3*/
v13 = *(_BYTE *)(a2 + 24); /*0x1000b8b5*/
v247 = (unsigned int *)(a2 + 64); /*0x1000b8bc*/
*(_DWORD *)(a2 + 256) = v12; /*0x1000b8c3*/
*(_DWORD *)(a2 + 68) = (v11 << v13) * (0xBB80000u / *(this + 1630)); /*0x1000b8dd*/
v14 = dword_1023A220[*(_BYTE *)(a2 + 16) & 0x7F]; /*0x1000b8e7*/
*(_DWORD *)(a2 + 76) = v14; /*0x1000b8ee*/
if ( *(_BYTE *)(a2 + 8) == 1 ) /*0x1000b8f8*/
*(_DWORD *)(a2 + 76) = -v14; /*0x1000b8fe*/
if ( v248 != 0 ) /*0x1000b90a*/
v15 = v235[0]; /*0x1000b91c*/
else
v15 = v235[*(_BYTE *)a2 & 0x1F]; /*0x1000b913*/
*(_DWORD *)(a2 + 64) = v15; /*0x1000b925*/
v16 = *(_DWORD *)(a2 + 36); /*0x1000b92c*/
v17 = *(_BYTE *)(a2 + 25); /*0x1000b92f*/
v237 = (_DWORD *)(a2 + 80); /*0x1000b936*/
*(_DWORD *)(a2 + 84) = (v16 << v17) * (0xBB80000u / *(this + 1630)); /*0x1000b94c*/
v18 = dword_1023A220[*(_BYTE *)(a2 + 17) & 0x7F]; /*0x1000b956*/
*(_DWORD *)(a2 + 92) = v18; /*0x1000b95d*/
if ( *(_BYTE *)(a2 + 9) == 1 ) /*0x1000b967*/
*(_DWORD *)(a2 + 92) = -v18; /*0x1000b96d*/
if ( v248 != 0 ) /*0x1000b979*/
v19 = v235[0]; /*0x1000b98b*/
else
v19 = v235[*(_BYTE *)(a2 + 1) & 0x1F]; /*0x1000b982*/
*(_DWORD *)(a2 + 80) = v19; /*0x1000b994*/
v20 = *(_DWORD *)(a2 + 40); /*0x1000b99b*/
v21 = *(_BYTE *)(a2 + 26); /*0x1000b99e*/
v238 = (_DWORD *)(a2 + 96); /*0x1000b9a5*/
*(_DWORD *)(a2 + 100) = (v20 << v21) * (0xBB80000u / *(this + 1630)); /*0x1000b9bb*/
v22 = dword_1023A220[*(_BYTE *)(a2 + 18) & 0x7F]; /*0x1000b9c5*/
*(_DWORD *)(a2 + 108) = v22; /*0x1000b9cc*/
if ( *(_BYTE *)(a2 + 10) == 1 ) /*0x1000b9d6*/
*(_DWORD *)(a2 + 108) = -v22; /*0x1000b9dc*/
if ( v248 != 0 ) /*0x1000b9e8*/
v23 = v235[0]; /*0x1000b9fa*/
else
v23 = v235[*(_BYTE *)(a2 + 2) & 0x1F]; /*0x1000b9f1*/
*(_DWORD *)(a2 + 96) = v23; /*0x1000ba03*/
v24 = *(_DWORD *)(a2 + 44); /*0x1000ba0a*/
v25 = *(_BYTE *)(a2 + 27); /*0x1000ba0d*/
v239 = (_DWORD *)(a2 + 112); /*0x1000ba14*/
*(_DWORD *)(a2 + 116) = (v24 << v25) * (0xBB80000u / *(this + 1630)); /*0x1000ba2a*/
v26 = dword_1023A220[*(_BYTE *)(a2 + 19) & 0x7F]; /*0x1000ba34*/
*(_DWORD *)(a2 + 124) = v26; /*0x1000ba3b*/
if ( *(_BYTE *)(a2 + 11) == 1 ) /*0x1000ba45*/
*(_DWORD *)(a2 + 124) = -v26; /*0x1000ba4b*/
if ( v248 != 0 ) /*0x1000ba57*/
v27 = v235[0]; /*0x1000ba69*/
else
v27 = v235[*(_BYTE *)(a2 + 3) & 0x1F]; /*0x1000ba60*/
*(_DWORD *)(a2 + 112) = v27; /*0x1000ba72*/
v28 = *(_DWORD *)(a2 + 48); /*0x1000ba79*/
v29 = *(_BYTE *)(a2 + 28); /*0x1000ba7c*/
v240 = (_DWORD *)(a2 + 128); /*0x1000ba86*/
*(_DWORD *)(a2 + 132) = (v28 << v29) * (0xBB80000u / *(this + 1630)); /*0x1000ba9c*/
v30 = dword_1023A220[*(_BYTE *)(a2 + 20) & 0x7F]; /*0x1000baa6*/
*(_DWORD *)(a2 + 140) = v30; /*0x1000baad*/
if ( *(_BYTE *)(a2 + 12) == 1 ) /*0x1000bab7*/
*(_DWORD *)(a2 + 140) = -v30; /*0x1000babd*/
if ( v248 != 0 ) /*0x1000bac9*/
v31 = v235[0]; /*0x1000badb*/
else
v31 = v235[*(_BYTE *)(a2 + 4) & 0x1F]; /*0x1000bad2*/
*(_DWORD *)(a2 + 128) = v31; /*0x1000bae4*/
v32 = *(_DWORD *)(a2 + 52); /*0x1000baeb*/
v33 = *(_BYTE *)(a2 + 29); /*0x1000baee*/
v242 = (_DWORD *)(a2 + 144); /*0x1000baf8*/
*(_DWORD *)(a2 + 148) = (v32 << v33) * (0xBB80000u / *(this + 1630)); /*0x1000bb0e*/
v34 = dword_1023A220[*(_BYTE *)(a2 + 21) & 0x7F]; /*0x1000bb18*/
*(_DWORD *)(a2 + 156) = v34; /*0x1000bb1f*/
if ( *(_BYTE *)(a2 + 13) == 1 ) /*0x1000bb29*/
*(_DWORD *)(a2 + 156) = -v34; /*0x1000bb2f*/
if ( v248 != 0 ) /*0x1000bb3b*/
v35 = v235[0]; /*0x1000bb4d*/
else
v35 = v235[*(_BYTE *)(a2 + 5) & 0x1F]; /*0x1000bb44*/
*(_DWORD *)(a2 + 144) = v35; /*0x1000bb56*/
v36 = *(_DWORD *)(a2 + 56); /*0x1000bb5d*/
v37 = *(_BYTE *)(a2 + 30); /*0x1000bb60*/
v241 = (_DWORD *)(a2 + 160); /*0x1000bb6a*/
*(_DWORD *)(a2 + 164) = (v36 << v37) * (0xBB80000u / *(this + 1630)); /*0x1000bb80*/
v38 = dword_1023A220[*(_BYTE *)(a2 + 22) & 0x7F]; /*0x1000bb8a*/
*(_DWORD *)(a2 + 172) = v38; /*0x1000bb91*/
if ( *(_BYTE *)(a2 + 14) == 1 ) /*0x1000bb9b*/
*(_DWORD *)(a2 + 172) = -v38; /*0x1000bba1*/
if ( v248 != 0 ) /*0x1000bbad*/
v39 = v235[0]; /*0x1000bbbf*/
else
v39 = v235[*(_BYTE *)(a2 + 6) & 0x1F]; /*0x1000bbb6*/
*(_DWORD *)(a2 + 160) = v39; /*0x1000bbc8*/
v40 = *(_DWORD *)(a2 + 60); /*0x1000bbcf*/
v41 = *(_BYTE *)(a2 + 31); /*0x1000bbd2*/
v243 = (_DWORD *)(a2 + 176); /*0x1000bbdc*/
*(_DWORD *)(a2 + 180) = (v40 << v41) * (0xBB80000u / *(this + 1630)); /*0x1000bbf2*/
v42 = dword_1023A220[*(_BYTE *)(a2 + 23) & 0x7F]; /*0x1000bbfc*/
*(_DWORD *)(a2 + 188) = v42; /*0x1000bc03*/
if ( *(_BYTE *)(a2 + 15) == 1 ) /*0x1000bc0d*/
*(_DWORD *)(a2 + 188) = -v42; /*0x1000bc13*/
if ( v248 != 0 ) /*0x1000bc1f*/
v43 = v235[0]; /*0x1000bc31*/
else
v43 = v235[*(_BYTE *)(a2 + 7) & 0x1F]; /*0x1000bc28*/
*(_DWORD *)(a2 + 176) = v43; /*0x1000bc3a*/
goto LABEL_104; /*0x1000bc3c*/
}
LABEL_54:
v247 = (unsigned int *)(a2 + 64); /*0x1000bd0d*/
v237 = (_DWORD *)(a2 + 80); /*0x1000bd20*/
v238 = (_DWORD *)(a2 + 96); /*0x1000bd27*/
v239 = (_DWORD *)(a2 + 112); /*0x1000bd2e*/
v240 = (_DWORD *)(a2 + 128); /*0x1000bd3b*/
v242 = (_DWORD *)(a2 + 144); /*0x1000bd48*/
v241 = (_DWORD *)(a2 + 160); /*0x1000bd55*/
v243 = (_DWORD *)(a2 + 176); /*0x1000bd62*/
goto LABEL_104; /*0x1000bd69*/
}
if ( *(_DWORD *)(a2 + 248) != 0 ) /*0x1000bd0b*/
goto LABEL_54; /*0x1000bd0b*/
*(_DWORD *)(a2 + 248) = 3; /*0x1000bd6e*/
v234[0] = &unk_100476C0; /*0x1000bd85*/
v234[1] = &unk_10047EC0; /*0x1000bd8b*/
v234[2] = &unk_100486C0; /*0x1000bd8f*/
v234[3] = &unk_10048EC0; /*0x1000bd93*/
v234[4] = &unk_100496C0; /*0x1000bd9a*/
v234[5] = &unk_10049EC0; /*0x1000bda1*/
v234[6] = &unk_1004A6C0; /*0x1000bda8*/
v234[7] = &unk_1004AEC0; /*0x1000bdaf*/
v234[8] = &unk_1004B6C0; /*0x1000bdb6*/
v234[9] = &unk_1004BEC0; /*0x1000bdbd*/
v234[10] = &unk_1004C6C0; /*0x1000bdc4*/
v234[11] = &unk_1004CEC0; /*0x1000bdcb*/
v234[12] = &unk_1004D6C0; /*0x1000bdd2*/
v234[13] = &unk_1004DEC0; /*0x1000bdd9*/
v234[14] = &unk_1004E6C0; /*0x1000bde0*/
v234[16] = &unk_1004EEC0; /*0x1000bdee*/
v234[17] = &unk_1004F6C0; /*0x1000bdf5*/
v234[18] = &unk_1004FEC0; /*0x1000bdfc*/
v234[19] = &unk_100506C0; /*0x1000be03*/
v234[20] = &unk_10050EC0; /*0x1000be0a*/
v234[21] = &unk_100516C0; /*0x1000be11*/
v234[22] = &unk_10051EC0; /*0x1000be18*/
v234[24] = &unk_100526C0; /*0x1000be26*/
v234[25] = &unk_10052EC0; /*0x1000be2d*/
v234[26] = &unk_100536C0; /*0x1000be34*/
v234[27] = &unk_10053EC0; /*0x1000be3b*/
v234[28] = &unk_100546C0; /*0x1000be42*/
v234[29] = &unk_10054EC0; /*0x1000be49*/
v234[30] = &unk_100556C0; /*0x1000be53*/
v234[15] = this; /*0x1000be5b*/
v234[23] = this + 512; /*0x1000be65*/
v234[31] = this + 1024; /*0x1000be6f*/
v44 = *(unsigned __int8 *)(a2 + 198); /*0x1000be7a*/
*(_BYTE *)(a2 + 214) = *(_BYTE *)(a2 + 197); /*0x1000be81*/
*(_BYTE *)(a2 + 224) = v44; /*0x1000be87*/
v45 = (int *)*(this + 1633); /*0x1000be8d*/
v248 = v44; /*0x1000be93*/
if ( v44 != 0 ) /*0x1000be9c*/
v46 = *v45; /*0x1000bea6*/
else
v46 = v45[44]; /*0x1000be9e*/
v47 = *(_DWORD *)(a2 + 216); /*0x1000bea8*/
*(_DWORD *)(a2 + 228) = v46; /*0x1000beae*/
v48 = (__int64)(*(unsigned int *)(a2 + 244) /*0x1000beec*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(a2 + 220) << v47)) >> 20)) >> 16;
if ( *(_BYTE *)(a2 + 193) == 0 ) /*0x1000bef0*/
{
v48 = (__int64)(*(unsigned int *)(a2 + 236) * (unsigned __int64)v48) >> 16; /*0x1000bf09*/
if ( *(_BYTE *)(a2 + 194) == 1 ) /*0x1000bf0e*/
v48 = (__int64)(*(unsigned int *)(a2 + 240) * (unsigned __int64)v48) >> 16; /*0x1000bf20*/
}
if ( v48 == 0 ) /*0x1000bf24*/
v48 = 1; /*0x1000bf26*/
v49 = *(_DWORD *)(a2 + 32); /*0x1000bf31*/
v50 = *(this + 1630) / v48; /*0x1000bf36*/
v51 = *(_BYTE *)(a2 + 24); /*0x1000bf38*/
v247 = (unsigned int *)(a2 + 64); /*0x1000bf3f*/
*(_DWORD *)(a2 + 256) = v50; /*0x1000bf46*/
*(_DWORD *)(a2 + 68) = (v49 << v51) * (0xBB80000u / *(this + 1630)); /*0x1000bf60*/
v52 = dword_1023A220[*(_BYTE *)(a2 + 16) & 0x7F]; /*0x1000bf6a*/
*(_DWORD *)(a2 + 76) = v52; /*0x1000bf71*/
if ( *(_BYTE *)(a2 + 8) == 1 ) /*0x1000bf7b*/
*(_DWORD *)(a2 + 76) = -v52; /*0x1000bf81*/
if ( v248 != 0 ) /*0x1000bf8d*/
v53 = v234[0]; /*0x1000bf9b*/
else
v53 = v234[*(_BYTE *)a2 & 0x1F]; /*0x1000bf96*/
*(_DWORD *)(a2 + 64) = v53; /*0x1000bfa0*/
v54 = *(_DWORD *)(a2 + 36); /*0x1000bfa7*/
v55 = *(_BYTE *)(a2 + 25); /*0x1000bfaa*/
v237 = (_DWORD *)(a2 + 80); /*0x1000bfb1*/
*(_DWORD *)(a2 + 84) = (v54 << v55) * (0xBB80000u / *(this + 1630)); /*0x1000bfc7*/
v56 = dword_1023A220[*(_BYTE *)(a2 + 17) & 0x7F]; /*0x1000bfd1*/
*(_DWORD *)(a2 + 92) = v56; /*0x1000bfd8*/
if ( *(_BYTE *)(a2 + 9) == 1 ) /*0x1000bfe2*/
*(_DWORD *)(a2 + 92) = -v56; /*0x1000bfe8*/
if ( v248 != 0 ) /*0x1000bff4*/
v57 = v234[0]; /*0x1000c002*/
else
v57 = v234[*(_BYTE *)(a2 + 1) & 0x1F]; /*0x1000bffd*/
*(_DWORD *)(a2 + 80) = v57; /*0x1000c007*/
v58 = *(_DWORD *)(a2 + 40); /*0x1000c00e*/
v59 = *(_BYTE *)(a2 + 26); /*0x1000c011*/
v238 = (_DWORD *)(a2 + 96); /*0x1000c018*/
*(_DWORD *)(a2 + 100) = (v58 << v59) * (0xBB80000u / *(this + 1630)); /*0x1000c02e*/
v60 = dword_1023A220[*(_BYTE *)(a2 + 18) & 0x7F]; /*0x1000c038*/
*(_DWORD *)(a2 + 108) = v60; /*0x1000c03f*/
if ( *(_BYTE *)(a2 + 10) == 1 ) /*0x1000c049*/
*(_DWORD *)(a2 + 108) = -v60; /*0x1000c04f*/
if ( v248 != 0 ) /*0x1000c05b*/
v61 = v234[0]; /*0x1000c069*/
else
v61 = v234[*(_BYTE *)(a2 + 2) & 0x1F]; /*0x1000c064*/
*(_DWORD *)(a2 + 96) = v61; /*0x1000c06e*/
v62 = *(_DWORD *)(a2 + 44); /*0x1000c075*/
v63 = *(_BYTE *)(a2 + 27); /*0x1000c078*/
v239 = (_DWORD *)(a2 + 112); /*0x1000c07f*/
*(_DWORD *)(a2 + 116) = (v62 << v63) * (0xBB80000u / *(this + 1630)); /*0x1000c095*/
v64 = dword_1023A220[*(_BYTE *)(a2 + 19) & 0x7F]; /*0x1000c09f*/
*(_DWORD *)(a2 + 124) = v64; /*0x1000c0a6*/
if ( *(_BYTE *)(a2 + 11) == 1 ) /*0x1000c0b0*/
*(_DWORD *)(a2 + 124) = -v64; /*0x1000c0b6*/
if ( v248 != 0 ) /*0x1000c0c2*/
v65 = v234[0]; /*0x1000c0d0*/
else
v65 = v234[*(_BYTE *)(a2 + 3) & 0x1F]; /*0x1000c0cb*/
*(_DWORD *)(a2 + 112) = v65; /*0x1000c0d5*/
v66 = *(_DWORD *)(a2 + 48); /*0x1000c0dc*/
v67 = *(_BYTE *)(a2 + 28); /*0x1000c0df*/
v240 = (_DWORD *)(a2 + 128); /*0x1000c0e9*/
*(_DWORD *)(a2 + 132) = (v66 << v67) * (0xBB80000u / *(this + 1630)); /*0x1000c0ff*/
v68 = dword_1023A220[*(_BYTE *)(a2 + 20) & 0x7F]; /*0x1000c109*/
*(_DWORD *)(a2 + 140) = v68; /*0x1000c110*/
if ( *(_BYTE *)(a2 + 12) == 1 ) /*0x1000c11a*/
*(_DWORD *)(a2 + 140) = -v68; /*0x1000c120*/
if ( v248 != 0 ) /*0x1000c12c*/
v69 = v234[0]; /*0x1000c13a*/
else
v69 = v234[*(_BYTE *)(a2 + 4) & 0x1F]; /*0x1000c135*/
*(_DWORD *)(a2 + 128) = v69; /*0x1000c13f*/
v70 = *(_DWORD *)(a2 + 52); /*0x1000c146*/
v71 = *(_BYTE *)(a2 + 29); /*0x1000c149*/
v242 = (_DWORD *)(a2 + 144); /*0x1000c153*/
*(_DWORD *)(a2 + 148) = (v70 << v71) * (0xBB80000u / *(this + 1630)); /*0x1000c169*/
v72 = dword_1023A220[*(_BYTE *)(a2 + 21) & 0x7F]; /*0x1000c173*/
*(_DWORD *)(a2 + 156) = v72; /*0x1000c17a*/
if ( *(_BYTE *)(a2 + 13) == 1 ) /*0x1000c184*/
*(_DWORD *)(a2 + 156) = -v72; /*0x1000c18a*/
if ( v248 != 0 ) /*0x1000c196*/
v73 = v234[0]; /*0x1000c1a4*/
else
v73 = v234[*(_BYTE *)(a2 + 5) & 0x1F]; /*0x1000c19f*/
*(_DWORD *)(a2 + 144) = v73; /*0x1000c1a9*/
v74 = *(_DWORD *)(a2 + 56); /*0x1000c1b0*/
v75 = *(_BYTE *)(a2 + 30); /*0x1000c1b3*/
v241 = (_DWORD *)(a2 + 160); /*0x1000c1bd*/
*(_DWORD *)(a2 + 164) = (v74 << v75) * (0xBB80000u / *(this + 1630)); /*0x1000c1d3*/
v76 = dword_1023A220[*(_BYTE *)(a2 + 22) & 0x7F]; /*0x1000c1dd*/
*(_DWORD *)(a2 + 172) = v76; /*0x1000c1e4*/
if ( *(_BYTE *)(a2 + 14) == 1 ) /*0x1000c1ee*/
*(_DWORD *)(a2 + 172) = -v76; /*0x1000c1f4*/
if ( v248 != 0 ) /*0x1000c200*/
v77 = v234[0]; /*0x1000c20e*/
else
v77 = v234[*(_BYTE *)(a2 + 6) & 0x1F]; /*0x1000c209*/
*(_DWORD *)(a2 + 160) = v77; /*0x1000c213*/
v78 = *(_DWORD *)(a2 + 60); /*0x1000c21a*/
v79 = *(_BYTE *)(a2 + 31); /*0x1000c21d*/
v243 = (_DWORD *)(a2 + 176); /*0x1000c227*/
*(_DWORD *)(a2 + 180) = (v78 << v79) * (0xBB80000u / *(this + 1630)); /*0x1000c23d*/
v80 = dword_1023A220[*(_BYTE *)(a2 + 23) & 0x7F]; /*0x1000c247*/
*(_DWORD *)(a2 + 188) = v80; /*0x1000c24e*/
if ( *(_BYTE *)(a2 + 15) == 1 ) /*0x1000c258*/
*(_DWORD *)(a2 + 188) = -v80; /*0x1000c25e*/
if ( v248 != 0 ) /*0x1000c26a*/
v81 = v234[0]; /*0x1000c278*/
else
v81 = v234[*(_BYTE *)(a2 + 7) & 0x1F]; /*0x1000c273*/
*(_DWORD *)(a2 + 176) = v81; /*0x1000c27d*/
LABEL_104:
v82 = (__int16)sub_10039908(a1: *(_DWORD *)(a2 + 268)); /*0x1000c27f*/
v83 = (v82 + *(_DWORD *)(a2 + 272)) >> 1; /*0x1000c2a7*/
v84 = (v83 + *(_DWORD *)(a2 + 276)) >> 1; /*0x1000c2ab*/
v85 = (v84 + *(_DWORD *)(a2 + 280)) >> 1; /*0x1000c2af*/
*(_DWORD *)(a2 + 288) = (v84 + *(_DWORD *)(a2 + 284)) >> 2; /*0x1000c2b6*/
v86 = *(unsigned __int8 *)(a2 + 292); /*0x1000c2bc*/
*(_DWORD *)(a2 + 272) = v82; /*0x1000c2c3*/
*(_DWORD *)(a2 + 276) = v83; /*0x1000c2c9*/
*(_DWORD *)(a2 + 280) = v84; /*0x1000c2cf*/
*(_DWORD *)(a2 + 284) = v85; /*0x1000c2d5*/
if ( v86 != 0 ) /*0x1000c2dd*/
{
v125 = *(unsigned __int8 *)(a2 + 195); /*0x1000c66a*/
v126 = v125 > 0x3F && v125 < 0x80; /*0x1000c685*/
if ( v125 > 0x8C || v126 ) /*0x1000c692*/
{
v127 = -2; /*0x1000c6ad*/
}
else if ( v125 >= 0x40 ) /*0x1000c699*/
{
v127 = 32; /*0x1000c6a6*/
}
else
{
v127 = dword_10220314[8 * v125]; /*0x1000c69e*/
}
sub_10032E10(a1: v127); /*0x1000c6b9*/
v128 = *(unsigned __int8 *)(a2 + 195); /*0x1000c6be*/
v129 = v128 > 0x3F && v128 < 0x80; /*0x1000c6d9*/
if ( v128 > 0x8C || v129 ) /*0x1000c6e6*/
{
v130 = -2; /*0x1000c701*/
}
else if ( v128 >= 0x40 ) /*0x1000c6ed*/
{
v130 = 64; /*0x1000c6fa*/
}
else
{
v130 = dword_10220318[8 * v128]; /*0x1000c6f2*/
}
sub_10032E60(a1: v130); /*0x1000c70d*/
result = a4; /*0x1000c712*/
if ( a4 == 0 ) /*0x1000c71b*/
return result; /*0x1000c71b*/
v246 = this; /*0x1000c72f*/
v248 = (unsigned int)&v249[a4]; /*0x1000c739*/
while ( 1 ) /*0x1000c740*/
{
if ( *(_BYTE *)(a2 + 213) == 1 ) /*0x1000c74a*/
{
v132 = *(unsigned __int8 *)(a2 + 224); /*0x1000d1d3*/
v244 = 0; /*0x1000d1dc*/
*(_DWORD *)(a2 + 264) = 0; /*0x1000d1e5*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000d1eb*/
*(_BYTE *)(a2 + 213) = 0; /*0x1000d1f1*/
}
else
{
v131 = *(_DWORD *)(a2 + 248); /*0x1000c750*/
switch ( v131 ) /*0x1000c759*/
{
case 2: /*0x1000c759*/
*(_DWORD *)(a2 + 252) = 0; /*0x1000d1c4*/
LABEL_211:
v236[0] = &unk_100476C0; /*0x1000c8c4*/
v236[1] = &unk_10047EC0; /*0x1000c8e1*/
v236[2] = &unk_100486C0; /*0x1000c8e8*/
v236[3] = &unk_10048EC0; /*0x1000c8ef*/
v236[4] = &unk_100496C0; /*0x1000c8f6*/
v236[5] = &unk_10049EC0; /*0x1000c8fd*/
v236[6] = &unk_1004A6C0; /*0x1000c907*/
v236[7] = &unk_1004AEC0; /*0x1000c911*/
v236[8] = &unk_1004B6C0; /*0x1000c91b*/
v236[9] = &unk_1004BEC0; /*0x1000c925*/
v236[10] = &unk_1004C6C0; /*0x1000c92f*/
v236[11] = &unk_1004CEC0; /*0x1000c939*/
v236[12] = &unk_1004D6C0; /*0x1000c943*/
v236[13] = &unk_1004DEC0; /*0x1000c94d*/
v236[14] = &unk_1004E6C0; /*0x1000c957*/
v236[16] = &unk_1004EEC0; /*0x1000c96b*/
v236[17] = &unk_1004F6C0; /*0x1000c975*/
v236[18] = &unk_1004FEC0; /*0x1000c97f*/
v236[19] = &unk_100506C0; /*0x1000c989*/
v236[20] = &unk_10050EC0; /*0x1000c993*/
v236[21] = &unk_100516C0; /*0x1000c99d*/
v236[22] = &unk_10051EC0; /*0x1000c9a7*/
v236[24] = &unk_100526C0; /*0x1000c9bb*/
v236[25] = &unk_10052EC0; /*0x1000c9c5*/
v236[26] = &unk_100536C0; /*0x1000c9cf*/
v236[27] = &unk_10053EC0; /*0x1000c9d9*/
v236[28] = &unk_100546C0; /*0x1000c9e3*/
v236[29] = &unk_10054EC0; /*0x1000c9ed*/
v236[30] = &unk_100556C0; /*0x1000c9fa*/
v138 = v246; /*0x1000ca08*/
v236[15] = v246; /*0x1000ca0f*/
v236[23] = v246 + 512; /*0x1000ca22*/
v236[31] = v246 + 1024; /*0x1000ca29*/
*(_BYTE *)(a2 + 214) = *(_BYTE *)(a2 + 197); /*0x1000ca37*/
v132 = *(unsigned __int8 *)(a2 + 198); /*0x1000ca3d*/
*(_BYTE *)(a2 + 224) = v132; /*0x1000ca44*/
v139 = (int *)v138[1633]; /*0x1000ca4a*/
if ( v132 != 0 ) /*0x1000ca52*/
v140 = *v139; /*0x1000ca5c*/
else
v140 = v139[44]; /*0x1000ca54*/
v141 = *(_DWORD *)(a2 + 216); /*0x1000ca5e*/
*(_DWORD *)(a2 + 228) = v140; /*0x1000ca64*/
v142 = (__int64)(*(unsigned int *)(a2 + 244) /*0x1000caa2*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(a2 + 220) << v141)) >> 20)) >> 16;
if ( *(_BYTE *)(a2 + 193) == 0 ) /*0x1000caa6*/
{
v142 = (__int64)(*(unsigned int *)(a2 + 236) * (unsigned __int64)v142) >> 16; /*0x1000cabf*/
if ( *(_BYTE *)(a2 + 194) == 1 ) /*0x1000cac4*/
v142 = (__int64)(*(unsigned int *)(a2 + 240) * (unsigned __int64)v142) >> 16; /*0x1000cad6*/
}
if ( v142 == 0 ) /*0x1000cada*/
v142 = 1; /*0x1000cadc*/
v143 = v246; /*0x1000cae1*/
v144 = *(_DWORD *)(a2 + 32) << *(_BYTE *)(a2 + 24); /*0x1000caf9*/
*(_DWORD *)(a2 + 256) = v246[1630] / v142; /*0x1000cafb*/
*(_DWORD *)(a2 + 68) = v144 * (0xBB80000u / v143[1630]); /*0x1000cb13*/
v145 = dword_1023A220[*(_BYTE *)(a2 + 16) & 0x7F]; /*0x1000cb1d*/
v146 = *(unsigned __int8 *)(a2 + 8); /*0x1000cb24*/
*(_DWORD *)(a2 + 76) = v145; /*0x1000cb28*/
if ( v146 == 1 ) /*0x1000cb2e*/
*(_DWORD *)(a2 + 76) = -v145; /*0x1000cb32*/
if ( v132 != 0 ) /*0x1000cb37*/
v147 = v236[0]; /*0x1000cb49*/
else
v147 = v236[*(_BYTE *)a2 & 0x1F]; /*0x1000cb40*/
v148 = v143; /*0x1000cb50*/
v149 = *(_DWORD *)(a2 + 36); /*0x1000cb52*/
v150 = *(_BYTE *)(a2 + 25); /*0x1000cb55*/
*(_DWORD *)(a2 + 64) = v147; /*0x1000cb59*/
*(_DWORD *)(a2 + 84) = (v149 << v150) * (0xBB80000u / v148[1630]); /*0x1000cb70*/
v151 = dword_1023A220[*(_BYTE *)(a2 + 17) & 0x7F]; /*0x1000cb7a*/
v152 = *(unsigned __int8 *)(a2 + 9); /*0x1000cb81*/
*(_DWORD *)(a2 + 92) = v151; /*0x1000cb85*/
if ( v152 == 1 ) /*0x1000cb8b*/
*(_DWORD *)(a2 + 92) = -v151; /*0x1000cb8f*/
if ( v132 != 0 ) /*0x1000cb94*/
v153 = v236[0]; /*0x1000cba6*/
else
v153 = v236[*(_BYTE *)(a2 + 1) & 0x1F]; /*0x1000cb9d*/
v154 = *(_DWORD *)(a2 + 40); /*0x1000cbad*/
v155 = *(_BYTE *)(a2 + 26); /*0x1000cbb0*/
*(_DWORD *)(a2 + 80) = v153; /*0x1000cbb4*/
*(_DWORD *)(a2 + 100) = (v154 << v155) * (0xBB80000u / v148[1630]); /*0x1000cbcb*/
v156 = dword_1023A220[*(_BYTE *)(a2 + 18) & 0x7F]; /*0x1000cbd5*/
v157 = *(unsigned __int8 *)(a2 + 10); /*0x1000cbdc*/
*(_DWORD *)(a2 + 108) = v156; /*0x1000cbe0*/
if ( v157 == 1 ) /*0x1000cbe6*/
*(_DWORD *)(a2 + 108) = -v156; /*0x1000cbea*/
if ( v132 != 0 ) /*0x1000cbef*/
v158 = v236[0]; /*0x1000cc01*/
else
v158 = v236[*(_BYTE *)(a2 + 2) & 0x1F]; /*0x1000cbf8*/
v159 = *(_DWORD *)(a2 + 44); /*0x1000cc08*/
v160 = *(_BYTE *)(a2 + 27); /*0x1000cc0b*/
*(_DWORD *)(a2 + 96) = v158; /*0x1000cc0f*/
*(_DWORD *)(a2 + 116) = (v159 << v160) * (0xBB80000u / v148[1630]); /*0x1000cc26*/
v161 = dword_1023A220[*(_BYTE *)(a2 + 19) & 0x7F]; /*0x1000cc30*/
v162 = *(unsigned __int8 *)(a2 + 11); /*0x1000cc37*/
*(_DWORD *)(a2 + 124) = v161; /*0x1000cc3b*/
if ( v162 == 1 ) /*0x1000cc41*/
*(_DWORD *)(a2 + 124) = -v161; /*0x1000cc45*/
if ( v132 != 0 ) /*0x1000cc4a*/
v163 = v236[0]; /*0x1000cc5c*/
else
v163 = v236[*(_BYTE *)(a2 + 3) & 0x1F]; /*0x1000cc53*/
v164 = *(_DWORD *)(a2 + 48); /*0x1000cc63*/
v165 = *(_BYTE *)(a2 + 28); /*0x1000cc66*/
*(_DWORD *)(a2 + 112) = v163; /*0x1000cc6a*/
*(_DWORD *)(a2 + 132) = (v164 << v165) * (0xBB80000u / v148[1630]); /*0x1000cc81*/
v166 = dword_1023A220[*(_BYTE *)(a2 + 20) & 0x7F]; /*0x1000cc8e*/
v167 = *(unsigned __int8 *)(a2 + 12); /*0x1000cc95*/
*(_DWORD *)(a2 + 140) = v166; /*0x1000cc99*/
if ( v167 == 1 ) /*0x1000cca2*/
*(_DWORD *)(a2 + 140) = -v166; /*0x1000cca6*/
if ( v132 != 0 ) /*0x1000ccae*/
v168 = v236[0]; /*0x1000ccc0*/
else
v168 = v236[*(_BYTE *)(a2 + 4) & 0x1F]; /*0x1000ccb7*/
v169 = *(_DWORD *)(a2 + 52); /*0x1000ccc7*/
v170 = *(_BYTE *)(a2 + 29); /*0x1000ccca*/
*(_DWORD *)(a2 + 128) = v168; /*0x1000ccce*/
*(_DWORD *)(a2 + 148) = (v169 << v170) * (0xBB80000u / v148[1630]); /*0x1000cce8*/
v171 = dword_1023A220[*(_BYTE *)(a2 + 21) & 0x7F]; /*0x1000ccf5*/
v172 = *(unsigned __int8 *)(a2 + 13); /*0x1000ccfc*/
*(_DWORD *)(a2 + 156) = v171; /*0x1000cd00*/
if ( v172 == 1 ) /*0x1000cd09*/
*(_DWORD *)(a2 + 156) = -v171; /*0x1000cd0d*/
if ( v132 != 0 ) /*0x1000cd15*/
v173 = v236[0]; /*0x1000cd27*/
else
v173 = v236[*(_BYTE *)(a2 + 5) & 0x1F]; /*0x1000cd1e*/
v174 = *(_DWORD *)(a2 + 56); /*0x1000cd2e*/
v175 = *(_BYTE *)(a2 + 30); /*0x1000cd31*/
*(_DWORD *)(a2 + 144) = v173; /*0x1000cd35*/
*(_DWORD *)(a2 + 164) = (v174 << v175) * (0xBB80000u / v148[1630]); /*0x1000cd4f*/
v176 = dword_1023A220[*(_BYTE *)(a2 + 22) & 0x7F]; /*0x1000cd5c*/
v177 = *(unsigned __int8 *)(a2 + 14); /*0x1000cd63*/
*(_DWORD *)(a2 + 172) = v176; /*0x1000cd67*/
if ( v177 == 1 ) /*0x1000cd70*/
*(_DWORD *)(a2 + 172) = -v176; /*0x1000cd74*/
if ( v132 != 0 ) /*0x1000cd7c*/
v178 = v236[0]; /*0x1000cd8e*/
else
v178 = v236[*(_BYTE *)(a2 + 6) & 0x1F]; /*0x1000cd85*/
v179 = *(_DWORD *)(a2 + 60); /*0x1000cd95*/
v180 = *(_BYTE *)(a2 + 31); /*0x1000cd98*/
*(_DWORD *)(a2 + 160) = v178; /*0x1000cd9c*/
*(_DWORD *)(a2 + 180) = (v179 << v180) * (0xBB80000u / v148[1630]); /*0x1000cdb6*/
v181 = dword_1023A220[*(_BYTE *)(a2 + 23) & 0x7F]; /*0x1000cdc3*/
v182 = *(unsigned __int8 *)(a2 + 15); /*0x1000cdca*/
*(_DWORD *)(a2 + 188) = v181; /*0x1000cdce*/
if ( v182 == 1 ) /*0x1000cdd7*/
*(_DWORD *)(a2 + 188) = -v181; /*0x1000cddb*/
if ( v132 != 0 ) /*0x1000cde3*/
v183 = v236[0]; /*0x1000cdf5*/
else
v183 = v236[*(_BYTE *)(a2 + 7) & 0x1F]; /*0x1000cdec*/
*(_DWORD *)(a2 + 248) = 5; /*0x1000cdfc*/
*(_DWORD *)(a2 + 176) = v183; /*0x1000ce0b*/
*(_DWORD *)(a2 + 264) = 0x8000; /*0x1000ce11*/
v244 = 0x8000; /*0x1000ce1b*/
*(_DWORD *)(a2 + 72) = 0; /*0x1000ce24*/
*(_DWORD *)(a2 + 88) = 0; /*0x1000ce27*/
*(_DWORD *)(a2 + 104) = 0; /*0x1000ce2a*/
*(_DWORD *)(a2 + 120) = 0; /*0x1000ce2d*/
*(_DWORD *)(a2 + 136) = 0; /*0x1000ce30*/
*(_DWORD *)(a2 + 152) = 0; /*0x1000ce36*/
*(_DWORD *)(a2 + 168) = 0; /*0x1000ce3c*/
*(_DWORD *)(a2 + 184) = 0; /*0x1000ce42*/
break; /*0x1000ce42*/
case 3: /*0x1000c759*/
goto LABEL_211; /*0x1000c762*/
case 5: /*0x1000c759*/
v132 = *(unsigned __int8 *)(a2 + 224); /*0x1000c76d*/
if ( *(_BYTE *)(a2 + 224) != 0 ) /*0x1000c776*/
{
v244 = *(_DWORD *)(a2 + 264); /*0x1000c7d5*/
}
else
{
v133 = *(_DWORD *)(a2 + 252); /*0x1000c78d*/
v244 = (__int64)(*(unsigned int *)(a2 + 228) * (unsigned __int64)*(unsigned int *)(a2 + 264)) >> 30; /*0x1000c793*/
*(_DWORD *)(a2 + 264) = v244; /*0x1000c79a*/
v134 = v133 + 1; /*0x1000c7a0*/
if ( v134 < *(_DWORD *)(a2 + 256) ) /*0x1000c7a9*/
{
*(_DWORD *)(a2 + 252) = v134; /*0x1000c7c4*/
}
else
{
*(_DWORD *)(a2 + 252) = 0; /*0x1000c7ab*/
*(_DWORD *)(a2 + 248) = 1; /*0x1000c7b5*/
}
}
break;
case 1: /*0x1000c759*/
v135 = v246; /*0x1000c7ea*/
v136 = *(_DWORD *)(a2 + 252); /*0x1000c7f1*/
*(_DWORD *)(a2 + 252) = v136 + 1; /*0x1000c7fa*/
if ( (unsigned int)(v136 + 1) >= v135[1632] ) /*0x1000c806*/
{
v132 = *(unsigned __int8 *)(a2 + 224); /*0x1000c83b*/
v244 = 0; /*0x1000c844*/
if ( v132 != 0 ) /*0x1000c84d*/
{
v244 = 0; /*0x1000c891*/
*(_DWORD *)(a2 + 264) = 0; /*0x1000c89a*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000c8a0*/
}
else if ( *(_BYTE *)(a2 + 214) != 0 ) /*0x1000c858*/
{
*(_DWORD *)(a2 + 264) = 0; /*0x1000c876*/
*(_DWORD *)(a2 + 248) = 3; /*0x1000c880*/
}
else
{
v244 = 0; /*0x1000c85c*/
*(_DWORD *)(a2 + 264) = 0; /*0x1000c865*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000c86b*/
}
}
else
{
v132 = *(unsigned __int8 *)(a2 + 224); /*0x1000c81a*/
v137 = (__int64)(*(unsigned int *)(v135[1631] + 4 * v136 + 4) /*0x1000c827*/
* (unsigned __int64)*(unsigned int *)(a2 + 264)) >> 15;
*(_DWORD *)(a2 + 264) = v137; /*0x1000c829*/
v244 = v137; /*0x1000c82f*/
}
break;
default:
v132 = *(unsigned __int8 *)(a2 + 224); /*0x1000c8ab*/
v244 = *(_DWORD *)(a2 + 264); /*0x1000c8b8*/
break;
}
}
v184 = v247[2]; /*0x1000ce48*/
v185 = v247[3]; /*0x1000ce58*/
v245 = *(_DWORD *)(a2 + 288); /*0x1000ce5b*/
if ( v185 != 0 ) /*0x1000ce69*/
{
v187 = *(__int16 *)(*v247 + 2 * (v184 >> 22)); /*0x1000ce71*/
if ( v132 == 1 ) /*0x1000ce78*/
{
v187 += v245; /*0x1000ce7a*/
if ( v187 >= -32768 ) /*0x1000ce87*/
{
if ( v187 > 0x7FFF ) /*0x1000ce9b*/
v187 = 0x7FFF; /*0x1000ce9d*/
}
else
{
v187 = -32768; /*0x1000ce89*/
}
}
v186 = (int)(v185 * v187) >> 15; /*0x1000cea2*/
}
else
{
v186 = 0; /*0x1000ce6b*/
}
v188 = v237; /*0x1000ceaf*/
v247[2] = v247[1] + v184; /*0x1000ceb6*/
v189 = v188[2]; /*0x1000ceb9*/
v190 = v188[3]; /*0x1000cebc*/
if ( v190 != 0 ) /*0x1000cec6*/
{
v192 = *(__int16 *)(*v237 + 2 * (v189 >> 22)); /*0x1000ced5*/
if ( v132 == 1 ) /*0x1000cedc*/
{
v192 += v245; /*0x1000cede*/
if ( v192 >= -32768 ) /*0x1000ceea*/
{
if ( v192 > 0x7FFF ) /*0x1000cefd*/
v192 = 0x7FFF; /*0x1000ceff*/
}
else
{
v192 = -32768; /*0x1000ceec*/
}
}
v191 = (v190 * v192) >> 15; /*0x1000cf04*/
}
else
{
v191 = 0; /*0x1000cec8*/
}
v193 = v238; /*0x1000cf11*/
v237[2] = v237[1] + v189; /*0x1000cf18*/
v194 = v193[2]; /*0x1000cf1b*/
v195 = v193[3]; /*0x1000cf1e*/
v196 = v191 + v186; /*0x1000cf21*/
if ( v195 != 0 ) /*0x1000cf2a*/
{
v198 = *(__int16 *)(*v193 + 2 * (v193[2] >> 22)); /*0x1000cf32*/
if ( v132 == 1 ) /*0x1000cf39*/
{
v198 += v245; /*0x1000cf3b*/
if ( v198 >= -32768 ) /*0x1000cf47*/
{
if ( v198 > 0x7FFF ) /*0x1000cf5a*/
v198 = 0x7FFF; /*0x1000cf5c*/
}
else
{
v198 = -32768; /*0x1000cf49*/
}
}
v197 = (v195 * v198) >> 15; /*0x1000cf61*/
}
else
{
v197 = 0; /*0x1000cf2c*/
}
v199 = v239; /*0x1000cf6e*/
v238[2] = v238[1] + v194; /*0x1000cf75*/
v200 = v199[2]; /*0x1000cf78*/
v201 = v199[3]; /*0x1000cf7b*/
v202 = v196 + v197; /*0x1000cf7e*/
if ( v201 != 0 ) /*0x1000cf87*/
{
v204 = *(__int16 *)(*v199 + 2 * (v199[2] >> 22)); /*0x1000cf8f*/
if ( v132 == 1 ) /*0x1000cf96*/
{
v204 += v245; /*0x1000cf98*/
if ( v204 >= -32768 ) /*0x1000cfa5*/
{
if ( v204 > 0x7FFF ) /*0x1000cfb9*/
v204 = 0x7FFF; /*0x1000cfbb*/
}
else
{
v204 = -32768; /*0x1000cfa7*/
}
}
v203 = (v201 * v204) >> 15; /*0x1000cfc0*/
}
else
{
v203 = 0; /*0x1000cf89*/
}
v205 = v240; /*0x1000cfcd*/
v239[2] = v239[1] + v200; /*0x1000cfd4*/
v206 = v205[2]; /*0x1000cfd7*/
v207 = v205[3]; /*0x1000cfda*/
v208 = v203 + v202; /*0x1000cfdd*/
if ( v207 != 0 ) /*0x1000cfe6*/
{
v210 = *(__int16 *)(*v205 + 2 * (v205[2] >> 22)); /*0x1000cfee*/
if ( v132 == 1 ) /*0x1000cff5*/
{
v210 += v245; /*0x1000cff7*/
if ( v210 >= -32768 ) /*0x1000d004*/
{
if ( v210 > 0x7FFF ) /*0x1000d018*/
v210 = 0x7FFF; /*0x1000d01a*/
}
else
{
v210 = -32768; /*0x1000d006*/
}
}
v209 = (v207 * v210) >> 15; /*0x1000d01f*/
}
else
{
v209 = 0; /*0x1000cfe8*/
}
v211 = v242; /*0x1000d02c*/
v240[2] = v240[1] + v206; /*0x1000d033*/
v212 = v211[2]; /*0x1000d036*/
v213 = v211[3]; /*0x1000d039*/
v214 = v209 + v208; /*0x1000d03c*/
if ( v213 != 0 ) /*0x1000d045*/
{
v216 = *(__int16 *)(*v211 + 2 * (v211[2] >> 22)); /*0x1000d04d*/
if ( v132 == 1 ) /*0x1000d054*/
{
v216 += v245; /*0x1000d056*/
if ( v216 >= -32768 ) /*0x1000d063*/
{
if ( v216 > 0x7FFF ) /*0x1000d077*/
v216 = 0x7FFF; /*0x1000d079*/
}
else
{
v216 = -32768; /*0x1000d065*/
}
}
v215 = (v213 * v216) >> 15; /*0x1000d07e*/
}
else
{
v215 = 0; /*0x1000d047*/
}
v217 = v241; /*0x1000d08b*/
v242[2] = v242[1] + v212; /*0x1000d092*/
v218 = v217[2]; /*0x1000d095*/
v219 = v217[3]; /*0x1000d098*/
v220 = v215 + v214; /*0x1000d09b*/
if ( v219 != 0 ) /*0x1000d0a4*/
{
v222 = *(__int16 *)(*v217 + 2 * (v217[2] >> 22)); /*0x1000d0ac*/
if ( v132 == 1 ) /*0x1000d0b3*/
{
v222 += v245; /*0x1000d0b5*/
if ( v222 >= -32768 ) /*0x1000d0c2*/
{
if ( v222 > 0x7FFF ) /*0x1000d0d6*/
v222 = 0x7FFF; /*0x1000d0d8*/
}
else
{
v222 = -32768; /*0x1000d0c4*/
}
}
v221 = (v219 * v222) >> 15; /*0x1000d0dd*/
}
else
{
v221 = 0; /*0x1000d0a6*/
}
v223 = v243; /*0x1000d0ea*/
v241[2] = v241[1] + v218; /*0x1000d0f1*/
v224 = v223[2]; /*0x1000d0f4*/
v225 = v223[3]; /*0x1000d0f7*/
v226 = v221 + v220; /*0x1000d0fa*/
if ( v225 != 0 ) /*0x1000d103*/
{
v228 = *(__int16 *)(*v223 + 2 * (v223[2] >> 22)); /*0x1000d10b*/
if ( v132 == 1 ) /*0x1000d112*/
{
v229 = v228 + v245; /*0x1000d11b*/
v245 = v229; /*0x1000d11d*/
if ( v229 >= -32768 ) /*0x1000d12a*/
{
v228 = 0x7FFF; /*0x1000d139*/
if ( v229 <= 0x7FFF ) /*0x1000d13e*/
v228 = v229; /*0x1000d140*/
}
else
{
v228 = -32768; /*0x1000d12c*/
}
}
v227 = (v225 * v228) >> 15; /*0x1000d145*/
}
else
{
v227 = 0; /*0x1000d105*/
}
v233 = (unsigned int)v244; /*0x1000d15b*/
v243[2] = v243[1] + v224; /*0x1000d15c*/
v230 = (int)sub_10032F18(a1: ((v227 + v226) * v233) >> 15) * (unsigned __int64)*(unsigned int *)(a2 + 200); /*0x1000d188*/
v231 = v249; /*0x1000d18d*/
v232 = v248; /*0x1000d194*/
result = (unsigned int)v230 >> 15; /*0x1000d19e*/
*v249 = result | (HIDWORD(v230) << 17); /*0x1000d1a3*/
v249 = v231 + 1; /*0x1000d1a8*/
if ( (unsigned int)(v231 + 1) >= v232 ) /*0x1000d1b1*/
return result; /*0x1000d1b1*/
}
}
result = a4; /*0x1000c2e3*/
if ( a4 != 0 ) /*0x1000c2ec*/
{
v246 = this; /*0x1000c300*/
v247 = &v249[a4]; /*0x1000c30a*/
do /*0x1000c65f*/
{
sub_1000D1FC(a1: a2); /*0x1000c319*/
v88 = *(unsigned __int8 *)(a2 + 224); /*0x1000c31e*/
v89 = *(_DWORD *)(a2 + 72); /*0x1000c32b*/
v90 = *(_DWORD *)(a2 + 76); /*0x1000c32e*/
v248 = *(_DWORD *)(a2 + 288); /*0x1000c331*/
if ( v90 != 0 ) /*0x1000c33f*/
{
v92 = *(__int16 *)(*(_DWORD *)(a2 + 64) + 2 * (v89 >> 22)); /*0x1000c348*/
if ( v88 == 1 ) /*0x1000c34f*/
{
v92 += v248; /*0x1000c351*/
if ( v92 >= -32768 ) /*0x1000c35d*/
{
if ( v92 > 0x7FFF ) /*0x1000c370*/
v92 = 0x7FFF; /*0x1000c372*/
}
else
{
v92 = -32768; /*0x1000c35f*/
}
}
v91 = (v90 * v92) >> 15; /*0x1000c377*/
}
else
{
v91 = 0; /*0x1000c341*/
}
v93 = *(_DWORD *)(a2 + 92); /*0x1000c37d*/
*(_DWORD *)(a2 + 72) = *(_DWORD *)(a2 + 68) + v89; /*0x1000c382*/
if ( v93 != 0 ) /*0x1000c38f*/
{
v95 = *(__int16 *)(*(_DWORD *)(a2 + 80) + 2 * (*(_DWORD *)(a2 + 88) >> 22)); /*0x1000c398*/
if ( v88 == 1 ) /*0x1000c39f*/
{
v95 += v248; /*0x1000c3a1*/
if ( v95 >= -32768 ) /*0x1000c3ae*/
{
if ( v95 > 0x7FFF ) /*0x1000c3c2*/
v95 = 0x7FFF; /*0x1000c3c4*/
}
else
{
v95 = -32768; /*0x1000c3b0*/
}
}
v94 = (v93 * v95) >> 15; /*0x1000c3c9*/
}
else
{
v94 = 0; /*0x1000c391*/
}
v96 = *(_DWORD *)(a2 + 108); /*0x1000c3d1*/
*(_DWORD *)(a2 + 88) += *(_DWORD *)(a2 + 84); /*0x1000c3d4*/
v97 = v94 + v91; /*0x1000c3da*/
if ( v96 != 0 ) /*0x1000c3e3*/
{
v99 = *(__int16 *)(*(_DWORD *)(a2 + 96) + 2 * (*(_DWORD *)(a2 + 104) >> 22)); /*0x1000c3ec*/
if ( v88 == 1 ) /*0x1000c3f3*/
{
v99 += v248; /*0x1000c3f5*/
if ( v99 >= -32768 ) /*0x1000c402*/
{
if ( v99 > 0x7FFF ) /*0x1000c416*/
v99 = 0x7FFF; /*0x1000c418*/
}
else
{
v99 = -32768; /*0x1000c404*/
}
}
v98 = (v96 * v99) >> 15; /*0x1000c41d*/
}
else
{
v98 = 0; /*0x1000c3e5*/
}
v100 = *(_DWORD *)(a2 + 124); /*0x1000c425*/
*(_DWORD *)(a2 + 104) += *(_DWORD *)(a2 + 100); /*0x1000c428*/
v101 = v98 + v97; /*0x1000c42e*/
if ( v100 != 0 ) /*0x1000c437*/
{
v103 = *(__int16 *)(*(_DWORD *)(a2 + 112) + 2 * (*(_DWORD *)(a2 + 120) >> 22)); /*0x1000c440*/
if ( v88 == 1 ) /*0x1000c447*/
{
v103 += v248; /*0x1000c449*/
if ( v103 >= -32768 ) /*0x1000c456*/
{
if ( v103 > 0x7FFF ) /*0x1000c46a*/
v103 = 0x7FFF; /*0x1000c46c*/
}
else
{
v103 = -32768; /*0x1000c458*/
}
}
v102 = (v100 * v103) >> 15; /*0x1000c471*/
}
else
{
v102 = 0; /*0x1000c439*/
}
v104 = *(_DWORD *)(a2 + 140); /*0x1000c479*/
*(_DWORD *)(a2 + 120) += *(_DWORD *)(a2 + 116); /*0x1000c47f*/
v105 = v102 + v101; /*0x1000c488*/
if ( v104 != 0 ) /*0x1000c491*/
{
v107 = *(__int16 *)(*(_DWORD *)(a2 + 128) + 2 * (*(_DWORD *)(a2 + 136) >> 22)); /*0x1000c49d*/
if ( v88 == 1 ) /*0x1000c4a4*/
{
v107 += v248; /*0x1000c4a6*/
if ( v107 >= -32768 ) /*0x1000c4b3*/
{
if ( v107 > 0x7FFF ) /*0x1000c4c7*/
v107 = 0x7FFF; /*0x1000c4c9*/
}
else
{
v107 = -32768; /*0x1000c4b5*/
}
}
v106 = (v104 * v107) >> 15; /*0x1000c4ce*/
}
else
{
v106 = 0; /*0x1000c493*/
}
v108 = *(_DWORD *)(a2 + 156); /*0x1000c4d9*/
*(_DWORD *)(a2 + 136) += *(_DWORD *)(a2 + 132); /*0x1000c4df*/
v109 = v106 + v105; /*0x1000c4eb*/
if ( v108 != 0 ) /*0x1000c4f4*/
{
v111 = *(__int16 *)(*(_DWORD *)(a2 + 144) + 2 * (*(_DWORD *)(a2 + 152) >> 22)); /*0x1000c500*/
if ( v88 == 1 ) /*0x1000c507*/
{
v111 += v248; /*0x1000c509*/
if ( v111 >= -32768 ) /*0x1000c516*/
{
if ( v111 > 0x7FFF ) /*0x1000c52a*/
v111 = 0x7FFF; /*0x1000c52c*/
}
else
{
v111 = -32768; /*0x1000c518*/
}
}
v110 = (v108 * v111) >> 15; /*0x1000c531*/
}
else
{
v110 = 0; /*0x1000c4f6*/
}
v112 = *(_DWORD *)(a2 + 172); /*0x1000c53c*/
*(_DWORD *)(a2 + 152) += *(_DWORD *)(a2 + 148); /*0x1000c542*/
v113 = v110 + v109; /*0x1000c54e*/
if ( v112 != 0 ) /*0x1000c557*/
{
v115 = *(__int16 *)(*(_DWORD *)(a2 + 160) + 2 * (*(_DWORD *)(a2 + 168) >> 22)); /*0x1000c563*/
if ( v88 == 1 ) /*0x1000c56a*/
{
v115 += v248; /*0x1000c56c*/
if ( v115 >= -32768 ) /*0x1000c579*/
{
if ( v115 > 0x7FFF ) /*0x1000c58d*/
v115 = 0x7FFF; /*0x1000c58f*/
}
else
{
v115 = -32768; /*0x1000c57b*/
}
}
v114 = (v112 * v115) >> 15; /*0x1000c594*/
}
else
{
v114 = 0; /*0x1000c559*/
}
v116 = *(_DWORD *)(a2 + 188); /*0x1000c59f*/
*(_DWORD *)(a2 + 168) += *(_DWORD *)(a2 + 164); /*0x1000c5a5*/
v117 = *(_DWORD *)(a2 + 184); /*0x1000c5ab*/
v118 = v114 + v113; /*0x1000c5b1*/
if ( v116 != 0 ) /*0x1000c5ba*/
{
v120 = *(__int16 *)(*(_DWORD *)(a2 + 176) + 2 * (*(_DWORD *)(a2 + 184) >> 22)); /*0x1000c5c6*/
if ( v88 == 1 ) /*0x1000c5cd*/
{
v121 = v120 + v248; /*0x1000c5d6*/
v248 = v121; /*0x1000c5d8*/
if ( v121 >= -32768 ) /*0x1000c5e5*/
{
v120 = 0x7FFF; /*0x1000c5f4*/
if ( v121 <= 0x7FFF ) /*0x1000c5f9*/
v120 = v121; /*0x1000c5fb*/
}
else
{
v120 = -32768; /*0x1000c5e7*/
}
}
v119 = (v116 * v120) >> 15; /*0x1000c600*/
}
else
{
v119 = 0; /*0x1000c5bc*/
}
*(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 180) + v117; /*0x1000c60b*/
v122 = (int)((__int64)((v119 + v118) * (unsigned __int64)*(unsigned int *)(a2 + 264)) >> 15) /*0x1000c636*/
* (unsigned __int64)*(unsigned int *)(a2 + 200);
v123 = v249; /*0x1000c63b*/
v124 = (unsigned int)v247; /*0x1000c642*/
result = (unsigned int)v122 >> 15; /*0x1000c64c*/
*v249 = result | (HIDWORD(v122) << 17); /*0x1000c651*/
v249 = v123 + 1; /*0x1000c656*/
}
while ( (unsigned int)(v123 + 1) < v124 ); /*0x1000c65f*/
}
return result; /*0x1000d1b7*/
}
