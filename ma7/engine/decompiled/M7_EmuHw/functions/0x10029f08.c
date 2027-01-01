// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029F08
// address: 0x10029f08
// end: 0x1002bf44
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10029F08(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int *v5; // ebx
int v6; // edi
int v7; // esi
int v8; // edx
int v9; // eax
int v10; // ebp
_DWORD *v11; // esi
int v12; // edi
unsigned int v13; // ebp
int v14; // eax
int v15; // eax
int v16; // edx
unsigned int v17; // eax
signed __int64 v18; // rax
int v19; // edx
unsigned int v20; // eax
unsigned int v21; // edx
unsigned int v22; // eax
unsigned int v23; // eax
int v24; // edx
int v25; // eax
int v26; // eax
int v27; // edx
unsigned int v28; // eax
signed __int64 v29; // rax
int v30; // edx
unsigned int v31; // eax
unsigned int v32; // edx
unsigned int v33; // eax
unsigned int v34; // eax
int v35; // edx
int v36; // eax
__int64 v37; // rax
int v38; // ecx
unsigned int v39; // esi
int v40; // eax
int v41; // ecx
int v42; // edx
unsigned int v43; // eax
signed __int64 v44; // rax
int v45; // edx
unsigned int v46; // eax
unsigned int v47; // edx
unsigned int v48; // eax
unsigned int v49; // eax
int v50; // ecx
int v51; // eax
int v52; // edx
unsigned int v53; // eax
signed __int64 v54; // rax
int v55; // edx
unsigned int v56; // eax
unsigned int v57; // edx
unsigned int v58; // eax
unsigned int v59; // eax
int v60; // edx
int v61; // ecx
int v62; // eax
int v63; // ebp
int v64; // eax
int v65; // edx
unsigned int v66; // eax
signed __int64 v67; // rax
int v68; // edx
unsigned int v69; // eax
unsigned int v70; // edx
unsigned int v71; // eax
unsigned int v72; // eax
int v73; // eax
int v74; // ebp
int v75; // ebp
int v76; // eax
int v77; // eax
_DWORD *v78; // ecx
__int64 v79; // rax
int v80; // ebp
int v81; // eax
int v82; // esi
int v83; // ecx
int v84; // edx
unsigned int v85; // eax
signed __int64 v86; // rax
int v87; // edx
unsigned int v88; // edx
int v89; // ecx
int v90; // esi
int v91; // eax
int v92; // edi
int v93; // edx
unsigned int v94; // eax
signed __int64 v95; // rax
int v96; // edx
unsigned int v97; // eax
unsigned int v98; // edx
unsigned int v99; // eax
unsigned int v100; // eax
int v101; // edi
int v102; // ecx
int v103; // eax
int v104; // ecx
int v105; // edx
unsigned int v106; // eax
signed __int64 v107; // rax
int v108; // edx
unsigned int v109; // eax
unsigned int v110; // edx
unsigned int v111; // eax
unsigned int v112; // eax
int v113; // ecx
int v114; // eax
int v115; // eax
int v116; // edx
unsigned int v117; // eax
signed __int64 v118; // rax
int v119; // edx
unsigned int v120; // eax
unsigned int v121; // edx
unsigned int v122; // eax
unsigned int v123; // eax
int v124; // edx
int v125; // ecx
int v126; // eax
_DWORD *v127; // ecx
__int64 v128; // rax
int v129; // edi
int v130; // eax
int v131; // esi
int v132; // ecx
int v133; // edx
unsigned int v134; // eax
signed __int64 v135; // rax
int v136; // edx
unsigned int v137; // edx
int v138; // ecx
int v139; // esi
int v140; // eax
int v141; // ebx
int v142; // edx
unsigned int v143; // eax
signed __int64 v144; // rax
int v145; // edx
unsigned int v146; // eax
unsigned int v147; // edx
unsigned int v148; // eax
unsigned int v149; // eax
int v150; // ebx
int v151; // ecx
int v152; // eax
int v153; // ebp
int v154; // ecx
int v155; // edx
unsigned int v156; // eax
signed __int64 v157; // rax
int v158; // edx
unsigned int v159; // eax
unsigned int v160; // edx
unsigned int v161; // eax
unsigned int v162; // eax
int v163; // ecx
int v164; // ebp
int v165; // ebp
int v166; // eax
int v167; // eax
int v168; // edx
unsigned int v169; // eax
signed __int64 v170; // rax
int v171; // edx
unsigned int v172; // eax
unsigned int v173; // edx
unsigned int v174; // eax
unsigned int v175; // eax
int v176; // eax
int v177; // ecx
__int64 v178; // rax
int v179; // ebp
__int64 v180; // rax
unsigned int v182; // eax
unsigned int v183; // eax
unsigned int v184; // eax
unsigned int v185; // eax
unsigned int v186; // eax
unsigned int v187; // eax
unsigned int v188; // eax
unsigned int v189; // eax
unsigned int v190; // eax
unsigned int v191; // eax
unsigned int v192; // eax
unsigned int v193; // eax
unsigned int v194; // eax
unsigned int v195; // eax
unsigned int v196; // eax
unsigned int v197; // eax
unsigned int v198; // eax
unsigned int v199; // eax
unsigned int v200; // eax
unsigned int v201; // eax
unsigned int v202; // eax
unsigned int v203; // eax
unsigned int v204; // eax
unsigned int v205; // edx
unsigned int v206; // eax
unsigned int v207; // eax
unsigned int v208; // eax
unsigned int v209; // eax
unsigned int v210; // eax
unsigned int v211; // eax
unsigned int v212; // eax
unsigned int v213; // eax
unsigned int v214; // eax
unsigned int v215; // eax
unsigned int v216; // edx
unsigned int v217; // eax
unsigned int v218; // eax
int v219; // [esp+0h] [ebp-48h]
int v220; // [esp+0h] [ebp-48h]
int v221; // [esp+4h] [ebp-44h]
unsigned int v222; // [esp+4h] [ebp-44h]
unsigned int i; // [esp+4h] [ebp-44h]
int v224; // [esp+8h] [ebp-40h]
int v225; // [esp+8h] [ebp-40h]
int v226; // [esp+8h] [ebp-40h]
unsigned int v227; // [esp+Ch] [ebp-3Ch]
unsigned int v228; // [esp+Ch] [ebp-3Ch]
int v229; // [esp+Ch] [ebp-3Ch]
unsigned int v230; // [esp+Ch] [ebp-3Ch]
unsigned int v231; // [esp+Ch] [ebp-3Ch]
int v232; // [esp+Ch] [ebp-3Ch]
int *v233; // [esp+10h] [ebp-38h]
unsigned int v234; // [esp+14h] [ebp-34h]
int v235; // [esp+14h] [ebp-34h]
unsigned int j; // [esp+14h] [ebp-34h]
unsigned int v237; // [esp+14h] [ebp-34h]
unsigned int v238; // [esp+14h] [ebp-34h]
unsigned int v239; // [esp+14h] [ebp-34h]
_DWORD *v241; // [esp+1Ch] [ebp-2Ch]
signed int v243; // [esp+24h] [ebp-24h]
signed int v244; // [esp+28h] [ebp-20h]
int v245; // [esp+2Ch] [ebp-1Ch]
unsigned int v246; // [esp+2Ch] [ebp-1Ch]
unsigned int v247; // [esp+2Ch] [ebp-1Ch]
signed int v248; // [esp+30h] [ebp-18h]
int v249; // [esp+34h] [ebp-14h]
int v250; // [esp+34h] [ebp-14h]

v5 = *(int **)(a1 + 544); /*0x10029f13*/
v6 = *(_DWORD *)(a1 + 476); /*0x10029f27*/
v7 = *(_DWORD *)(a1 + 480); /*0x10029f2d*/
v241 = a3; /*0x10029f3b*/
v244 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x10029f63*/
v243 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x10029f79*/
v248 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10029f7d*/
v8 = *(_DWORD *)(a1 + 484); /*0x10029f81*/
v245 = *(_DWORD *)(a1 + 468); /*0x10029f87*/
v221 = a1 + 300; /*0x10029f98*/
v9 = *(_DWORD *)(a1 + 472); /*0x10029f9c*/
v10 = *(_DWORD *)(a1 + 488); /*0x10029fa2*/
if ( v245 != 0 ) /*0x10029fa8*/
{
if ( v9 != 0 ) /*0x1002a8de*/
{
if ( a5 != 0 ) /*0x1002afd9*/
{
v232 = *(_DWORD *)(a1 + 484); /*0x1002afdf*/
v226 = *(_DWORD *)(a1 + 476); /*0x1002afe3*/
v220 = *(_DWORD *)(a1 + 472); /*0x1002afeb*/
v233 = *(int **)(a1 + 544); /*0x1002afee*/
for ( i = 0; i < a5; ++i ) /*0x1002aff4*/
{
v130 = *(_DWORD *)(a1 + 52); /*0x1002b000*/
v131 = (v226 + v7) >> v245; /*0x1002b003*/
if ( v130 != 0 ) /*0x1002b007*/
{
switch ( v130 ) /*0x1002b013*/
{
case 2: /*0x1002b013*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002beeb*/
v134 = 0; /*0x1002bef2*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002bef4*/
break;
case 3: /*0x1002b013*/
v217 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002bec0*/
if ( v217 < 0x80000000 ) /*0x1002bec8*/
{
*(_DWORD *)(a1 + 96) = v217; /*0x1002bee0*/
v134 = *(_DWORD *)(a1 + 64); /*0x1002bee3*/
}
else
{
v134 = *(_DWORD *)(a1 + 64); /*0x1002beca*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002becd*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002bed4*/
}
break;
case 6: /*0x1002b013*/
v216 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002be91*/
v134 = 0; /*0x1002be94*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002be9c*/
if ( v216 < 0x80000000 ) /*0x1002bea3*/
*(_DWORD *)(a1 + 96) = v216; /*0x1002beae*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002bea5*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002beb1*/
break;
case 4: /*0x1002b013*/
v137 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002b0ba*/
*(_DWORD *)(a1 + 96) = v137; /*0x1002b0bc*/
if ( v137 != 0 ) /*0x1002b0bf*/
{
v134 = *(_DWORD *)(a1 + 64); /*0x1002b0d2*/
if ( v137 <= *(_DWORD *)(a1 + 100) ) /*0x1002b0d0*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002b0d5*/
}
else
{
v134 = *(_DWORD *)(a1 + 64); /*0x1002b0c1*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002b0c4*/
}
break;
case 5: /*0x1002b013*/
v133 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002b042*/
*(_DWORD *)(a1 + 96) = v133; /*0x1002b044*/
v134 = *(_DWORD *)(a1 + 64); /*0x1002b049*/
if ( v133 == 0 ) /*0x1002b047*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002b04c*/
break;
case 1: /*0x1002b013*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002b06b*/
v135 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002b084*/
else
v135 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002b070*/
v136 = v135 >> 30; /*0x1002b07a*/
*(_DWORD *)(a1 + 96) = v136; /*0x1002b07c*/
v134 = *(_DWORD *)(a1 + 64); /*0x1002b097*/
if ( v136 == 0 ) /*0x1002b095*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002b09a*/
break;
default:
v134 = *(_DWORD *)(a1 + 64); /*0x1002b0a8*/
break;
}
v138 = *(_DWORD *)(a1 + 108); /*0x1002b0f9*/
v139 = ((v134 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v131 >> 3))) & 0x3FF; /*0x1002b0fc*/
if ( v138 != 0 ) /*0x1002b104*/
v132 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v139) * ((*(unsigned __int16 *)(a1 + 98) * v138) >> 15)) >> 15; /*0x1002b11e*/
else
v132 = 0; /*0x1002b106*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v134; /*0x1002b124*/
}
else
{
v132 = 0; /*0x1002b009*/
}
v7 = v226; /*0x1002b127*/
v140 = *(_DWORD *)(a1 + 144); /*0x1002b12b*/
v226 = v132; /*0x1002b131*/
if ( v140 != 0 ) /*0x1002b137*/
{
switch ( v140 ) /*0x1002b143*/
{
case 2: /*0x1002b143*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002be6f*/
v237 = 0; /*0x1002be7b*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002be7f*/
break;
case 3: /*0x1002b143*/
v214 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002be2a*/
if ( v214 < 0x80000000 ) /*0x1002be35*/
{
*(_DWORD *)(a1 + 188) = v214; /*0x1002be5a*/
v237 = *(_DWORD *)(a1 + 156); /*0x1002be66*/
}
else
{
v215 = *(_DWORD *)(a1 + 156); /*0x1002be37*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002be3d*/
v237 = v215; /*0x1002be47*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002be4b*/
}
break;
case 6: /*0x1002b143*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002bde0*/
v237 = 0; /*0x1002bdec*/
v213 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002bdf6*/
if ( v213 < 0x80000000 ) /*0x1002be01*/
*(_DWORD *)(a1 + 188) = v213; /*0x1002be0f*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002be03*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002be15*/
break;
case 4: /*0x1002b143*/
v147 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002b23b*/
*(_DWORD *)(a1 + 188) = v147; /*0x1002b23d*/
if ( v147 != 0 ) /*0x1002b243*/
{
if ( v147 > *(_DWORD *)(a1 + 192) ) /*0x1002b261*/
{
v237 = *(_DWORD *)(a1 + 156); /*0x1002b27f*/
}
else
{
v149 = *(_DWORD *)(a1 + 156); /*0x1002b263*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002b269*/
v237 = v149; /*0x1002b273*/
}
}
else
{
v148 = *(_DWORD *)(a1 + 156); /*0x1002b245*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002b24b*/
v237 = v148; /*0x1002b255*/
}
break;
case 5: /*0x1002b143*/
v142 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002b17c*/
*(_DWORD *)(a1 + 188) = v142; /*0x1002b17e*/
if ( v142 != 0 ) /*0x1002b184*/
{
v237 = *(_DWORD *)(a1 + 156); /*0x1002b1a5*/
}
else
{
v143 = *(_DWORD *)(a1 + 156); /*0x1002b186*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002b18c*/
v237 = v143; /*0x1002b196*/
}
break;
case 1: /*0x1002b143*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002b1bc*/
v144 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002b1e1*/
else
v144 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002b1c4*/
v145 = v144 >> 30; /*0x1002b1d1*/
*(_DWORD *)(a1 + 188) = v145; /*0x1002b1d3*/
if ( v145 != 0 ) /*0x1002b1f8*/
{
v237 = *(_DWORD *)(a1 + 156); /*0x1002b216*/
}
else
{
v146 = *(_DWORD *)(a1 + 156); /*0x1002b1fa*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002b200*/
v237 = v146; /*0x1002b20a*/
}
break;
default:
v237 = *(_DWORD *)(a1 + 156); /*0x1002b222*/
break;
}
v150 = *(_DWORD *)(a1 + 200); /*0x1002b28e*/
v151 = ((v237 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v132 >> 3))) & 0x3FF; /*0x1002b2a6*/
if ( v150 != 0 ) /*0x1002b2ae*/
v141 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v151) * ((*(unsigned __int16 *)(a1 + 190) * v150) >> 15)) >> 15; /*0x1002b2ce*/
else
v141 = 0; /*0x1002b2b0*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v237; /*0x1002b2db*/
}
else
{
v141 = 0; /*0x1002b139*/
}
v152 = *(_DWORD *)(a1 + 236); /*0x1002b2e8*/
v153 = (v232 + v10) >> v220; /*0x1002b2ee*/
if ( v152 != 0 ) /*0x1002b2f2*/
{
switch ( v152 ) /*0x1002b2fe*/
{
case 2: /*0x1002b2fe*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002bdc1*/
v238 = 0; /*0x1002bdcd*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002bdd1*/
break;
case 3: /*0x1002b2fe*/
v211 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002bd7c*/
if ( v211 < 0x80000000 ) /*0x1002bd87*/
{
*(_DWORD *)(a1 + 280) = v211; /*0x1002bdac*/
v238 = *(_DWORD *)(a1 + 248); /*0x1002bdb8*/
}
else
{
v212 = *(_DWORD *)(a1 + 248); /*0x1002bd89*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002bd8f*/
v238 = v212; /*0x1002bd99*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002bd9d*/
}
break;
case 6: /*0x1002b2fe*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002bd32*/
v238 = 0; /*0x1002bd3e*/
v210 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002bd48*/
if ( v210 < 0x80000000 ) /*0x1002bd53*/
*(_DWORD *)(a1 + 280) = v210; /*0x1002bd61*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002bd55*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002bd67*/
break;
case 4: /*0x1002b2fe*/
v160 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002b3f6*/
*(_DWORD *)(a1 + 280) = v160; /*0x1002b3f8*/
if ( v160 != 0 ) /*0x1002b3fe*/
{
if ( v160 > *(_DWORD *)(a1 + 284) ) /*0x1002b41c*/
{
v238 = *(_DWORD *)(a1 + 248); /*0x1002b43a*/
}
else
{
v162 = *(_DWORD *)(a1 + 248); /*0x1002b41e*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002b424*/
v238 = v162; /*0x1002b42e*/
}
}
else
{
v161 = *(_DWORD *)(a1 + 248); /*0x1002b400*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002b406*/
v238 = v161; /*0x1002b410*/
}
break;
case 5: /*0x1002b2fe*/
v155 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002b337*/
*(_DWORD *)(a1 + 280) = v155; /*0x1002b339*/
if ( v155 != 0 ) /*0x1002b33f*/
{
v238 = *(_DWORD *)(a1 + 248); /*0x1002b360*/
}
else
{
v156 = *(_DWORD *)(a1 + 248); /*0x1002b341*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002b347*/
v238 = v156; /*0x1002b351*/
}
break;
case 1: /*0x1002b2fe*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002b377*/
v157 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002b39c*/
else
v157 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002b37f*/
v158 = v157 >> 30; /*0x1002b38c*/
*(_DWORD *)(a1 + 280) = v158; /*0x1002b38e*/
if ( v158 != 0 ) /*0x1002b3b3*/
{
v238 = *(_DWORD *)(a1 + 248); /*0x1002b3d1*/
}
else
{
v159 = *(_DWORD *)(a1 + 248); /*0x1002b3b5*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002b3bb*/
v238 = v159; /*0x1002b3c5*/
}
break;
default:
v238 = *(_DWORD *)(a1 + 248); /*0x1002b3dd*/
break;
}
v163 = *(_DWORD *)(a1 + 292); /*0x1002b449*/
v164 = ((v238 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v153 >> 3))) & 0x3FF; /*0x1002b461*/
if ( v163 != 0 ) /*0x1002b469*/
v154 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v164) * ((*(unsigned __int16 *)(a1 + 282) * v163) >> 15)) >> 15; /*0x1002b489*/
else
v154 = 0; /*0x1002b46b*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v238; /*0x1002b496*/
}
else
{
v154 = 0; /*0x1002b2f4*/
}
v165 = v232; /*0x1002b49c*/
v166 = *(_DWORD *)(a1 + 328); /*0x1002b4a0*/
v232 = v154; /*0x1002b4a6*/
if ( v166 != 0 ) /*0x1002b4ac*/
{
switch ( v166 ) /*0x1002b4b8*/
{
case 2: /*0x1002b4b8*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002bd13*/
v239 = 0; /*0x1002bd1f*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002bd23*/
break;
case 3: /*0x1002b4b8*/
v208 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002bcce*/
if ( v208 < 0x80000000 ) /*0x1002bcd9*/
{
*(_DWORD *)(a1 + 372) = v208; /*0x1002bcfe*/
v239 = *(_DWORD *)(a1 + 340); /*0x1002bd0a*/
}
else
{
v209 = *(_DWORD *)(a1 + 340); /*0x1002bcdb*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002bce1*/
v239 = v209; /*0x1002bceb*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002bcef*/
}
break;
case 6: /*0x1002b4b8*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002bc84*/
v239 = 0; /*0x1002bc90*/
v207 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002bc9a*/
if ( v207 < 0x80000000 ) /*0x1002bca5*/
*(_DWORD *)(a1 + 372) = v207; /*0x1002bcb3*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002bca7*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002bcb9*/
break;
case 4: /*0x1002b4b8*/
v173 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002b5b4*/
*(_DWORD *)(a1 + 372) = v173; /*0x1002b5b6*/
if ( v173 != 0 ) /*0x1002b5bc*/
{
if ( v173 > *(_DWORD *)(a1 + 376) ) /*0x1002b5da*/
{
v239 = *(_DWORD *)(a1 + 340); /*0x1002b5f8*/
}
else
{
v175 = *(_DWORD *)(a1 + 340); /*0x1002b5dc*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002b5e2*/
v239 = v175; /*0x1002b5ec*/
}
}
else
{
v174 = *(_DWORD *)(a1 + 340); /*0x1002b5be*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002b5c4*/
v239 = v174; /*0x1002b5ce*/
}
break;
case 5: /*0x1002b4b8*/
v168 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002b4f1*/
*(_DWORD *)(a1 + 372) = v168; /*0x1002b4f3*/
if ( v168 != 0 ) /*0x1002b4f9*/
{
v239 = *(_DWORD *)(a1 + 340); /*0x1002b51a*/
}
else
{
v169 = *(_DWORD *)(a1 + 340); /*0x1002b4fb*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002b501*/
v239 = v169; /*0x1002b50b*/
}
break;
case 1: /*0x1002b4b8*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002b531*/
v170 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002b55a*/
else
v170 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002b539*/
v171 = v170 >> 30; /*0x1002b54a*/
*(_DWORD *)(a1 + 372) = v171; /*0x1002b54c*/
if ( v171 != 0 ) /*0x1002b571*/
{
v239 = *(_DWORD *)(a1 + 340); /*0x1002b58f*/
}
else
{
v172 = *(_DWORD *)(a1 + 340); /*0x1002b573*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002b579*/
v239 = v172; /*0x1002b583*/
}
break;
default:
v239 = *(_DWORD *)(a1 + 340); /*0x1002b59b*/
break;
}
v176 = *(_DWORD *)(a1 + 384); /*0x1002b617*/
v177 = ((v239 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v154 >> 3))) & 0x3FF; /*0x1002b61f*/
if ( v176 != 0 ) /*0x1002b627*/
v167 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v177) * ((*(unsigned __int16 *)(a1 + 374) * v176) >> 15)) >> 15; /*0x1002b647*/
else
v167 = 0; /*0x1002b629*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v239; /*0x1002b654*/
}
else
{
v167 = 0; /*0x1002b4ae*/
}
v178 = (int)sub_10032F18(a1: v167 + v141) * (__int64)*v233; /*0x1002b674*/
v250 = v165; /*0x1002b67a*/
++v233; /*0x1002b67e*/
v179 = v178 >> 15; /*0x1002b68f*/
*a2++ = (v179 * (__int64)v244) >> 15; /*0x1002b69b*/
*v241 = (v243 * (__int64)v179) >> 15; /*0x1002b6b4*/
v180 = v248 * (__int64)v179; /*0x1002b6bc*/
v10 = v250; /*0x1002b6be*/
++v241; /*0x1002b6c5*/
*a4++ = v180 >> 15; /*0x1002b6d5*/
}
v8 = v232; /*0x1002b6f5*/
v6 = v226; /*0x1002b6f9*/
}
}
else if ( a5 != 0 ) /*0x1002a8ea*/
{
v225 = *(_DWORD *)(a1 + 476); /*0x1002a8f4*/
for ( j = 0; j < a5; ++j ) /*0x1002a8fa*/
{
v81 = *(_DWORD *)(a1 + 52); /*0x1002a906*/
v82 = (v225 + v7) >> v245; /*0x1002a909*/
if ( v81 != 0 ) /*0x1002a90d*/
{
switch ( v81 ) /*0x1002a919*/
{
case 2: /*0x1002a919*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002bc66*/
v85 = 0; /*0x1002bc6d*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002bc6f*/
break;
case 3: /*0x1002a919*/
v206 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002bc3b*/
if ( v206 < 0x80000000 ) /*0x1002bc43*/
{
*(_DWORD *)(a1 + 96) = v206; /*0x1002bc5b*/
v85 = *(_DWORD *)(a1 + 64); /*0x1002bc5e*/
}
else
{
v85 = *(_DWORD *)(a1 + 64); /*0x1002bc45*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002bc48*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002bc4f*/
}
break;
case 6: /*0x1002a919*/
v205 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002bc0c*/
v85 = 0; /*0x1002bc0f*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002bc17*/
if ( v205 < 0x80000000 ) /*0x1002bc1e*/
*(_DWORD *)(a1 + 96) = v205; /*0x1002bc29*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002bc20*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002bc2c*/
break;
case 4: /*0x1002a919*/
v88 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002a9c0*/
*(_DWORD *)(a1 + 96) = v88; /*0x1002a9c2*/
if ( v88 != 0 ) /*0x1002a9c5*/
{
v85 = *(_DWORD *)(a1 + 64); /*0x1002a9d8*/
if ( v88 <= *(_DWORD *)(a1 + 100) ) /*0x1002a9d6*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002a9db*/
}
else
{
v85 = *(_DWORD *)(a1 + 64); /*0x1002a9c7*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a9ca*/
}
break;
case 5: /*0x1002a919*/
v84 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002a948*/
*(_DWORD *)(a1 + 96) = v84; /*0x1002a94a*/
v85 = *(_DWORD *)(a1 + 64); /*0x1002a94f*/
if ( v84 == 0 ) /*0x1002a94d*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a952*/
break;
case 1: /*0x1002a919*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002a971*/
v86 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002a98a*/
else
v86 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002a976*/
v87 = v86 >> 30; /*0x1002a980*/
*(_DWORD *)(a1 + 96) = v87; /*0x1002a982*/
v85 = *(_DWORD *)(a1 + 64); /*0x1002a99d*/
if ( v87 == 0 ) /*0x1002a99b*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a9a0*/
break;
default:
v85 = *(_DWORD *)(a1 + 64); /*0x1002a9ae*/
break;
}
v89 = *(_DWORD *)(a1 + 108); /*0x1002a9ff*/
v90 = ((v85 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v82 >> 3))) & 0x3FF; /*0x1002aa02*/
if ( v89 != 0 ) /*0x1002aa0a*/
v83 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v90) * ((*(unsigned __int16 *)(a1 + 98) * v89) >> 15)) >> 15; /*0x1002aa24*/
else
v83 = 0; /*0x1002aa0c*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v85; /*0x1002aa2a*/
}
else
{
v83 = 0; /*0x1002a90f*/
}
v7 = v225; /*0x1002aa2d*/
v91 = *(_DWORD *)(a1 + 144); /*0x1002aa31*/
v225 = v83; /*0x1002aa37*/
if ( v91 != 0 ) /*0x1002aa3d*/
{
switch ( v91 ) /*0x1002aa49*/
{
case 2: /*0x1002aa49*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002bbea*/
v230 = 0; /*0x1002bbf6*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002bbfa*/
break;
case 3: /*0x1002aa49*/
v203 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002bba5*/
if ( v203 < 0x80000000 ) /*0x1002bbb0*/
{
*(_DWORD *)(a1 + 188) = v203; /*0x1002bbd5*/
v230 = *(_DWORD *)(a1 + 156); /*0x1002bbe1*/
}
else
{
v204 = *(_DWORD *)(a1 + 156); /*0x1002bbb2*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002bbb8*/
v230 = v204; /*0x1002bbc2*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002bbc6*/
}
break;
case 6: /*0x1002aa49*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002bb5b*/
v230 = 0; /*0x1002bb67*/
v202 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002bb71*/
if ( v202 < 0x80000000 ) /*0x1002bb7c*/
*(_DWORD *)(a1 + 188) = v202; /*0x1002bb8a*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002bb7e*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002bb90*/
break;
case 4: /*0x1002aa49*/
v98 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002ab41*/
*(_DWORD *)(a1 + 188) = v98; /*0x1002ab43*/
if ( v98 != 0 ) /*0x1002ab49*/
{
if ( v98 > *(_DWORD *)(a1 + 192) ) /*0x1002ab67*/
{
v230 = *(_DWORD *)(a1 + 156); /*0x1002ab85*/
}
else
{
v100 = *(_DWORD *)(a1 + 156); /*0x1002ab69*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002ab6f*/
v230 = v100; /*0x1002ab79*/
}
}
else
{
v99 = *(_DWORD *)(a1 + 156); /*0x1002ab4b*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002ab51*/
v230 = v99; /*0x1002ab5b*/
}
break;
case 5: /*0x1002aa49*/
v93 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002aa82*/
*(_DWORD *)(a1 + 188) = v93; /*0x1002aa84*/
if ( v93 != 0 ) /*0x1002aa8a*/
{
v230 = *(_DWORD *)(a1 + 156); /*0x1002aaab*/
}
else
{
v94 = *(_DWORD *)(a1 + 156); /*0x1002aa8c*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002aa92*/
v230 = v94; /*0x1002aa9c*/
}
break;
case 1: /*0x1002aa49*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002aac2*/
v95 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002aae7*/
else
v95 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002aaca*/
v96 = v95 >> 30; /*0x1002aad7*/
*(_DWORD *)(a1 + 188) = v96; /*0x1002aad9*/
if ( v96 != 0 ) /*0x1002aafe*/
{
v230 = *(_DWORD *)(a1 + 156); /*0x1002ab1c*/
}
else
{
v97 = *(_DWORD *)(a1 + 156); /*0x1002ab00*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002ab06*/
v230 = v97; /*0x1002ab10*/
}
break;
default:
v230 = *(_DWORD *)(a1 + 156); /*0x1002ab28*/
break;
}
v101 = *(_DWORD *)(a1 + 200); /*0x1002ab94*/
v102 = ((v230 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v83 >> 3))) & 0x3FF; /*0x1002abac*/
if ( v101 != 0 ) /*0x1002abb4*/
v92 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v102) * ((*(unsigned __int16 *)(a1 + 190) * v101) >> 15)) >> 15; /*0x1002abd4*/
else
v92 = 0; /*0x1002abb6*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v230; /*0x1002abe1*/
}
else
{
v92 = 0; /*0x1002aa3f*/
}
v103 = *(_DWORD *)(a1 + 236); /*0x1002abe7*/
if ( v103 != 0 ) /*0x1002abef*/
{
switch ( v103 ) /*0x1002abfb*/
{
case 2: /*0x1002abfb*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002bb3c*/
v222 = 0; /*0x1002bb48*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002bb4c*/
break;
case 3: /*0x1002abfb*/
v200 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002baf7*/
if ( v200 < 0x80000000 ) /*0x1002bb02*/
{
*(_DWORD *)(a1 + 280) = v200; /*0x1002bb27*/
v222 = *(_DWORD *)(a1 + 248); /*0x1002bb33*/
}
else
{
v201 = *(_DWORD *)(a1 + 248); /*0x1002bb04*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002bb0a*/
v222 = v201; /*0x1002bb14*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002bb18*/
}
break;
case 6: /*0x1002abfb*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002baad*/
v222 = 0; /*0x1002bab9*/
v199 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002bac3*/
if ( v199 < 0x80000000 ) /*0x1002bace*/
*(_DWORD *)(a1 + 280) = v199; /*0x1002badc*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002bad0*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002bae2*/
break;
case 4: /*0x1002abfb*/
v110 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002acf3*/
*(_DWORD *)(a1 + 280) = v110; /*0x1002acf5*/
if ( v110 != 0 ) /*0x1002acfb*/
{
if ( v110 > *(_DWORD *)(a1 + 284) ) /*0x1002ad19*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x1002ad37*/
}
else
{
v112 = *(_DWORD *)(a1 + 248); /*0x1002ad1b*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002ad21*/
v222 = v112; /*0x1002ad2b*/
}
}
else
{
v111 = *(_DWORD *)(a1 + 248); /*0x1002acfd*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002ad03*/
v222 = v111; /*0x1002ad0d*/
}
break;
case 5: /*0x1002abfb*/
v105 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002ac34*/
*(_DWORD *)(a1 + 280) = v105; /*0x1002ac36*/
if ( v105 != 0 ) /*0x1002ac3c*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x1002ac5d*/
}
else
{
v106 = *(_DWORD *)(a1 + 248); /*0x1002ac3e*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002ac44*/
v222 = v106; /*0x1002ac4e*/
}
break;
case 1: /*0x1002abfb*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002ac74*/
v107 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002ac99*/
else
v107 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002ac7c*/
v108 = v107 >> 30; /*0x1002ac89*/
*(_DWORD *)(a1 + 280) = v108; /*0x1002ac8b*/
if ( v108 != 0 ) /*0x1002acb0*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x1002acce*/
}
else
{
v109 = *(_DWORD *)(a1 + 248); /*0x1002acb2*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002acb8*/
v222 = v109; /*0x1002acc2*/
}
break;
default:
v222 = *(_DWORD *)(a1 + 248); /*0x1002acda*/
break;
}
v113 = *(_DWORD *)(a1 + 292); /*0x1002ad3f*/
if ( v113 != 0 ) /*0x1002ad4e*/
v104 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v222 >> 22)) /*0x1002ad72*/
* ((*(unsigned __int16 *)(a1 + 282) * v113) >> 15)) >> 15;
else
v104 = 0; /*0x1002ad50*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v222; /*0x1002ad7f*/
}
else
{
v104 = 0; /*0x1002abf1*/
}
v114 = *(_DWORD *)(a1 + 328); /*0x1002ad85*/
if ( v114 != 0 ) /*0x1002ad8d*/
{
switch ( v114 ) /*0x1002ad99*/
{
case 2: /*0x1002ad99*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002ba8e*/
v231 = 0; /*0x1002ba9a*/
*(_DWORD *)(a1 + 328) = 3; /*0x1002ba9e*/
break;
case 3: /*0x1002ad99*/
v197 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002ba49*/
if ( v197 < 0x80000000 ) /*0x1002ba54*/
{
*(_DWORD *)(a1 + 372) = v197; /*0x1002ba79*/
v231 = *(_DWORD *)(a1 + 340); /*0x1002ba85*/
}
else
{
v198 = *(_DWORD *)(a1 + 340); /*0x1002ba56*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002ba5c*/
v231 = v198; /*0x1002ba66*/
*(_DWORD *)(a1 + 328) = 4; /*0x1002ba6a*/
}
break;
case 6: /*0x1002ad99*/
*(_DWORD *)(a1 + 340) = 0; /*0x1002b9ff*/
v231 = 0; /*0x1002ba0b*/
v196 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002ba15*/
if ( v196 < 0x80000000 ) /*0x1002ba20*/
*(_DWORD *)(a1 + 372) = v196; /*0x1002ba2e*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1002ba22*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002ba34*/
break;
case 4: /*0x1002ad99*/
v121 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002ae95*/
*(_DWORD *)(a1 + 372) = v121; /*0x1002ae97*/
if ( v121 != 0 ) /*0x1002ae9d*/
{
if ( v121 > *(_DWORD *)(a1 + 376) ) /*0x1002aebb*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1002aed9*/
}
else
{
v123 = *(_DWORD *)(a1 + 340); /*0x1002aebd*/
*(_DWORD *)(a1 + 328) = 5; /*0x1002aec3*/
v231 = v123; /*0x1002aecd*/
}
}
else
{
v122 = *(_DWORD *)(a1 + 340); /*0x1002ae9f*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002aea5*/
v231 = v122; /*0x1002aeaf*/
}
break;
case 5: /*0x1002ad99*/
v116 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1002add2*/
*(_DWORD *)(a1 + 372) = v116; /*0x1002add4*/
if ( v116 != 0 ) /*0x1002adda*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1002adfb*/
}
else
{
v117 = *(_DWORD *)(a1 + 340); /*0x1002addc*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002ade2*/
v231 = v117; /*0x1002adec*/
}
break;
case 1: /*0x1002ad99*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1002ae12*/
v118 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002ae3b*/
else
v118 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002ae1a*/
v119 = v118 >> 30; /*0x1002ae2b*/
*(_DWORD *)(a1 + 372) = v119; /*0x1002ae2d*/
if ( v119 != 0 ) /*0x1002ae52*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1002ae70*/
}
else
{
v120 = *(_DWORD *)(a1 + 340); /*0x1002ae54*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002ae5a*/
v231 = v120; /*0x1002ae64*/
}
break;
default:
v231 = *(_DWORD *)(a1 + 340); /*0x1002ae7c*/
break;
}
v124 = *(_DWORD *)(a1 + 384); /*0x1002aefa*/
v125 = ((v231 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v104 >> 3))) & 0x3FF; /*0x1002af00*/
if ( v124 != 0 ) /*0x1002af08*/
v115 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v125) * ((v124 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1002af28*/
else
v115 = 0; /*0x1002af0a*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v231; /*0x1002af35*/
}
else
{
v115 = 0; /*0x1002ad8f*/
}
v126 = sub_10032F18(a1: v115 + v92); /*0x1002af44*/
v127 = a2; /*0x1002af4b*/
v128 = v126 * (__int64)*v5; /*0x1002af51*/
++a2; /*0x1002af53*/
++v5; /*0x1002af58*/
v129 = v128 >> 15; /*0x1002af67*/
*v127 = (v129 * (__int64)v244) >> 15; /*0x1002af73*/
*v241++ = (v243 * (__int64)v129) >> 15; /*0x1002af89*/
*a4++ = (v248 * (__int64)v129) >> 15; /*0x1002afa6*/
}
v6 = v225; /*0x1002afc6*/
v10 = 0; /*0x1002afca*/
v8 = 0; /*0x1002afcc*/
}
else
{
v10 = 0; /*0x1002bc7b*/
v8 = 0; /*0x1002bc7d*/
}
}
else if ( v9 != 0 ) /*0x10029fb0*/
{
if ( a5 != 0 ) /*0x1002a35c*/
{
v229 = *(_DWORD *)(a1 + 484); /*0x1002a366*/
v219 = *(_DWORD *)(a1 + 472); /*0x1002a36a*/
v39 = 0; /*0x1002a36d*/
do /*0x1002a8c9*/
{
v40 = *(_DWORD *)(a1 + 52); /*0x1002a36f*/
if ( v40 != 0 ) /*0x1002a374*/
{
switch ( v40 ) /*0x1002a380*/
{
case 2: /*0x1002a380*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002b9dd*/
v234 = 0; /*0x1002b9e6*/
*(_DWORD *)(a1 + 52) = 3; /*0x1002b9ea*/
break;
case 3: /*0x1002a380*/
v194 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002b9aa*/
if ( v194 < 0x80000000 ) /*0x1002b9b2*/
{
*(_DWORD *)(a1 + 96) = v194; /*0x1002b9ce*/
v234 = *(_DWORD *)(a1 + 64); /*0x1002b9d4*/
}
else
{
v195 = *(_DWORD *)(a1 + 64); /*0x1002b9b4*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002b9b7*/
v234 = v195; /*0x1002b9be*/
*(_DWORD *)(a1 + 52) = 4; /*0x1002b9c2*/
}
break;
case 6: /*0x1002a380*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002b975*/
v234 = 0; /*0x1002b97e*/
v193 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1002b985*/
if ( v193 < 0x80000000 ) /*0x1002b98d*/
*(_DWORD *)(a1 + 96) = v193; /*0x1002b998*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002b98f*/
*(_DWORD *)(a1 + 52) = 1; /*0x1002b99b*/
break;
case 4: /*0x1002a380*/
v47 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002a43f*/
*(_DWORD *)(a1 + 96) = v47; /*0x1002a441*/
if ( v47 != 0 ) /*0x1002a444*/
{
if ( v47 > *(_DWORD *)(a1 + 100) ) /*0x1002a459*/
{
v234 = *(_DWORD *)(a1 + 64); /*0x1002a46e*/
}
else
{
v49 = *(_DWORD *)(a1 + 64); /*0x1002a45b*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002a45e*/
v234 = v49; /*0x1002a465*/
}
}
else
{
v48 = *(_DWORD *)(a1 + 64); /*0x1002a446*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a449*/
v234 = v48; /*0x1002a450*/
}
break;
case 5: /*0x1002a380*/
v42 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002a3b3*/
*(_DWORD *)(a1 + 96) = v42; /*0x1002a3b5*/
if ( v42 != 0 ) /*0x1002a3b8*/
{
v234 = *(_DWORD *)(a1 + 64); /*0x1002a3d0*/
}
else
{
v43 = *(_DWORD *)(a1 + 64); /*0x1002a3ba*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a3bd*/
v234 = v43; /*0x1002a3c4*/
}
break;
case 1: /*0x1002a380*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002a3e4*/
v44 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002a3fd*/
else
v44 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002a3e9*/
v45 = v44 >> 30; /*0x1002a3f3*/
*(_DWORD *)(a1 + 96) = v45; /*0x1002a3f5*/
if ( v45 != 0 ) /*0x1002a40e*/
{
v234 = *(_DWORD *)(a1 + 64); /*0x1002a423*/
}
else
{
v46 = *(_DWORD *)(a1 + 64); /*0x1002a410*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002a413*/
v234 = v46; /*0x1002a41a*/
}
break;
default:
v234 = *(_DWORD *)(a1 + 64); /*0x1002a42c*/
break;
}
v50 = *(_DWORD *)(a1 + 108); /*0x1002a476*/
if ( v50 != 0 ) /*0x1002a482*/
v41 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v234 >> 22)) * ((*(unsigned __int16 *)(a1 + 98) * v50) >> 15)) >> 15; /*0x1002a4a0*/
else
v41 = 0; /*0x1002a484*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v234; /*0x1002a4aa*/
}
else
{
v41 = 0; /*0x1002a376*/
}
v51 = *(_DWORD *)(a1 + 144); /*0x1002a4ad*/
if ( v51 != 0 ) /*0x1002a4b5*/
{
switch ( v51 ) /*0x1002a4c5*/
{
case 2: /*0x1002a4c5*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002b956*/
v246 = 0; /*0x1002b962*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002b966*/
break;
case 3: /*0x1002a4c5*/
v191 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002b911*/
if ( v191 < 0x80000000 ) /*0x1002b91c*/
{
*(_DWORD *)(a1 + 188) = v191; /*0x1002b941*/
v246 = *(_DWORD *)(a1 + 156); /*0x1002b94d*/
}
else
{
v192 = *(_DWORD *)(a1 + 156); /*0x1002b91e*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002b924*/
v246 = v192; /*0x1002b92e*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002b932*/
}
break;
case 6: /*0x1002a4c5*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002b8c7*/
v246 = 0; /*0x1002b8d3*/
v190 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002b8dd*/
if ( v190 < 0x80000000 ) /*0x1002b8e8*/
*(_DWORD *)(a1 + 188) = v190; /*0x1002b8f6*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002b8ea*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002b8fc*/
break;
case 4: /*0x1002a4c5*/
v57 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002a5c1*/
*(_DWORD *)(a1 + 188) = v57; /*0x1002a5c3*/
if ( v57 != 0 ) /*0x1002a5c9*/
{
if ( v57 > *(_DWORD *)(a1 + 192) ) /*0x1002a5e7*/
{
v246 = *(_DWORD *)(a1 + 156); /*0x1002a605*/
}
else
{
v59 = *(_DWORD *)(a1 + 156); /*0x1002a5e9*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002a5ef*/
v246 = v59; /*0x1002a5f9*/
}
}
else
{
v58 = *(_DWORD *)(a1 + 156); /*0x1002a5cb*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002a5d1*/
v246 = v58; /*0x1002a5db*/
}
break;
case 5: /*0x1002a4c5*/
v52 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002a4fe*/
*(_DWORD *)(a1 + 188) = v52; /*0x1002a500*/
if ( v52 != 0 ) /*0x1002a506*/
{
v246 = *(_DWORD *)(a1 + 156); /*0x1002a527*/
}
else
{
v53 = *(_DWORD *)(a1 + 156); /*0x1002a508*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002a50e*/
v246 = v53; /*0x1002a518*/
}
break;
case 1: /*0x1002a4c5*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002a53e*/
v54 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002a563*/
else
v54 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1002a546*/
v55 = v54 >> 30; /*0x1002a553*/
*(_DWORD *)(a1 + 188) = v55; /*0x1002a555*/
if ( v55 != 0 ) /*0x1002a57e*/
{
v246 = *(_DWORD *)(a1 + 156); /*0x1002a59c*/
}
else
{
v56 = *(_DWORD *)(a1 + 156); /*0x1002a580*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002a586*/
v246 = v56; /*0x1002a590*/
}
break;
default:
v246 = *(_DWORD *)(a1 + 156); /*0x1002a5a8*/
break;
}
v60 = *(_DWORD *)(a1 + 200); /*0x1002a626*/
v61 = ((v246 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v41 >> 3))) & 0x3FF; /*0x1002a62c*/
if ( v60 != 0 ) /*0x1002a634*/
v235 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v61) * ((v60 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1002a65b*/
else
v235 = 0; /*0x1002a638*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v246; /*0x1002a669*/
}
else
{
v235 = 0; /*0x1002a4b9*/
}
v62 = *(_DWORD *)(a1 + 236); /*0x1002a676*/
v63 = (v229 + v10) >> v219; /*0x1002a67c*/
if ( v62 != 0 ) /*0x1002a680*/
{
switch ( v62 ) /*0x1002a68c*/
{
case 2: /*0x1002a68c*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002b8a8*/
v247 = 0; /*0x1002b8b4*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002b8b8*/
break;
case 3: /*0x1002a68c*/
v188 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002b863*/
if ( v188 < 0x80000000 ) /*0x1002b86e*/
{
*(_DWORD *)(a1 + 280) = v188; /*0x1002b893*/
v247 = *(_DWORD *)(a1 + 248); /*0x1002b89f*/
}
else
{
v189 = *(_DWORD *)(a1 + 248); /*0x1002b870*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002b876*/
v247 = v189; /*0x1002b880*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002b884*/
}
break;
case 6: /*0x1002a68c*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002bf00*/
v247 = 0; /*0x1002bf0c*/
v218 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002bf16*/
if ( v218 < 0x80000000 ) /*0x1002bf21*/
*(_DWORD *)(a1 + 280) = v218; /*0x1002bf2f*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1002bf23*/
*(_DWORD *)(a1 + 236) = 1; /*0x1002bf35*/
break;
case 4: /*0x1002a68c*/
v70 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002a784*/
*(_DWORD *)(a1 + 280) = v70; /*0x1002a786*/
if ( v70 != 0 ) /*0x1002a78c*/
{
if ( v70 > *(_DWORD *)(a1 + 284) ) /*0x1002a7aa*/
{
v247 = *(_DWORD *)(a1 + 248); /*0x1002a7c8*/
}
else
{
v72 = *(_DWORD *)(a1 + 248); /*0x1002a7ac*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002a7b2*/
v247 = v72; /*0x1002a7bc*/
}
}
else
{
v71 = *(_DWORD *)(a1 + 248); /*0x1002a78e*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002a794*/
v247 = v71; /*0x1002a79e*/
}
break;
case 5: /*0x1002a68c*/
v65 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002a6c5*/
*(_DWORD *)(a1 + 280) = v65; /*0x1002a6c7*/
if ( v65 != 0 ) /*0x1002a6cd*/
{
v247 = *(_DWORD *)(a1 + 248); /*0x1002a6ee*/
}
else
{
v66 = *(_DWORD *)(a1 + 248); /*0x1002a6cf*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002a6d5*/
v247 = v66; /*0x1002a6df*/
}
break;
case 1: /*0x1002a68c*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002a705*/
v67 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002a72a*/
else
v67 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002a70d*/
v68 = v67 >> 30; /*0x1002a71a*/
*(_DWORD *)(a1 + 280) = v68; /*0x1002a71c*/
if ( v68 != 0 ) /*0x1002a741*/
{
v247 = *(_DWORD *)(a1 + 248); /*0x1002a75f*/
}
else
{
v69 = *(_DWORD *)(a1 + 248); /*0x1002a743*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002a749*/
v247 = v69; /*0x1002a753*/
}
break;
default:
v247 = *(_DWORD *)(a1 + 248); /*0x1002a76b*/
break;
}
v73 = *(_DWORD *)(a1 + 292); /*0x1002a7e7*/
v74 = ((v247 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v63 >> 3))) & 0x3FF; /*0x1002a7ef*/
if ( v73 != 0 ) /*0x1002a7f7*/
v64 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v74) * ((*(unsigned __int16 *)(a1 + 282) * v73) >> 15)) >> 15; /*0x1002a817*/
else
v64 = 0; /*0x1002a7f9*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v247; /*0x1002a824*/
}
else
{
v64 = 0; /*0x1002a682*/
}
v75 = v229; /*0x1002a82a*/
v229 = v64; /*0x1002a82e*/
v76 = sub_1001D9C4(a1: v221, a2: v64); /*0x1002a838*/
v77 = sub_10032F18(a1: v76 + v235); /*0x1002a84d*/
v78 = a2; /*0x1002a854*/
v79 = v77 * (__int64)*v5; /*0x1002a85a*/
v249 = v75; /*0x1002a85c*/
++a2; /*0x1002a860*/
v80 = v79 >> 15; /*0x1002a871*/
++v5; /*0x1002a875*/
++v39; /*0x1002a878*/
*v78 = (v80 * (__int64)v244) >> 15; /*0x1002a883*/
*v241 = (v243 * (__int64)v80) >> 15; /*0x1002a899*/
v10 = v249; /*0x1002a8a4*/
++v241; /*0x1002a8aa*/
*a4++ = (v248 * (__int64)(int)(v79 >> 15)) >> 15; /*0x1002a8ba*/
}
while ( v39 < a5 ); /*0x1002a8c9*/
v8 = v229; /*0x1002a8cf*/
v7 = 0; /*0x1002a8d3*/
v6 = 0; /*0x1002a8d5*/
}
else
{
v7 = 0; /*0x1002b9f6*/
v6 = 0; /*0x1002b9f8*/
}
}
else if ( a5 != 0 ) /*0x10029fbc*/
{
v11 = a3; /*0x10029fc2*/
v12 = a1; /*0x10029fc6*/
v13 = 0; /*0x10029fca*/
do /*0x1002a343*/
{
v14 = *(_DWORD *)(v12 + 52); /*0x10029fcc*/
if ( v14 != 0 ) /*0x10029fd1*/
{
switch ( v14 ) /*0x10029fdd*/
{
case 2: /*0x10029fdd*/
*(_DWORD *)(v12 + 64) = 0; /*0x1002b837*/
v227 = 0; /*0x1002b840*/
*(_DWORD *)(v12 + 52) = 3; /*0x1002b844*/
break;
case 3: /*0x10029fdd*/
v186 = *(_DWORD *)(v12 + 80) + *(_DWORD *)(v12 + 96); /*0x1002b804*/
if ( v186 < 0x80000000 ) /*0x1002b80c*/
{
*(_DWORD *)(v12 + 96) = v186; /*0x1002b828*/
v227 = *(_DWORD *)(v12 + 64); /*0x1002b82e*/
}
else
{
v187 = *(_DWORD *)(v12 + 64); /*0x1002b80e*/
*(_DWORD *)(v12 + 96) = 0x80000000; /*0x1002b811*/
v227 = v187; /*0x1002b818*/
*(_DWORD *)(v12 + 52) = 4; /*0x1002b81c*/
}
break;
case 6: /*0x10029fdd*/
*(_DWORD *)(v12 + 64) = 0; /*0x1002b7cf*/
v227 = 0; /*0x1002b7d8*/
v185 = *(_DWORD *)(v12 + 80) + *(_DWORD *)(v12 + 96); /*0x1002b7df*/
if ( v185 < 0x80000000 ) /*0x1002b7e7*/
*(_DWORD *)(v12 + 96) = v185; /*0x1002b7f2*/
else
*(_DWORD *)(v12 + 96) = 0x80000000; /*0x1002b7e9*/
*(_DWORD *)(v12 + 52) = 1; /*0x1002b7f5*/
break;
case 4: /*0x10029fdd*/
v21 = (__int64)(*(unsigned int *)(v12 + 84) * (unsigned __int64)*(unsigned int *)(v12 + 96)) >> 30; /*0x1002a09c*/
*(_DWORD *)(v12 + 96) = v21; /*0x1002a09e*/
if ( v21 != 0 ) /*0x1002a0a1*/
{
if ( v21 > *(_DWORD *)(v12 + 100) ) /*0x1002a0b6*/
{
v227 = *(_DWORD *)(v12 + 64); /*0x1002a0cb*/
}
else
{
v23 = *(_DWORD *)(v12 + 64); /*0x1002a0b8*/
*(_DWORD *)(v12 + 52) = 5; /*0x1002a0bb*/
v227 = v23; /*0x1002a0c2*/
}
}
else
{
v22 = *(_DWORD *)(v12 + 64); /*0x1002a0a3*/
*(_DWORD *)(v12 + 52) = 0; /*0x1002a0a6*/
v227 = v22; /*0x1002a0ad*/
}
break;
case 5: /*0x10029fdd*/
v16 = (__int64)(*(unsigned int *)(v12 + 88) * (unsigned __int64)*(unsigned int *)(v12 + 96)) >> 30; /*0x1002a010*/
*(_DWORD *)(v12 + 96) = v16; /*0x1002a012*/
if ( v16 != 0 ) /*0x1002a015*/
{
v227 = *(_DWORD *)(v12 + 64); /*0x1002a02d*/
}
else
{
v17 = *(_DWORD *)(v12 + 64); /*0x1002a017*/
*(_DWORD *)(v12 + 52) = 0; /*0x1002a01a*/
v227 = v17; /*0x1002a021*/
}
break;
case 1: /*0x10029fdd*/
if ( *(_BYTE *)(v12 + 107) != 0 ) /*0x1002a041*/
v18 = *(unsigned int *)(v12 + 88) * (unsigned __int64)*(unsigned int *)(v12 + 96); /*0x1002a05a*/
else
v18 = *(unsigned int *)(v12 + 92) * (unsigned __int64)*(unsigned int *)(v12 + 96); /*0x1002a046*/
v19 = v18 >> 30; /*0x1002a050*/
*(_DWORD *)(v12 + 96) = v19; /*0x1002a052*/
if ( v19 != 0 ) /*0x1002a06b*/
{
v227 = *(_DWORD *)(v12 + 64); /*0x1002a080*/
}
else
{
v20 = *(_DWORD *)(v12 + 64); /*0x1002a06d*/
*(_DWORD *)(v12 + 52) = 0; /*0x1002a070*/
v227 = v20; /*0x1002a077*/
}
break;
default:
v227 = *(_DWORD *)(v12 + 64); /*0x1002a089*/
break;
}
v24 = *(_DWORD *)(v12 + 108); /*0x1002a0d3*/
if ( v24 != 0 ) /*0x1002a0df*/
v15 = (*(__int16 *)(*(_DWORD *)(v12 + 56) + 2 * (v227 >> 22)) * ((v24 * *(unsigned __int16 *)(v12 + 98)) >> 15)) >> 15; /*0x1002a0fb*/
else
v15 = 0; /*0x1002a0e1*/
*(_DWORD *)(v12 + 64) = *(_DWORD *)(v12 + 112) + v227; /*0x1002a105*/
}
else
{
v15 = 0; /*0x10029fd3*/
}
v224 = sub_1001D9C4(a1: a1 + 116, a2: v15); /*0x1002a116*/
v25 = *(_DWORD *)(v12 + 236); /*0x1002a11a*/
if ( v25 != 0 ) /*0x1002a122*/
{
switch ( v25 ) /*0x1002a12e*/
{
case 2: /*0x1002a12e*/
*(_DWORD *)(v12 + 248) = 0; /*0x1002b7b0*/
v228 = 0; /*0x1002b7bc*/
*(_DWORD *)(v12 + 236) = 3; /*0x1002b7c0*/
break;
case 3: /*0x1002a12e*/
v183 = *(_DWORD *)(v12 + 264) + *(_DWORD *)(v12 + 280); /*0x1002b76b*/
if ( v183 < 0x80000000 ) /*0x1002b776*/
{
*(_DWORD *)(v12 + 280) = v183; /*0x1002b79b*/
v228 = *(_DWORD *)(v12 + 248); /*0x1002b7a7*/
}
else
{
v184 = *(_DWORD *)(v12 + 248); /*0x1002b778*/
*(_DWORD *)(v12 + 280) = 0x80000000; /*0x1002b77e*/
v228 = v184; /*0x1002b788*/
*(_DWORD *)(v12 + 236) = 4; /*0x1002b78c*/
}
break;
case 6: /*0x1002a12e*/
*(_DWORD *)(v12 + 248) = 0; /*0x1002b721*/
v228 = 0; /*0x1002b72d*/
v182 = *(_DWORD *)(v12 + 264) + *(_DWORD *)(v12 + 280); /*0x1002b737*/
if ( v182 < 0x80000000 ) /*0x1002b742*/
*(_DWORD *)(v12 + 280) = v182; /*0x1002b750*/
else
*(_DWORD *)(v12 + 280) = 0x80000000; /*0x1002b744*/
*(_DWORD *)(v12 + 236) = 1; /*0x1002b756*/
break;
case 4: /*0x1002a12e*/
v32 = (__int64)(*(unsigned int *)(v12 + 268) * (unsigned __int64)*(unsigned int *)(v12 + 280)) >> 30; /*0x1002a226*/
*(_DWORD *)(v12 + 280) = v32; /*0x1002a228*/
if ( v32 != 0 ) /*0x1002a22e*/
{
if ( v32 > *(_DWORD *)(v12 + 284) ) /*0x1002a24c*/
{
v228 = *(_DWORD *)(v12 + 248); /*0x1002a26a*/
}
else
{
v34 = *(_DWORD *)(v12 + 248); /*0x1002a24e*/
*(_DWORD *)(v12 + 236) = 5; /*0x1002a254*/
v228 = v34; /*0x1002a25e*/
}
}
else
{
v33 = *(_DWORD *)(v12 + 248); /*0x1002a230*/
*(_DWORD *)(v12 + 236) = 0; /*0x1002a236*/
v228 = v33; /*0x1002a240*/
}
break;
case 5: /*0x1002a12e*/
v27 = (__int64)(*(unsigned int *)(v12 + 272) * (unsigned __int64)*(unsigned int *)(v12 + 280)) >> 30; /*0x1002a167*/
*(_DWORD *)(v12 + 280) = v27; /*0x1002a169*/
if ( v27 != 0 ) /*0x1002a16f*/
{
v228 = *(_DWORD *)(v12 + 248); /*0x1002a190*/
}
else
{
v28 = *(_DWORD *)(v12 + 248); /*0x1002a171*/
*(_DWORD *)(v12 + 236) = 0; /*0x1002a177*/
v228 = v28; /*0x1002a181*/
}
break;
case 1: /*0x1002a12e*/
if ( *(_BYTE *)(v12 + 291) != 0 ) /*0x1002a1a7*/
v29 = *(unsigned int *)(v12 + 272) * (unsigned __int64)*(unsigned int *)(v12 + 280); /*0x1002a1cc*/
else
v29 = *(unsigned int *)(v12 + 276) * (unsigned __int64)*(unsigned int *)(v12 + 280); /*0x1002a1af*/
v30 = v29 >> 30; /*0x1002a1bc*/
*(_DWORD *)(v12 + 280) = v30; /*0x1002a1be*/
if ( v30 != 0 ) /*0x1002a1e3*/
{
v228 = *(_DWORD *)(v12 + 248); /*0x1002a201*/
}
else
{
v31 = *(_DWORD *)(v12 + 248); /*0x1002a1e5*/
*(_DWORD *)(v12 + 236) = 0; /*0x1002a1eb*/
v228 = v31; /*0x1002a1f5*/
}
break;
default:
v228 = *(_DWORD *)(v12 + 248); /*0x1002a20d*/
break;
}
v35 = *(_DWORD *)(v12 + 292); /*0x1002a272*/
if ( v35 != 0 ) /*0x1002a281*/
v26 = (*(__int16 *)(*(_DWORD *)(v12 + 240) + 2 * (v228 >> 22)) /*0x1002a2a3*/
* ((v35 * *(unsigned __int16 *)(v12 + 282)) >> 15)) >> 15;
else
v26 = 0; /*0x1002a283*/
*(_DWORD *)(v12 + 248) = *(_DWORD *)(v12 + 296) + v228; /*0x1002a2b0*/
}
else
{
v26 = 0; /*0x1002a124*/
}
v36 = sub_1001D9C4(a1: v221, a2: v26); /*0x1002a2bc*/
v37 = (int)sub_10032F18(a1: v36 + v224) * (__int64)*v5++; /*0x1002a2da*/
v38 = v37 >> 15; /*0x1002a2ef*/
++v13; /*0x1002a2f3*/
*a2++ = (v38 * (__int64)v244) >> 15; /*0x1002a2fe*/
v12 = a1; /*0x1002a30f*/
*v11++ = (v243 * (__int64)v38) >> 15; /*0x1002a31b*/
*a4++ = (v248 * (__int64)v38) >> 15; /*0x1002a334*/
}
while ( v13 < a5 ); /*0x1002a343*/
v10 = 0; /*0x1002a349*/
v8 = 0; /*0x1002a34b*/
v7 = 0; /*0x1002a34d*/
v6 = 0; /*0x1002a34f*/
}
else
{
v10 = 0; /*0x1002b850*/
v8 = 0; /*0x1002b852*/
v7 = 0; /*0x1002b854*/
v6 = 0; /*0x1002b856*/
}
*(_DWORD *)(a1 + 476) = v6; /*0x1002b701*/
*(_DWORD *)(a1 + 480) = v7; /*0x1002b707*/
*(_DWORD *)(a1 + 484) = v8; /*0x1002b70d*/
*(_DWORD *)(a1 + 488) = v10; /*0x1002b713*/
return a1; /*0x1002b719*/
}
