// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10020058
// address: 0x10020058
// end: 0x10021fe7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10020058(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
int v5; // ebp
int *v6; // esi
int v7; // edi
int v8; // ecx
int v9; // edx
int v10; // ebx
unsigned int k; // ebx
int v12; // eax
int v13; // eax
int v14; // edx
unsigned int v15; // eax
signed __int64 v16; // rax
int v17; // edx
unsigned int v18; // eax
unsigned int v19; // edx
unsigned int v20; // eax
unsigned int v21; // eax
int v22; // edx
int v23; // ebp
int v24; // edx
int v25; // edx
int v26; // edx
unsigned int v27; // edx
signed __int64 v28; // rax
int v29; // edx
unsigned int v30; // edx
unsigned int v31; // edx
unsigned int v32; // edx
unsigned int v33; // edx
int v34; // ecx
int v35; // ebp
int v36; // eax
int v37; // ecx
int v38; // edx
unsigned int v39; // eax
signed __int64 v40; // rax
int v41; // edx
unsigned int v42; // eax
unsigned int v43; // edx
unsigned int v44; // eax
unsigned int v45; // eax
int v46; // ecx
int v47; // eax
int v48; // ebp
int v49; // edx
unsigned int v50; // eax
signed __int64 v51; // rax
int v52; // edx
unsigned int v53; // eax
unsigned int v54; // edx
unsigned int v55; // eax
unsigned int v56; // eax
int v57; // eax
int v58; // ecx
int v59; // eax
int v60; // ebx
int v61; // eax
int v62; // edx
unsigned int v63; // eax
signed __int64 v64; // rax
int v65; // edx
unsigned int v66; // eax
unsigned int v67; // edx
unsigned int v68; // eax
unsigned int v69; // eax
int v70; // eax
int v71; // ebx
int v72; // ebp
int v73; // eax
int v74; // ebp
int v75; // ecx
int v76; // edx
unsigned int v77; // eax
signed __int64 v78; // rax
int v79; // edx
unsigned int v80; // edx
int v81; // ecx
int v82; // ebp
int v83; // eax
int v84; // edi
int v85; // edx
unsigned int v86; // eax
signed __int64 v87; // rax
int v88; // edx
unsigned int v89; // eax
unsigned int v90; // edx
unsigned int v91; // eax
unsigned int v92; // eax
int v93; // edi
int v94; // ecx
int v95; // eax
int v96; // ecx
int v97; // edx
unsigned int v98; // eax
signed __int64 v99; // rax
int v100; // edx
unsigned int v101; // eax
unsigned int v102; // edx
unsigned int v103; // eax
unsigned int v104; // eax
int v105; // ecx
int v106; // eax
int v107; // eax
int v108; // edx
unsigned int v109; // eax
signed __int64 v110; // rax
int v111; // edx
unsigned int v112; // eax
unsigned int v113; // edx
unsigned int v114; // eax
unsigned int v115; // eax
int v116; // edx
int v117; // ecx
int v118; // edi
int v119; // eax
int v120; // ebp
int v121; // ecx
int v122; // edx
unsigned int v123; // eax
signed __int64 v124; // rax
int v125; // edx
unsigned int v126; // edx
int v127; // ecx
int v128; // ebp
int v129; // eax
int v130; // esi
int v131; // edx
unsigned int v132; // eax
signed __int64 v133; // rax
int v134; // edx
unsigned int v135; // eax
unsigned int v136; // edx
unsigned int v137; // eax
unsigned int v138; // eax
int v139; // esi
int v140; // ecx
int v141; // eax
int v142; // ebx
int v143; // ecx
int v144; // edx
unsigned int v145; // eax
signed __int64 v146; // rax
int v147; // edx
unsigned int v148; // eax
unsigned int v149; // edx
unsigned int v150; // eax
unsigned int v151; // eax
int v152; // ecx
int v153; // ebx
int v154; // eax
int v155; // eax
int v156; // edx
unsigned int v157; // eax
signed __int64 v158; // rax
int v159; // edx
unsigned int v160; // eax
unsigned int v161; // edx
unsigned int v162; // eax
unsigned int v163; // eax
int v164; // eax
int v165; // ecx
int v166; // esi
unsigned int v168; // edx
unsigned int v169; // edx
unsigned int v170; // edx
unsigned int v171; // eax
unsigned int v172; // eax
unsigned int v173; // eax
unsigned int v174; // eax
unsigned int v175; // eax
unsigned int v176; // eax
unsigned int v177; // eax
unsigned int v178; // eax
unsigned int v179; // eax
unsigned int v180; // eax
unsigned int v181; // eax
unsigned int v182; // eax
unsigned int v183; // eax
unsigned int v184; // eax
unsigned int v185; // eax
unsigned int v186; // eax
unsigned int v187; // eax
unsigned int v188; // eax
unsigned int v189; // eax
unsigned int v190; // eax
unsigned int v191; // edx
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
unsigned int v202; // edx
unsigned int v203; // eax
unsigned int v204; // eax
int v205; // [esp+0h] [ebp-48h]
int v206; // [esp+0h] [ebp-48h]
int v207; // [esp+4h] [ebp-44h]
unsigned int v208; // [esp+4h] [ebp-44h]
unsigned int v209; // [esp+4h] [ebp-44h]
int v210; // [esp+8h] [ebp-40h]
int v211; // [esp+8h] [ebp-40h]
unsigned int v212; // [esp+Ch] [ebp-3Ch]
unsigned int v213; // [esp+Ch] [ebp-3Ch]
int v214; // [esp+Ch] [ebp-3Ch]
unsigned int v215; // [esp+Ch] [ebp-3Ch]
unsigned int v216; // [esp+Ch] [ebp-3Ch]
int v217; // [esp+Ch] [ebp-3Ch]
int *v218; // [esp+10h] [ebp-38h]
unsigned int j; // [esp+14h] [ebp-34h]
unsigned int i; // [esp+14h] [ebp-34h]
unsigned int v221; // [esp+14h] [ebp-34h]
unsigned int v222; // [esp+14h] [ebp-34h]
unsigned int v223; // [esp+14h] [ebp-34h]
_DWORD *v224; // [esp+18h] [ebp-30h]
unsigned int v227; // [esp+24h] [ebp-24h]
unsigned int v228; // [esp+28h] [ebp-20h]
int v229; // [esp+2Ch] [ebp-1Ch]
unsigned int v230; // [esp+2Ch] [ebp-1Ch]
unsigned int v231; // [esp+2Ch] [ebp-1Ch]
unsigned int v232; // [esp+2Ch] [ebp-1Ch]
unsigned int v233; // [esp+30h] [ebp-18h]

v5 = *(_DWORD *)(a1 + 480); /*0x10020069*/
v6 = a2; /*0x1002006f*/
v7 = *(_DWORD *)(a1 + 484); /*0x1002007b*/
v8 = *(_DWORD *)(a1 + 476); /*0x10020096*/
v224 = *(_DWORD **)(a1 + 544); /*0x1002009c*/
v233 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x100200b0*/
v9 = *(_DWORD *)(a1 + 472); /*0x100200b4*/
v228 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x100200bd*/
v227 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x100200d1*/
v207 = a1 + 300; /*0x100200e2*/
v10 = *(_DWORD *)(a1 + 488); /*0x100200ec*/
v229 = *(_DWORD *)(a1 + 468); /*0x100200f4*/
if ( v229 != 0 ) /*0x100200f8*/
{
if ( v9 != 0 ) /*0x100209c7*/
{
if ( a5 != 0 ) /*0x1002109e*/
{
v217 = *(_DWORD *)(a1 + 484); /*0x100210a4*/
v211 = *(_DWORD *)(a1 + 476); /*0x100210ac*/
v209 = 0; /*0x100210b2*/
v206 = *(_DWORD *)(a1 + 472); /*0x100210b6*/
v218 = a2; /*0x100210b9*/
do /*0x10021790*/
{
v119 = *(_DWORD *)(a1 + 52); /*0x100210c5*/
v120 = (v211 + v5) >> v229; /*0x100210c8*/
if ( v119 != 0 ) /*0x100210cc*/
{
switch ( v119 ) /*0x100210d8*/
{
case 2: /*0x100210d8*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021f8e*/
v123 = 0; /*0x10021f95*/
*(_DWORD *)(a1 + 52) = 3; /*0x10021f97*/
break;
case 3: /*0x100210d8*/
v203 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021f63*/
if ( v203 < 0x80000000 ) /*0x10021f6b*/
{
*(_DWORD *)(a1 + 96) = v203; /*0x10021f83*/
v123 = *(_DWORD *)(a1 + 64); /*0x10021f86*/
}
else
{
v123 = *(_DWORD *)(a1 + 64); /*0x10021f6d*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021f70*/
*(_DWORD *)(a1 + 52) = 4; /*0x10021f77*/
}
break;
case 6: /*0x100210d8*/
v202 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021f34*/
v123 = 0; /*0x10021f37*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021f3f*/
if ( v202 < 0x80000000 ) /*0x10021f46*/
*(_DWORD *)(a1 + 96) = v202; /*0x10021f51*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021f48*/
*(_DWORD *)(a1 + 52) = 1; /*0x10021f54*/
break;
case 4: /*0x100210d8*/
v126 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002117f*/
*(_DWORD *)(a1 + 96) = v126; /*0x10021181*/
if ( v126 != 0 ) /*0x10021184*/
{
v123 = *(_DWORD *)(a1 + 64); /*0x10021197*/
if ( v126 <= *(_DWORD *)(a1 + 100) ) /*0x10021195*/
*(_DWORD *)(a1 + 52) = 5; /*0x1002119a*/
}
else
{
v123 = *(_DWORD *)(a1 + 64); /*0x10021186*/
*(_DWORD *)(a1 + 52) = 0; /*0x10021189*/
}
break;
case 5: /*0x100210d8*/
v122 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10021107*/
*(_DWORD *)(a1 + 96) = v122; /*0x10021109*/
v123 = *(_DWORD *)(a1 + 64); /*0x1002110e*/
if ( v122 == 0 ) /*0x1002110c*/
*(_DWORD *)(a1 + 52) = 0; /*0x10021111*/
break;
case 1: /*0x100210d8*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10021130*/
v124 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10021149*/
else
v124 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10021135*/
v125 = v124 >> 30; /*0x1002113f*/
*(_DWORD *)(a1 + 96) = v125; /*0x10021141*/
v123 = *(_DWORD *)(a1 + 64); /*0x1002115c*/
if ( v125 == 0 ) /*0x1002115a*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002115f*/
break;
default:
v123 = *(_DWORD *)(a1 + 64); /*0x1002116d*/
break;
}
v127 = *(_DWORD *)(a1 + 108); /*0x100211be*/
v128 = ((v123 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v120 >> 3))) & 0x3FF; /*0x100211c1*/
if ( v127 != 0 ) /*0x100211c9*/
v121 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v128) * ((*(unsigned __int16 *)(a1 + 98) * v127) >> 15)) >> 15; /*0x100211e3*/
else
v121 = 0; /*0x100211cb*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v123; /*0x100211e9*/
}
else
{
v121 = 0; /*0x100210ce*/
}
v5 = v211; /*0x100211ec*/
v129 = *(_DWORD *)(a1 + 144); /*0x100211f0*/
v211 = v121; /*0x100211f6*/
if ( v129 != 0 ) /*0x100211fc*/
{
switch ( v129 ) /*0x10021208*/
{
case 2: /*0x10021208*/
*(_DWORD *)(a1 + 156) = 0; /*0x10021f12*/
v221 = 0; /*0x10021f1e*/
*(_DWORD *)(a1 + 144) = 3; /*0x10021f22*/
break;
case 3: /*0x10021208*/
v200 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10021ecd*/
if ( v200 < 0x80000000 ) /*0x10021ed8*/
{
*(_DWORD *)(a1 + 188) = v200; /*0x10021efd*/
v221 = *(_DWORD *)(a1 + 156); /*0x10021f09*/
}
else
{
v201 = *(_DWORD *)(a1 + 156); /*0x10021eda*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10021ee0*/
v221 = v201; /*0x10021eea*/
*(_DWORD *)(a1 + 144) = 4; /*0x10021eee*/
}
break;
case 6: /*0x10021208*/
*(_DWORD *)(a1 + 156) = 0; /*0x10021e83*/
v221 = 0; /*0x10021e8f*/
v199 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10021e99*/
if ( v199 < 0x80000000 ) /*0x10021ea4*/
*(_DWORD *)(a1 + 188) = v199; /*0x10021eb2*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10021ea6*/
*(_DWORD *)(a1 + 144) = 1; /*0x10021eb8*/
break;
case 4: /*0x10021208*/
v136 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10021300*/
*(_DWORD *)(a1 + 188) = v136; /*0x10021302*/
if ( v136 != 0 ) /*0x10021308*/
{
if ( v136 > *(_DWORD *)(a1 + 192) ) /*0x10021326*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x10021344*/
}
else
{
v138 = *(_DWORD *)(a1 + 156); /*0x10021328*/
*(_DWORD *)(a1 + 144) = 5; /*0x1002132e*/
v221 = v138; /*0x10021338*/
}
}
else
{
v137 = *(_DWORD *)(a1 + 156); /*0x1002130a*/
*(_DWORD *)(a1 + 144) = 0; /*0x10021310*/
v221 = v137; /*0x1002131a*/
}
break;
case 5: /*0x10021208*/
v131 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10021241*/
*(_DWORD *)(a1 + 188) = v131; /*0x10021243*/
if ( v131 != 0 ) /*0x10021249*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x1002126a*/
}
else
{
v132 = *(_DWORD *)(a1 + 156); /*0x1002124b*/
*(_DWORD *)(a1 + 144) = 0; /*0x10021251*/
v221 = v132; /*0x1002125b*/
}
break;
case 1: /*0x10021208*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10021281*/
v133 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x100212a6*/
else
v133 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10021289*/
v134 = v133 >> 30; /*0x10021296*/
*(_DWORD *)(a1 + 188) = v134; /*0x10021298*/
if ( v134 != 0 ) /*0x100212bd*/
{
v221 = *(_DWORD *)(a1 + 156); /*0x100212db*/
}
else
{
v135 = *(_DWORD *)(a1 + 156); /*0x100212bf*/
*(_DWORD *)(a1 + 144) = 0; /*0x100212c5*/
v221 = v135; /*0x100212cf*/
}
break;
default:
v221 = *(_DWORD *)(a1 + 156); /*0x100212e7*/
break;
}
v139 = *(_DWORD *)(a1 + 200); /*0x10021353*/
v140 = ((v221 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v121 >> 3))) & 0x3FF; /*0x1002136b*/
if ( v139 != 0 ) /*0x10021373*/
v130 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v140) * ((*(unsigned __int16 *)(a1 + 190) * v139) >> 15)) >> 15; /*0x10021393*/
else
v130 = 0; /*0x10021375*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v221; /*0x100213a0*/
}
else
{
v130 = 0; /*0x100211fe*/
}
v141 = *(_DWORD *)(a1 + 236); /*0x100213ad*/
v142 = (v217 + v10) >> v206; /*0x100213b3*/
if ( v141 != 0 ) /*0x100213b7*/
{
switch ( v141 ) /*0x100213c3*/
{
case 2: /*0x100213c3*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021e64*/
v222 = 0; /*0x10021e70*/
*(_DWORD *)(a1 + 236) = 3; /*0x10021e74*/
break;
case 3: /*0x100213c3*/
v197 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021e1f*/
if ( v197 < 0x80000000 ) /*0x10021e2a*/
{
*(_DWORD *)(a1 + 280) = v197; /*0x10021e4f*/
v222 = *(_DWORD *)(a1 + 248); /*0x10021e5b*/
}
else
{
v198 = *(_DWORD *)(a1 + 248); /*0x10021e2c*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021e32*/
v222 = v198; /*0x10021e3c*/
*(_DWORD *)(a1 + 236) = 4; /*0x10021e40*/
}
break;
case 6: /*0x100213c3*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021dd5*/
v222 = 0; /*0x10021de1*/
v196 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021deb*/
if ( v196 < 0x80000000 ) /*0x10021df6*/
*(_DWORD *)(a1 + 280) = v196; /*0x10021e04*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021df8*/
*(_DWORD *)(a1 + 236) = 1; /*0x10021e0a*/
break;
case 4: /*0x100213c3*/
v149 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100214bb*/
*(_DWORD *)(a1 + 280) = v149; /*0x100214bd*/
if ( v149 != 0 ) /*0x100214c3*/
{
if ( v149 > *(_DWORD *)(a1 + 284) ) /*0x100214e1*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x100214ff*/
}
else
{
v151 = *(_DWORD *)(a1 + 248); /*0x100214e3*/
*(_DWORD *)(a1 + 236) = 5; /*0x100214e9*/
v222 = v151; /*0x100214f3*/
}
}
else
{
v150 = *(_DWORD *)(a1 + 248); /*0x100214c5*/
*(_DWORD *)(a1 + 236) = 0; /*0x100214cb*/
v222 = v150; /*0x100214d5*/
}
break;
case 5: /*0x100213c3*/
v144 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100213fc*/
*(_DWORD *)(a1 + 280) = v144; /*0x100213fe*/
if ( v144 != 0 ) /*0x10021404*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x10021425*/
}
else
{
v145 = *(_DWORD *)(a1 + 248); /*0x10021406*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002140c*/
v222 = v145; /*0x10021416*/
}
break;
case 1: /*0x100213c3*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x1002143c*/
v146 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10021461*/
else
v146 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10021444*/
v147 = v146 >> 30; /*0x10021451*/
*(_DWORD *)(a1 + 280) = v147; /*0x10021453*/
if ( v147 != 0 ) /*0x10021478*/
{
v222 = *(_DWORD *)(a1 + 248); /*0x10021496*/
}
else
{
v148 = *(_DWORD *)(a1 + 248); /*0x1002147a*/
*(_DWORD *)(a1 + 236) = 0; /*0x10021480*/
v222 = v148; /*0x1002148a*/
}
break;
default:
v222 = *(_DWORD *)(a1 + 248); /*0x100214a2*/
break;
}
v152 = *(_DWORD *)(a1 + 292); /*0x1002150e*/
v153 = ((v222 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v142 >> 3))) & 0x3FF; /*0x10021526*/
if ( v152 != 0 ) /*0x1002152e*/
v143 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v153) * ((*(unsigned __int16 *)(a1 + 282) * v152) >> 15)) >> 15; /*0x1002154e*/
else
v143 = 0; /*0x10021530*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v222; /*0x1002155b*/
}
else
{
v143 = 0; /*0x100213b9*/
}
v10 = v217; /*0x10021561*/
v154 = *(_DWORD *)(a1 + 328); /*0x10021565*/
v217 = v143; /*0x1002156b*/
if ( v154 != 0 ) /*0x10021571*/
{
switch ( v154 ) /*0x1002157d*/
{
case 2: /*0x1002157d*/
*(_DWORD *)(a1 + 340) = 0; /*0x10021db6*/
v223 = 0; /*0x10021dc2*/
*(_DWORD *)(a1 + 328) = 3; /*0x10021dc6*/
break;
case 3: /*0x1002157d*/
v194 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10021d71*/
if ( v194 < 0x80000000 ) /*0x10021d7c*/
{
*(_DWORD *)(a1 + 372) = v194; /*0x10021da1*/
v223 = *(_DWORD *)(a1 + 340); /*0x10021dad*/
}
else
{
v195 = *(_DWORD *)(a1 + 340); /*0x10021d7e*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10021d84*/
v223 = v195; /*0x10021d8e*/
*(_DWORD *)(a1 + 328) = 4; /*0x10021d92*/
}
break;
case 6: /*0x1002157d*/
*(_DWORD *)(a1 + 340) = 0; /*0x10021d27*/
v223 = 0; /*0x10021d33*/
v193 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10021d3d*/
if ( v193 < 0x80000000 ) /*0x10021d48*/
*(_DWORD *)(a1 + 372) = v193; /*0x10021d56*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10021d4a*/
*(_DWORD *)(a1 + 328) = 1; /*0x10021d5c*/
break;
case 4: /*0x1002157d*/
v161 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10021679*/
*(_DWORD *)(a1 + 372) = v161; /*0x1002167b*/
if ( v161 != 0 ) /*0x10021681*/
{
if ( v161 > *(_DWORD *)(a1 + 376) ) /*0x1002169f*/
{
v223 = *(_DWORD *)(a1 + 340); /*0x100216bd*/
}
else
{
v163 = *(_DWORD *)(a1 + 340); /*0x100216a1*/
*(_DWORD *)(a1 + 328) = 5; /*0x100216a7*/
v223 = v163; /*0x100216b1*/
}
}
else
{
v162 = *(_DWORD *)(a1 + 340); /*0x10021683*/
*(_DWORD *)(a1 + 328) = 0; /*0x10021689*/
v223 = v162; /*0x10021693*/
}
break;
case 5: /*0x1002157d*/
v156 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x100215b6*/
*(_DWORD *)(a1 + 372) = v156; /*0x100215b8*/
if ( v156 != 0 ) /*0x100215be*/
{
v223 = *(_DWORD *)(a1 + 340); /*0x100215df*/
}
else
{
v157 = *(_DWORD *)(a1 + 340); /*0x100215c0*/
*(_DWORD *)(a1 + 328) = 0; /*0x100215c6*/
v223 = v157; /*0x100215d0*/
}
break;
case 1: /*0x1002157d*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x100215f6*/
v158 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x1002161f*/
else
v158 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x100215fe*/
v159 = v158 >> 30; /*0x1002160f*/
*(_DWORD *)(a1 + 372) = v159; /*0x10021611*/
if ( v159 != 0 ) /*0x10021636*/
{
v223 = *(_DWORD *)(a1 + 340); /*0x10021654*/
}
else
{
v160 = *(_DWORD *)(a1 + 340); /*0x10021638*/
*(_DWORD *)(a1 + 328) = 0; /*0x1002163e*/
v223 = v160; /*0x10021648*/
}
break;
default:
v223 = *(_DWORD *)(a1 + 340); /*0x10021660*/
break;
}
v164 = *(_DWORD *)(a1 + 384); /*0x100216dc*/
v165 = ((v223 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v143 >> 3))) & 0x3FF; /*0x100216e4*/
if ( v164 != 0 ) /*0x100216ec*/
v155 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v165) * ((*(unsigned __int16 *)(a1 + 374) * v164) >> 15)) >> 15; /*0x1002170c*/
else
v155 = 0; /*0x100216ee*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v223; /*0x10021719*/
}
else
{
v155 = 0; /*0x10021573*/
}
v166 = *v224++ * ((v155 + v130) >> 1); /*0x10021737*/
v166 >>= 15; /*0x10021741*/
*v218++ = (int)(v166 * v228) >> 14; /*0x1002174a*/
*a3 = (int)(v166 * v227) >> 14; /*0x10021762*/
*a4 = (int)(v233 * v166) >> 14; /*0x1002176b*/
++a3; /*0x10021777*/
++a4; /*0x1002177f*/
++v209; /*0x1002178a*/
}
while ( v209 < a5 ); /*0x10021790*/
v7 = v217; /*0x10021796*/
v8 = v211; /*0x1002179a*/
}
}
else if ( a5 != 0 ) /*0x100209d3*/
{
v210 = *(_DWORD *)(a1 + 476); /*0x100209dd*/
for ( i = 0; i < a5; ++i ) /*0x100209e3*/
{
v73 = *(_DWORD *)(a1 + 52); /*0x100209ef*/
v74 = (v210 + v5) >> v229; /*0x100209f2*/
if ( v73 != 0 ) /*0x100209f6*/
{
switch ( v73 ) /*0x10020a02*/
{
case 2: /*0x10020a02*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021d09*/
v77 = 0; /*0x10021d10*/
*(_DWORD *)(a1 + 52) = 3; /*0x10021d12*/
break;
case 3: /*0x10020a02*/
v192 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021cde*/
if ( v192 < 0x80000000 ) /*0x10021ce6*/
{
*(_DWORD *)(a1 + 96) = v192; /*0x10021cfe*/
v77 = *(_DWORD *)(a1 + 64); /*0x10021d01*/
}
else
{
v77 = *(_DWORD *)(a1 + 64); /*0x10021ce8*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021ceb*/
*(_DWORD *)(a1 + 52) = 4; /*0x10021cf2*/
}
break;
case 6: /*0x10020a02*/
v191 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021caf*/
v77 = 0; /*0x10021cb2*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021cba*/
if ( v191 < 0x80000000 ) /*0x10021cc1*/
*(_DWORD *)(a1 + 96) = v191; /*0x10021ccc*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021cc3*/
*(_DWORD *)(a1 + 52) = 1; /*0x10021ccf*/
break;
case 4: /*0x10020a02*/
v80 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10020aa9*/
*(_DWORD *)(a1 + 96) = v80; /*0x10020aab*/
if ( v80 != 0 ) /*0x10020aae*/
{
v77 = *(_DWORD *)(a1 + 64); /*0x10020ac1*/
if ( v80 <= *(_DWORD *)(a1 + 100) ) /*0x10020abf*/
*(_DWORD *)(a1 + 52) = 5; /*0x10020ac4*/
}
else
{
v77 = *(_DWORD *)(a1 + 64); /*0x10020ab0*/
*(_DWORD *)(a1 + 52) = 0; /*0x10020ab3*/
}
break;
case 5: /*0x10020a02*/
v76 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10020a31*/
*(_DWORD *)(a1 + 96) = v76; /*0x10020a33*/
v77 = *(_DWORD *)(a1 + 64); /*0x10020a38*/
if ( v76 == 0 ) /*0x10020a36*/
*(_DWORD *)(a1 + 52) = 0; /*0x10020a3b*/
break;
case 1: /*0x10020a02*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x10020a5a*/
v78 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10020a73*/
else
v78 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10020a5f*/
v79 = v78 >> 30; /*0x10020a69*/
*(_DWORD *)(a1 + 96) = v79; /*0x10020a6b*/
v77 = *(_DWORD *)(a1 + 64); /*0x10020a86*/
if ( v79 == 0 ) /*0x10020a84*/
*(_DWORD *)(a1 + 52) = 0; /*0x10020a89*/
break;
default:
v77 = *(_DWORD *)(a1 + 64); /*0x10020a97*/
break;
}
v81 = *(_DWORD *)(a1 + 108); /*0x10020ae8*/
v82 = ((v77 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v74 >> 3))) & 0x3FF; /*0x10020aeb*/
if ( v81 != 0 ) /*0x10020af3*/
v75 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v82) * ((*(unsigned __int16 *)(a1 + 98) * v81) >> 15)) >> 15; /*0x10020b0d*/
else
v75 = 0; /*0x10020af5*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v77; /*0x10020b13*/
}
else
{
v75 = 0; /*0x100209f8*/
}
v5 = v210; /*0x10020b16*/
v83 = *(_DWORD *)(a1 + 144); /*0x10020b1a*/
v210 = v75; /*0x10020b20*/
if ( v83 != 0 ) /*0x10020b26*/
{
switch ( v83 ) /*0x10020b32*/
{
case 2: /*0x10020b32*/
*(_DWORD *)(a1 + 156) = 0; /*0x10021c8d*/
v215 = 0; /*0x10021c99*/
*(_DWORD *)(a1 + 144) = 3; /*0x10021c9d*/
break;
case 3: /*0x10020b32*/
v189 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10021c48*/
if ( v189 < 0x80000000 ) /*0x10021c53*/
{
*(_DWORD *)(a1 + 188) = v189; /*0x10021c78*/
v215 = *(_DWORD *)(a1 + 156); /*0x10021c84*/
}
else
{
v190 = *(_DWORD *)(a1 + 156); /*0x10021c55*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10021c5b*/
v215 = v190; /*0x10021c65*/
*(_DWORD *)(a1 + 144) = 4; /*0x10021c69*/
}
break;
case 6: /*0x10020b32*/
*(_DWORD *)(a1 + 156) = 0; /*0x10021bfe*/
v215 = 0; /*0x10021c0a*/
v188 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10021c14*/
if ( v188 < 0x80000000 ) /*0x10021c1f*/
*(_DWORD *)(a1 + 188) = v188; /*0x10021c2d*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x10021c21*/
*(_DWORD *)(a1 + 144) = 1; /*0x10021c33*/
break;
case 4: /*0x10020b32*/
v90 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10020c2a*/
*(_DWORD *)(a1 + 188) = v90; /*0x10020c2c*/
if ( v90 != 0 ) /*0x10020c32*/
{
if ( v90 > *(_DWORD *)(a1 + 192) ) /*0x10020c50*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x10020c6e*/
}
else
{
v92 = *(_DWORD *)(a1 + 156); /*0x10020c52*/
*(_DWORD *)(a1 + 144) = 5; /*0x10020c58*/
v215 = v92; /*0x10020c62*/
}
}
else
{
v91 = *(_DWORD *)(a1 + 156); /*0x10020c34*/
*(_DWORD *)(a1 + 144) = 0; /*0x10020c3a*/
v215 = v91; /*0x10020c44*/
}
break;
case 5: /*0x10020b32*/
v85 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x10020b6b*/
*(_DWORD *)(a1 + 188) = v85; /*0x10020b6d*/
if ( v85 != 0 ) /*0x10020b73*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x10020b94*/
}
else
{
v86 = *(_DWORD *)(a1 + 156); /*0x10020b75*/
*(_DWORD *)(a1 + 144) = 0; /*0x10020b7b*/
v215 = v86; /*0x10020b85*/
}
break;
case 1: /*0x10020b32*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x10020bab*/
v87 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10020bd0*/
else
v87 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10020bb3*/
v88 = v87 >> 30; /*0x10020bc0*/
*(_DWORD *)(a1 + 188) = v88; /*0x10020bc2*/
if ( v88 != 0 ) /*0x10020be7*/
{
v215 = *(_DWORD *)(a1 + 156); /*0x10020c05*/
}
else
{
v89 = *(_DWORD *)(a1 + 156); /*0x10020be9*/
*(_DWORD *)(a1 + 144) = 0; /*0x10020bef*/
v215 = v89; /*0x10020bf9*/
}
break;
default:
v215 = *(_DWORD *)(a1 + 156); /*0x10020c11*/
break;
}
v93 = *(_DWORD *)(a1 + 200); /*0x10020c7d*/
v94 = ((v215 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v75 >> 3))) & 0x3FF; /*0x10020c95*/
if ( v93 != 0 ) /*0x10020c9d*/
v84 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v94) * ((*(unsigned __int16 *)(a1 + 190) * v93) >> 15)) >> 15; /*0x10020cbd*/
else
v84 = 0; /*0x10020c9f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v215; /*0x10020cca*/
}
else
{
v84 = 0; /*0x10020b28*/
}
v95 = *(_DWORD *)(a1 + 236); /*0x10020cd0*/
if ( v95 != 0 ) /*0x10020cd8*/
{
switch ( v95 ) /*0x10020ce4*/
{
case 2: /*0x10020ce4*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021bdf*/
v208 = 0; /*0x10021beb*/
*(_DWORD *)(a1 + 236) = 3; /*0x10021bef*/
break;
case 3: /*0x10020ce4*/
v186 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021b9a*/
if ( v186 < 0x80000000 ) /*0x10021ba5*/
{
*(_DWORD *)(a1 + 280) = v186; /*0x10021bca*/
v208 = *(_DWORD *)(a1 + 248); /*0x10021bd6*/
}
else
{
v187 = *(_DWORD *)(a1 + 248); /*0x10021ba7*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021bad*/
v208 = v187; /*0x10021bb7*/
*(_DWORD *)(a1 + 236) = 4; /*0x10021bbb*/
}
break;
case 6: /*0x10020ce4*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021b50*/
v208 = 0; /*0x10021b5c*/
v185 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021b66*/
if ( v185 < 0x80000000 ) /*0x10021b71*/
*(_DWORD *)(a1 + 280) = v185; /*0x10021b7f*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021b73*/
*(_DWORD *)(a1 + 236) = 1; /*0x10021b85*/
break;
case 4: /*0x10020ce4*/
v102 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10020ddc*/
*(_DWORD *)(a1 + 280) = v102; /*0x10020dde*/
if ( v102 != 0 ) /*0x10020de4*/
{
if ( v102 > *(_DWORD *)(a1 + 284) ) /*0x10020e02*/
{
v208 = *(_DWORD *)(a1 + 248); /*0x10020e20*/
}
else
{
v104 = *(_DWORD *)(a1 + 248); /*0x10020e04*/
*(_DWORD *)(a1 + 236) = 5; /*0x10020e0a*/
v208 = v104; /*0x10020e14*/
}
}
else
{
v103 = *(_DWORD *)(a1 + 248); /*0x10020de6*/
*(_DWORD *)(a1 + 236) = 0; /*0x10020dec*/
v208 = v103; /*0x10020df6*/
}
break;
case 5: /*0x10020ce4*/
v97 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10020d1d*/
*(_DWORD *)(a1 + 280) = v97; /*0x10020d1f*/
if ( v97 != 0 ) /*0x10020d25*/
{
v208 = *(_DWORD *)(a1 + 248); /*0x10020d46*/
}
else
{
v98 = *(_DWORD *)(a1 + 248); /*0x10020d27*/
*(_DWORD *)(a1 + 236) = 0; /*0x10020d2d*/
v208 = v98; /*0x10020d37*/
}
break;
case 1: /*0x10020ce4*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10020d5d*/
v99 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10020d82*/
else
v99 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10020d65*/
v100 = v99 >> 30; /*0x10020d72*/
*(_DWORD *)(a1 + 280) = v100; /*0x10020d74*/
if ( v100 != 0 ) /*0x10020d99*/
{
v208 = *(_DWORD *)(a1 + 248); /*0x10020db7*/
}
else
{
v101 = *(_DWORD *)(a1 + 248); /*0x10020d9b*/
*(_DWORD *)(a1 + 236) = 0; /*0x10020da1*/
v208 = v101; /*0x10020dab*/
}
break;
default:
v208 = *(_DWORD *)(a1 + 248); /*0x10020dc3*/
break;
}
v105 = *(_DWORD *)(a1 + 292); /*0x10020e28*/
if ( v105 != 0 ) /*0x10020e37*/
v96 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v208 >> 22)) /*0x10020e5b*/
* ((*(unsigned __int16 *)(a1 + 282) * v105) >> 15)) >> 15;
else
v96 = 0; /*0x10020e39*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v208; /*0x10020e68*/
}
else
{
v96 = 0; /*0x10020cda*/
}
v106 = *(_DWORD *)(a1 + 328); /*0x10020e6e*/
if ( v106 != 0 ) /*0x10020e76*/
{
switch ( v106 ) /*0x10020e82*/
{
case 2: /*0x10020e82*/
*(_DWORD *)(a1 + 340) = 0; /*0x10021b31*/
v216 = 0; /*0x10021b3d*/
*(_DWORD *)(a1 + 328) = 3; /*0x10021b41*/
break;
case 3: /*0x10020e82*/
v183 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10021aec*/
if ( v183 < 0x80000000 ) /*0x10021af7*/
{
*(_DWORD *)(a1 + 372) = v183; /*0x10021b1c*/
v216 = *(_DWORD *)(a1 + 340); /*0x10021b28*/
}
else
{
v184 = *(_DWORD *)(a1 + 340); /*0x10021af9*/
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10021aff*/
v216 = v184; /*0x10021b09*/
*(_DWORD *)(a1 + 328) = 4; /*0x10021b0d*/
}
break;
case 6: /*0x10020e82*/
*(_DWORD *)(a1 + 340) = 0; /*0x10021aa2*/
v216 = 0; /*0x10021aae*/
v182 = *(_DWORD *)(a1 + 356) + *(_DWORD *)(a1 + 372); /*0x10021ab8*/
if ( v182 < 0x80000000 ) /*0x10021ac3*/
*(_DWORD *)(a1 + 372) = v182; /*0x10021ad1*/
else
*(_DWORD *)(a1 + 372) = 0x80000000; /*0x10021ac5*/
*(_DWORD *)(a1 + 328) = 1; /*0x10021ad7*/
break;
case 4: /*0x10020e82*/
v113 = (__int64)(*(unsigned int *)(a1 + 360) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10020f7e*/
*(_DWORD *)(a1 + 372) = v113; /*0x10020f80*/
if ( v113 != 0 ) /*0x10020f86*/
{
if ( v113 > *(_DWORD *)(a1 + 376) ) /*0x10020fa4*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x10020fc2*/
}
else
{
v115 = *(_DWORD *)(a1 + 340); /*0x10020fa6*/
*(_DWORD *)(a1 + 328) = 5; /*0x10020fac*/
v216 = v115; /*0x10020fb6*/
}
}
else
{
v114 = *(_DWORD *)(a1 + 340); /*0x10020f88*/
*(_DWORD *)(a1 + 328) = 0; /*0x10020f8e*/
v216 = v114; /*0x10020f98*/
}
break;
case 5: /*0x10020e82*/
v108 = (__int64)(*(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372)) >> 30; /*0x10020ebb*/
*(_DWORD *)(a1 + 372) = v108; /*0x10020ebd*/
if ( v108 != 0 ) /*0x10020ec3*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x10020ee4*/
}
else
{
v109 = *(_DWORD *)(a1 + 340); /*0x10020ec5*/
*(_DWORD *)(a1 + 328) = 0; /*0x10020ecb*/
v216 = v109; /*0x10020ed5*/
}
break;
case 1: /*0x10020e82*/
if ( *(_BYTE *)(a1 + 383) != 0 ) /*0x10020efb*/
v110 = *(unsigned int *)(a1 + 364) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10020f20*/
else
v110 = *(unsigned int *)(a1 + 368) * (unsigned __int64)*(unsigned int *)(a1 + 372); /*0x10020f03*/
v111 = v110 >> 30; /*0x10020f10*/
*(_DWORD *)(a1 + 372) = v111; /*0x10020f12*/
if ( v111 != 0 ) /*0x10020f3b*/
{
v216 = *(_DWORD *)(a1 + 340); /*0x10020f59*/
}
else
{
v112 = *(_DWORD *)(a1 + 340); /*0x10020f3d*/
*(_DWORD *)(a1 + 328) = 0; /*0x10020f43*/
v216 = v112; /*0x10020f4d*/
}
break;
default:
v216 = *(_DWORD *)(a1 + 340); /*0x10020f65*/
break;
}
v116 = *(_DWORD *)(a1 + 384); /*0x10020fe3*/
v117 = ((v216 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 318) & 7] & (unsigned __int16)(v96 >> 3))) & 0x3FF; /*0x10020fe9*/
if ( v116 != 0 ) /*0x10020ff1*/
v107 = (*(__int16 *)(*(_DWORD *)(a1 + 332) + 2 * v117) * ((v116 * *(unsigned __int16 *)(a1 + 374)) >> 15)) >> 15; /*0x10021011*/
else
v107 = 0; /*0x10020ff3*/
*(_DWORD *)(a1 + 340) = *(_DWORD *)(a1 + 388) + v216; /*0x1002101e*/
}
else
{
v107 = 0; /*0x10020e78*/
}
v118 = *v224++ * ((v107 + v84) >> 1); /*0x10021034*/
v118 >>= 15; /*0x1002103e*/
*v6++ = (int)(v118 * v228) >> 14; /*0x10021047*/
*a3++ = (int)(v118 * v227) >> 14; /*0x1002105b*/
*a4++ = (int)(v233 * v118) >> 14; /*0x1002106f*/
}
v8 = v210; /*0x1002108b*/
v10 = 0; /*0x1002108f*/
v7 = 0; /*0x10021091*/
}
else
{
v10 = 0; /*0x10021d1e*/
v7 = 0; /*0x10021d20*/
}
}
else if ( v9 != 0 ) /*0x10020100*/
{
if ( a5 != 0 ) /*0x10020480*/
{
v214 = *(_DWORD *)(a1 + 484); /*0x10020486*/
v205 = *(_DWORD *)(a1 + 472); /*0x1002048e*/
for ( j = 0; j < a5; ++j ) /*0x10020493*/
{
v36 = *(_DWORD *)(a1 + 52); /*0x10020497*/
if ( v36 != 0 ) /*0x1002049c*/
{
switch ( v36 ) /*0x100204a8*/
{
case 2: /*0x100204a8*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021a80*/
v230 = 0; /*0x10021a89*/
*(_DWORD *)(a1 + 52) = 3; /*0x10021a8d*/
break;
case 3: /*0x100204a8*/
v180 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021a4d*/
if ( v180 < 0x80000000 ) /*0x10021a55*/
{
*(_DWORD *)(a1 + 96) = v180; /*0x10021a71*/
v230 = *(_DWORD *)(a1 + 64); /*0x10021a77*/
}
else
{
v181 = *(_DWORD *)(a1 + 64); /*0x10021a57*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021a5a*/
v230 = v181; /*0x10021a61*/
*(_DWORD *)(a1 + 52) = 4; /*0x10021a65*/
}
break;
case 6: /*0x100204a8*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021a18*/
v230 = 0; /*0x10021a21*/
v179 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021a28*/
if ( v179 < 0x80000000 ) /*0x10021a30*/
*(_DWORD *)(a1 + 96) = v179; /*0x10021a3b*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x10021a32*/
*(_DWORD *)(a1 + 52) = 1; /*0x10021a3e*/
break;
case 4: /*0x100204a8*/
v43 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x10020567*/
*(_DWORD *)(a1 + 96) = v43; /*0x10020569*/
if ( v43 != 0 ) /*0x1002056c*/
{
if ( v43 > *(_DWORD *)(a1 + 100) ) /*0x10020581*/
{
v230 = *(_DWORD *)(a1 + 64); /*0x10020596*/
}
else
{
v45 = *(_DWORD *)(a1 + 64); /*0x10020583*/
*(_DWORD *)(a1 + 52) = 5; /*0x10020586*/
v230 = v45; /*0x1002058d*/
}
}
else
{
v44 = *(_DWORD *)(a1 + 64); /*0x1002056e*/
*(_DWORD *)(a1 + 52) = 0; /*0x10020571*/
v230 = v44; /*0x10020578*/
}
break;
case 5: /*0x100204a8*/
v38 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100204db*/
*(_DWORD *)(a1 + 96) = v38; /*0x100204dd*/
if ( v38 != 0 ) /*0x100204e0*/
{
v230 = *(_DWORD *)(a1 + 64); /*0x100204f8*/
}
else
{
v39 = *(_DWORD *)(a1 + 64); /*0x100204e2*/
*(_DWORD *)(a1 + 52) = 0; /*0x100204e5*/
v230 = v39; /*0x100204ec*/
}
break;
case 1: /*0x100204a8*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002050c*/
v40 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10020525*/
else
v40 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10020511*/
v41 = v40 >> 30; /*0x1002051b*/
*(_DWORD *)(a1 + 96) = v41; /*0x1002051d*/
if ( v41 != 0 ) /*0x10020536*/
{
v230 = *(_DWORD *)(a1 + 64); /*0x1002054b*/
}
else
{
v42 = *(_DWORD *)(a1 + 64); /*0x10020538*/
*(_DWORD *)(a1 + 52) = 0; /*0x1002053b*/
v230 = v42; /*0x10020542*/
}
break;
default:
v230 = *(_DWORD *)(a1 + 64); /*0x10020554*/
break;
}
v46 = *(_DWORD *)(a1 + 108); /*0x1002059e*/
if ( v46 != 0 ) /*0x100205a6*/
v37 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v230 >> 22)) * ((*(unsigned __int16 *)(a1 + 98) * v46) >> 15)) >> 15; /*0x100205c1*/
else
v37 = 0; /*0x100205a8*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v230; /*0x100205cb*/
}
else
{
v37 = 0; /*0x1002049e*/
}
v47 = *(_DWORD *)(a1 + 144); /*0x100205ce*/
if ( v47 != 0 ) /*0x100205d6*/
{
switch ( v47 ) /*0x100205e2*/
{
case 2: /*0x100205e2*/
*(_DWORD *)(a1 + 156) = 0; /*0x100219f9*/
v231 = 0; /*0x10021a05*/
*(_DWORD *)(a1 + 144) = 3; /*0x10021a09*/
break;
case 3: /*0x100205e2*/
v177 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x100219b4*/
if ( v177 < 0x80000000 ) /*0x100219bf*/
{
*(_DWORD *)(a1 + 188) = v177; /*0x100219e4*/
v231 = *(_DWORD *)(a1 + 156); /*0x100219f0*/
}
else
{
v178 = *(_DWORD *)(a1 + 156); /*0x100219c1*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x100219c7*/
v231 = v178; /*0x100219d1*/
*(_DWORD *)(a1 + 144) = 4; /*0x100219d5*/
}
break;
case 6: /*0x100205e2*/
*(_DWORD *)(a1 + 156) = 0; /*0x1002196a*/
v231 = 0; /*0x10021976*/
v176 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x10021980*/
if ( v176 < 0x80000000 ) /*0x1002198b*/
*(_DWORD *)(a1 + 188) = v176; /*0x10021999*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1002198d*/
*(_DWORD *)(a1 + 144) = 1; /*0x1002199f*/
break;
case 4: /*0x100205e2*/
v54 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x100206da*/
*(_DWORD *)(a1 + 188) = v54; /*0x100206dc*/
if ( v54 != 0 ) /*0x100206e2*/
{
if ( v54 > *(_DWORD *)(a1 + 192) ) /*0x10020700*/
{
v231 = *(_DWORD *)(a1 + 156); /*0x1002071e*/
}
else
{
v56 = *(_DWORD *)(a1 + 156); /*0x10020702*/
*(_DWORD *)(a1 + 144) = 5; /*0x10020708*/
v231 = v56; /*0x10020712*/
}
}
else
{
v55 = *(_DWORD *)(a1 + 156); /*0x100206e4*/
*(_DWORD *)(a1 + 144) = 0; /*0x100206ea*/
v231 = v55; /*0x100206f4*/
}
break;
case 5: /*0x100205e2*/
v49 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1002061b*/
*(_DWORD *)(a1 + 188) = v49; /*0x1002061d*/
if ( v49 != 0 ) /*0x10020623*/
{
v231 = *(_DWORD *)(a1 + 156); /*0x10020644*/
}
else
{
v50 = *(_DWORD *)(a1 + 156); /*0x10020625*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002062b*/
v231 = v50; /*0x10020635*/
}
break;
case 1: /*0x100205e2*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1002065b*/
v51 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10020680*/
else
v51 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x10020663*/
v52 = v51 >> 30; /*0x10020670*/
*(_DWORD *)(a1 + 188) = v52; /*0x10020672*/
if ( v52 != 0 ) /*0x10020697*/
{
v231 = *(_DWORD *)(a1 + 156); /*0x100206b5*/
}
else
{
v53 = *(_DWORD *)(a1 + 156); /*0x10020699*/
*(_DWORD *)(a1 + 144) = 0; /*0x1002069f*/
v231 = v53; /*0x100206a9*/
}
break;
default:
v231 = *(_DWORD *)(a1 + 156); /*0x100206c1*/
break;
}
v57 = *(_DWORD *)(a1 + 200); /*0x1002073d*/
v58 = ((v231 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 134) & 7] & (unsigned __int16)(v37 >> 3))) & 0x3FF; /*0x10020745*/
if ( v57 != 0 ) /*0x1002074d*/
v48 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * v58) * ((v57 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1002076d*/
else
v48 = 0; /*0x1002074f*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v231; /*0x1002077a*/
}
else
{
v48 = 0; /*0x100205d8*/
}
v59 = *(_DWORD *)(a1 + 236); /*0x10020787*/
v60 = (v214 + v10) >> v205; /*0x1002078d*/
if ( v59 != 0 ) /*0x10020791*/
{
switch ( v59 ) /*0x1002079d*/
{
case 2: /*0x1002079d*/
*(_DWORD *)(a1 + 248) = 0; /*0x1002194b*/
v232 = 0; /*0x10021957*/
*(_DWORD *)(a1 + 236) = 3; /*0x1002195b*/
break;
case 3: /*0x1002079d*/
v174 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021906*/
if ( v174 < 0x80000000 ) /*0x10021911*/
{
*(_DWORD *)(a1 + 280) = v174; /*0x10021936*/
v232 = *(_DWORD *)(a1 + 248); /*0x10021942*/
}
else
{
v175 = *(_DWORD *)(a1 + 248); /*0x10021913*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021919*/
v232 = v175; /*0x10021923*/
*(_DWORD *)(a1 + 236) = 4; /*0x10021927*/
}
break;
case 6: /*0x1002079d*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021fa3*/
v232 = 0; /*0x10021faf*/
v204 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x10021fb9*/
if ( v204 < 0x80000000 ) /*0x10021fc4*/
*(_DWORD *)(a1 + 280) = v204; /*0x10021fd2*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021fc6*/
*(_DWORD *)(a1 + 236) = 1; /*0x10021fd8*/
break;
case 4: /*0x1002079d*/
v67 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10020895*/
*(_DWORD *)(a1 + 280) = v67; /*0x10020897*/
if ( v67 != 0 ) /*0x1002089d*/
{
if ( v67 > *(_DWORD *)(a1 + 284) ) /*0x100208bb*/
{
v232 = *(_DWORD *)(a1 + 248); /*0x100208d9*/
}
else
{
v69 = *(_DWORD *)(a1 + 248); /*0x100208bd*/
*(_DWORD *)(a1 + 236) = 5; /*0x100208c3*/
v232 = v69; /*0x100208cd*/
}
}
else
{
v68 = *(_DWORD *)(a1 + 248); /*0x1002089f*/
*(_DWORD *)(a1 + 236) = 0; /*0x100208a5*/
v232 = v68; /*0x100208af*/
}
break;
case 5: /*0x1002079d*/
v62 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100207d6*/
*(_DWORD *)(a1 + 280) = v62; /*0x100207d8*/
if ( v62 != 0 ) /*0x100207de*/
{
v232 = *(_DWORD *)(a1 + 248); /*0x100207ff*/
}
else
{
v63 = *(_DWORD *)(a1 + 248); /*0x100207e0*/
*(_DWORD *)(a1 + 236) = 0; /*0x100207e6*/
v232 = v63; /*0x100207f0*/
}
break;
case 1: /*0x1002079d*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x10020816*/
v64 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002083b*/
else
v64 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x1002081e*/
v65 = v64 >> 30; /*0x1002082b*/
*(_DWORD *)(a1 + 280) = v65; /*0x1002082d*/
if ( v65 != 0 ) /*0x10020852*/
{
v232 = *(_DWORD *)(a1 + 248); /*0x10020870*/
}
else
{
v66 = *(_DWORD *)(a1 + 248); /*0x10020854*/
*(_DWORD *)(a1 + 236) = 0; /*0x1002085a*/
v232 = v66; /*0x10020864*/
}
break;
default:
v232 = *(_DWORD *)(a1 + 248); /*0x1002087c*/
break;
}
v70 = *(_DWORD *)(a1 + 292); /*0x100208f8*/
v71 = ((v232 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 226) & 7] & (unsigned __int16)(v60 >> 3))) & 0x3FF; /*0x10020900*/
if ( v70 != 0 ) /*0x10020908*/
v61 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * v71) * ((*(unsigned __int16 *)(a1 + 282) * v70) >> 15)) >> 15; /*0x10020928*/
else
v61 = 0; /*0x1002090a*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v232; /*0x10020935*/
}
else
{
v61 = 0; /*0x10020793*/
}
v10 = v214; /*0x1002093b*/
v214 = v61; /*0x1002093f*/
v72 = *v224++ * ((sub_1001D9C4(a1: v207, a2: v61) + v48) >> 1); /*0x10020961*/
v72 >>= 15; /*0x1002096b*/
*v6++ = (int)(v72 * v228) >> 14; /*0x10020974*/
*a3++ = (int)(v72 * v227) >> 14; /*0x10020988*/
*a4++ = (int)(v233 * v72) >> 14; /*0x1002099c*/
}
v7 = v214; /*0x100209b8*/
v5 = 0; /*0x100209bc*/
v8 = 0; /*0x100209be*/
}
else
{
v5 = 0; /*0x10021a99*/
v8 = 0; /*0x10021a9b*/
}
}
else if ( a5 != 0 ) /*0x1002010c*/
{
for ( k = 0; k < a5; ++k ) /*0x10020116*/
{
v12 = *(_DWORD *)(a1 + 52); /*0x10020118*/
if ( v12 != 0 ) /*0x1002011d*/
{
switch ( v12 ) /*0x10020129*/
{
case 2: /*0x10020129*/
*(_DWORD *)(a1 + 64) = 0; /*0x100218da*/
v212 = 0; /*0x100218e3*/
*(_DWORD *)(a1 + 52) = 3; /*0x100218e7*/
break;
case 3: /*0x10020129*/
v172 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x100218a7*/
if ( v172 < 0x80000000 ) /*0x100218af*/
{
*(_DWORD *)(a1 + 96) = v172; /*0x100218cb*/
v212 = *(_DWORD *)(a1 + 64); /*0x100218d1*/
}
else
{
v173 = *(_DWORD *)(a1 + 64); /*0x100218b1*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x100218b4*/
v212 = v173; /*0x100218bb*/
*(_DWORD *)(a1 + 52) = 4; /*0x100218bf*/
}
break;
case 6: /*0x10020129*/
*(_DWORD *)(a1 + 64) = 0; /*0x10021872*/
v212 = 0; /*0x1002187b*/
v171 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x10021882*/
if ( v171 < 0x80000000 ) /*0x1002188a*/
*(_DWORD *)(a1 + 96) = v171; /*0x10021895*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1002188c*/
*(_DWORD *)(a1 + 52) = 1; /*0x10021898*/
break;
case 4: /*0x10020129*/
v19 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x100201e8*/
*(_DWORD *)(a1 + 96) = v19; /*0x100201ea*/
if ( v19 != 0 ) /*0x100201ed*/
{
if ( v19 > *(_DWORD *)(a1 + 100) ) /*0x10020202*/
{
v212 = *(_DWORD *)(a1 + 64); /*0x10020217*/
}
else
{
v21 = *(_DWORD *)(a1 + 64); /*0x10020204*/
*(_DWORD *)(a1 + 52) = 5; /*0x10020207*/
v212 = v21; /*0x1002020e*/
}
}
else
{
v20 = *(_DWORD *)(a1 + 64); /*0x100201ef*/
*(_DWORD *)(a1 + 52) = 0; /*0x100201f2*/
v212 = v20; /*0x100201f9*/
}
break;
case 5: /*0x10020129*/
v14 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1002015c*/
*(_DWORD *)(a1 + 96) = v14; /*0x1002015e*/
if ( v14 != 0 ) /*0x10020161*/
{
v212 = *(_DWORD *)(a1 + 64); /*0x10020179*/
}
else
{
v15 = *(_DWORD *)(a1 + 64); /*0x10020163*/
*(_DWORD *)(a1 + 52) = 0; /*0x10020166*/
v212 = v15; /*0x1002016d*/
}
break;
case 1: /*0x10020129*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1002018d*/
v16 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x100201a6*/
else
v16 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x10020192*/
v17 = v16 >> 30; /*0x1002019c*/
*(_DWORD *)(a1 + 96) = v17; /*0x1002019e*/
if ( v17 != 0 ) /*0x100201b7*/
{
v212 = *(_DWORD *)(a1 + 64); /*0x100201cc*/
}
else
{
v18 = *(_DWORD *)(a1 + 64); /*0x100201b9*/
*(_DWORD *)(a1 + 52) = 0; /*0x100201bc*/
v212 = v18; /*0x100201c3*/
}
break;
default:
v212 = *(_DWORD *)(a1 + 64); /*0x100201d5*/
break;
}
v22 = *(_DWORD *)(a1 + 108); /*0x1002021f*/
if ( v22 != 0 ) /*0x1002022b*/
v13 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v212 >> 22)) * ((v22 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x10020247*/
else
v13 = 0; /*0x1002022d*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v212; /*0x10020251*/
}
else
{
v13 = 0; /*0x1002011f*/
}
v23 = sub_1001D9C4(a1: a1 + 116, a2: v13); /*0x10020262*/
v24 = *(_DWORD *)(a1 + 236); /*0x10020264*/
if ( v24 != 0 ) /*0x1002026c*/
{
switch ( v24 ) /*0x10020278*/
{
case 2: /*0x10020278*/
*(_DWORD *)(a1 + 248) = 0; /*0x10021853*/
v213 = 0; /*0x1002185f*/
*(_DWORD *)(a1 + 236) = 3; /*0x10021863*/
break;
case 3: /*0x10020278*/
v169 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x1002180d*/
if ( v169 < 0x80000000 ) /*0x10021819*/
{
*(_DWORD *)(a1 + 280) = v169; /*0x1002183e*/
v213 = *(_DWORD *)(a1 + 248); /*0x1002184a*/
}
else
{
v170 = *(_DWORD *)(a1 + 248); /*0x1002181b*/
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x10021821*/
v213 = v170; /*0x1002182b*/
*(_DWORD *)(a1 + 236) = 4; /*0x1002182f*/
}
break;
case 6: /*0x10020278*/
*(_DWORD *)(a1 + 248) = 0; /*0x100217c2*/
v213 = 0; /*0x100217ce*/
v168 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 280); /*0x100217d8*/
if ( v168 < 0x80000000 ) /*0x100217e4*/
*(_DWORD *)(a1 + 280) = v168; /*0x100217f2*/
else
*(_DWORD *)(a1 + 280) = 0x80000000; /*0x100217e6*/
*(_DWORD *)(a1 + 236) = 1; /*0x100217f8*/
break;
case 4: /*0x10020278*/
v31 = (__int64)(*(unsigned int *)(a1 + 268) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x10020370*/
*(_DWORD *)(a1 + 280) = v31; /*0x10020372*/
if ( v31 != 0 ) /*0x10020378*/
{
if ( v31 > *(_DWORD *)(a1 + 284) ) /*0x10020396*/
{
v213 = *(_DWORD *)(a1 + 248); /*0x100203b4*/
}
else
{
v33 = *(_DWORD *)(a1 + 248); /*0x10020398*/
*(_DWORD *)(a1 + 236) = 5; /*0x1002039e*/
v213 = v33; /*0x100203a8*/
}
}
else
{
v32 = *(_DWORD *)(a1 + 248); /*0x1002037a*/
*(_DWORD *)(a1 + 236) = 0; /*0x10020380*/
v213 = v32; /*0x1002038a*/
}
break;
case 5: /*0x10020278*/
v26 = (__int64)(*(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280)) >> 30; /*0x100202b1*/
*(_DWORD *)(a1 + 280) = v26; /*0x100202b3*/
if ( v26 != 0 ) /*0x100202b9*/
{
v213 = *(_DWORD *)(a1 + 248); /*0x100202da*/
}
else
{
v27 = *(_DWORD *)(a1 + 248); /*0x100202bb*/
*(_DWORD *)(a1 + 236) = 0; /*0x100202c1*/
v213 = v27; /*0x100202cb*/
}
break;
case 1: /*0x10020278*/
if ( *(_BYTE *)(a1 + 291) != 0 ) /*0x100202f1*/
v28 = *(unsigned int *)(a1 + 272) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x10020316*/
else
v28 = *(unsigned int *)(a1 + 276) * (unsigned __int64)*(unsigned int *)(a1 + 280); /*0x100202f9*/
v29 = v28 >> 30; /*0x10020306*/
*(_DWORD *)(a1 + 280) = v29; /*0x10020308*/
if ( v29 != 0 ) /*0x1002032d*/
{
v213 = *(_DWORD *)(a1 + 248); /*0x1002034b*/
}
else
{
v30 = *(_DWORD *)(a1 + 248); /*0x1002032f*/
*(_DWORD *)(a1 + 236) = 0; /*0x10020335*/
v213 = v30; /*0x1002033f*/
}
break;
default:
v213 = *(_DWORD *)(a1 + 248); /*0x10020357*/
break;
}
v34 = *(_DWORD *)(a1 + 292); /*0x100203bc*/
if ( v34 != 0 ) /*0x100203cb*/
v25 = (*(__int16 *)(*(_DWORD *)(a1 + 240) + 2 * (v213 >> 22)) * ((v34 * *(unsigned __int16 *)(a1 + 282)) >> 15)) >> 15; /*0x100203ed*/
else
v25 = 0; /*0x100203cd*/
*(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 296) + v213; /*0x100203fa*/
}
else
{
v25 = 0; /*0x1002026e*/
}
v35 = (*v224 * ((sub_1001D9C4(a1: v207, a2: v25) + v23) >> 1)) >> 15; /*0x10020421*/
*v6 = (int)(v35 * v228) >> 14; /*0x10020432*/
*a3 = (int)(v35 * v227) >> 14; /*0x1002043b*/
++v6; /*0x10020440*/
*a4 = (int)(v233 * v35) >> 14; /*0x10020447*/
++a3; /*0x10020456*/
++a4; /*0x1002045a*/
++v224; /*0x1002045e*/
}
v10 = 0; /*0x1002046d*/
v7 = 0; /*0x1002046f*/
v5 = 0; /*0x10020471*/
v8 = 0; /*0x10020473*/
}
else
{
v10 = 0; /*0x100218f3*/
v7 = 0; /*0x100218f5*/
v5 = 0; /*0x100218f7*/
v8 = 0; /*0x100218f9*/
}
*(_DWORD *)(a1 + 476) = v8; /*0x100217a2*/
*(_DWORD *)(a1 + 480) = v5; /*0x100217a8*/
*(_DWORD *)(a1 + 484) = v7; /*0x100217ae*/
*(_DWORD *)(a1 + 488) = v10; /*0x100217b4*/
return a1; /*0x100217ba*/
}
