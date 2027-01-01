// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001BA44
// address: 0x1001ba44
// end: 0x1001d9c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001BA44(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
int v5; // ebp
int v7; // edi
int v8; // ecx
int v9; // edx
int v10; // esi
unsigned int v11; // ecx
int v12; // eax
int v13; // ebp
int v14; // edx
unsigned int v15; // eax
signed __int64 v16; // rax
int v17; // edx
unsigned int v18; // edx
int v19; // edx
int v20; // eax
int v21; // eax
int v22; // edx
unsigned int v23; // eax
signed __int64 v24; // rax
int v25; // edx
unsigned int v26; // eax
unsigned int v27; // edx
unsigned int v28; // eax
unsigned int v29; // eax
int v30; // edx
int v31; // ebp
int v32; // eax
int v33; // eax
int v34; // edx
unsigned int v35; // eax
signed __int64 v36; // rax
int v37; // edx
unsigned int v38; // eax
unsigned int v39; // edx
unsigned int v40; // eax
unsigned int v41; // eax
int v42; // edx
int v43; // ebp
int v44; // eax
int v45; // eax
int v46; // edx
unsigned int v47; // eax
signed __int64 v48; // rax
int v49; // edx
unsigned int v50; // eax
unsigned int v51; // edx
unsigned int v52; // eax
unsigned int v53; // eax
int v54; // edx
int v55; // ebp
int v56; // ecx
int v57; // edx
int v58; // edx
int v59; // edx
unsigned int v60; // edx
signed __int64 v61; // rax
int v62; // edx
unsigned int v63; // edx
unsigned int v64; // edx
unsigned int v65; // edx
unsigned int v66; // edx
int v67; // edx
int v68; // ecx
int v69; // edx
int v70; // edx
int v71; // edx
unsigned int v72; // edx
signed __int64 v73; // rax
int v74; // edx
unsigned int v75; // edx
unsigned int v76; // edx
unsigned int v77; // edx
unsigned int v78; // edx
int v79; // edx
int v80; // ecx
int v81; // edx
int v82; // edx
int v83; // edx
unsigned int v84; // edx
signed __int64 v85; // rax
int v86; // edx
unsigned int v87; // edx
unsigned int v88; // edx
unsigned int v89; // edx
unsigned int v90; // edx
int v91; // edx
int v92; // ecx
int *v93; // ebp
int v94; // ecx
int v95; // edx
int v96; // edx
int v97; // edx
unsigned int v98; // edx
signed __int64 v99; // rax
int v100; // edx
unsigned int v101; // edx
unsigned int v102; // edx
unsigned int v103; // edx
unsigned int v104; // edx
int v105; // edx
int v106; // ecx
int v107; // edx
int v108; // edx
int v109; // edx
unsigned int v110; // edx
signed __int64 v111; // rax
int v112; // edx
unsigned int v113; // edx
unsigned int v114; // edx
unsigned int v115; // edx
unsigned int v116; // edx
int v117; // edx
int v118; // ecx
int v119; // edx
int v120; // edx
int v121; // edx
unsigned int v122; // edx
signed __int64 v123; // rax
int v124; // edx
unsigned int v125; // edx
unsigned int v126; // edx
unsigned int v127; // edx
unsigned int v128; // edx
int v129; // edx
int v130; // ecx
int v131; // eax
int v132; // ebp
int v133; // esi
int v134; // edx
unsigned int v135; // eax
signed __int64 v136; // rax
int v137; // edx
unsigned int v138; // edx
int v139; // esi
int v140; // ebp
int v141; // eax
int v142; // eax
int v143; // edx
unsigned int v144; // eax
signed __int64 v145; // rax
int v146; // edx
unsigned int v147; // eax
unsigned int v148; // edx
unsigned int v149; // eax
unsigned int v150; // eax
int v151; // eax
int v152; // esi
int v153; // eax
int v154; // edx
int v155; // ecx
int v156; // edx
int v157; // edx
unsigned int v158; // edx
signed __int64 v159; // rax
int v160; // edx
unsigned int v161; // edx
unsigned int v162; // edx
unsigned int v163; // edx
unsigned int v164; // edx
int v165; // edx
int v166; // ecx
unsigned int v168; // eax
unsigned int v169; // eax
unsigned int v170; // eax
unsigned int v171; // eax
unsigned int v172; // eax
unsigned int v173; // eax
unsigned int v174; // eax
unsigned int v175; // eax
unsigned int v176; // eax
unsigned int v177; // edx
unsigned int v178; // eax
unsigned int v179; // edx
unsigned int v180; // edx
unsigned int v181; // edx
unsigned int v182; // edx
unsigned int v183; // edx
unsigned int v184; // edx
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
unsigned int v199; // eax
unsigned int v200; // eax
unsigned int v201; // eax
unsigned int v202; // edx
unsigned int v203; // eax
unsigned int v204; // edx
unsigned int v205; // [esp+0h] [ebp-50h]
unsigned int v206; // [esp+0h] [ebp-50h]
unsigned int v207; // [esp+0h] [ebp-50h]
char v208; // [esp+4h] [ebp-4Ch]
char v209; // [esp+4h] [ebp-4Ch]
int v210; // [esp+8h] [ebp-48h]
int v211; // [esp+8h] [ebp-48h]
int v212; // [esp+Ch] [ebp-44h]
int v213; // [esp+Ch] [ebp-44h]
int v214; // [esp+10h] [ebp-40h]
unsigned int v215; // [esp+14h] [ebp-3Ch]
unsigned int v216; // [esp+14h] [ebp-3Ch]
_DWORD *v217; // [esp+18h] [ebp-38h]
unsigned int v219; // [esp+20h] [ebp-30h]
unsigned int v220; // [esp+24h] [ebp-2Ch]
int v221; // [esp+28h] [ebp-28h]
unsigned int j; // [esp+28h] [ebp-28h]
unsigned int v223; // [esp+2Ch] [ebp-24h]
unsigned int v224; // [esp+30h] [ebp-20h]
unsigned int v225; // [esp+30h] [ebp-20h]
unsigned int v226; // [esp+30h] [ebp-20h]
unsigned int i; // [esp+30h] [ebp-20h]
int v228; // [esp+34h] [ebp-1Ch]
unsigned int v229; // [esp+34h] [ebp-1Ch]
unsigned int v230; // [esp+34h] [ebp-1Ch]
unsigned int v231; // [esp+34h] [ebp-1Ch]
unsigned int v232; // [esp+34h] [ebp-1Ch]
int *v233; // [esp+38h] [ebp-18h]
int v234; // [esp+3Ch] [ebp-14h]

v5 = *(_DWORD *)(a1 + 480); /*0x1001ba55*/
v7 = *(_DWORD *)(a1 + 484); /*0x1001ba67*/
v233 = a2; /*0x1001ba6d*/
v8 = *(_DWORD *)(a1 + 476); /*0x1001ba82*/
v217 = *(_DWORD **)(a1 + 544); /*0x1001ba88*/
v223 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1001ba9c*/
v9 = *(_DWORD *)(a1 + 472); /*0x1001baa0*/
v220 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1001baa9*/
v219 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1001babd*/
v228 = a1 + 208; /*0x1001bace*/
v10 = *(_DWORD *)(a1 + 488); /*0x1001bad8*/
v221 = *(_DWORD *)(a1 + 468); /*0x1001bae0*/
if ( v221 != 0 ) /*0x1001bae4*/
{
if ( v9 != 0 ) /*0x1001c692*/
{
if ( a5 != 0 ) /*0x1001cc1c*/
{
v214 = *(_DWORD *)(a1 + 488); /*0x1001cc22*/
v211 = *(_DWORD *)(a1 + 484); /*0x1001cc26*/
v213 = *(_DWORD *)(a1 + 476); /*0x1001cc2e*/
v209 = *(_DWORD *)(a1 + 472); /*0x1001cc32*/
for ( i = 0; i < a5; ++i ) /*0x1001cc38*/
{
v131 = *(_DWORD *)(a1 + 52); /*0x1001cc44*/
v132 = (v213 + v5) >> v221; /*0x1001cc47*/
if ( v131 != 0 ) /*0x1001cc4b*/
{
switch ( v131 ) /*0x1001cc57*/
{
case 2: /*0x1001cc57*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d969*/
v135 = 0; /*0x1001d970*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001d972*/
break;
case 3: /*0x1001cc57*/
v203 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d93e*/
if ( v203 < 0x80000000 ) /*0x1001d946*/
{
*(_DWORD *)(a1 + 96) = v203; /*0x1001d95e*/
v135 = *(_DWORD *)(a1 + 64); /*0x1001d961*/
}
else
{
v135 = *(_DWORD *)(a1 + 64); /*0x1001d948*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d94b*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001d952*/
}
break;
case 6: /*0x1001cc57*/
v202 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d90f*/
v135 = 0; /*0x1001d912*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d91a*/
if ( v202 < 0x80000000 ) /*0x1001d921*/
*(_DWORD *)(a1 + 96) = v202; /*0x1001d92c*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d923*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001d92f*/
break;
case 4: /*0x1001cc57*/
v138 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001ccfe*/
*(_DWORD *)(a1 + 96) = v138; /*0x1001cd00*/
if ( v138 != 0 ) /*0x1001cd03*/
{
v135 = *(_DWORD *)(a1 + 64); /*0x1001cd16*/
if ( v138 <= *(_DWORD *)(a1 + 100) ) /*0x1001cd14*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001cd19*/
}
else
{
v135 = *(_DWORD *)(a1 + 64); /*0x1001cd05*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001cd08*/
}
break;
case 5: /*0x1001cc57*/
v134 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001cc86*/
*(_DWORD *)(a1 + 96) = v134; /*0x1001cc88*/
v135 = *(_DWORD *)(a1 + 64); /*0x1001cc8d*/
if ( v134 == 0 ) /*0x1001cc8b*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001cc90*/
break;
case 1: /*0x1001cc57*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001ccaf*/
v136 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001ccc8*/
else
v136 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001ccb4*/
v137 = v136 >> 30; /*0x1001ccbe*/
*(_DWORD *)(a1 + 96) = v137; /*0x1001ccc0*/
v135 = *(_DWORD *)(a1 + 64); /*0x1001ccdb*/
if ( v137 == 0 ) /*0x1001ccd9*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001ccde*/
break;
default:
v135 = *(_DWORD *)(a1 + 64); /*0x1001ccec*/
break;
}
v139 = *(_DWORD *)(a1 + 108); /*0x1001cd29*/
v140 = ((v135 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v132 >> 3))) & 0x3FF; /*0x1001cd40*/
if ( v139 != 0 ) /*0x1001cd48*/
v133 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v140) * ((*(unsigned __int16 *)(a1 + 98) * v139) >> 15)) >> 15; /*0x1001cd62*/
else
v133 = 0; /*0x1001cd4a*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v135; /*0x1001cd68*/
}
else
{
v133 = 0; /*0x1001cc4d*/
}
v5 = v213; /*0x1001cd6b*/
v141 = *(_DWORD *)(a1 + 144); /*0x1001cd6f*/
v213 = v133; /*0x1001cd75*/
if ( v141 != 0 ) /*0x1001cd7b*/
{
switch ( v141 ) /*0x1001cd87*/
{
case 2: /*0x1001cd87*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d8ed*/
v215 = 0; /*0x1001d8f9*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001d8fd*/
break;
case 3: /*0x1001cd87*/
v200 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d8a8*/
if ( v200 < 0x80000000 ) /*0x1001d8b3*/
{
*(_DWORD *)(a1 + 188) = v200; /*0x1001d8d8*/
v215 = *(_DWORD *)(a1 + 156); /*0x1001d8e4*/
}
else
{
v201 = *(_DWORD *)(a1 + 156); /*0x1001d8b5*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d8bb*/
v215 = v201; /*0x1001d8c5*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001d8c9*/
}
break;
case 6: /*0x1001cd87*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d85e*/
v215 = 0; /*0x1001d86a*/
v199 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d874*/
if ( v199 < 0x80000000 ) /*0x1001d87f*/
*(_DWORD *)(a1 + 188) = v199; /*0x1001d88d*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d881*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001d893*/
break;
case 4: /*0x1001cd87*/
v148 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001ce7f*/
*(_DWORD *)(a1 + 188) = v148; /*0x1001ce81*/
if ( v148 != 0 ) /*0x1001ce87*/
{
if ( v148 > *(_DWORD *)(a1 + 192) ) /*0x1001cea5*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x1001cec3*/
}
else
{
v150 = *(_DWORD *)(a1 + 156); /*0x1001cea7*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001cead*/
v215 = v150; /*0x1001ceb7*/
}
}
else
{
v149 = *(_DWORD *)(a1 + 156); /*0x1001ce89*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001ce8f*/
v215 = v149; /*0x1001ce99*/
}
break;
case 5: /*0x1001cd87*/
v143 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001cdc0*/
*(_DWORD *)(a1 + 188) = v143; /*0x1001cdc2*/
if ( v143 != 0 ) /*0x1001cdc8*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x1001cde9*/
}
else
{
v144 = *(_DWORD *)(a1 + 156); /*0x1001cdca*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001cdd0*/
v215 = v144; /*0x1001cdda*/
}
break;
case 1: /*0x1001cd87*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001ce00*/
v145 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001ce25*/
else
v145 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001ce08*/
v146 = v145 >> 30; /*0x1001ce15*/
*(_DWORD *)(a1 + 188) = v146; /*0x1001ce17*/
if ( v146 != 0 ) /*0x1001ce3c*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x1001ce5a*/
}
else
{
v147 = *(_DWORD *)(a1 + 156); /*0x1001ce3e*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001ce44*/
v215 = v147; /*0x1001ce4e*/
}
break;
default:
v215 = *(_DWORD *)(a1 + 156); /*0x1001ce66*/
break;
}
v151 = *(_DWORD *)(a1 + 200); /*0x1001ced1*/
if ( v151 != 0 ) /*0x1001ced9*/
v142 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v215 >> 22)) /*0x1001cefc*/
* ((*(unsigned __int16 *)(a1 + 190) * v151) >> 15)) >> 15;
else
v142 = 0; /*0x1001cedb*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v215; /*0x1001cf09*/
}
else
{
v142 = 0; /*0x1001cd7d*/
}
v152 = v142 + v133; /*0x1001cf13*/
v153 = sub_1001D9C4(a1: v228, a2: (v211 + v214) >> v209); /*0x1001cf25*/
v214 = v211; /*0x1001cf33*/
v154 = *(_DWORD *)(a1 + 328); /*0x1001cf37*/
v211 = v153; /*0x1001cf3d*/
v155 = v152 + v153; /*0x1001cf41*/
if ( v154 != 0 ) /*0x1001cf45*/
{
switch ( v154 ) /*0x1001cf51*/
{
case 2: /*0x1001cf51*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d83f*/
v216 = 0; /*0x1001d84b*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001d84f*/
break;
case 3: /*0x1001cf51*/
v197 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d7f9*/
if ( v197 < 0x80000000 ) /*0x1001d805*/
{
*(_DWORD *)(a1 + 372) = v197; /*0x1001d82a*/
v216 = *(_DWORD *)(a1 + 340); /*0x1001d836*/
}
else
{
v198 = *(_DWORD *)(a1 + 340); /*0x1001d807*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d80d*/
v216 = v198; /*0x1001d817*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001d81b*/
}
break;
case 6: /*0x1001cf51*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d7ae*/
v216 = 0; /*0x1001d7ba*/
v196 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d7c4*/
if ( v196 < 0x80000000 ) /*0x1001d7d0*/
*(_DWORD *)(a1 + 372) = v196; /*0x1001d7de*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d7d2*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001d7e4*/
break;
case 4: /*0x1001cf51*/
v162 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001d049*/
*(_DWORD *)(a1 + 372) = v162; /*0x1001d04b*/
if ( v162 != 0 ) /*0x1001d051*/
{
if ( v162 > *(_DWORD *)(a1 + 376) ) /*0x1001d06f*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x1001d08d*/
}
else
{
v164 = *(_DWORD *)(a1 + 340); /*0x1001d071*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001d077*/
v216 = v164; /*0x1001d081*/
}
}
else
{
v163 = *(_DWORD *)(a1 + 340); /*0x1001d053*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001d059*/
v216 = v163; /*0x1001d063*/
}
break;
case 5: /*0x1001cf51*/
v157 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001cf8a*/
*(_DWORD *)(a1 + 372) = v157; /*0x1001cf8c*/
if ( v157 != 0 ) /*0x1001cf92*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x1001cfb3*/
}
else
{
v158 = *(_DWORD *)(a1 + 340); /*0x1001cf94*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001cf9a*/
v216 = v158; /*0x1001cfa4*/
}
break;
case 1: /*0x1001cf51*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001cfca*/
v159 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001cfef*/
else
v159 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001cfd2*/
v160 = v159 >> 30; /*0x1001cfdf*/
*(_DWORD *)(a1 + 372) = v160; /*0x1001cfe1*/
if ( v160 != 0 ) /*0x1001d006*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x1001d024*/
}
else
{
v161 = *(_DWORD *)(a1 + 340); /*0x1001d008*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001d00e*/
v216 = v161; /*0x1001d018*/
}
break;
default:
v216 = *(_DWORD *)(a1 + 340); /*0x1001d030*/
break;
}
v165 = *(_DWORD *)(a1 + 384); /*0x1001d09b*/
if ( v165 != 0 ) /*0x1001d0a3*/
v156 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v216 >> 22)) /*0x1001d0c6*/
* ((*(unsigned __int16 *)(a1 + 374) * v165) >> 15)) >> 15;
else
v156 = 0; /*0x1001d0a5*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v216; /*0x1001d0d3*/
}
else
{
v156 = 0; /*0x1001cf47*/
}
v166 = *v217++ * ((v156 + v155) >> 2); /*0x1001d0ea*/
v166 >>= 15; /*0x1001d0f4*/
*v233++ = (int)(v166 * v220) >> 13; /*0x1001d0fd*/
*a3 = (int)(v166 * v219) >> 13; /*0x1001d115*/
*a4 = (int)(v223 * v166) >> 13; /*0x1001d11e*/
++a3; /*0x1001d124*/
++a4; /*0x1001d12a*/
}
v10 = v214; /*0x1001d141*/
v7 = v211; /*0x1001d145*/
v8 = v213; /*0x1001d149*/
}
}
else if ( a5 != 0 ) /*0x1001c69e*/
{
v234 = *(_DWORD *)(a1 + 480); /*0x1001c6a8*/
v93 = a2; /*0x1001c6ac*/
v232 = 0; /*0x1001c6b2*/
v212 = *(_DWORD *)(a1 + 476); /*0x1001c6b6*/
do /*0x1001cbff*/
{
v94 = sub_1001D9C4(a1: a1 + 24, a2: (v212 + v234) >> v221); /*0x1001c6d6*/
v234 = v212; /*0x1001c6dc*/
v95 = *(_DWORD *)(a1 + 144); /*0x1001c6e0*/
v212 = v94; /*0x1001c6e6*/
if ( v95 != 0 ) /*0x1001c6ec*/
{
switch ( v95 ) /*0x1001c6f8*/
{
case 2: /*0x1001c6f8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d787*/
v205 = 0; /*0x1001d793*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001d796*/
break;
case 3: /*0x1001c6f8*/
v194 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d743*/
if ( v194 < 0x80000000 ) /*0x1001d74f*/
{
*(_DWORD *)(a1 + 188) = v194; /*0x1001d773*/
v205 = *(_DWORD *)(a1 + 156); /*0x1001d77f*/
}
else
{
v195 = *(_DWORD *)(a1 + 156); /*0x1001d751*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d757*/
v205 = v195; /*0x1001d761*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001d764*/
}
break;
case 6: /*0x1001c6f8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d6f9*/
v205 = 0; /*0x1001d705*/
v193 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d70e*/
if ( v193 < 0x80000000 ) /*0x1001d71a*/
*(_DWORD *)(a1 + 188) = v193; /*0x1001d728*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d71c*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001d72e*/
break;
case 4: /*0x1001c6f8*/
v102 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001c7eb*/
*(_DWORD *)(a1 + 188) = v102; /*0x1001c7ed*/
if ( v102 != 0 ) /*0x1001c7f3*/
{
if ( v102 > *(_DWORD *)(a1 + 192) ) /*0x1001c810*/
{
v205 = *(_DWORD *)(a1 + 156); /*0x1001c82d*/
}
else
{
v104 = *(_DWORD *)(a1 + 156); /*0x1001c812*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001c818*/
v205 = v104; /*0x1001c822*/
}
}
else
{
v103 = *(_DWORD *)(a1 + 156); /*0x1001c7f5*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c7fb*/
v205 = v103; /*0x1001c805*/
}
break;
case 5: /*0x1001c6f8*/
v97 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001c731*/
*(_DWORD *)(a1 + 188) = v97; /*0x1001c733*/
if ( v97 != 0 ) /*0x1001c739*/
{
v205 = *(_DWORD *)(a1 + 156); /*0x1001c759*/
}
else
{
v98 = *(_DWORD *)(a1 + 156); /*0x1001c73b*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c741*/
v205 = v98; /*0x1001c74b*/
}
break;
case 1: /*0x1001c6f8*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001c76f*/
v99 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001c794*/
else
v99 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001c777*/
v100 = v99 >> 30; /*0x1001c784*/
*(_DWORD *)(a1 + 188) = v100; /*0x1001c786*/
if ( v100 != 0 ) /*0x1001c7ab*/
{
v205 = *(_DWORD *)(a1 + 156); /*0x1001c7c8*/
}
else
{
v101 = *(_DWORD *)(a1 + 156); /*0x1001c7ad*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c7b3*/
v205 = v101; /*0x1001c7bd*/
}
break;
default:
v205 = *(_DWORD *)(a1 + 156); /*0x1001c7d3*/
break;
}
v105 = *(_DWORD *)(a1 + 200); /*0x1001c83a*/
if ( v105 != 0 ) /*0x1001c842*/
v96 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v205 >> 22)) /*0x1001c866*/
* ((*(unsigned __int16 *)(a1 + 190) * v105) >> 15)) >> 15;
else
v96 = 0; /*0x1001c844*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v205; /*0x1001c872*/
}
else
{
v96 = 0; /*0x1001c6ee*/
}
v106 = v96 + v94; /*0x1001c878*/
v107 = *(_DWORD *)(a1 + 236); /*0x1001c87a*/
if ( v107 != 0 ) /*0x1001c882*/
{
switch ( v107 ) /*0x1001c88e*/
{
case 2: /*0x1001c88e*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001d6db*/
v206 = 0; /*0x1001d6e7*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001d6ea*/
break;
case 3: /*0x1001c88e*/
v191 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001d697*/
if ( v191 < 0x80000000 ) /*0x1001d6a3*/
{
*(_DWORD *)(a1 + 280) = v191; /*0x1001d6c7*/
v206 = *(_DWORD *)(a1 + 248); /*0x1001d6d3*/
}
else
{
v192 = *(_DWORD *)(a1 + 248); /*0x1001d6a5*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001d6ab*/
v206 = v192; /*0x1001d6b5*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001d6b8*/
}
break;
case 6: /*0x1001c88e*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001d64d*/
v206 = 0; /*0x1001d659*/
v190 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001d662*/
if ( v190 < 0x80000000 ) /*0x1001d66e*/
*(_DWORD *)(a1 + 280) = v190; /*0x1001d67c*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001d670*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001d682*/
break;
case 4: /*0x1001c88e*/
v114 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001c981*/
*(_DWORD *)(a1 + 280) = v114; /*0x1001c983*/
if ( v114 != 0 ) /*0x1001c989*/
{
if ( v114 > *(_DWORD *)(a1 + 284) ) /*0x1001c9a6*/
{
v206 = *(_DWORD *)(a1 + 248); /*0x1001c9c3*/
}
else
{
v116 = *(_DWORD *)(a1 + 248); /*0x1001c9a8*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001c9ae*/
v206 = v116; /*0x1001c9b8*/
}
}
else
{
v115 = *(_DWORD *)(a1 + 248); /*0x1001c98b*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001c991*/
v206 = v115; /*0x1001c99b*/
}
break;
case 5: /*0x1001c88e*/
v109 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001c8c7*/
*(_DWORD *)(a1 + 280) = v109; /*0x1001c8c9*/
if ( v109 != 0 ) /*0x1001c8cf*/
{
v206 = *(_DWORD *)(a1 + 248); /*0x1001c8ef*/
}
else
{
v110 = *(_DWORD *)(a1 + 248); /*0x1001c8d1*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001c8d7*/
v206 = v110; /*0x1001c8e1*/
}
break;
case 1: /*0x1001c88e*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001c905*/
v111 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001c92a*/
else
v111 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001c90d*/
v112 = v111 >> 30; /*0x1001c91a*/
*(_DWORD *)(a1 + 280) = v112; /*0x1001c91c*/
if ( v112 != 0 ) /*0x1001c941*/
{
v206 = *(_DWORD *)(a1 + 248); /*0x1001c95e*/
}
else
{
v113 = *(_DWORD *)(a1 + 248); /*0x1001c943*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001c949*/
v206 = v113; /*0x1001c953*/
}
break;
default:
v206 = *(_DWORD *)(a1 + 248); /*0x1001c969*/
break;
}
v117 = *(_DWORD *)(a1 + 292); /*0x1001c9d0*/
if ( v117 != 0 ) /*0x1001c9d8*/
v108 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v206 >> 22)) /*0x1001c9fc*/
* ((*(unsigned __int16 *)(a1 + 282) * v117) >> 15)) >> 15;
else
v108 = 0; /*0x1001c9da*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v206; /*0x1001ca08*/
}
else
{
v108 = 0; /*0x1001c884*/
}
v118 = v108 + v106; /*0x1001ca0e*/
v119 = *(_DWORD *)(a1 + 328); /*0x1001ca10*/
if ( v119 != 0 ) /*0x1001ca18*/
{
switch ( v119 ) /*0x1001ca24*/
{
case 2: /*0x1001ca24*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d62f*/
v207 = 0; /*0x1001d63b*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001d63e*/
break;
case 3: /*0x1001ca24*/
v188 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d5eb*/
if ( v188 < 0x80000000 ) /*0x1001d5f7*/
{
*(_DWORD *)(a1 + 372) = v188; /*0x1001d61b*/
v207 = *(_DWORD *)(a1 + 340); /*0x1001d627*/
}
else
{
v189 = *(_DWORD *)(a1 + 340); /*0x1001d5f9*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d5ff*/
v207 = v189; /*0x1001d609*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001d60c*/
}
break;
case 6: /*0x1001ca24*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d5a1*/
v207 = 0; /*0x1001d5ad*/
v187 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d5b6*/
if ( v187 < 0x80000000 ) /*0x1001d5c2*/
*(_DWORD *)(a1 + 372) = v187; /*0x1001d5d0*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d5c4*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001d5d6*/
break;
case 4: /*0x1001ca24*/
v126 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001cb17*/
*(_DWORD *)(a1 + 372) = v126; /*0x1001cb19*/
if ( v126 != 0 ) /*0x1001cb1f*/
{
if ( v126 > *(_DWORD *)(a1 + 376) ) /*0x1001cb3c*/
{
v207 = *(_DWORD *)(a1 + 340); /*0x1001cb59*/
}
else
{
v128 = *(_DWORD *)(a1 + 340); /*0x1001cb3e*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001cb44*/
v207 = v128; /*0x1001cb4e*/
}
}
else
{
v127 = *(_DWORD *)(a1 + 340); /*0x1001cb21*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001cb27*/
v207 = v127; /*0x1001cb31*/
}
break;
case 5: /*0x1001ca24*/
v121 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001ca5d*/
*(_DWORD *)(a1 + 372) = v121; /*0x1001ca5f*/
if ( v121 != 0 ) /*0x1001ca65*/
{
v207 = *(_DWORD *)(a1 + 340); /*0x1001ca85*/
}
else
{
v122 = *(_DWORD *)(a1 + 340); /*0x1001ca67*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001ca6d*/
v207 = v122; /*0x1001ca77*/
}
break;
case 1: /*0x1001ca24*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001ca9b*/
v123 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001cac0*/
else
v123 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001caa3*/
v124 = v123 >> 30; /*0x1001cab0*/
*(_DWORD *)(a1 + 372) = v124; /*0x1001cab2*/
if ( v124 != 0 ) /*0x1001cad7*/
{
v207 = *(_DWORD *)(a1 + 340); /*0x1001caf4*/
}
else
{
v125 = *(_DWORD *)(a1 + 340); /*0x1001cad9*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001cadf*/
v207 = v125; /*0x1001cae9*/
}
break;
default:
v207 = *(_DWORD *)(a1 + 340); /*0x1001caff*/
break;
}
v129 = *(_DWORD *)(a1 + 384); /*0x1001cb66*/
if ( v129 != 0 ) /*0x1001cb6e*/
v120 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v207 >> 22)) /*0x1001cb92*/
* ((*(unsigned __int16 *)(a1 + 374) * v129) >> 15)) >> 15;
else
v120 = 0; /*0x1001cb70*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v207; /*0x1001cb9e*/
}
else
{
v120 = 0; /*0x1001ca1a*/
}
v130 = *v217++ * ((v120 + v118) >> 2); /*0x1001cbb5*/
v130 >>= 15; /*0x1001cbbf*/
++v232; /*0x1001cbcb*/
*v93++ = (int)(v130 * v220) >> 13; /*0x1001cbcf*/
*a3 = (int)(v130 * v219) >> 13; /*0x1001cbe4*/
*a4 = (int)(v223 * v130) >> 13; /*0x1001cbed*/
++a3; /*0x1001cbef*/
++a4; /*0x1001cbf9*/
}
while ( v232 < a5 ); /*0x1001cbff*/
v5 = v234; /*0x1001cc05*/
v8 = v212; /*0x1001cc09*/
v10 = 0; /*0x1001cc0d*/
v7 = 0; /*0x1001cc0f*/
}
else
{
v10 = 0; /*0x1001d7a5*/
v7 = 0; /*0x1001d7a7*/
}
}
else if ( v9 != 0 ) /*0x1001baec*/
{
if ( a5 != 0 ) /*0x1001c163*/
{
v210 = *(_DWORD *)(a1 + 484); /*0x1001c16d*/
v208 = *(_DWORD *)(a1 + 472); /*0x1001c171*/
for ( j = 0; j < a5; ++j ) /*0x1001c177*/
{
v56 = sub_1001D9C4(a1: v228, a2: (v210 + v10) >> v208); /*0x1001c193*/
v10 = v210; /*0x1001c195*/
v57 = *(_DWORD *)(a1 + 52); /*0x1001c199*/
v210 = v56; /*0x1001c19c*/
if ( v57 != 0 ) /*0x1001c1a2*/
{
switch ( v57 ) /*0x1001c1ae*/
{
case 2: /*0x1001c1ae*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d57f*/
v224 = 0; /*0x1001d588*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001d58c*/
break;
case 3: /*0x1001c1ae*/
v185 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d54b*/
if ( v185 < 0x80000000 ) /*0x1001d554*/
{
*(_DWORD *)(a1 + 96) = v185; /*0x1001d570*/
v224 = *(_DWORD *)(a1 + 64); /*0x1001d576*/
}
else
{
v186 = *(_DWORD *)(a1 + 64); /*0x1001d556*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d559*/
v224 = v186; /*0x1001d560*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001d564*/
}
break;
case 6: /*0x1001c1ae*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d515*/
v224 = 0; /*0x1001d51e*/
v184 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d525*/
if ( v184 < 0x80000000 ) /*0x1001d52e*/
*(_DWORD *)(a1 + 96) = v184; /*0x1001d539*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d530*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001d53c*/
break;
case 4: /*0x1001c1ae*/
v64 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001c26d*/
*(_DWORD *)(a1 + 96) = v64; /*0x1001c26f*/
if ( v64 != 0 ) /*0x1001c272*/
{
if ( v64 > *(_DWORD *)(a1 + 100) ) /*0x1001c287*/
{
v224 = *(_DWORD *)(a1 + 64); /*0x1001c29c*/
}
else
{
v66 = *(_DWORD *)(a1 + 64); /*0x1001c289*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001c28c*/
v224 = v66; /*0x1001c293*/
}
}
else
{
v65 = *(_DWORD *)(a1 + 64); /*0x1001c274*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001c277*/
v224 = v65; /*0x1001c27e*/
}
break;
case 5: /*0x1001c1ae*/
v59 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001c1e1*/
*(_DWORD *)(a1 + 96) = v59; /*0x1001c1e3*/
if ( v59 != 0 ) /*0x1001c1e6*/
{
v224 = *(_DWORD *)(a1 + 64); /*0x1001c1fe*/
}
else
{
v60 = *(_DWORD *)(a1 + 64); /*0x1001c1e8*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001c1eb*/
v224 = v60; /*0x1001c1f2*/
}
break;
case 1: /*0x1001c1ae*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001c212*/
v61 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001c22b*/
else
v61 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001c217*/
v62 = v61 >> 30; /*0x1001c221*/
*(_DWORD *)(a1 + 96) = v62; /*0x1001c223*/
if ( v62 != 0 ) /*0x1001c23c*/
{
v224 = *(_DWORD *)(a1 + 64); /*0x1001c251*/
}
else
{
v63 = *(_DWORD *)(a1 + 64); /*0x1001c23e*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001c241*/
v224 = v63; /*0x1001c248*/
}
break;
default:
v224 = *(_DWORD *)(a1 + 64); /*0x1001c25a*/
break;
}
v67 = *(_DWORD *)(a1 + 108); /*0x1001c2ab*/
if ( v67 != 0 ) /*0x1001c2b0*/
v58 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v224 >> 22)) * ((*(unsigned __int16 *)(a1 + 98) * v67) >> 15)) >> 15; /*0x1001c2ce*/
else
v58 = 0; /*0x1001c2b2*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v224; /*0x1001c2d8*/
}
else
{
v58 = 0; /*0x1001c1a4*/
}
v68 = v58 + v56; /*0x1001c2db*/
v69 = *(_DWORD *)(a1 + 144); /*0x1001c2dd*/
if ( v69 != 0 ) /*0x1001c2e5*/
{
switch ( v69 ) /*0x1001c2f1*/
{
case 2: /*0x1001c2f1*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d4f6*/
v225 = 0; /*0x1001d502*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001d506*/
break;
case 3: /*0x1001c2f1*/
v182 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d4b0*/
if ( v182 < 0x80000000 ) /*0x1001d4bc*/
{
*(_DWORD *)(a1 + 188) = v182; /*0x1001d4e1*/
v225 = *(_DWORD *)(a1 + 156); /*0x1001d4ed*/
}
else
{
v183 = *(_DWORD *)(a1 + 156); /*0x1001d4be*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d4c4*/
v225 = v183; /*0x1001d4ce*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001d4d2*/
}
break;
case 6: /*0x1001c2f1*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d465*/
v225 = 0; /*0x1001d471*/
v181 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d47b*/
if ( v181 < 0x80000000 ) /*0x1001d487*/
*(_DWORD *)(a1 + 188) = v181; /*0x1001d495*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d489*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001d49b*/
break;
case 4: /*0x1001c2f1*/
v76 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001c3e9*/
*(_DWORD *)(a1 + 188) = v76; /*0x1001c3eb*/
if ( v76 != 0 ) /*0x1001c3f1*/
{
if ( v76 > *(_DWORD *)(a1 + 192) ) /*0x1001c40f*/
{
v225 = *(_DWORD *)(a1 + 156); /*0x1001c42d*/
}
else
{
v78 = *(_DWORD *)(a1 + 156); /*0x1001c411*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001c417*/
v225 = v78; /*0x1001c421*/
}
}
else
{
v77 = *(_DWORD *)(a1 + 156); /*0x1001c3f3*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c3f9*/
v225 = v77; /*0x1001c403*/
}
break;
case 5: /*0x1001c2f1*/
v71 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001c32a*/
*(_DWORD *)(a1 + 188) = v71; /*0x1001c32c*/
if ( v71 != 0 ) /*0x1001c332*/
{
v225 = *(_DWORD *)(a1 + 156); /*0x1001c353*/
}
else
{
v72 = *(_DWORD *)(a1 + 156); /*0x1001c334*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c33a*/
v225 = v72; /*0x1001c344*/
}
break;
case 1: /*0x1001c2f1*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001c36a*/
v73 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001c38f*/
else
v73 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001c372*/
v74 = v73 >> 30; /*0x1001c37f*/
*(_DWORD *)(a1 + 188) = v74; /*0x1001c381*/
if ( v74 != 0 ) /*0x1001c3a6*/
{
v225 = *(_DWORD *)(a1 + 156); /*0x1001c3c4*/
}
else
{
v75 = *(_DWORD *)(a1 + 156); /*0x1001c3a8*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001c3ae*/
v225 = v75; /*0x1001c3b8*/
}
break;
default:
v225 = *(_DWORD *)(a1 + 156); /*0x1001c3d0*/
break;
}
v79 = *(_DWORD *)(a1 + 200); /*0x1001c43c*/
if ( v79 != 0 ) /*0x1001c444*/
v70 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v225 >> 22)) /*0x1001c468*/
* ((*(unsigned __int16 *)(a1 + 190) * v79) >> 15)) >> 15;
else
v70 = 0; /*0x1001c446*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v225; /*0x1001c475*/
}
else
{
v70 = 0; /*0x1001c2e7*/
}
v80 = v70 + v68; /*0x1001c47b*/
v81 = *(_DWORD *)(a1 + 328); /*0x1001c47d*/
if ( v81 != 0 ) /*0x1001c485*/
{
switch ( v81 ) /*0x1001c491*/
{
case 2: /*0x1001c491*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d446*/
v226 = 0; /*0x1001d452*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001d456*/
break;
case 3: /*0x1001c491*/
v179 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d400*/
if ( v179 < 0x80000000 ) /*0x1001d40c*/
{
*(_DWORD *)(a1 + 372) = v179; /*0x1001d431*/
v226 = *(_DWORD *)(a1 + 340); /*0x1001d43d*/
}
else
{
v180 = *(_DWORD *)(a1 + 340); /*0x1001d40e*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d414*/
v226 = v180; /*0x1001d41e*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001d422*/
}
break;
case 6: /*0x1001c491*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d97e*/
v226 = 0; /*0x1001d98a*/
v204 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d994*/
if ( v204 < 0x80000000 ) /*0x1001d9a0*/
*(_DWORD *)(a1 + 372) = v204; /*0x1001d9ae*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d9a2*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001d9b4*/
break;
case 4: /*0x1001c491*/
v88 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001c589*/
*(_DWORD *)(a1 + 372) = v88; /*0x1001c58b*/
if ( v88 != 0 ) /*0x1001c591*/
{
if ( v88 > *(_DWORD *)(a1 + 376) ) /*0x1001c5af*/
{
v226 = *(_DWORD *)(a1 + 340); /*0x1001c5cd*/
}
else
{
v90 = *(_DWORD *)(a1 + 340); /*0x1001c5b1*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001c5b7*/
v226 = v90; /*0x1001c5c1*/
}
}
else
{
v89 = *(_DWORD *)(a1 + 340); /*0x1001c593*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001c599*/
v226 = v89; /*0x1001c5a3*/
}
break;
case 5: /*0x1001c491*/
v83 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001c4ca*/
*(_DWORD *)(a1 + 372) = v83; /*0x1001c4cc*/
if ( v83 != 0 ) /*0x1001c4d2*/
{
v226 = *(_DWORD *)(a1 + 340); /*0x1001c4f3*/
}
else
{
v84 = *(_DWORD *)(a1 + 340); /*0x1001c4d4*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001c4da*/
v226 = v84; /*0x1001c4e4*/
}
break;
case 1: /*0x1001c491*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001c50a*/
v85 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001c52f*/
else
v85 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001c512*/
v86 = v85 >> 30; /*0x1001c51f*/
*(_DWORD *)(a1 + 372) = v86; /*0x1001c521*/
if ( v86 != 0 ) /*0x1001c546*/
{
v226 = *(_DWORD *)(a1 + 340); /*0x1001c564*/
}
else
{
v87 = *(_DWORD *)(a1 + 340); /*0x1001c548*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001c54e*/
v226 = v87; /*0x1001c558*/
}
break;
default:
v226 = *(_DWORD *)(a1 + 340); /*0x1001c570*/
break;
}
v91 = *(_DWORD *)(a1 + 384); /*0x1001c5dc*/
if ( v91 != 0 ) /*0x1001c5e4*/
v82 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v226 >> 22)) /*0x1001c608*/
* ((*(unsigned __int16 *)(a1 + 374) * v91) >> 15)) >> 15;
else
v82 = 0; /*0x1001c5e6*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v226; /*0x1001c615*/
}
else
{
v82 = 0; /*0x1001c487*/
}
v92 = *v217++ * ((v82 + v80) >> 2); /*0x1001c62c*/
v92 >>= 15; /*0x1001c636*/
*v233++ = (int)(v92 * v220) >> 13; /*0x1001c63f*/
*a3 = (int)(v92 * v219) >> 13; /*0x1001c657*/
*a4 = (int)(v223 * v92) >> 13; /*0x1001c660*/
++a3; /*0x1001c666*/
++a4; /*0x1001c66c*/
}
v7 = v210; /*0x1001c683*/
v8 = 0; /*0x1001c687*/
v5 = 0; /*0x1001c689*/
}
else
{
v8 = 0; /*0x1001d598*/
v5 = 0; /*0x1001d59a*/
}
}
else if ( a5 != 0 ) /*0x1001baf8*/
{
v11 = 0; /*0x1001bb02*/
do /*0x1001c14a*/
{
v12 = *(_DWORD *)(a1 + 52); /*0x1001bb04*/
if ( v12 != 0 ) /*0x1001bb09*/
{
switch ( v12 ) /*0x1001bb15*/
{
case 2: /*0x1001bb15*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d3d8*/
v15 = 0; /*0x1001d3df*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001d3e1*/
break;
case 3: /*0x1001bb15*/
v178 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d3ad*/
if ( v178 < 0x80000000 ) /*0x1001d3b5*/
{
*(_DWORD *)(a1 + 96) = v178; /*0x1001d3cd*/
v15 = *(_DWORD *)(a1 + 64); /*0x1001d3d0*/
}
else
{
v15 = *(_DWORD *)(a1 + 64); /*0x1001d3b7*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d3ba*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001d3c1*/
}
break;
case 6: /*0x1001bb15*/
v177 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001d37e*/
v15 = 0; /*0x1001d381*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001d389*/
if ( v177 < 0x80000000 ) /*0x1001d390*/
*(_DWORD *)(a1 + 96) = v177; /*0x1001d39b*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001d392*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001d39e*/
break;
case 4: /*0x1001bb15*/
v18 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001bbbc*/
*(_DWORD *)(a1 + 96) = v18; /*0x1001bbbe*/
if ( v18 != 0 ) /*0x1001bbc1*/
{
v15 = *(_DWORD *)(a1 + 64); /*0x1001bbd4*/
if ( v18 <= *(_DWORD *)(a1 + 100) ) /*0x1001bbd2*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001bbd7*/
}
else
{
v15 = *(_DWORD *)(a1 + 64); /*0x1001bbc3*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001bbc6*/
}
break;
case 5: /*0x1001bb15*/
v14 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001bb44*/
*(_DWORD *)(a1 + 96) = v14; /*0x1001bb46*/
v15 = *(_DWORD *)(a1 + 64); /*0x1001bb4b*/
if ( v14 == 0 ) /*0x1001bb49*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001bb4e*/
break;
case 1: /*0x1001bb15*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001bb6d*/
v16 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001bb86*/
else
v16 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001bb72*/
v17 = v16 >> 30; /*0x1001bb7c*/
*(_DWORD *)(a1 + 96) = v17; /*0x1001bb7e*/
v15 = *(_DWORD *)(a1 + 64); /*0x1001bb99*/
if ( v17 == 0 ) /*0x1001bb97*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001bb9c*/
break;
default:
v15 = *(_DWORD *)(a1 + 64); /*0x1001bbaa*/
break;
}
v19 = *(_DWORD *)(a1 + 108); /*0x1001bbec*/
if ( v19 != 0 ) /*0x1001bbf1*/
v13 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v15 >> 22)) * ((v19 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1001bc0f*/
else
v13 = 0; /*0x1001bbf3*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v15; /*0x1001bc15*/
}
else
{
v13 = 0; /*0x1001bb0b*/
}
v20 = *(_DWORD *)(a1 + 144); /*0x1001bc18*/
if ( v20 != 0 ) /*0x1001bc20*/
{
switch ( v20 ) /*0x1001bc2c*/
{
case 2: /*0x1001bc2c*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d35c*/
v229 = 0; /*0x1001d368*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001d36c*/
break;
case 3: /*0x1001bc2c*/
v175 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d317*/
if ( v175 < 0x80000000 ) /*0x1001d322*/
{
*(_DWORD *)(a1 + 188) = v175; /*0x1001d347*/
v229 = *(_DWORD *)(a1 + 156); /*0x1001d353*/
}
else
{
v176 = *(_DWORD *)(a1 + 156); /*0x1001d324*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d32a*/
v229 = v176; /*0x1001d334*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001d338*/
}
break;
case 6: /*0x1001bc2c*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001d2cd*/
v229 = 0; /*0x1001d2d9*/
v174 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001d2e3*/
if ( v174 < 0x80000000 ) /*0x1001d2ee*/
*(_DWORD *)(a1 + 188) = v174; /*0x1001d2fc*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001d2f0*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001d302*/
break;
case 4: /*0x1001bc2c*/
v27 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001bd24*/
*(_DWORD *)(a1 + 188) = v27; /*0x1001bd26*/
if ( v27 != 0 ) /*0x1001bd2c*/
{
if ( v27 > *(_DWORD *)(a1 + 192) ) /*0x1001bd4a*/
{
v229 = *(_DWORD *)(a1 + 156); /*0x1001bd68*/
}
else
{
v29 = *(_DWORD *)(a1 + 156); /*0x1001bd4c*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001bd52*/
v229 = v29; /*0x1001bd5c*/
}
}
else
{
v28 = *(_DWORD *)(a1 + 156); /*0x1001bd2e*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001bd34*/
v229 = v28; /*0x1001bd3e*/
}
break;
case 5: /*0x1001bc2c*/
v22 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001bc65*/
*(_DWORD *)(a1 + 188) = v22; /*0x1001bc67*/
if ( v22 != 0 ) /*0x1001bc6d*/
{
v229 = *(_DWORD *)(a1 + 156); /*0x1001bc8e*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x1001bc6f*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001bc75*/
v229 = v23; /*0x1001bc7f*/
}
break;
case 1: /*0x1001bc2c*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001bca5*/
v24 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001bcca*/
else
v24 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001bcad*/
v25 = v24 >> 30; /*0x1001bcba*/
*(_DWORD *)(a1 + 188) = v25; /*0x1001bcbc*/
if ( v25 != 0 ) /*0x1001bce1*/
{
v229 = *(_DWORD *)(a1 + 156); /*0x1001bcff*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x1001bce3*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001bce9*/
v229 = v26; /*0x1001bcf3*/
}
break;
default:
v229 = *(_DWORD *)(a1 + 156); /*0x1001bd0b*/
break;
}
v30 = *(_DWORD *)(a1 + 200); /*0x1001bd70*/
if ( v30 != 0 ) /*0x1001bd7f*/
v21 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v229 >> 22)) * ((v30 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1001bda1*/
else
v21 = 0; /*0x1001bd81*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v229; /*0x1001bdae*/
}
else
{
v21 = 0; /*0x1001bc22*/
}
v31 = v21 + v13; /*0x1001bdb4*/
v32 = *(_DWORD *)(a1 + 236); /*0x1001bdb6*/
if ( v32 != 0 ) /*0x1001bdbe*/
{
switch ( v32 ) /*0x1001bdca*/
{
case 2: /*0x1001bdca*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001d2ae*/
v230 = 0; /*0x1001d2ba*/
*(_DWORD *)(a1 + 236) = 3; /*0x1001d2be*/
break;
case 3: /*0x1001bdca*/
v172 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001d269*/
if ( v172 < 0x80000000 ) /*0x1001d274*/
{
*(_DWORD *)(a1 + 280) = v172; /*0x1001d299*/
v230 = *(_DWORD *)(a1 + 248); /*0x1001d2a5*/
}
else
{
v173 = *(_DWORD *)(a1 + 248); /*0x1001d276*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001d27c*/
v230 = v173; /*0x1001d286*/
*(_DWORD *)(a1 + 236) = 4; /*0x1001d28a*/
}
break;
case 6: /*0x1001bdca*/
*(_DWORD *)(a1 + 248) = 0; /*0x1001d21f*/
v230 = 0; /*0x1001d22b*/
v171 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1001d235*/
if ( v171 < 0x80000000 ) /*0x1001d240*/
*(_DWORD *)(a1 + 280) = v171; /*0x1001d24e*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x1001d242*/
*(_DWORD *)(a1 + 236) = 1; /*0x1001d254*/
break;
case 4: /*0x1001bdca*/
v39 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001bec2*/
*(_DWORD *)(a1 + 280) = v39; /*0x1001bec4*/
if ( v39 != 0 ) /*0x1001beca*/
{
if ( v39 > *(_DWORD *)(a1 + 284) ) /*0x1001bee8*/
{
v230 = *(_DWORD *)(a1 + 248); /*0x1001bf06*/
}
else
{
v41 = *(_DWORD *)(a1 + 248); /*0x1001beea*/
*(_DWORD *)(a1 + 236) = 5; /*0x1001bef0*/
v230 = v41; /*0x1001befa*/
}
}
else
{
v40 = *(_DWORD *)(a1 + 248); /*0x1001becc*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001bed2*/
v230 = v40; /*0x1001bedc*/
}
break;
case 5: /*0x1001bdca*/
v34 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x1001be03*/
*(_DWORD *)(a1 + 280) = v34; /*0x1001be05*/
if ( v34 != 0 ) /*0x1001be0b*/
{
v230 = *(_DWORD *)(a1 + 248); /*0x1001be2c*/
}
else
{
v35 = *(_DWORD *)(a1 + 248); /*0x1001be0d*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001be13*/
v230 = v35; /*0x1001be1d*/
}
break;
case 1: /*0x1001bdca*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1001be43*/
v36 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001be68*/
else
v36 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1001be4b*/
v37 = v36 >> 30; /*0x1001be58*/
*(_DWORD *)(a1 + 280) = v37; /*0x1001be5a*/
if ( v37 != 0 ) /*0x1001be7f*/
{
v230 = *(_DWORD *)(a1 + 248); /*0x1001be9d*/
}
else
{
v38 = *(_DWORD *)(a1 + 248); /*0x1001be81*/
*(_DWORD *)(a1 + 236) = 0; /*0x1001be87*/
v230 = v38; /*0x1001be91*/
}
break;
default:
v230 = *(_DWORD *)(a1 + 248); /*0x1001bea9*/
break;
}
v42 = *(_DWORD *)(a1 + 292); /*0x1001bf0e*/
if ( v42 != 0 ) /*0x1001bf1d*/
v33 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v230 >> 22)) * ((v42 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x1001bf3f*/
else
v33 = 0; /*0x1001bf1f*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v230; /*0x1001bf4c*/
}
else
{
v33 = 0; /*0x1001bdc0*/
}
v43 = v33 + v31; /*0x1001bf52*/
v44 = *(_DWORD *)(a1 + 328); /*0x1001bf54*/
if ( v44 != 0 ) /*0x1001bf5c*/
{
switch ( v44 ) /*0x1001bf68*/
{
case 2: /*0x1001bf68*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d200*/
v231 = 0; /*0x1001d20c*/
*(_DWORD *)(a1 + 328) = 3; /*0x1001d210*/
break;
case 3: /*0x1001bf68*/
v169 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d1bb*/
if ( v169 < 0x80000000 ) /*0x1001d1c6*/
{
*(_DWORD *)(a1 + 372) = v169; /*0x1001d1eb*/
v231 = *(_DWORD *)(a1 + 340); /*0x1001d1f7*/
}
else
{
v170 = *(_DWORD *)(a1 + 340); /*0x1001d1c8*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d1ce*/
v231 = v170; /*0x1001d1d8*/
*(_DWORD *)(a1 + 328) = 4; /*0x1001d1dc*/
}
break;
case 6: /*0x1001bf68*/
*(_DWORD *)(a1 + 340) = 0; /*0x1001d171*/
v231 = 0; /*0x1001d17d*/
v168 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x1001d187*/
if ( v168 < 0x80000000 ) /*0x1001d192*/
*(_DWORD *)(a1 + 372) = v168; /*0x1001d1a0*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x1001d194*/
*(_DWORD *)(a1 + 328) = 1; /*0x1001d1a6*/
break;
case 4: /*0x1001bf68*/
v51 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001c060*/
*(_DWORD *)(a1 + 372) = v51; /*0x1001c062*/
if ( v51 != 0 ) /*0x1001c068*/
{
if ( v51 > *(_DWORD *)(a1 + 376) ) /*0x1001c086*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1001c0a4*/
}
else
{
v53 = *(_DWORD *)(a1 + 340); /*0x1001c088*/
*(_DWORD *)(a1 + 328) = 5; /*0x1001c08e*/
v231 = v53; /*0x1001c098*/
}
}
else
{
v52 = *(_DWORD *)(a1 + 340); /*0x1001c06a*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001c070*/
v231 = v52; /*0x1001c07a*/
}
break;
case 5: /*0x1001bf68*/
v46 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x1001bfa1*/
*(_DWORD *)(a1 + 372) = v46; /*0x1001bfa3*/
if ( v46 != 0 ) /*0x1001bfa9*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1001bfca*/
}
else
{
v47 = *(_DWORD *)(a1 + 340); /*0x1001bfab*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001bfb1*/
v231 = v47; /*0x1001bfbb*/
}
break;
case 1: /*0x1001bf68*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x1001bfe1*/
v48 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001c006*/
else
v48 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1001bfe9*/
v49 = v48 >> 30; /*0x1001bff6*/
*(_DWORD *)(a1 + 372) = v49; /*0x1001bff8*/
if ( v49 != 0 ) /*0x1001c01d*/
{
v231 = *(_DWORD *)(a1 + 340); /*0x1001c03b*/
}
else
{
v50 = *(_DWORD *)(a1 + 340); /*0x1001c01f*/
*(_DWORD *)(a1 + 328) = 0; /*0x1001c025*/
v231 = v50; /*0x1001c02f*/
}
break;
default:
v231 = *(_DWORD *)(a1 + 340); /*0x1001c047*/
break;
}
v54 = *(_DWORD *)(a1 + 384); /*0x1001c0ac*/
if ( v54 != 0 ) /*0x1001c0bb*/
v45 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * (v231 >> 22)) * ((v54 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x1001c0dd*/
else
v45 = 0; /*0x1001c0bd*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v231; /*0x1001c0ea*/
}
else
{
v45 = 0; /*0x1001bf5e*/
}
v55 = *v217++ * ((v45 + v43) >> 2); /*0x1001c101*/
v55 >>= 15; /*0x1001c10b*/
++v11; /*0x1001c111*/
*v233++ = (int)(v55 * v220) >> 13; /*0x1001c117*/
*a3++ = (int)(v55 * v219) >> 13; /*0x1001c12f*/
*a4++ = (int)(v223 * v55) >> 13; /*0x1001c13b*/
}
while ( v11 < a5 ); /*0x1001c14a*/
v10 = 0; /*0x1001c150*/
v7 = 0; /*0x1001c152*/
v8 = 0; /*0x1001c154*/
v5 = 0; /*0x1001c156*/
}
else
{
v10 = 0; /*0x1001d3ed*/
v7 = 0; /*0x1001d3ef*/
v8 = 0; /*0x1001d3f1*/
v5 = 0; /*0x1001d3f3*/
}
*(_DWORD *)(a1 + 476) = v8; /*0x1001d151*/
*(_DWORD *)(a1 + 480) = v5; /*0x1001d157*/
*(_DWORD *)(a1 + 484) = v7; /*0x1001d15d*/
*(_DWORD *)(a1 + 488) = v10; /*0x1001d163*/
return a1; /*0x1001d169*/
}
