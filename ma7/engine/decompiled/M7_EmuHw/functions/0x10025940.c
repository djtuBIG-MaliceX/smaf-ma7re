// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025940
// address: 0x10025940
// end: 0x10027968
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025940(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
int v5; // ebx
_DWORD *v6; // ebp
int v7; // edi
int v8; // ecx
int v9; // edx
int v10; // esi
int v11; // esi
unsigned int v12; // ebx
int v13; // eax
int v14; // ecx
int v15; // edx
unsigned int v16; // eax
signed __int64 v17; // rax
int v18; // edx
unsigned int v19; // edx
int v20; // edx
int v21; // eax
int v22; // eax
int v23; // edx
unsigned int v24; // eax
signed __int64 v25; // rax
int v26; // edx
unsigned int v27; // eax
unsigned int v28; // edx
unsigned int v29; // eax
unsigned int v30; // eax
int v31; // edx
int v32; // ecx
int v33; // eax
int v34; // eax
int v35; // edx
unsigned int v36; // eax
signed __int64 v37; // rax
int v38; // edx
unsigned int v39; // eax
unsigned int v40; // edx
unsigned int v41; // eax
unsigned int v42; // eax
int v43; // edx
int v44; // ecx
int v45; // eax
int v46; // eax
int v47; // edx
unsigned int v48; // eax
signed __int64 v49; // rax
int v50; // edx
unsigned int v51; // eax
unsigned int v52; // edx
unsigned int v53; // eax
unsigned int v54; // eax
int v55; // edx
__int64 v56; // rax
int v57; // ecx
int v58; // ecx
int v59; // edx
int v60; // edx
int v61; // edx
unsigned int v62; // edx
signed __int64 v63; // rax
int v64; // edx
unsigned int v65; // edx
unsigned int v66; // edx
unsigned int v67; // edx
unsigned int v68; // edx
int v69; // edx
int v70; // ecx
int v71; // edx
int v72; // edx
int v73; // edx
unsigned int v74; // edx
signed __int64 v75; // rax
int v76; // edx
unsigned int v77; // edx
unsigned int v78; // edx
unsigned int v79; // edx
unsigned int v80; // edx
int v81; // edx
int v82; // ecx
int v83; // edx
int v84; // edx
int v85; // edx
unsigned int v86; // edx
signed __int64 v87; // rax
int v88; // edx
unsigned int v89; // edx
unsigned int v90; // edx
unsigned int v91; // edx
unsigned int v92; // edx
int v93; // edx
__int64 v94; // rax
int v95; // ecx
_DWORD *v96; // ebx
int v97; // ecx
int v98; // edx
int v99; // edx
int v100; // edx
unsigned int v101; // edx
signed __int64 v102; // rax
int v103; // edx
unsigned int v104; // edx
unsigned int v105; // edx
unsigned int v106; // edx
unsigned int v107; // edx
int v108; // edx
int v109; // ecx
int v110; // edx
int v111; // edx
int v112; // edx
unsigned int v113; // edx
signed __int64 v114; // rax
int v115; // edx
unsigned int v116; // edx
unsigned int v117; // edx
unsigned int v118; // edx
unsigned int v119; // edx
int v120; // edx
int v121; // ecx
int v122; // edx
int v123; // edx
int v124; // edx
unsigned int v125; // edx
signed __int64 v126; // rax
int v127; // edx
unsigned int v128; // edx
unsigned int v129; // edx
unsigned int v130; // edx
unsigned int v131; // edx
int v132; // edx
__int64 v133; // rax
int v134; // ecx
_DWORD *v135; // esi
int v136; // eax
int v137; // ebx
int v138; // ebp
int v139; // edx
unsigned int v140; // eax
signed __int64 v141; // rax
int v142; // edx
unsigned int v143; // edx
int v144; // ebp
int v145; // ebx
int v146; // eax
int v147; // eax
int v148; // edx
unsigned int v149; // eax
signed __int64 v150; // rax
int v151; // edx
unsigned int v152; // eax
unsigned int v153; // edx
unsigned int v154; // eax
unsigned int v155; // eax
int v156; // eax
int v157; // ebp
int v158; // eax
int v159; // edx
int v160; // ecx
int v161; // edx
int v162; // edx
unsigned int v163; // edx
signed __int64 v164; // rax
int v165; // edx
unsigned int v166; // edx
unsigned int v167; // edx
unsigned int v168; // edx
unsigned int v169; // edx
int v170; // edx
__int64 v171; // rax
int v172; // ebp
unsigned int v174; // eax
unsigned int v175; // eax
unsigned int v176; // eax
unsigned int v177; // eax
unsigned int v178; // eax
unsigned int v179; // eax
unsigned int v180; // eax
unsigned int v181; // eax
unsigned int v182; // eax
unsigned int v183; // edx
unsigned int v184; // eax
unsigned int v185; // edx
unsigned int v186; // edx
unsigned int v187; // edx
unsigned int v188; // edx
unsigned int v189; // edx
unsigned int v190; // edx
unsigned int v191; // edx
unsigned int v192; // edx
unsigned int v193; // edx
unsigned int v194; // edx
unsigned int v195; // edx
unsigned int v196; // edx
unsigned int v197; // edx
unsigned int v198; // edx
unsigned int v199; // edx
unsigned int v200; // edx
unsigned int v201; // edx
unsigned int v202; // edx
unsigned int v203; // edx
unsigned int v204; // edx
unsigned int v205; // eax
unsigned int v206; // eax
unsigned int v207; // eax
unsigned int v208; // edx
unsigned int v209; // eax
unsigned int v210; // edx
unsigned int v211; // [esp+0h] [ebp-54h]
unsigned int v212; // [esp+0h] [ebp-54h]
unsigned int v213; // [esp+0h] [ebp-54h]
char v214; // [esp+4h] [ebp-50h]
char v215; // [esp+4h] [ebp-50h]
int v216; // [esp+8h] [ebp-4Ch]
int v217; // [esp+8h] [ebp-4Ch]
int v218; // [esp+Ch] [ebp-48h]
int v219; // [esp+Ch] [ebp-48h]
int v220; // [esp+10h] [ebp-44h]
unsigned int v221; // [esp+14h] [ebp-40h]
unsigned int v222; // [esp+14h] [ebp-40h]
_DWORD *v223; // [esp+18h] [ebp-3Ch]
int *v224; // [esp+1Ch] [ebp-38h]
signed int v226; // [esp+24h] [ebp-30h]
signed int v227; // [esp+28h] [ebp-2Ch]
int v228; // [esp+2Ch] [ebp-28h]
unsigned int i; // [esp+2Ch] [ebp-28h]
signed int v230; // [esp+30h] [ebp-24h]
unsigned int v231; // [esp+34h] [ebp-20h]
unsigned int v232; // [esp+34h] [ebp-20h]
unsigned int v233; // [esp+34h] [ebp-20h]
unsigned int v234; // [esp+34h] [ebp-20h]
int v235; // [esp+38h] [ebp-1Ch]
unsigned int v236; // [esp+38h] [ebp-1Ch]
unsigned int v237; // [esp+38h] [ebp-1Ch]
unsigned int v238; // [esp+38h] [ebp-1Ch]
unsigned int v239; // [esp+38h] [ebp-1Ch]
_DWORD *v240; // [esp+3Ch] [ebp-18h]
int v241; // [esp+40h] [ebp-14h]

v5 = *(_DWORD *)(a1 + 480); /*0x10025951*/
v6 = a3; /*0x1002595b*/
v7 = *(_DWORD *)(a1 + 484); /*0x10025963*/
v240 = a2; /*0x10025969*/
v8 = *(_DWORD *)(a1 + 476); /*0x1002597e*/
v224 = *(int **)(a1 + 544); /*0x10025984*/
v230 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x10025998*/
v9 = *(_DWORD *)(a1 + 472); /*0x1002599c*/
v227 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x100259a5*/
v226 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x100259b9*/
v235 = a1 + 208; /*0x100259ca*/
v10 = *(_DWORD *)(a1 + 488); /*0x100259d4*/
v228 = *(_DWORD *)(a1 + 468); /*0x100259dc*/
if ( v228 != 0 ) /*0x100259e0*/
{
if ( v9 != 0 ) /*0x100265e6*/
{
if ( a5 != 0 ) /*0x10026b95*/
{
v220 = *(_DWORD *)(a1 + 488); /*0x10026b9b*/
v135 = a2; /*0x10026b9f*/
v219 = *(_DWORD *)(a1 + 484); /*0x10026ba3*/
v217 = *(_DWORD *)(a1 + 476); /*0x10026bab*/
v215 = *(_DWORD *)(a1 + 472); /*0x10026baf*/
v234 = 0; /*0x10026bb5*/
v223 = a3; /*0x10026bb9*/
do /*0x100270e0*/
{
v136 = *(_DWORD *)(a1 + 52); /*0x10026bc5*/
v137 = (v217 + v5) >> v228; /*0x10026bc8*/
if ( v136 != 0 ) /*0x10026bcc*/
{
switch ( v136 ) /*0x10026bd8*/
{
case 2: /*0x10026bd8*/
*(_DWORD *)(a1 + 64) = 0; /*0x1002790e*/
v140 = 0; /*0x10027915*/
*(_DWORD *)(a1 + 52) = 3; /*0x10027917*/
break;
case 3: /*0x10026bd8*/
v209 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100278e3*/
if ( v209 < 0x80000000 ) /*0x100278eb*/
{
*(_DWORD *)(a1 + 96) = v209; /*0x10027903*/
v140 = *(_DWORD *)(a1 + 64); /*0x10027906*/
}
else
{
v140 = *(_DWORD *)(a1 + 64); /*0x100278ed*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100278f0*/
*(_DWORD *)(a1 + 52) = 4; /*0x100278f7*/
}
break;
case 6: /*0x10026bd8*/
v208 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100278b4*/
v140 = 0; /*0x100278b7*/
*(_DWORD *)(a1 + 64) = 0; /*0x100278bf*/
if ( v208 < 0x80000000 ) /*0x100278c6*/
*(_DWORD *)(a1 + 96) = v208; /*0x100278d1*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100278c8*/
*(_DWORD *)(a1 + 52) = 1; /*0x100278d4*/
break;
case 4: /*0x10026bd8*/
v143 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10026c7f*/
*(_DWORD *)(a1 + 96) = v143; /*0x10026c81*/
if ( v143 != 0 ) /*0x10026c84*/
{
v140 = *(_DWORD *)(a1 + 64); /*0x10026c97*/
if ( v143 <= *(_DWORD *)(a1 + 100) ) /*0x10026c95*/
*(_DWORD *)(a1 + 52) = 5; /*0x10026c9a*/
}
else
{
v140 = *(_DWORD *)(a1 + 64); /*0x10026c86*/
*(_DWORD *)(a1 + 52) = 0; /*0x10026c89*/
}
break;
case 5: /*0x10026bd8*/
v139 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10026c07*/
*(_DWORD *)(a1 + 96) = v139; /*0x10026c09*/
v140 = *(_DWORD *)(a1 + 64); /*0x10026c0e*/
if ( v139 == 0 ) /*0x10026c0c*/
*(_DWORD *)(a1 + 52) = 0; /*0x10026c11*/
break;
case 1: /*0x10026bd8*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10026c30*/
v141 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10026c49*/
else
v141 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10026c35*/
v142 = v141 >> 30; /*0x10026c3f*/
*(_DWORD *)(a1 + 96) = v142; /*0x10026c41*/
v140 = *(_DWORD *)(a1 + 64); /*0x10026c5c*/
if ( v142 == 0 ) /*0x10026c5a*/
*(_DWORD *)(a1 + 52) = 0; /*0x10026c5f*/
break;
default:
v140 = *(_DWORD *)(a1 + 64); /*0x10026c6d*/
break;
}
v144 = *(_DWORD *)(a1 + 108); /*0x10026caa*/
v145 = ((v140 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v137 >> 3))) & 0x3FF; /*0x10026cc1*/
if ( v144 != 0 ) /*0x10026cc9*/
v138 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v145) * ((*(unsigned __int16 *)(a1 + 98) * v144) >> 15)) >> 15; /*0x10026ce3*/
else
v138 = 0; /*0x10026ccb*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v140; /*0x10026ce9*/
}
else
{
v138 = 0; /*0x10026bce*/
}
v5 = v217; /*0x10026cec*/
v146 = *(_DWORD *)(a1 + 144); /*0x10026cf0*/
v217 = v138; /*0x10026cf6*/
if ( v146 != 0 ) /*0x10026cfc*/
{
switch ( v146 ) /*0x10026d08*/
{
case 2: /*0x10026d08*/
*(_DWORD *)(a1 + 156) = 0; /*0x10027892*/
v221 = 0; /*0x1002789e*/
*(_DWORD *)(a1 + 144) = 3; /*0x100278a2*/
break;
case 3: /*0x10026d08*/
v206 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1002784d*/
if ( v206 < 0x80000000 ) /*0x10027858*/
{
*(_DWORD *)(a1 + 188) = v206; /*0x1002787d*/
v221 = *(_DWORD *)(a1 + 156); /*0x10027889*/
}
else
{
v207 = *(_DWORD *)(a1 + 156); /*0x1002785a*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10027860*/
v221 = v207; /*0x1002786a*/
*(_DWORD *)(a1 + 144) = 4; /*0x1002786e*/
}
break;
case 6: /*0x10026d08*/
*(_DWORD *)(a1 + 156) = 0; /*0x10027803*/
v221 = 0; /*0x1002780f*/
v205 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10027819*/
if ( v205 < 0x80000000 ) /*0x10027824*/
*(_DWORD *)(a1 + 188) = v205; /*0x10027832*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10027826*/
*(_DWORD *)(a1 + 144) = 1; /*0x10027838*/
break;
case 4: /*0x10026d08*/
v153 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10026e00*/
*(_DWORD *)(a1 + 188) = v153; /*0x10026e02*/
if ( v153 != 0 ) /*0x10026e08*/
{
if ( v153 > *(_DWORD *)(a1 + 192) ) /*0x10026e26*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x10026e44*/
}
else
{
v155 = *(_DWORD *)(a1 + 156); /*0x10026e28*/
*(_DWORD *)(a1 + 144) = 5; /*0x10026e2e*/
v221 = v155; /*0x10026e38*/
}
}
else
{
v154 = *(_DWORD *)(a1 + 156); /*0x10026e0a*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026e10*/
v221 = v154; /*0x10026e1a*/
}
break;
case 5: /*0x10026d08*/
v148 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10026d41*/
*(_DWORD *)(a1 + 188) = v148; /*0x10026d43*/
if ( v148 != 0 ) /*0x10026d49*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x10026d6a*/
}
else
{
v149 = *(_DWORD *)(a1 + 156); /*0x10026d4b*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026d51*/
v221 = v149; /*0x10026d5b*/
}
break;
case 1: /*0x10026d08*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10026d81*/
v150 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10026da6*/
else
v150 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10026d89*/
v151 = v150 >> 30; /*0x10026d96*/
*(_DWORD *)(a1 + 188) = v151; /*0x10026d98*/
if ( v151 != 0 ) /*0x10026dbd*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x10026ddb*/
}
else
{
v152 = *(_DWORD *)(a1 + 156); /*0x10026dbf*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026dc5*/
v221 = v152; /*0x10026dcf*/
}
break;
default:
v221 = *(_DWORD *)(a1 + 156); /*0x10026de7*/
break;
}
v156 = *(_DWORD *)(a1 + 200); /*0x10026e52*/
if ( v156 != 0 ) /*0x10026e5a*/
v147 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v221 >> 22)) /*0x10026e7d*/
* ((*(unsigned __int16 *)(a1 + 190) * v156) >> 15)) >> 15;
else
v147 = 0; /*0x10026e5c*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v221; /*0x10026e8a*/
}
else
{
v147 = 0; /*0x10026cfe*/
}
v157 = v147 + v138; /*0x10026e94*/
v158 = sub_1001D9C4(a1: v235, a2: (v219 + v220) >> v215); /*0x10026ea6*/
v220 = v219; /*0x10026eb4*/
v159 = *(_DWORD *)(a1 + 328); /*0x10026eb8*/
v219 = v158; /*0x10026ebe*/
v160 = v157 + v158; /*0x10026ec2*/
if ( v159 != 0 ) /*0x10026ec6*/
{
switch ( v159 ) /*0x10026ed2*/
{
case 2: /*0x10026ed2*/
*(_DWORD *)(a1 + 340) = 0; /*0x100277e4*/
v222 = 0; /*0x100277f0*/
*(_DWORD *)(a1 + 328) = 3; /*0x100277f4*/
break;
case 3: /*0x10026ed2*/
v203 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002779e*/
if ( v203 < 0x80000000 ) /*0x100277aa*/
{
*(_DWORD *)(a1 + 372) = v203; /*0x100277cf*/
v222 = *(_DWORD *)(a1 + 340); /*0x100277db*/
}
else
{
v204 = *(_DWORD *)(a1 + 340); /*0x100277ac*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100277b2*/
v222 = v204; /*0x100277bc*/
*(_DWORD *)(a1 + 328) = 4; /*0x100277c0*/
}
break;
case 6: /*0x10026ed2*/
*(_DWORD *)(a1 + 340) = 0; /*0x10027753*/
v222 = 0; /*0x1002775f*/
v202 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10027769*/
if ( v202 < 0x80000000 ) /*0x10027775*/
*(_DWORD *)(a1 + 372) = v202; /*0x10027783*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10027777*/
*(_DWORD *)(a1 + 328) = 1; /*0x10027789*/
break;
case 4: /*0x10026ed2*/
v167 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10026fca*/
*(_DWORD *)(a1 + 372) = v167; /*0x10026fcc*/
if ( v167 != 0 ) /*0x10026fd2*/
{
if ( v167 > *(_DWORD *)(a1 + 376) ) /*0x10026ff0*/
{
v222 = *(_DWORD *)(a1 + 340); /*0x1002700e*/
}
else
{
v169 = *(_DWORD *)(a1 + 340); /*0x10026ff2*/
*(_DWORD *)(a1 + 328) = 5; /*0x10026ff8*/
v222 = v169; /*0x10027002*/
}
}
else
{
v168 = *(_DWORD *)(a1 + 340); /*0x10026fd4*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026fda*/
v222 = v168; /*0x10026fe4*/
}
break;
case 5: /*0x10026ed2*/
v162 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10026f0b*/
*(_DWORD *)(a1 + 372) = v162; /*0x10026f0d*/
if ( v162 != 0 ) /*0x10026f13*/
{
v222 = *(_DWORD *)(a1 + 340); /*0x10026f34*/
}
else
{
v163 = *(_DWORD *)(a1 + 340); /*0x10026f15*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026f1b*/
v222 = v163; /*0x10026f25*/
}
break;
case 1: /*0x10026ed2*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10026f4b*/
v164 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10026f70*/
else
v164 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10026f53*/
v165 = v164 >> 30; /*0x10026f60*/
*(_DWORD *)(a1 + 372) = v165; /*0x10026f62*/
if ( v165 != 0 ) /*0x10026f87*/
{
v222 = *(_DWORD *)(a1 + 340); /*0x10026fa5*/
}
else
{
v166 = *(_DWORD *)(a1 + 340); /*0x10026f89*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026f8f*/
v222 = v166; /*0x10026f99*/
}
break;
default:
v222 = *(_DWORD *)(a1 + 340); /*0x10026fb1*/
break;
}
v170 = *(_DWORD *)(a1 + 384); /*0x1002701c*/
if ( v170 != 0 ) /*0x10027024*/
v161 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v222 >> 22)) /*0x10027048*/
* ((*(unsigned __int16 *)(a1 + 374) * v170) >> 15)) >> 15;
else
v161 = 0; /*0x10027026*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v222; /*0x10027055*/
}
else
{
v161 = 0; /*0x10026ec8*/
}
v171 = (int)sub_10032F18(a1: v161 + v160) * (__int64)*v224++; /*0x10027071*/
v172 = v171 >> 15; /*0x10027088*/
*v135++ = (v172 * (__int64)v227) >> 15; /*0x10027094*/
*v223++ = (v226 * (__int64)v172) >> 15; /*0x100270a9*/
*a4++ = (v230 * (__int64)v172) >> 15; /*0x100270c6*/
++v234; /*0x100270da*/
}
while ( v234 < a5 ); /*0x100270e0*/
v10 = v220; /*0x100270e6*/
v7 = v219; /*0x100270ea*/
v8 = v217; /*0x100270ee*/
}
}
else if ( a5 != 0 ) /*0x100265f2*/
{
v241 = *(_DWORD *)(a1 + 480); /*0x100265fc*/
v96 = a2; /*0x10026600*/
v239 = 0; /*0x10026606*/
v216 = *(_DWORD *)(a1 + 476); /*0x1002660a*/
do /*0x10026b78*/
{
v97 = sub_1001D9C4(a1: a1 + 24, a2: (v216 + v241) >> v228); /*0x1002662a*/
v241 = v216; /*0x10026630*/
v98 = *(_DWORD *)(a1 + 144); /*0x10026634*/
v216 = v97; /*0x1002663a*/
if ( v98 != 0 ) /*0x10026640*/
{
switch ( v98 ) /*0x1002664c*/
{
case 2: /*0x1002664c*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002772c*/
v211 = 0; /*0x10027738*/
*(_DWORD *)(a1 + 144) = 3; /*0x1002773b*/
break;
case 3: /*0x1002664c*/
v200 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100276e8*/
if ( v200 < 0x80000000 ) /*0x100276f4*/
{
*(_DWORD *)(a1 + 188) = v200; /*0x10027718*/
v211 = *(_DWORD *)(a1 + 156); /*0x10027724*/
}
else
{
v201 = *(_DWORD *)(a1 + 156); /*0x100276f6*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100276fc*/
v211 = v201; /*0x10027706*/
*(_DWORD *)(a1 + 144) = 4; /*0x10027709*/
}
break;
case 6: /*0x1002664c*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002769e*/
v211 = 0; /*0x100276aa*/
v199 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100276b3*/
if ( v199 < 0x80000000 ) /*0x100276bf*/
*(_DWORD *)(a1 + 188) = v199; /*0x100276cd*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100276c1*/
*(_DWORD *)(a1 + 144) = 1; /*0x100276d3*/
break;
case 4: /*0x1002664c*/
v105 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002673f*/
*(_DWORD *)(a1 + 188) = v105; /*0x10026741*/
if ( v105 != 0 ) /*0x10026747*/
{
if ( v105 > *(_DWORD *)(a1 + 192) ) /*0x10026764*/
{
v211 = *(_DWORD *)(a1 + 156); /*0x10026781*/
}
else
{
v107 = *(_DWORD *)(a1 + 156); /*0x10026766*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002676c*/
v211 = v107; /*0x10026776*/
}
}
else
{
v106 = *(_DWORD *)(a1 + 156); /*0x10026749*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002674f*/
v211 = v106; /*0x10026759*/
}
break;
case 5: /*0x1002664c*/
v100 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10026685*/
*(_DWORD *)(a1 + 188) = v100; /*0x10026687*/
if ( v100 != 0 ) /*0x1002668d*/
{
v211 = *(_DWORD *)(a1 + 156); /*0x100266ad*/
}
else
{
v101 = *(_DWORD *)(a1 + 156); /*0x1002668f*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026695*/
v211 = v101; /*0x1002669f*/
}
break;
case 1: /*0x1002664c*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x100266c3*/
v102 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100266e8*/
else
v102 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100266cb*/
v103 = v102 >> 30; /*0x100266d8*/
*(_DWORD *)(a1 + 188) = v103; /*0x100266da*/
if ( v103 != 0 ) /*0x100266ff*/
{
v211 = *(_DWORD *)(a1 + 156); /*0x1002671c*/
}
else
{
v104 = *(_DWORD *)(a1 + 156); /*0x10026701*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026707*/
v211 = v104; /*0x10026711*/
}
break;
default:
v211 = *(_DWORD *)(a1 + 156); /*0x10026727*/
break;
}
v108 = *(_DWORD *)(a1 + 200); /*0x1002678e*/
if ( v108 != 0 ) /*0x10026796*/
v99 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v211 >> 22)) /*0x100267ba*/
* ((*(unsigned __int16 *)(a1 + 190) * v108) >> 15)) >> 15;
else
v99 = 0; /*0x10026798*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v211; /*0x100267c6*/
}
else
{
v99 = 0; /*0x10026642*/
}
v109 = v99 + v97; /*0x100267cc*/
v110 = *(_DWORD *)(a1 + 236); /*0x100267ce*/
if ( v110 != 0 ) /*0x100267d6*/
{
switch ( v110 ) /*0x100267e2*/
{
case 2: /*0x100267e2*/
*(_DWORD *)(a1 + 248) = 0; /*0x10027680*/
v212 = 0; /*0x1002768c*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002768f*/
break;
case 3: /*0x100267e2*/
v197 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002763c*/
if ( v197 < 0x80000000 ) /*0x10027648*/
{
*(_DWORD *)(a1 + 280) = v197; /*0x1002766c*/
v212 = *(_DWORD *)(a1 + 248); /*0x10027678*/
}
else
{
v198 = *(_DWORD *)(a1 + 248); /*0x1002764a*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10027650*/
v212 = v198; /*0x1002765a*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002765d*/
}
break;
case 6: /*0x100267e2*/
*(_DWORD *)(a1 + 248) = 0; /*0x100275f2*/
v212 = 0; /*0x100275fe*/
v196 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10027607*/
if ( v196 < 0x80000000 ) /*0x10027613*/
*(_DWORD *)(a1 + 280) = v196; /*0x10027621*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10027615*/
*(_DWORD *)(a1 + 236) = 1; /*0x10027627*/
break;
case 4: /*0x100267e2*/
v117 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100268d5*/
*(_DWORD *)(a1 + 280) = v117; /*0x100268d7*/
if ( v117 != 0 ) /*0x100268dd*/
{
if ( v117 > *(_DWORD *)(a1 + 284) ) /*0x100268fa*/
{
v212 = *(_DWORD *)(a1 + 248); /*0x10026917*/
}
else
{
v119 = *(_DWORD *)(a1 + 248); /*0x100268fc*/
*(_DWORD *)(a1 + 236) = 5; /*0x10026902*/
v212 = v119; /*0x1002690c*/
}
}
else
{
v118 = *(_DWORD *)(a1 + 248); /*0x100268df*/
*(_DWORD *)(a1 + 236) = 0; /*0x100268e5*/
v212 = v118; /*0x100268ef*/
}
break;
case 5: /*0x100267e2*/
v112 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1002681b*/
*(_DWORD *)(a1 + 280) = v112; /*0x1002681d*/
if ( v112 != 0 ) /*0x10026823*/
{
v212 = *(_DWORD *)(a1 + 248); /*0x10026843*/
}
else
{
v113 = *(_DWORD *)(a1 + 248); /*0x10026825*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002682b*/
v212 = v113; /*0x10026835*/
}
break;
case 1: /*0x100267e2*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10026859*/
v114 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002687e*/
else
v114 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10026861*/
v115 = v114 >> 30; /*0x1002686e*/
*(_DWORD *)(a1 + 280) = v115; /*0x10026870*/
if ( v115 != 0 ) /*0x10026895*/
{
v212 = *(_DWORD *)(a1 + 248); /*0x100268b2*/
}
else
{
v116 = *(_DWORD *)(a1 + 248); /*0x10026897*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002689d*/
v212 = v116; /*0x100268a7*/
}
break;
default:
v212 = *(_DWORD *)(a1 + 248); /*0x100268bd*/
break;
}
v120 = *(_DWORD *)(a1 + 292); /*0x10026924*/
if ( v120 != 0 ) /*0x1002692c*/
v111 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v212 >> 22)) /*0x10026950*/
* ((*(unsigned __int16 *)(a1 + 282) * v120) >> 15)) >> 15;
else
v111 = 0; /*0x1002692e*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v212; /*0x1002695c*/
}
else
{
v111 = 0; /*0x100267d8*/
}
v121 = v111 + v109; /*0x10026962*/
v122 = *(_DWORD *)(a1 + 328); /*0x10026964*/
if ( v122 != 0 ) /*0x1002696c*/
{
switch ( v122 ) /*0x10026978*/
{
case 2: /*0x10026978*/
*(_DWORD *)(a1 + 340) = 0; /*0x100275d4*/
v213 = 0; /*0x100275e0*/
*(_DWORD *)(a1 + 328) = 3; /*0x100275e3*/
break;
case 3: /*0x10026978*/
v194 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10027590*/
if ( v194 < 0x80000000 ) /*0x1002759c*/
{
*(_DWORD *)(a1 + 372) = v194; /*0x100275c0*/
v213 = *(_DWORD *)(a1 + 340); /*0x100275cc*/
}
else
{
v195 = *(_DWORD *)(a1 + 340); /*0x1002759e*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100275a4*/
v213 = v195; /*0x100275ae*/
*(_DWORD *)(a1 + 328) = 4; /*0x100275b1*/
}
break;
case 6: /*0x10026978*/
*(_DWORD *)(a1 + 340) = 0; /*0x10027546*/
v213 = 0; /*0x10027552*/
v193 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1002755b*/
if ( v193 < 0x80000000 ) /*0x10027567*/
*(_DWORD *)(a1 + 372) = v193; /*0x10027575*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10027569*/
*(_DWORD *)(a1 + 328) = 1; /*0x1002757b*/
break;
case 4: /*0x10026978*/
v129 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10026a6b*/
*(_DWORD *)(a1 + 372) = v129; /*0x10026a6d*/
if ( v129 != 0 ) /*0x10026a73*/
{
if ( v129 > *(_DWORD *)(a1 + 376) ) /*0x10026a90*/
{
v213 = *(_DWORD *)(a1 + 340); /*0x10026aad*/
}
else
{
v131 = *(_DWORD *)(a1 + 340); /*0x10026a92*/
*(_DWORD *)(a1 + 328) = 5; /*0x10026a98*/
v213 = v131; /*0x10026aa2*/
}
}
else
{
v130 = *(_DWORD *)(a1 + 340); /*0x10026a75*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026a7b*/
v213 = v130; /*0x10026a85*/
}
break;
case 5: /*0x10026978*/
v124 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100269b1*/
*(_DWORD *)(a1 + 372) = v124; /*0x100269b3*/
if ( v124 != 0 ) /*0x100269b9*/
{
v213 = *(_DWORD *)(a1 + 340); /*0x100269d9*/
}
else
{
v125 = *(_DWORD *)(a1 + 340); /*0x100269bb*/
*(_DWORD *)(a1 + 328) = 0; /*0x100269c1*/
v213 = v125; /*0x100269cb*/
}
break;
case 1: /*0x10026978*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x100269ef*/
v126 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10026a14*/
else
v126 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x100269f7*/
v127 = v126 >> 30; /*0x10026a04*/
*(_DWORD *)(a1 + 372) = v127; /*0x10026a06*/
if ( v127 != 0 ) /*0x10026a2b*/
{
v213 = *(_DWORD *)(a1 + 340); /*0x10026a48*/
}
else
{
v128 = *(_DWORD *)(a1 + 340); /*0x10026a2d*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026a33*/
v213 = v128; /*0x10026a3d*/
}
break;
default:
v213 = *(_DWORD *)(a1 + 340); /*0x10026a53*/
break;
}
v132 = *(_DWORD *)(a1 + 384); /*0x10026aba*/
if ( v132 != 0 ) /*0x10026ac2*/
v123 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v213 >> 22)) /*0x10026ae6*/
* ((*(unsigned __int16 *)(a1 + 374) * v132) >> 15)) >> 15;
else
v123 = 0; /*0x10026ac4*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v213; /*0x10026af2*/
}
else
{
v123 = 0; /*0x1002696e*/
}
v133 = (int)sub_10032F18(a1: v123 + v121) * (__int64)*v224++; /*0x10026b0e*/
v134 = v133 >> 15; /*0x10026b23*/
*v96++ = (v134 * (__int64)v227) >> 15; /*0x10026b2f*/
*v6++ = (v226 * (__int64)v134) >> 15; /*0x10026b44*/
*a4++ = (v230 * (__int64)v134) >> 15; /*0x10026b5e*/
++v239; /*0x10026b72*/
}
while ( v239 < a5 ); /*0x10026b78*/
v5 = v241; /*0x10026b7e*/
v8 = v216; /*0x10026b82*/
v10 = 0; /*0x10026b86*/
v7 = 0; /*0x10026b88*/
}
else
{
v10 = 0; /*0x1002774a*/
v7 = 0; /*0x1002774c*/
}
}
else if ( v9 != 0 ) /*0x100259e8*/
{
if ( a5 != 0 ) /*0x10026089*/
{
v218 = *(_DWORD *)(a1 + 484); /*0x10026093*/
v214 = *(_DWORD *)(a1 + 472); /*0x10026097*/
for ( i = 0; i < a5; ++i ) /*0x1002609d*/
{
v58 = sub_1001D9C4(a1: v235, a2: (v218 + v10) >> v214); /*0x100260b9*/
v10 = v218; /*0x100260bb*/
v59 = *(_DWORD *)(a1 + 52); /*0x100260bf*/
v218 = v58; /*0x100260c2*/
if ( v59 != 0 ) /*0x100260c8*/
{
switch ( v59 ) /*0x100260d4*/
{
case 2: /*0x100260d4*/
*(_DWORD *)(a1 + 64) = 0; /*0x10027524*/
v231 = 0; /*0x1002752d*/
*(_DWORD *)(a1 + 52) = 3; /*0x10027531*/
break;
case 3: /*0x100260d4*/
v191 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100274f0*/
if ( v191 < 0x80000000 ) /*0x100274f9*/
{
*(_DWORD *)(a1 + 96) = v191; /*0x10027515*/
v231 = *(_DWORD *)(a1 + 64); /*0x1002751b*/
}
else
{
v192 = *(_DWORD *)(a1 + 64); /*0x100274fb*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100274fe*/
v231 = v192; /*0x10027505*/
*(_DWORD *)(a1 + 52) = 4; /*0x10027509*/
}
break;
case 6: /*0x100260d4*/
*(_DWORD *)(a1 + 64) = 0; /*0x100274ba*/
v231 = 0; /*0x100274c3*/
v190 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100274ca*/
if ( v190 < 0x80000000 ) /*0x100274d3*/
*(_DWORD *)(a1 + 96) = v190; /*0x100274de*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100274d5*/
*(_DWORD *)(a1 + 52) = 1; /*0x100274e1*/
break;
case 4: /*0x100260d4*/
v66 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10026193*/
*(_DWORD *)(a1 + 96) = v66; /*0x10026195*/
if ( v66 != 0 ) /*0x10026198*/
{
if ( v66 > *(_DWORD *)(a1 + 100) ) /*0x100261ad*/
{
v231 = *(_DWORD *)(a1 + 64); /*0x100261c2*/
}
else
{
v68 = *(_DWORD *)(a1 + 64); /*0x100261af*/
*(_DWORD *)(a1 + 52) = 5; /*0x100261b2*/
v231 = v68; /*0x100261b9*/
}
}
else
{
v67 = *(_DWORD *)(a1 + 64); /*0x1002619a*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002619d*/
v231 = v67; /*0x100261a4*/
}
break;
case 5: /*0x100260d4*/
v61 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10026107*/
*(_DWORD *)(a1 + 96) = v61; /*0x10026109*/
if ( v61 != 0 ) /*0x1002610c*/
{
v231 = *(_DWORD *)(a1 + 64); /*0x10026124*/
}
else
{
v62 = *(_DWORD *)(a1 + 64); /*0x1002610e*/
*(_DWORD *)(a1 + 52) = 0; /*0x10026111*/
v231 = v62; /*0x10026118*/
}
break;
case 1: /*0x100260d4*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10026138*/
v63 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10026151*/
else
v63 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1002613d*/
v64 = v63 >> 30; /*0x10026147*/
*(_DWORD *)(a1 + 96) = v64; /*0x10026149*/
if ( v64 != 0 ) /*0x10026162*/
{
v231 = *(_DWORD *)(a1 + 64); /*0x10026177*/
}
else
{
v65 = *(_DWORD *)(a1 + 64); /*0x10026164*/
*(_DWORD *)(a1 + 52) = 0; /*0x10026167*/
v231 = v65; /*0x1002616e*/
}
break;
default:
v231 = *(_DWORD *)(a1 + 64); /*0x10026180*/
break;
}
v69 = *(_DWORD *)(a1 + 108); /*0x100261d1*/
if ( v69 != 0 ) /*0x100261d6*/
v60 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v231 >> 22)) * ((*(unsigned __int16 *)(a1 + 98) * v69) >> 15)) >> 15; /*0x100261f4*/
else
v60 = 0; /*0x100261d8*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v231; /*0x100261fe*/
}
else
{
v60 = 0; /*0x100260ca*/
}
v70 = v60 + v58; /*0x10026201*/
v71 = *(_DWORD *)(a1 + 144); /*0x10026203*/
if ( v71 != 0 ) /*0x1002620b*/
{
switch ( v71 ) /*0x10026217*/
{
case 2: /*0x10026217*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002749b*/
v232 = 0; /*0x100274a7*/
*(_DWORD *)(a1 + 144) = 3; /*0x100274ab*/
break;
case 3: /*0x10026217*/
v188 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10027455*/
if ( v188 < 0x80000000 ) /*0x10027461*/
{
*(_DWORD *)(a1 + 188) = v188; /*0x10027486*/
v232 = *(_DWORD *)(a1 + 156); /*0x10027492*/
}
else
{
v189 = *(_DWORD *)(a1 + 156); /*0x10027463*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10027469*/
v232 = v189; /*0x10027473*/
*(_DWORD *)(a1 + 144) = 4; /*0x10027477*/
}
break;
case 6: /*0x10026217*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002740a*/
v232 = 0; /*0x10027416*/
v187 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10027420*/
if ( v187 < 0x80000000 ) /*0x1002742c*/
*(_DWORD *)(a1 + 188) = v187; /*0x1002743a*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002742e*/
*(_DWORD *)(a1 + 144) = 1; /*0x10027440*/
break;
case 4: /*0x10026217*/
v78 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002630f*/
*(_DWORD *)(a1 + 188) = v78; /*0x10026311*/
if ( v78 != 0 ) /*0x10026317*/
{
if ( v78 > *(_DWORD *)(a1 + 192) ) /*0x10026335*/
{
v232 = *(_DWORD *)(a1 + 156); /*0x10026353*/
}
else
{
v80 = *(_DWORD *)(a1 + 156); /*0x10026337*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002633d*/
v232 = v80; /*0x10026347*/
}
}
else
{
v79 = *(_DWORD *)(a1 + 156); /*0x10026319*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002631f*/
v232 = v79; /*0x10026329*/
}
break;
case 5: /*0x10026217*/
v73 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10026250*/
*(_DWORD *)(a1 + 188) = v73; /*0x10026252*/
if ( v73 != 0 ) /*0x10026258*/
{
v232 = *(_DWORD *)(a1 + 156); /*0x10026279*/
}
else
{
v74 = *(_DWORD *)(a1 + 156); /*0x1002625a*/
*(_DWORD *)(a1 + 144) = 0; /*0x10026260*/
v232 = v74; /*0x1002626a*/
}
break;
case 1: /*0x10026217*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10026290*/
v75 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100262b5*/
else
v75 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10026298*/
v76 = v75 >> 30; /*0x100262a5*/
*(_DWORD *)(a1 + 188) = v76; /*0x100262a7*/
if ( v76 != 0 ) /*0x100262cc*/
{
v232 = *(_DWORD *)(a1 + 156); /*0x100262ea*/
}
else
{
v77 = *(_DWORD *)(a1 + 156); /*0x100262ce*/
*(_DWORD *)(a1 + 144) = 0; /*0x100262d4*/
v232 = v77; /*0x100262de*/
}
break;
default:
v232 = *(_DWORD *)(a1 + 156); /*0x100262f6*/
break;
}
v81 = *(_DWORD *)(a1 + 200); /*0x10026362*/
if ( v81 != 0 ) /*0x1002636a*/
v72 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v232 >> 22)) /*0x1002638e*/
* ((*(unsigned __int16 *)(a1 + 190) * v81) >> 15)) >> 15;
else
v72 = 0; /*0x1002636c*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v232; /*0x1002639b*/
}
else
{
v72 = 0; /*0x1002620d*/
}
v82 = v72 + v70; /*0x100263a1*/
v83 = *(_DWORD *)(a1 + 328); /*0x100263a3*/
if ( v83 != 0 ) /*0x100263ab*/
{
switch ( v83 ) /*0x100263b7*/
{
case 2: /*0x100263b7*/
*(_DWORD *)(a1 + 340) = 0; /*0x100273eb*/
v233 = 0; /*0x100273f7*/
*(_DWORD *)(a1 + 328) = 3; /*0x100273fb*/
break;
case 3: /*0x100263b7*/
v185 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x100273a5*/
if ( v185 < 0x80000000 ) /*0x100273b1*/
{
*(_DWORD *)(a1 + 372) = v185; /*0x100273d6*/
v233 = *(_DWORD *)(a1 + 340); /*0x100273e2*/
}
else
{
v186 = *(_DWORD *)(a1 + 340); /*0x100273b3*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x100273b9*/
v233 = v186; /*0x100273c3*/
*(_DWORD *)(a1 + 328) = 4; /*0x100273c7*/
}
break;
case 6: /*0x100263b7*/
*(_DWORD *)(a1 + 340) = 0; /*0x10027923*/
v233 = 0; /*0x1002792f*/
v210 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10027939*/
if ( v210 < 0x80000000 ) /*0x10027945*/
*(_DWORD *)(a1 + 372) = v210; /*0x10027953*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10027947*/
*(_DWORD *)(a1 + 328) = 1; /*0x10027959*/
break;
case 4: /*0x100263b7*/
v90 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100264af*/
*(_DWORD *)(a1 + 372) = v90; /*0x100264b1*/
if ( v90 != 0 ) /*0x100264b7*/
{
if ( v90 > *(_DWORD *)(a1 + 376) ) /*0x100264d5*/
{
v233 = *(_DWORD *)(a1 + 340); /*0x100264f3*/
}
else
{
v92 = *(_DWORD *)(a1 + 340); /*0x100264d7*/
*(_DWORD *)(a1 + 328) = 5; /*0x100264dd*/
v233 = v92; /*0x100264e7*/
}
}
else
{
v91 = *(_DWORD *)(a1 + 340); /*0x100264b9*/
*(_DWORD *)(a1 + 328) = 0; /*0x100264bf*/
v233 = v91; /*0x100264c9*/
}
break;
case 5: /*0x100263b7*/
v85 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100263f0*/
*(_DWORD *)(a1 + 372) = v85; /*0x100263f2*/
if ( v85 != 0 ) /*0x100263f8*/
{
v233 = *(_DWORD *)(a1 + 340); /*0x10026419*/
}
else
{
v86 = *(_DWORD *)(a1 + 340); /*0x100263fa*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026400*/
v233 = v86; /*0x1002640a*/
}
break;
case 1: /*0x100263b7*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10026430*/
v87 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10026455*/
else
v87 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10026438*/
v88 = v87 >> 30; /*0x10026445*/
*(_DWORD *)(a1 + 372) = v88; /*0x10026447*/
if ( v88 != 0 ) /*0x1002646c*/
{
v233 = *(_DWORD *)(a1 + 340); /*0x1002648a*/
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x1002646e*/
*(_DWORD *)(a1 + 328) = 0; /*0x10026474*/
v233 = v89; /*0x1002647e*/
}
break;
default:
v233 = *(_DWORD *)(a1 + 340); /*0x10026496*/
break;
}
v93 = *(_DWORD *)(a1 + 384); /*0x10026502*/
if ( v93 != 0 ) /*0x1002650a*/
v84 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v233 >> 22)) /*0x1002652e*/
* ((*(unsigned __int16 *)(a1 + 374) * v93) >> 15)) >> 15;
else
v84 = 0; /*0x1002650c*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v233; /*0x1002653b*/
}
else
{
v84 = 0; /*0x100263ad*/
}
v94 = (int)sub_10032F18(a1: v84 + v82) * (__int64)*v224++; /*0x1002655f*/
v95 = v94 >> 15; /*0x10026578*/
*v240++ = (v95 * (__int64)v227) >> 15; /*0x10026584*/
*v6++ = (v226 * (__int64)v95) >> 15; /*0x1002659d*/
*a4++ = (v230 * (__int64)v95) >> 15; /*0x100265b7*/
}
v7 = v218; /*0x100265d7*/
v5 = 0; /*0x100265db*/
v8 = 0; /*0x100265dd*/
}
else
{
v5 = 0; /*0x1002753d*/
v8 = 0; /*0x1002753f*/
}
}
else if ( a5 != 0 ) /*0x100259f4*/
{
v11 = a1; /*0x100259fa*/
v12 = 0; /*0x100259fe*/
do /*0x10026070*/
{
v13 = *(_DWORD *)(v11 + 52); /*0x10025a00*/
if ( v13 != 0 ) /*0x10025a05*/
{
switch ( v13 ) /*0x10025a11*/
{
case 2: /*0x10025a11*/
*(_DWORD *)(v11 + 64) = 0; /*0x1002737d*/
v16 = 0; /*0x10027384*/
*(_DWORD *)(v11 + 52) = 3; /*0x10027386*/
break;
case 3: /*0x10025a11*/
v184 = *(_DWORD *)(v11 + 80) + *(_DWORD *)(v11 + 96); /*0x10027352*/
if ( v184 < 0x80000000 ) /*0x1002735a*/
{
*(_DWORD *)(v11 + 96) = v184; /*0x10027372*/
v16 = *(_DWORD *)(v11 + 64); /*0x10027375*/
}
else
{
v16 = *(_DWORD *)(v11 + 64); /*0x1002735c*/
*(_DWORD *)(v11 + 96) = 0x80000000; /*0x1002735f*/
*(_DWORD *)(v11 + 52) = 4; /*0x10027366*/
}
break;
case 6: /*0x10025a11*/
v183 = *(_DWORD *)(v11 + 80) + *(_DWORD *)(v11 + 96); /*0x10027323*/
v16 = 0; /*0x10027326*/
*(_DWORD *)(v11 + 64) = 0; /*0x1002732e*/
if ( v183 < 0x80000000 ) /*0x10027335*/
*(_DWORD *)(v11 + 96) = v183; /*0x10027340*/
else
*(_DWORD *)(v11 + 96) = 0x80000000; /*0x10027337*/
*(_DWORD *)(v11 + 52) = 1; /*0x10027343*/
break;
case 4: /*0x10025a11*/
v19 = (__int64)(*(unsigned int *)(v11 + 84) * (unsigned __int64)*(unsigned int *)(v11 + 96)) >> 30; /*0x10025ab8*/
*(_DWORD *)(v11 + 96) = v19; /*0x10025aba*/
if ( v19 != 0 ) /*0x10025abd*/
{
v16 = *(_DWORD *)(v11 + 64); /*0x10025ad0*/
if ( v19 <= *(_DWORD *)(v11 + 100) ) /*0x10025ace*/
*(_DWORD *)(v11 + 52) = 5; /*0x10025ad3*/
}
else
{
v16 = *(_DWORD *)(v11 + 64); /*0x10025abf*/
*(_DWORD *)(v11 + 52) = 0; /*0x10025ac2*/
}
break;
case 5: /*0x10025a11*/
v15 = (__int64)(*(unsigned int *)(v11 + 88) * (unsigned __int64)*(unsigned int *)(v11 + 96)) >> 30; /*0x10025a40*/
*(_DWORD *)(v11 + 96) = v15; /*0x10025a42*/
v16 = *(_DWORD *)(v11 + 64); /*0x10025a47*/
if ( v15 == 0 ) /*0x10025a45*/
*(_DWORD *)(v11 + 52) = 0; /*0x10025a4a*/
break;
case 1: /*0x10025a11*/
if ( *(_BYTE *)(v11 + 107) != 0 ) /*0x10025a69*/
v17 = *(unsigned int *)(v11 + 88) * (unsigned __int64)*(unsigned int *)(v11 + 96); /*0x10025a82*/
else
v17 = *(unsigned int *)(v11 + 92) * (unsigned __int64)*(unsigned int *)(v11 + 96); /*0x10025a6e*/
v18 = v17 >> 30; /*0x10025a78*/
*(_DWORD *)(v11 + 96) = v18; /*0x10025a7a*/
v16 = *(_DWORD *)(v11 + 64); /*0x10025a95*/
if ( v18 == 0 ) /*0x10025a93*/
*(_DWORD *)(v11 + 52) = 0; /*0x10025a98*/
break;
default:
v16 = *(_DWORD *)(v11 + 64); /*0x10025aa6*/
break;
}
v20 = *(_DWORD *)(v11 + 108); /*0x10025ae8*/
if ( v20 != 0 ) /*0x10025aed*/
v14 = (*(__int16 *)(*(_DWORD *)(v11 + 56) + 2 * (v16 >> 22)) * ((v20 * *(unsigned __int16 *)(v11 + 98)) >> 15)) >> 15; /*0x10025b0b*/
else
v14 = 0; /*0x10025aef*/
*(_DWORD *)(v11 + 64) = *(_DWORD *)(v11 + 112) + v16; /*0x10025b11*/
}
else
{
v14 = 0; /*0x10025a07*/
}
v21 = *(_DWORD *)(v11 + 144); /*0x10025b14*/
if ( v21 != 0 ) /*0x10025b1c*/
{
switch ( v21 ) /*0x10025b28*/
{
case 2: /*0x10025b28*/
*(_DWORD *)(v11 + 156) = 0; /*0x10027301*/
v236 = 0; /*0x1002730d*/
*(_DWORD *)(v11 + 144) = 3; /*0x10027311*/
break;
case 3: /*0x10025b28*/
v181 = *(_DWORD *)(v11 + 172) + *(_DWORD *)(v11 + 188); /*0x100272bc*/
if ( v181 < 0x80000000 ) /*0x100272c7*/
{
*(_DWORD *)(v11 + 188) = v181; /*0x100272ec*/
v236 = *(_DWORD *)(v11 + 156); /*0x100272f8*/
}
else
{
v182 = *(_DWORD *)(v11 + 156); /*0x100272c9*/
*(_DWORD *)(v11 + 188) = 0x80000000; /*0x100272cf*/
v236 = v182; /*0x100272d9*/
*(_DWORD *)(v11 + 144) = 4; /*0x100272dd*/
}
break;
case 6: /*0x10025b28*/
*(_DWORD *)(v11 + 156) = 0; /*0x10027272*/
v236 = 0; /*0x1002727e*/
v180 = *(_DWORD *)(v11 + 172) + *(_DWORD *)(v11 + 188); /*0x10027288*/
if ( v180 < 0x80000000 ) /*0x10027293*/
*(_DWORD *)(v11 + 188) = v180; /*0x100272a1*/
else
*(_DWORD *)(v11 + 188) = 0x80000000; /*0x10027295*/
*(_DWORD *)(v11 + 144) = 1; /*0x100272a7*/
break;
case 4: /*0x10025b28*/
v28 = (__int64)(*(unsigned int *)(v11 + 176) * (unsigned __int64)*(unsigned int *)(v11 + 188)) >> 30; /*0x10025c20*/
*(_DWORD *)(v11 + 188) = v28; /*0x10025c22*/
if ( v28 != 0 ) /*0x10025c28*/
{
if ( v28 > *(_DWORD *)(v11 + 192) ) /*0x10025c46*/
{
v236 = *(_DWORD *)(v11 + 156); /*0x10025c64*/
}
else
{
v30 = *(_DWORD *)(v11 + 156); /*0x10025c48*/
*(_DWORD *)(v11 + 144) = 5; /*0x10025c4e*/
v236 = v30; /*0x10025c58*/
}
}
else
{
v29 = *(_DWORD *)(v11 + 156); /*0x10025c2a*/
*(_DWORD *)(v11 + 144) = 0; /*0x10025c30*/
v236 = v29; /*0x10025c3a*/
}
break;
case 5: /*0x10025b28*/
v23 = (__int64)(*(unsigned int *)(v11 + 180) * (unsigned __int64)*(unsigned int *)(v11 + 188)) >> 30; /*0x10025b61*/
*(_DWORD *)(v11 + 188) = v23; /*0x10025b63*/
if ( v23 != 0 ) /*0x10025b69*/
{
v236 = *(_DWORD *)(v11 + 156); /*0x10025b8a*/
}
else
{
v24 = *(_DWORD *)(v11 + 156); /*0x10025b6b*/
*(_DWORD *)(v11 + 144) = 0; /*0x10025b71*/
v236 = v24; /*0x10025b7b*/
}
break;
case 1: /*0x10025b28*/
if ( *(_BYTE *)(v11 + 199) != 0 ) /*0x10025ba1*/
v25 = *(unsigned int *)(v11 + 180) * (unsigned __int64)*(unsigned int *)(v11 + 188); /*0x10025bc6*/
else
v25 = *(unsigned int *)(v11 + 184) * (unsigned __int64)*(unsigned int *)(v11 + 188); /*0x10025ba9*/
v26 = v25 >> 30; /*0x10025bb6*/
*(_DWORD *)(v11 + 188) = v26; /*0x10025bb8*/
if ( v26 != 0 ) /*0x10025bdd*/
{
v236 = *(_DWORD *)(v11 + 156); /*0x10025bfb*/
}
else
{
v27 = *(_DWORD *)(v11 + 156); /*0x10025bdf*/
*(_DWORD *)(v11 + 144) = 0; /*0x10025be5*/
v236 = v27; /*0x10025bef*/
}
break;
default:
v236 = *(_DWORD *)(v11 + 156); /*0x10025c07*/
break;
}
v31 = *(_DWORD *)(v11 + 200); /*0x10025c6c*/
if ( v31 != 0 ) /*0x10025c7b*/
v22 = (*(__int16 *)(*(_DWORD *)(v11 + 148) + 2 * (v236 >> 22)) /*0x10025c9d*/
* ((v31 * *(unsigned __int16 *)(v11 + 190)) >> 15)) >> 15;
else
v22 = 0; /*0x10025c7d*/
*(_DWORD *)(v11 + 156) = *(_DWORD *)(v11 + 204) + v236; /*0x10025caa*/
}
else
{
v22 = 0; /*0x10025b1e*/
}
v32 = v22 + v14; /*0x10025cb0*/
v33 = *(_DWORD *)(v11 + 236); /*0x10025cb2*/
if ( v33 != 0 ) /*0x10025cba*/
{
switch ( v33 ) /*0x10025cc6*/
{
case 2: /*0x10025cc6*/
*(_DWORD *)(v11 + 248) = 0; /*0x10027253*/
v237 = 0; /*0x1002725f*/
*(_DWORD *)(v11 + 236) = 3; /*0x10027263*/
break;
case 3: /*0x10025cc6*/
v178 = *(_DWORD *)(v11 + 264) + *(_DWORD *)(v11 + 280); /*0x1002720e*/
if ( v178 < 0x80000000 ) /*0x10027219*/
{
*(_DWORD *)(v11 + 280) = v178; /*0x1002723e*/
v237 = *(_DWORD *)(v11 + 248); /*0x1002724a*/
}
else
{
v179 = *(_DWORD *)(v11 + 248); /*0x1002721b*/
*(_DWORD *)(v11 + 280) = 0x80000000; /*0x10027221*/
v237 = v179; /*0x1002722b*/
*(_DWORD *)(v11 + 236) = 4; /*0x1002722f*/
}
break;
case 6: /*0x10025cc6*/
*(_DWORD *)(v11 + 248) = 0; /*0x100271c4*/
v237 = 0; /*0x100271d0*/
v177 = *(_DWORD *)(v11 + 264) + *(_DWORD *)(v11 + 280); /*0x100271da*/
if ( v177 < 0x80000000 ) /*0x100271e5*/
*(_DWORD *)(v11 + 280) = v177; /*0x100271f3*/
else
*(_DWORD *)(v11 + 280) = 0x80000000; /*0x100271e7*/
*(_DWORD *)(v11 + 236) = 1; /*0x100271f9*/
break;
case 4: /*0x10025cc6*/
v40 = (__int64)(*(unsigned int *)(v11 + 268) * (unsigned __int64)*(unsigned int *)(v11 + 280)) >> 30; /*0x10025dbe*/
*(_DWORD *)(v11 + 280) = v40; /*0x10025dc0*/
if ( v40 != 0 ) /*0x10025dc6*/
{
if ( v40 > *(_DWORD *)(v11 + 284) ) /*0x10025de4*/
{
v237 = *(_DWORD *)(v11 + 248); /*0x10025e02*/
}
else
{
v42 = *(_DWORD *)(v11 + 248); /*0x10025de6*/
*(_DWORD *)(v11 + 236) = 5; /*0x10025dec*/
v237 = v42; /*0x10025df6*/
}
}
else
{
v41 = *(_DWORD *)(v11 + 248); /*0x10025dc8*/
*(_DWORD *)(v11 + 236) = 0; /*0x10025dce*/
v237 = v41; /*0x10025dd8*/
}
break;
case 5: /*0x10025cc6*/
v35 = (__int64)(*(unsigned int *)(v11 + 272) * (unsigned __int64)*(unsigned int *)(v11 + 280)) >> 30; /*0x10025cff*/
*(_DWORD *)(v11 + 280) = v35; /*0x10025d01*/
if ( v35 != 0 ) /*0x10025d07*/
{
v237 = *(_DWORD *)(v11 + 248); /*0x10025d28*/
}
else
{
v36 = *(_DWORD *)(v11 + 248); /*0x10025d09*/
*(_DWORD *)(v11 + 236) = 0; /*0x10025d0f*/
v237 = v36; /*0x10025d19*/
}
break;
case 1: /*0x10025cc6*/
if ( *(_BYTE *)(v11 + 291) != 0 ) /*0x10025d3f*/
v37 = *(unsigned int *)(v11 + 272) * (unsigned __int64)*(unsigned int *)(v11 + 280); /*0x10025d64*/
else
v37 = *(unsigned int *)(v11 + 276) * (unsigned __int64)*(unsigned int *)(v11 + 280); /*0x10025d47*/
v38 = v37 >> 30; /*0x10025d54*/
*(_DWORD *)(v11 + 280) = v38; /*0x10025d56*/
if ( v38 != 0 ) /*0x10025d7b*/
{
v237 = *(_DWORD *)(v11 + 248); /*0x10025d99*/
}
else
{
v39 = *(_DWORD *)(v11 + 248); /*0x10025d7d*/
*(_DWORD *)(v11 + 236) = 0; /*0x10025d83*/
v237 = v39; /*0x10025d8d*/
}
break;
default:
v237 = *(_DWORD *)(v11 + 248); /*0x10025da5*/
break;
}
v43 = *(_DWORD *)(v11 + 292); /*0x10025e0a*/
if ( v43 != 0 ) /*0x10025e19*/
v34 = (*(__int16 *)(*(_DWORD *)(v11 + 240) + 2 * (v237 >> 22)) /*0x10025e3b*/
* ((v43 * *(unsigned __int16 *)(v11 + 282)) >> 15)) >> 15;
else
v34 = 0; /*0x10025e1b*/
*(_DWORD *)(v11 + 248) = *(_DWORD *)(v11 + 296) + v237; /*0x10025e48*/
}
else
{
v34 = 0; /*0x10025cbc*/
}
v44 = v34 + v32; /*0x10025e4e*/
v45 = *(_DWORD *)(v11 + 328); /*0x10025e50*/
if ( v45 != 0 ) /*0x10025e58*/
{
switch ( v45 ) /*0x10025e64*/
{
case 2: /*0x10025e64*/
*(_DWORD *)(v11 + 340) = 0; /*0x100271a5*/
v238 = 0; /*0x100271b1*/
*(_DWORD *)(v11 + 328) = 3; /*0x100271b5*/
break;
case 3: /*0x10025e64*/
v175 = *(_DWORD *)(v11 + 356) + *(_DWORD *)(v11 + 372); /*0x10027160*/
if ( v175 < 0x80000000 ) /*0x1002716b*/
{
*(_DWORD *)(v11 + 372) = v175; /*0x10027190*/
v238 = *(_DWORD *)(v11 + 340); /*0x1002719c*/
}
else
{
v176 = *(_DWORD *)(v11 + 340); /*0x1002716d*/
*(_DWORD *)(v11 + 372) = 0x80000000; /*0x10027173*/
v238 = v176; /*0x1002717d*/
*(_DWORD *)(v11 + 328) = 4; /*0x10027181*/
}
break;
case 6: /*0x10025e64*/
*(_DWORD *)(v11 + 340) = 0; /*0x10027116*/
v238 = 0; /*0x10027122*/
v174 = *(_DWORD *)(v11 + 356) + *(_DWORD *)(v11 + 372); /*0x1002712c*/
if ( v174 < 0x80000000 ) /*0x10027137*/
*(_DWORD *)(v11 + 372) = v174; /*0x10027145*/
else
*(_DWORD *)(v11 + 372) = 0x80000000; /*0x10027139*/
*(_DWORD *)(v11 + 328) = 1; /*0x1002714b*/
break;
case 4: /*0x10025e64*/
v52 = (__int64)(*(unsigned int *)(v11 + 360) * (unsigned __int64)*(unsigned int *)(v11 + 372)) >> 30; /*0x10025f5c*/
*(_DWORD *)(v11 + 372) = v52; /*0x10025f5e*/
if ( v52 != 0 ) /*0x10025f64*/
{
if ( v52 > *(_DWORD *)(v11 + 376) ) /*0x10025f82*/
{
v238 = *(_DWORD *)(v11 + 340); /*0x10025fa0*/
}
else
{
v54 = *(_DWORD *)(v11 + 340); /*0x10025f84*/
*(_DWORD *)(v11 + 328) = 5; /*0x10025f8a*/
v238 = v54; /*0x10025f94*/
}
}
else
{
v53 = *(_DWORD *)(v11 + 340); /*0x10025f66*/
*(_DWORD *)(v11 + 328) = 0; /*0x10025f6c*/
v238 = v53; /*0x10025f76*/
}
break;
case 5: /*0x10025e64*/
v47 = (__int64)(*(unsigned int *)(v11 + 364) * (unsigned __int64)*(unsigned int *)(v11 + 372)) >> 30; /*0x10025e9d*/
*(_DWORD *)(v11 + 372) = v47; /*0x10025e9f*/
if ( v47 != 0 ) /*0x10025ea5*/
{
v238 = *(_DWORD *)(v11 + 340); /*0x10025ec6*/
}
else
{
v48 = *(_DWORD *)(v11 + 340); /*0x10025ea7*/
*(_DWORD *)(v11 + 328) = 0; /*0x10025ead*/
v238 = v48; /*0x10025eb7*/
}
break;
case 1: /*0x10025e64*/
if ( *(_BYTE *)(v11 + 383) != 0 ) /*0x10025edd*/
v49 = *(unsigned int *)(v11 + 364) * (unsigned __int64)*(unsigned int *)(v11 + 372); /*0x10025f02*/
else
v49 = *(unsigned int *)(v11 + 368) * (unsigned __int64)*(unsigned int *)(v11 + 372); /*0x10025ee5*/
v50 = v49 >> 30; /*0x10025ef2*/
*(_DWORD *)(v11 + 372) = v50; /*0x10025ef4*/
if ( v50 != 0 ) /*0x10025f19*/
{
v238 = *(_DWORD *)(v11 + 340); /*0x10025f37*/
}
else
{
v51 = *(_DWORD *)(v11 + 340); /*0x10025f1b*/
*(_DWORD *)(v11 + 328) = 0; /*0x10025f21*/
v238 = v51; /*0x10025f2b*/
}
break;
default:
v238 = *(_DWORD *)(v11 + 340); /*0x10025f43*/
break;
}
v55 = *(_DWORD *)(v11 + 384); /*0x10025fa8*/
if ( v55 != 0 ) /*0x10025fb7*/
v46 = (*(__int16 *)(*(_DWORD *)(v11 + 332) + 2 * (v238 >> 22)) /*0x10025fd9*/
* ((v55 * *(unsigned __int16 *)(v11 + 374)) >> 15)) >> 15;
else
v46 = 0; /*0x10025fb9*/
*(_DWORD *)(v11 + 340) = *(_DWORD *)(v11 + 388) + v238; /*0x10025fe6*/
}
else
{
v46 = 0; /*0x10025e5a*/
}
++v12; /*0x10026000*/
v56 = (int)sub_10032F18(a1: v46 + v44) * (__int64)*v224++; /*0x10026009*/
v11 = a1; /*0x10026018*/
v57 = v56 >> 15; /*0x10026022*/
*v240++ = (v57 * (__int64)v227) >> 15; /*0x1002602e*/
*v6++ = (v226 * (__int64)v57) >> 15; /*0x10026047*/
*a4++ = (v230 * (__int64)v57) >> 15; /*0x10026061*/
}
while ( v12 < a5 ); /*0x10026070*/
v10 = 0; /*0x10026076*/
v7 = 0; /*0x10026078*/
v5 = 0; /*0x1002607a*/
v8 = 0; /*0x1002607c*/
}
else
{
v10 = 0; /*0x10027392*/
v7 = 0; /*0x10027394*/
v5 = 0; /*0x10027396*/
v8 = 0; /*0x10027398*/
}
*(_DWORD *)(a1 + 476) = v8; /*0x100270f6*/
*(_DWORD *)(a1 + 480) = v5; /*0x100270fc*/
*(_DWORD *)(a1 + 484) = v7; /*0x10027102*/
*(_DWORD *)(a1 + 488) = v10; /*0x10027108*/
return a1; /*0x1002710e*/
}
