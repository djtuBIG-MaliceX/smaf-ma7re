// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007FD80
// address: 0x1007fd80
// end: 0x10080f3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007FD80(unsigned int a1, unsigned int a2, int a3)
{
int v3; // ecx
int result; // eax
bool v5; // cc
CWnd *v6; // ecx
int v7; // edi
CWnd *v8; // ecx
int v9; // edi
CWnd *v10; // ecx
int v11; // edi
CWnd *v12; // ecx
int v13; // edi
CWnd *v14; // ecx
int v15; // edi
int v16; // edi
int v17; // edi
int v18; // edi
CWnd *v19; // ecx
int v20; // edi
CWnd *v21; // ecx
char v22; // al
int v23; // eax
int v24; // edi
CWnd *v25; // ecx
int v26; // edi
CWnd *v27; // ecx
int v28; // edi
CWnd *v29; // ecx
int v30; // edi
CWnd *v31; // ecx
int v32; // edi
CWnd *v33; // ecx
int v34; // edi
CWnd *v35; // ecx
int v36; // edi
CWnd *v37; // ecx
int v38; // edi
CWnd *v39; // ecx
int v40; // edi
CWnd *v41; // ecx
int v42; // edi
CWnd *v43; // ecx
int v44; // edi
CWnd *v45; // ecx
int v46; // edi
CWnd *v47; // ecx
int v48; // edi
CWnd *v49; // ecx
int v50; // edi
CWnd *v51; // ecx
int v52; // edi
CWnd *v53; // ecx
int v54; // edi
CWnd *v55; // ecx
char v56; // al
int v57; // eax
int v58; // esi
int v59; // edi
CWnd *v60; // ecx
int v61; // edi
CWnd *v62; // ecx
int v63; // edi
CWnd *v64; // ecx
int v65; // edi
CWnd *v66; // ecx
int v67; // edi
CWnd *v68; // ecx
int v69; // edi
CWnd *v70; // ecx
int v71; // edi
CWnd *v72; // ecx
int v73; // edi
CWnd *v74; // ecx
int v75; // edi
CWnd *v76; // ecx
int v77; // edi
CWnd *v78; // ecx
int v79; // edi
CWnd *v80; // ecx
int v81; // esi
int v82; // eax
CWnd *v83; // ecx
int v84; // eax
int v85; // eax
CWnd *v86; // ecx
int v87; // esi
int v88; // eax
char v89; // al
char v90; // dl
int v91; // edi
CWnd *v92; // ecx
int v93; // eax
int v94; // edx
int v95; // ecx
int v96; // edx
int v97; // ecx
int v98; // edx
int v99; // ecx
int v100; // edx
int v101; // ecx
int v102; // edx
int v103; // ecx
int v104; // edx
int v105; // ecx
int v106; // edx
int v107; // ecx
int v108; // eax
bool v109; // cf
int v110; // ebp
int v111; // eax
CWnd *v112; // ecx
int v113; // eax
int v114; // edx
int v115; // ecx
int v116; // edx
int v117; // ecx
int v118; // edx
int v119; // ecx
int v120; // edx
int v121; // ecx
int v122; // edx
int v123; // ecx
int v124; // edx
int v125; // ecx
int v126; // edx
int v127; // ecx
__int16 *v128; // edx
int v129; // ecx
int v130; // edx
int v131; // ecx
int v132; // edx
__int16 *v133; // ecx
int v134; // edx
int v135; // ecx
int v136; // edx
int v137; // ecx
__int16 *v138; // edx
int v139; // ecx
int v140; // edx
int v141; // ecx
int v142; // edx
__int16 *v143; // ecx
int v144; // edx
int v145; // ecx
int v146; // edx
int v147; // ecx
int v148; // ebp
int v149; // eax
CWnd *v150; // ecx
int v151; // edi
CWnd *v152; // ecx
int v153; // edi
CWnd *v154; // ecx
int v155; // edi
CWnd *v156; // ecx
char v157; // al
int v158; // edi
CWnd *v159; // ecx
int v160; // edi
CWnd *v161; // ecx
int v162; // edi
CWnd *v163; // ecx
int v164; // edi
CWnd *v165; // ecx
int v166; // edi
CWnd *v167; // ecx
int v168; // edi
CWnd *v169; // ecx
int v170; // edi
CWnd *v171; // ecx
int v172; // edi
CWnd *v173; // ecx
int v174; // edi
CWnd *v175; // ecx
int v176; // edi
CWnd *v177; // ecx
int v178; // edi
CWnd *v179; // ecx
int v180; // edi
CWnd *v181; // ecx
int v182; // edi
CWnd *v183; // ecx
int v184; // edi
CWnd *v185; // ecx
int v186; // edi
CWnd *v187; // ecx
int v188; // edi
CWnd *v189; // ecx
int v190; // edi
CWnd *v191; // ecx
int v192; // edi
CWnd *v193; // ecx
int v194; // edi
CWnd *v195; // ecx
int v196; // edi
CWnd *v197; // ecx
int v198; // [esp-1Ch] [ebp-CCh]
int v199; // [esp-18h] [ebp-C8h]
int v200; // [esp-14h] [ebp-C4h]
int v201; // [esp+4h] [ebp-ACh] BYREF
char v202; // [esp+Bh] [ebp-A5h] BYREF
char v203; // [esp+Ch] [ebp-A4h] BYREF
char v204; // [esp+Dh] [ebp-A3h]
char v205; // [esp+Eh] [ebp-A2h]
char v206; // [esp+Fh] [ebp-A1h]
int *v207; // [esp+10h] [ebp-A0h]
_BYTE v208[4]; // [esp+14h] [ebp-9Ch] BYREF
_BYTE v209[4]; // [esp+18h] [ebp-98h] BYREF
int v210; // [esp+1Ch] [ebp-94h] BYREF
int v211; // [esp+20h] [ebp-90h]
int v212; // [esp+24h] [ebp-8Ch]
int v213; // [esp+28h] [ebp-88h]
int v214; // [esp+2Ch] [ebp-84h]
int v215; // [esp+30h] [ebp-80h]
int v216; // [esp+34h] [ebp-7Ch]
int v217; // [esp+38h] [ebp-78h]
int v218; // [esp+3Ch] [ebp-74h]
int v219; // [esp+40h] [ebp-70h]
int v220; // [esp+44h] [ebp-6Ch]
int v221; // [esp+48h] [ebp-68h]
int v222; // [esp+4Ch] [ebp-64h]
int v223; // [esp+50h] [ebp-60h]
int v224; // [esp+54h] [ebp-5Ch]
__int16 *v225; // [esp+58h] [ebp-58h]
int v226; // [esp+5Ch] [ebp-54h]
int v227; // [esp+60h] [ebp-50h]
int v228; // [esp+64h] [ebp-4Ch]
int v229; // [esp+68h] [ebp-48h]
__int16 *v230; // [esp+6Ch] [ebp-44h]
int v231; // [esp+70h] [ebp-40h]
int v232; // [esp+74h] [ebp-3Ch]
int v233; // [esp+78h] [ebp-38h]
int v234; // [esp+7Ch] [ebp-34h]
__int16 *v235; // [esp+80h] [ebp-30h]
int v236; // [esp+84h] [ebp-2Ch]
int v237; // [esp+88h] [ebp-28h]
int v238; // [esp+8Ch] [ebp-24h]
int v239; // [esp+90h] [ebp-20h]
__int16 *v240; // [esp+94h] [ebp-1Ch]
int v241; // [esp+98h] [ebp-18h]
int v242; // [esp+9Ch] [ebp-14h]
int v243; // [esp+A0h] [ebp-10h]
int v244; // [esp+A4h] [ebp-Ch]
int v245; // [esp+A8h] [ebp-8h] BYREF
int v246; // [esp+ACh] [ebp-4h]

v201 = 0; /*0x1007fd89*/
v202 = 0; /*0x1007fd8d*/
v245 = 0; /*0x1007fd91*/
sub_10027E70(); /*0x1007fd98*/
if ( byte_1076F418 == 0 ) /*0x1007fda3*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1007fda5*/
return -8; /*0x1007fdb6*/
}
if ( a1 > 0x10001 ) /*0x1007fdd4*/
{
if ( a1 == 65585 ) /*0x1007fe13*/
{
if ( a2 == 0 || a3 != 0 ) /*0x1007fe38*/
goto LABEL_26; /*0x1007fe38*/
goto LABEL_16; /*0x1007fe38*/
}
LABEL_12:
if ( a3 != 0 ) /*0x1007fe17*/
goto LABEL_7; /*0x1007fe17*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1007fe3e*/
return -2; /*0x1007fe52*/
}
v5 = a1 <= 0x10000; /*0x1007fdd6*/
if ( a1 < 0x10000 ) /*0x1007fddb*/
{
if ( a1 < 5 || a1 > 6 ) /*0x1007fde5*/
goto LABEL_12; /*0x1007fde5*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x1007fde7*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_10095EE0(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x1008018b*/
if ( v15 < 0 ) /*0x10080192*/
goto LABEL_224; /*0x10080192*/
v17 = v201; /*0x10080198*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008019c*/
return v17; /*0x100801ad*/
case 0x10002u:
v18 = sub_10095EE0(a1: 3, a2: 0, a3: 0, a4: a3); /*0x100801bb*/
CWnd::UnlockRenderTarget(this: v19); /*0x100801bd*/
return v18; /*0x100801ce*/
case 0x10003u:
v20 = sub_10095EE0(a1: 42, a2: 0, a3: 0, a4: a3); /*0x100801dc*/
CWnd::UnlockRenderTarget(this: v21); /*0x100801de*/
return v20; /*0x100801ef*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x100801f0*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x100801f4*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x10080211*/
goto LABEL_16; /*0x10080211*/
v23 = v22 + 96; /*0x1008021d*/
v3 = (char)v3 + 96; /*0x10080220*/
v201 = v23; /*0x10080226*/
switch ( a2 ) /*0x10080230*/
{
case 0u: /*0x10080230*/
v24 = sub_10095EE0(a1: 200, a2: v23, a3: 0, a4: 0); /*0x10080247*/
CWnd::UnlockRenderTarget(this: v25); /*0x10080249*/
result = v24; /*0x1008024e*/
break; /*0x1008025a*/
case 1u: /*0x10080230*/
v26 = sub_10095EE0(a1: 201, a2: v23, a3: 0, a4: 0); /*0x1008026b*/
CWnd::UnlockRenderTarget(this: v27); /*0x1008026d*/
result = v26; /*0x10080272*/
break; /*0x1008027e*/
case 2u: /*0x10080230*/
v28 = sub_10095EE0(a1: 202, a2: v23, a3: v3, a4: 0); /*0x1008028f*/
CWnd::UnlockRenderTarget(this: v29); /*0x10080291*/
result = v28; /*0x10080296*/
break; /*0x100802a2*/
case 3u: /*0x10080230*/
v30 = sub_10095EE0(a1: 203, a2: v23, a3: 0, a4: 0); /*0x100802b3*/
CWnd::UnlockRenderTarget(this: v31); /*0x100802b5*/
result = v30; /*0x100802ba*/
break; /*0x100802c6*/
case 4u: /*0x10080230*/
v32 = sub_10095EE0(a1: 204, a2: v23, a3: 0, a4: 0); /*0x100802d7*/
CWnd::UnlockRenderTarget(this: v33); /*0x100802d9*/
result = v32; /*0x100802de*/
break; /*0x100802ea*/
case 5u: /*0x10080230*/
v34 = sub_10095EE0(a1: 205, a2: v23, a3: 0, a4: 0); /*0x100802fb*/
CWnd::UnlockRenderTarget(this: v35); /*0x100802fd*/
result = v34; /*0x10080302*/
break; /*0x1008030e*/
case 6u: /*0x10080230*/
v36 = sub_10095EE0(a1: 206, a2: v23, a3: 0, a4: 0); /*0x1008031f*/
CWnd::UnlockRenderTarget(this: v37); /*0x10080321*/
result = v36; /*0x10080326*/
break; /*0x10080332*/
case 7u: /*0x10080230*/
v38 = sub_10095EE0(a1: 207, a2: v23, a3: v3, a4: 0); /*0x10080343*/
CWnd::UnlockRenderTarget(this: v39); /*0x10080345*/
result = v38; /*0x1008034a*/
break; /*0x10080356*/
case 8u: /*0x10080230*/
v40 = sub_10095EE0(a1: 208, a2: v23, a3: 0, a4: 0); /*0x10080367*/
CWnd::UnlockRenderTarget(this: v41); /*0x10080369*/
result = v40; /*0x1008036e*/
break; /*0x1008037a*/
case 9u: /*0x10080230*/
v42 = sub_10095EE0(a1: 209, a2: v23, a3: v3, a4: 0); /*0x1008038b*/
CWnd::UnlockRenderTarget(this: v43); /*0x1008038d*/
result = v42; /*0x10080392*/
break; /*0x1008039e*/
case 0xAu: /*0x10080230*/
v44 = sub_10095EE0(a1: 210, a2: v23, a3: 0, a4: 0); /*0x100803af*/
CWnd::UnlockRenderTarget(this: v45); /*0x100803b1*/
result = v44; /*0x100803b6*/
break; /*0x100803c2*/
case 0xBu: /*0x10080230*/
v46 = sub_10095EE0(a1: 211, a2: v23, a3: 0, a4: 0); /*0x100803d3*/
CWnd::UnlockRenderTarget(this: v47); /*0x100803d5*/
result = v46; /*0x100803da*/
break; /*0x100803e6*/
case 0xCu: /*0x10080230*/
v48 = sub_10095EE0(a1: 212, a2: v23, a3: 0, a4: 0); /*0x100803f7*/
CWnd::UnlockRenderTarget(this: v49); /*0x100803f9*/
result = v48; /*0x100803fe*/
break; /*0x1008040a*/
case 0xDu: /*0x10080230*/
v50 = sub_10095EE0(a1: 213, a2: v23, a3: v3, a4: 0); /*0x1008041b*/
CWnd::UnlockRenderTarget(this: v51); /*0x1008041d*/
result = v50; /*0x10080422*/
break; /*0x1008042e*/
case 0xEu: /*0x10080230*/
v52 = sub_10095EE0(a1: 214, a2: v23, a3: v3, a4: 0); /*0x1008043f*/
CWnd::UnlockRenderTarget(this: v53); /*0x10080441*/
result = v52; /*0x10080446*/
break; /*0x10080452*/
case 0xFu: /*0x10080230*/
v54 = sub_10095EE0(a1: 215, a2: v23, a3: 0, a4: 0); /*0x10080463*/
CWnd::UnlockRenderTarget(this: v55); /*0x10080465*/
result = v54; /*0x1008046a*/
break; /*0x10080476*/
default:
goto LABEL_16;
}
return result; /*0x10080476*/
case 0x10011u:
v15 = sub_10095EE0(a1: 240, a2, a3: 0, a4: (int)v209); /*0x10080488*/
if ( v15 < 0 ) /*0x1008048f*/
goto LABEL_224; /*0x1008048f*/
v56 = v209[1] - 96; /*0x100804a1*/
*(_BYTE *)a3 = v209[0] - 96; /*0x100804a3*/
*(_BYTE *)(a3 + 1) = v56; /*0x100804a5*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100804a8*/
return v15; /*0x100804b9*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x100804d0*/
{
case 0: /*0x100804d0*/
case 3: /*0x100804d0*/
v57 = 0; /*0x100804d7*/
break; /*0x100804d9*/
case 6: /*0x100804d0*/
v57 = 1; /*0x100804db*/
break; /*0x100804e0*/
case 9: /*0x100804d0*/
v57 = 2; /*0x100804e2*/
break; /*0x100804e7*/
case 0xC: /*0x100804d0*/
v57 = 3; /*0x100804e9*/
break; /*0x100804e9*/
default:
goto LABEL_16;
}
v201 = v57; /*0x100804f3*/
v15 = sub_10095EE0(a1: 22, a2: v57, a3: 0, a4: 0); /*0x100804fc*/
if ( v15 != 0 ) /*0x10080503*/
goto LABEL_224; /*0x10080503*/
dword_1076FC7C = *(_DWORD *)a3; /*0x1008050b*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1076FC7C); /*0x10080511*/
return 0; /*0x10080522*/
case 0x10013u:
*(_DWORD *)a3 = dword_1076FC7C; /*0x10080529*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008052d*/
return 0; /*0x1008053e*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x1008053f*/
v201 = *(_DWORD *)a3; /*0x10080547*/
switch ( a2 ) /*0x10080551*/
{
case 1u: /*0x10080551*/
v59 = sub_10095EE0(a1: 220, a2: v58, a3: 0, a4: 0); /*0x10080568*/
CWnd::UnlockRenderTarget(this: v60); /*0x1008056a*/
result = v59; /*0x1008056f*/
break; /*0x1008057b*/
case 2u: /*0x10080551*/
v61 = sub_10095EE0(a1: 221, a2: v58, a3: 0, a4: 0); /*0x1008058c*/
CWnd::UnlockRenderTarget(this: v62); /*0x1008058e*/
result = v61; /*0x10080593*/
break; /*0x1008059f*/
case 3u: /*0x10080551*/
v63 = sub_10095EE0(a1: 222, a2: v58, a3: 0, a4: 0); /*0x100805b0*/
CWnd::UnlockRenderTarget(this: v64); /*0x100805b2*/
result = v63; /*0x100805b7*/
break; /*0x100805c3*/
case 4u: /*0x10080551*/
v65 = sub_10095EE0(a1: 223, a2: v58, a3: 0, a4: 0); /*0x100805d4*/
CWnd::UnlockRenderTarget(this: v66); /*0x100805d6*/
result = v65; /*0x100805db*/
break; /*0x100805e7*/
case 5u: /*0x10080551*/
v67 = sub_10095EE0(a1: 224, a2: v58, a3: 0, a4: 0); /*0x100805f8*/
CWnd::UnlockRenderTarget(this: v68); /*0x100805fa*/
result = v67; /*0x100805ff*/
break; /*0x1008060b*/
case 6u: /*0x10080551*/
v69 = sub_10095EE0(a1: 225, a2: v58, a3: 0, a4: 0); /*0x1008061c*/
CWnd::UnlockRenderTarget(this: v70); /*0x1008061e*/
result = v69; /*0x10080623*/
break; /*0x1008062f*/
case 7u: /*0x10080551*/
v71 = sub_10095EE0(a1: 226, a2: v58, a3: 0, a4: 0); /*0x10080640*/
CWnd::UnlockRenderTarget(this: v72); /*0x10080642*/
result = v71; /*0x10080647*/
break; /*0x10080653*/
case 8u: /*0x10080551*/
v73 = sub_10095EE0(a1: 227, a2: v58, a3: 0, a4: 0); /*0x10080664*/
CWnd::UnlockRenderTarget(this: v74); /*0x10080666*/
result = v73; /*0x1008066b*/
break; /*0x10080677*/
default:
goto LABEL_16;
}
return result; /*0x10080677*/
case 0x10015u:
v75 = sub_10095EE0(a1: 241, a2, a3: 0, a4: a3); /*0x10080688*/
CWnd::UnlockRenderTarget(this: v76); /*0x1008068a*/
return v75; /*0x1008069b*/
case 0x10016u:
v77 = sub_10095EE0(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x100806ae*/
CWnd::UnlockRenderTarget(this: v78); /*0x100806b0*/
return v77; /*0x100806c1*/
case 0x10017u:
v79 = sub_10095EE0(a1: 242, a2, a3: 0, a4: a3); /*0x100806d2*/
CWnd::UnlockRenderTarget(this: v80); /*0x100806d4*/
return v79; /*0x100806e5*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x100806e8*/
v201 = *(_DWORD *)a3; /*0x100806ea*/
if ( a2 != 0 ) /*0x100806ee*/
{
if ( a2 != 1 ) /*0x100806fa*/
goto LABEL_16; /*0x100806fa*/
v82 = sub_10095EE0(a1: 13, a2: v81, a3: 0, a4: 0); /*0x10080705*/
}
else
{
v82 = sub_10095EE0(a1: 9, a2: v81, a3: 0, a4: 0); /*0x100806f5*/
}
v15 = v82; /*0x1008070a*/
if ( v82 < 0 ) /*0x10080711*/
goto LABEL_224; /*0x10080711*/
*(&dword_1076FC94 + a2) = (CWnd *)v201; /*0x1008071b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10080722*/
return v15; /*0x10080733*/
case 0x10019u:
if ( a2 > 1 ) /*0x10080737*/
goto LABEL_16; /*0x10080737*/
v83 = *(&dword_1076FC94 + a2); /*0x1008073d*/
*(_DWORD *)a3 = v83; /*0x10080744*/
CWnd::UnlockRenderTarget(this: v83); /*0x10080748*/
return 0; /*0x10080759*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x1008075c*/
v201 = *(_DWORD *)a3; /*0x1008075e*/
if ( a2 == 0 ) /*0x10080762*/
{
switch ( v84 ) /*0x10080774*/
{
case 0: /*0x10080774*/
v85 = 0; /*0x1008077d*/
v199 = 0; /*0x1008077f*/
v198 = 10; /*0x10080780*/
goto LABEL_94; /*0x10080782*/
case 4: /*0x10080774*/
v85 = 5; /*0x100807b6*/
v199 = 5; /*0x100807bb*/
v198 = 10; /*0x100807bc*/
goto LABEL_94; /*0x100807be*/
case 8: /*0x10080774*/
v85 = 4; /*0x100807aa*/
v199 = 4; /*0x100807af*/
v198 = 10; /*0x100807b0*/
goto LABEL_94; /*0x100807b2*/
case 12: /*0x10080774*/
v85 = 3; /*0x1008079e*/
v199 = 3; /*0x100807a3*/
v198 = 10; /*0x100807a4*/
goto LABEL_94; /*0x100807a6*/
case 16: /*0x10080774*/
v85 = 2; /*0x10080792*/
v199 = 2; /*0x10080797*/
v198 = 10; /*0x10080798*/
goto LABEL_94; /*0x1008079a*/
case 18: /*0x10080774*/
v85 = 1; /*0x10080786*/
v199 = 1; /*0x1008078b*/
v198 = 10; /*0x1008078c*/
goto LABEL_94; /*0x1008078e*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x100807c3*/
goto LABEL_16; /*0x100807c3*/
switch ( v84 ) /*0x100807d2*/
{
case 0: /*0x100807d2*/
v85 = 0; /*0x100807d9*/
break; /*0x100807d9*/
case 2: /*0x100807d2*/
v85 = 5; /*0x1008082d*/
break; /*0x10080832*/
case 4: /*0x100807d2*/
v85 = 4; /*0x10080826*/
break; /*0x1008082b*/
case 6: /*0x100807d2*/
v85 = 3; /*0x1008081f*/
break; /*0x10080824*/
case 8: /*0x100807d2*/
v85 = 2; /*0x10080818*/
break; /*0x1008081d*/
case 9: /*0x100807d2*/
v85 = 1; /*0x10080811*/
break; /*0x10080816*/
default:
goto LABEL_16;
}
v199 = v85; /*0x100807dd*/
v198 = 14; /*0x100807de*/
LABEL_94:
v201 = v85; /*0x100807e0*/
v15 = sub_10095EE0(a1: v198, a2: v199, a3: 0, a4: 0); /*0x100807e9*/
if ( v15 < 0 ) /*0x100807f0*/
goto LABEL_224; /*0x100807f0*/
*(&dword_1076FC84 + a2) = *(CWnd **)a3; /*0x100807f8*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100807ff*/
return v15; /*0x10080810*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x10080836*/
goto LABEL_16; /*0x10080836*/
v86 = *(&dword_1076FC84 + a2); /*0x10080841*/
*(_DWORD *)a3 = v86; /*0x10080848*/
CWnd::UnlockRenderTarget(this: v86); /*0x1008084c*/
return 0; /*0x1008085d*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x10080860*/
v201 = *(_DWORD *)a3; /*0x10080862*/
if ( a2 != 0 ) /*0x10080866*/
{
if ( a2 != 1 ) /*0x10080872*/
goto LABEL_16; /*0x10080872*/
v88 = sub_10095EE0(a1: 15, a2: v87, a3: 0, a4: 0); /*0x1008087d*/
}
else
{
v88 = sub_10095EE0(a1: 11, a2: v87, a3: 0, a4: 0); /*0x1008086d*/
}
v15 = v88; /*0x10080882*/
if ( v88 < 0 ) /*0x10080889*/
goto LABEL_224; /*0x10080889*/
dword_1076FC8C[a2] = v201; /*0x10080893*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008089a*/
return v15; /*0x100808ab*/
case 0x1001Du:
if ( a2 > 1 ) /*0x100808ae*/
goto LABEL_16; /*0x100808ae*/
*(_DWORD *)a3 = dword_1076FC8C[a2]; /*0x100808c0*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100808c4*/
return 0; /*0x100808d5*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x100808d9*/
v5 = *(_BYTE *)a3 == 0; /*0x100808db*/
v89 = *(_BYTE *)(a3 + 2); /*0x100808dd*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x100808e0*/
v90 = *(_BYTE *)(a3 + 3); /*0x100808e4*/
v208[2] = v89; /*0x100808e7*/
v208[3] = v90; /*0x100808eb*/
if ( v5 ) /*0x100808ef*/
goto LABEL_16; /*0x100808ef*/
if ( (unsigned __int8)v3 <= 7u ) /*0x100808f8*/
{
v208[0] = 1 << (v3 - 1); /*0x1008090e*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x100808fd*/
goto LABEL_16; /*0x100808fd*/
v208[0] = 0; /*0x10080903*/
}
v15 = sub_10095EE0(a1: 8, a2, a3: 0, a4: (int)v208); /*0x10080920*/
if ( v15 < 0 ) /*0x10080927*/
goto LABEL_224; /*0x10080927*/
byte_1076FC9C = *(_BYTE *)a3; /*0x1008092f*/
LOBYTE(byte_1076FC9D) = *(_BYTE *)(a3 + 1); /*0x10080938*/
byte_1076FC9E = *(_BYTE *)(a3 + 2); /*0x10080940*/
LOBYTE(v3) = byte_1076FC9E; /*0x1008093d*/
byte_1076FC9F = *(_BYTE *)(a3 + 3); /*0x10080949*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008094f*/
return v15; /*0x10080960*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x100809ad*/
v15 = sub_10095EE0(a1: 72, a2: v201, a3: 0, a4: 0); /*0x100809b6*/
if ( v15 >= 0 ) /*0x100809bd*/
goto LABEL_208; /*0x100809bd*/
goto LABEL_224; /*0x100809bd*/
case 1u:
v91 = sub_10095EE0(a1: 73, a2: 0, a3: 0, a4: a3); /*0x100809f1*/
CWnd::UnlockRenderTarget(this: v92); /*0x100809f3*/
return v91; /*0x10080a04*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x10080a10*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x10080a14*/
v15 = sub_10095EE0(a1: 29, a2: v201, a3: v200, a4: 0); /*0x10080a1d*/
if ( v15 != 0 ) /*0x10080a24*/
goto LABEL_224; /*0x10080a24*/
dword_1076FC80 = *(_DWORD *)a3; /*0x10080a2c*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1076FC80); /*0x10080a32*/
return 0; /*0x10080a43*/
case 3u:
*(_DWORD *)a3 = dword_1076FC80; /*0x10080a4a*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10080a4e*/
return 0; /*0x10080a5f*/
case 4u:
v93 = *(_DWORD *)a3; /*0x10080a60*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x10080ad0*/
goto LABEL_16; /*0x10080ad0*/
v94 = *(_DWORD *)(a3 + 8); /*0x10080ad9*/
v210 = *(_DWORD *)(a3 + 4); /*0x10080adc*/
v95 = *(_DWORD *)(a3 + 12); /*0x10080ae0*/
v211 = v94; /*0x10080ae3*/
v96 = *(_DWORD *)(a3 + 16); /*0x10080ae7*/
v212 = v95; /*0x10080aea*/
v97 = *(_DWORD *)(a3 + 20); /*0x10080aee*/
v213 = v96; /*0x10080af1*/
v98 = *(_DWORD *)(a3 + 24); /*0x10080af5*/
v214 = v97; /*0x10080af8*/
v99 = *(_DWORD *)(a3 + 28); /*0x10080afc*/
v215 = v98; /*0x10080aff*/
v100 = *(_DWORD *)(a3 + 32); /*0x10080b03*/
v216 = v99; /*0x10080b06*/
v101 = *(_DWORD *)(a3 + 36); /*0x10080b0a*/
v217 = v100; /*0x10080b0d*/
v102 = *(_DWORD *)(a3 + 40); /*0x10080b11*/
v218 = v101; /*0x10080b14*/
v103 = *(_DWORD *)(a3 + 44); /*0x10080b18*/
v219 = v102; /*0x10080b1b*/
v104 = *(_DWORD *)(a3 + 48); /*0x10080b1f*/
v220 = v103; /*0x10080b22*/
v105 = *(_DWORD *)(a3 + 52); /*0x10080b26*/
v221 = v104; /*0x10080b29*/
v106 = *(_DWORD *)(a3 + 56); /*0x10080b2d*/
v222 = v105; /*0x10080b30*/
v107 = *(_DWORD *)(a3 + 60); /*0x10080b34*/
v223 = v106; /*0x10080b37*/
v224 = v107; /*0x10080b3b*/
LABEL_134:
if ( dword_1076FCE0 != 0 ) /*0x10080b45*/
v108 = 2; /*0x10080b4c*/
else
v108 = v93 & 1; /*0x10080b47*/
v201 = v108; /*0x10080b56*/
sub_10095EE0(a1: 43, a2: v108, a3: 0, a4: 0); /*0x10080b5a*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x10080b67*/
v207 = &v210; /*0x10080b6d*/
v15 = 0; /*0x10080b76*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x10080b7f*/
do /*0x10080bb5*/
{
if ( v15 < 0 ) /*0x10080b83*/
goto LABEL_224; /*0x10080b83*/
v111 = sub_10095EE0(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x10080b9c*/
v3 = (int)(v207 + 5); /*0x10080ba9*/
v15 = v111; /*0x10080baf*/
v207 += 5; /*0x10080bb1*/
}
while ( v110 < 3 ); /*0x10080bb5*/
if ( v111 >= 0 ) /*0x10080bb9*/
{
dword_1076FCA0 = *(_DWORD *)a3; /*0x10080bc1*/
dword_1076FCA4 = *(_DWORD *)(a3 + 4); /*0x10080bca*/
dword_1076FCA8 = *(_DWORD *)(a3 + 8); /*0x10080bd3*/
dword_1076FCAC = *(_DWORD *)(a3 + 12); /*0x10080bdb*/
dword_1076FCB0 = *(_DWORD *)(a3 + 16); /*0x10080be4*/
dword_1076FCB4 = *(_DWORD *)(a3 + 20); /*0x10080bed*/
dword_1076FCB8 = *(_DWORD *)(a3 + 24); /*0x10080bf5*/
dword_1076FCBC = *(_DWORD *)(a3 + 28); /*0x10080bfe*/
dword_1076FCC0 = *(_DWORD *)(a3 + 32); /*0x10080c07*/
dword_1076FCC4 = *(_DWORD *)(a3 + 36); /*0x10080c0f*/
dword_1076FCC8 = *(_DWORD *)(a3 + 40); /*0x10080c18*/
dword_1076FCCC = *(_DWORD *)(a3 + 44); /*0x10080c21*/
dword_1076FCD0 = *(_DWORD *)(a3 + 48); /*0x10080c29*/
dword_1076FCD4 = *(_DWORD *)(a3 + 52); /*0x10080c32*/
dword_1076FCD8 = *(CWnd **)(a3 + 56); /*0x10080c3b*/
dword_1076FCDC = *(_DWORD *)(a3 + 60); /*0x10080c43*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1076FCDC); /*0x10080c49*/
return v15; /*0x10080c5a*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10081895*/
return v15; /*0x1008189a*/
}
v210 = (int)&_ImageBase; /*0x10080a8a*/
v215 = (int)&_ImageBase; /*0x10080a8e*/
v220 = (int)&_ImageBase; /*0x10080a92*/
}
else
{
v210 = 1024; /*0x10080a66*/
v215 = 4096; /*0x10080a6e*/
v220 = 0x4000; /*0x10080a76*/
}
v211 = 0; /*0x10080a96*/
v212 = 0; /*0x10080a9a*/
v213 = 0; /*0x10080a9e*/
v214 = 0; /*0x10080aa2*/
v216 = 0; /*0x10080aa6*/
v217 = 0; /*0x10080aaa*/
v218 = 0; /*0x10080aae*/
v219 = 0; /*0x10080ab2*/
v221 = 0; /*0x10080ab6*/
v222 = 0; /*0x10080aba*/
v223 = 0; /*0x10080abe*/
v224 = 0; /*0x10080ac2*/
goto LABEL_134; /*0x10080ac6*/
case 5u:
*(_DWORD *)a3 = dword_1076FCA0; /*0x10080c61*/
*(_DWORD *)(a3 + 4) = dword_1076FCA4; /*0x10080c68*/
*(_DWORD *)(a3 + 8) = dword_1076FCA8; /*0x10080c71*/
*(_DWORD *)(a3 + 12) = dword_1076FCAC; /*0x10080c7a*/
*(_DWORD *)(a3 + 16) = dword_1076FCB0; /*0x10080c82*/
*(_DWORD *)(a3 + 20) = dword_1076FCB4; /*0x10080c8b*/
*(_DWORD *)(a3 + 24) = dword_1076FCB8; /*0x10080c94*/
*(_DWORD *)(a3 + 28) = dword_1076FCBC; /*0x10080c9c*/
*(_DWORD *)(a3 + 32) = dword_1076FCC0; /*0x10080ca5*/
*(_DWORD *)(a3 + 36) = dword_1076FCC4; /*0x10080cae*/
*(_DWORD *)(a3 + 40) = dword_1076FCC8; /*0x10080cb6*/
*(_DWORD *)(a3 + 44) = dword_1076FCCC; /*0x10080cbf*/
*(_DWORD *)(a3 + 48) = dword_1076FCD0; /*0x10080cc8*/
*(_DWORD *)(a3 + 52) = dword_1076FCD4; /*0x10080cd0*/
v112 = dword_1076FCD8; /*0x10080cd3*/
*(_DWORD *)(a3 + 56) = dword_1076FCD8; /*0x10080cd9*/
*(_DWORD *)(a3 + 60) = dword_1076FCDC; /*0x10080ce2*/
CWnd::UnlockRenderTarget(this: v112); /*0x10080ce7*/
return 0; /*0x10080cf8*/
case 6u:
v201 = *(_DWORD *)a3; /*0x1008122a*/
v15 = sub_10095EE0(a1: 70, a2: v201, a3: 0, a4: 0); /*0x10081233*/
if ( v15 >= 0 ) /*0x1008123a*/
goto LABEL_208; /*0x1008123a*/
goto LABEL_224; /*0x1008123a*/
case 7u:
v151 = sub_10095EE0(a1: 71, a2: 0, a3: 0, a4: a3); /*0x1008126e*/
CWnd::UnlockRenderTarget(this: v152); /*0x10081270*/
return v151; /*0x10081281*/
case 8u:
v153 = sub_10095EE0(a1: 33, a2: 0, a3: 0, a4: a3); /*0x1008128f*/
CWnd::UnlockRenderTarget(this: v154); /*0x10081291*/
return v153; /*0x100812a2*/
case 9u:
v155 = sub_10095EE0(a1: 34, a2: 0, a3: 0, a4: a3); /*0x100812b0*/
CWnd::UnlockRenderTarget(this: v156); /*0x100812b2*/
return v155; /*0x100812c3*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x100812c4*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x100812c8*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x100812e5*/
goto LABEL_16; /*0x100812e5*/
if ( v157 < 18 ) /*0x100812ed*/
{
if ( v157 < 12 ) /*0x100812f8*/
v204 = v157 >= 6; /*0x10081306*/
else
v204 = 2; /*0x100812fa*/
}
else
{
v204 = 3; /*0x100812ef*/
}
if ( (char)v3 < 18 ) /*0x1008130d*/
{
if ( (char)v3 < 12 ) /*0x10081319*/
v206 = (char)v3 >= 6; /*0x10081328*/
else
v206 = 2; /*0x1008131b*/
}
else
{
v206 = 3; /*0x1008130f*/
}
if ( v157 > 0 ) /*0x1008132e*/
v157 = 0; /*0x10081330*/
if ( (char)v3 > 0 ) /*0x10081334*/
LOBYTE(v3) = 0; /*0x10081336*/
v203 = byte_10363C08[4 * (char)(v157 + 96)]; /*0x10081344*/
v205 = byte_10363C08[4 * (char)(v3 + 96)]; /*0x1008135e*/
v15 = sub_10095EE0(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x10081367*/
if ( v15 < 0 ) /*0x1008136e*/
goto LABEL_224; /*0x1008136e*/
byte_1076FD7C = *(_BYTE *)a3; /*0x10081376*/
byte_1076FD7D = *(_BYTE *)(a3 + 1); /*0x1008137e*/
LOBYTE(v3) = byte_1076FD7D; /*0x1008137b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10081384*/
return v15; /*0x10081395*/
case 0xBu:
*(_BYTE *)a3 = byte_1076FD7C; /*0x1008139c*/
*(_BYTE *)(a3 + 1) = byte_1076FD7D; /*0x100813a3*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100813a8*/
return 0; /*0x100813b9*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x10080cfd*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x10080dde*/
goto LABEL_16; /*0x10080dde*/
v114 = *(_DWORD *)(a3 + 8); /*0x10080de7*/
v210 = *(_DWORD *)(a3 + 4); /*0x10080dea*/
v115 = *(_DWORD *)(a3 + 12); /*0x10080dee*/
v211 = v114; /*0x10080df1*/
v116 = *(_DWORD *)(a3 + 16); /*0x10080df5*/
v212 = v115; /*0x10080df8*/
v117 = *(_DWORD *)(a3 + 20); /*0x10080dfc*/
v213 = v116; /*0x10080dff*/
v118 = *(_DWORD *)(a3 + 24); /*0x10080e03*/
v214 = v117; /*0x10080e06*/
v119 = *(_DWORD *)(a3 + 28); /*0x10080e0a*/
v215 = v118; /*0x10080e0d*/
v120 = *(_DWORD *)(a3 + 32); /*0x10080e11*/
v216 = v119; /*0x10080e14*/
v121 = *(_DWORD *)(a3 + 36); /*0x10080e18*/
v217 = v120; /*0x10080e1b*/
v122 = *(_DWORD *)(a3 + 40); /*0x10080e1f*/
v218 = v121; /*0x10080e22*/
v123 = *(_DWORD *)(a3 + 44); /*0x10080e26*/
v219 = v122; /*0x10080e29*/
v124 = *(_DWORD *)(a3 + 48); /*0x10080e2d*/
v220 = v123; /*0x10080e30*/
v125 = *(_DWORD *)(a3 + 52); /*0x10080e34*/
v221 = v124; /*0x10080e37*/
v126 = *(_DWORD *)(a3 + 56); /*0x10080e3b*/
v222 = v125; /*0x10080e3e*/
v127 = *(_DWORD *)(a3 + 60); /*0x10080e42*/
v223 = v126; /*0x10080e45*/
v128 = *(__int16 **)(a3 + 64); /*0x10080e49*/
v224 = v127; /*0x10080e4c*/
v129 = *(_DWORD *)(a3 + 68); /*0x10080e50*/
v225 = v128; /*0x10080e53*/
v130 = *(_DWORD *)(a3 + 72); /*0x10080e57*/
v226 = v129; /*0x10080e5a*/
v131 = *(_DWORD *)(a3 + 76); /*0x10080e5e*/
v227 = v130; /*0x10080e61*/
v132 = *(_DWORD *)(a3 + 80); /*0x10080e65*/
v228 = v131; /*0x10080e68*/
v133 = *(__int16 **)(a3 + 84); /*0x10080e6c*/
v229 = v132; /*0x10080e6f*/
v134 = *(_DWORD *)(a3 + 88); /*0x10080e73*/
v230 = v133; /*0x10080e76*/
v135 = *(_DWORD *)(a3 + 92); /*0x10080e7a*/
v231 = v134; /*0x10080e7d*/
v136 = *(_DWORD *)(a3 + 96); /*0x10080e81*/
v232 = v135; /*0x10080e84*/
v137 = *(_DWORD *)(a3 + 100); /*0x10080e8b*/
v233 = v136; /*0x10080e8e*/
v138 = *(__int16 **)(a3 + 104); /*0x10080e95*/
v234 = v137; /*0x10080e98*/
v139 = *(_DWORD *)(a3 + 108); /*0x10080e9f*/
v235 = v138; /*0x10080ea2*/
v140 = *(_DWORD *)(a3 + 112); /*0x10080ea9*/
v236 = v139; /*0x10080eac*/
v141 = *(_DWORD *)(a3 + 116); /*0x10080eb3*/
v237 = v140; /*0x10080eb6*/
v142 = *(_DWORD *)(a3 + 120); /*0x10080ebd*/
v238 = v141; /*0x10080ec0*/
v143 = *(__int16 **)(a3 + 124); /*0x10080ec7*/
v239 = v142; /*0x10080eca*/
v144 = *(_DWORD *)(a3 + 128); /*0x10080ed1*/
v240 = v143; /*0x10080ed7*/
v145 = *(_DWORD *)(a3 + 132); /*0x10080ede*/
v241 = v144; /*0x10080ee4*/
v146 = *(_DWORD *)(a3 + 136); /*0x10080eeb*/
v242 = v145; /*0x10080ef1*/
v147 = *(_DWORD *)(a3 + 140); /*0x10080ef8*/
v113 = 2; /*0x10080efe*/
v201 = 2; /*0x10080f03*/
v243 = v146; /*0x10080f07*/
v244 = v147; /*0x10080f0e*/
}
else
{
v113 = dword_1076FCA0 != 0 && dword_1076FCA0 != 2; /*0x10080d18*/
v201 = v113; /*0x10080d1f*/
v210 = (int)&_ImageBase; /*0x10080d23*/
v211 = 0; /*0x10080d27*/
v212 = 0; /*0x10080d2b*/
v213 = 0; /*0x10080d2f*/
v214 = 0; /*0x10080d33*/
v215 = (int)&_ImageBase; /*0x10080d37*/
v216 = 0; /*0x10080d3b*/
v217 = 0; /*0x10080d3f*/
v218 = 0; /*0x10080d43*/
v219 = 0; /*0x10080d47*/
v220 = (int)&_ImageBase; /*0x10080d4b*/
v221 = 0; /*0x10080d4f*/
v222 = 0; /*0x10080d53*/
v223 = 0; /*0x10080d57*/
v224 = 0; /*0x10080d5b*/
v225 = &_ImageBase; /*0x10080d5f*/
v226 = 0; /*0x10080d63*/
v227 = 0; /*0x10080d67*/
v228 = 0; /*0x10080d6b*/
v229 = 0; /*0x10080d6f*/
v230 = &_ImageBase; /*0x10080d73*/
v231 = 0; /*0x10080d77*/
v232 = 0; /*0x10080d7b*/
v233 = 0; /*0x10080d82*/
v234 = 0; /*0x10080d89*/
v235 = &_ImageBase; /*0x10080d90*/
v236 = 0; /*0x10080d97*/
v237 = 0; /*0x10080d9e*/
v238 = 0; /*0x10080da5*/
v239 = 0; /*0x10080dac*/
v240 = &_ImageBase; /*0x10080db3*/
v241 = 0; /*0x10080dba*/
v242 = 0; /*0x10080dc1*/
v243 = 0; /*0x10080dc8*/
v244 = 0; /*0x10080dcf*/
}
v15 = sub_10095EE0(a1: 43, a2: v113, a3: 0, a4: 0); /*0x10080f1f*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x10080f2d*/
goto LABEL_157; /*0x10080f2d*/
v15 = 0; /*0x10080f33*/
v148 = 0; /*0x10080f35*/
v207 = &v210; /*0x10080f37*/
while ( v15 >= 0 ) /*0x10080f42*/
{
v149 = sub_10095EE0(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x10080f54*/
++v148; /*0x10080f60*/
v3 = (int)(v207 + 5); /*0x10080f61*/
v15 = v149; /*0x10080f67*/
v207 += 5; /*0x10080f69*/
if ( v148 >= 7 ) /*0x10080f6d*/
{
if ( v149 < 0 ) /*0x10080f71*/
goto LABEL_224; /*0x10080f71*/
LABEL_157:
dword_1076FCE0 = *(_DWORD *)a3; /*0x10080f77*/
off_1076FCE4 = *(__int16 **)(a3 + 4); /*0x10080f82*/
dword_1076FCE8 = *(_DWORD *)(a3 + 8); /*0x10080f8a*/
dword_1076FCEC = *(_DWORD *)(a3 + 12); /*0x10080f93*/
dword_1076FCF0 = *(_DWORD *)(a3 + 16); /*0x10080f9c*/
dword_1076FCF4 = *(_DWORD *)(a3 + 20); /*0x10080fa4*/
off_1076FCF8 = *(__int16 **)(a3 + 24); /*0x10080fad*/
dword_1076FCFC = *(_DWORD *)(a3 + 28); /*0x10080fb6*/
dword_1076FD00 = *(_DWORD *)(a3 + 32); /*0x10080fbe*/
dword_1076FD04 = *(_DWORD *)(a3 + 36); /*0x10080fc7*/
dword_1076FD08 = *(_DWORD *)(a3 + 40); /*0x10080fd0*/
off_1076FD0C = *(__int16 **)(a3 + 44); /*0x10080fd8*/
dword_1076FD10 = *(_DWORD *)(a3 + 48); /*0x10080fe1*/
dword_1076FD14 = *(_DWORD *)(a3 + 52); /*0x10080fea*/
dword_1076FD18 = *(_DWORD *)(a3 + 56); /*0x10080ff2*/
dword_1076FD1C = *(_DWORD *)(a3 + 60); /*0x10080ffb*/
off_1076FD20 = *(__int16 **)(a3 + 64); /*0x10081004*/
dword_1076FD24 = *(_DWORD *)(a3 + 68); /*0x1008100c*/
dword_1076FD28 = *(_DWORD *)(a3 + 72); /*0x10081015*/
dword_1076FD2C = *(_DWORD *)(a3 + 76); /*0x1008101e*/
dword_1076FD30 = *(_DWORD *)(a3 + 80); /*0x10081026*/
off_1076FD34 = *(__int16 **)(a3 + 84); /*0x1008102f*/
dword_1076FD38 = *(_DWORD *)(a3 + 88); /*0x10081038*/
dword_1076FD3C = *(_DWORD *)(a3 + 92); /*0x10081040*/
dword_1076FD40 = *(_DWORD *)(a3 + 96); /*0x10081049*/
dword_1076FD44 = *(_DWORD *)(a3 + 100); /*0x10081052*/
off_1076FD48 = *(__int16 **)(a3 + 104); /*0x1008105a*/
dword_1076FD4C = *(_DWORD *)(a3 + 108); /*0x10081063*/
dword_1076FD50 = *(_DWORD *)(a3 + 112); /*0x1008106c*/
dword_1076FD54 = *(_DWORD *)(a3 + 116); /*0x10081074*/
dword_1076FD58 = *(_DWORD *)(a3 + 120); /*0x1008107d*/
off_1076FD5C = *(__int16 **)(a3 + 124); /*0x10081086*/
dword_1076FD60 = *(_DWORD *)(a3 + 128); /*0x10081091*/
dword_1076FD64 = *(_DWORD *)(a3 + 132); /*0x1008109d*/
dword_1076FD68 = *(_DWORD *)(a3 + 136); /*0x100810a9*/
dword_1076FD6C = *(CWnd **)(a3 + 140); /*0x100810b4*/
CWnd::UnlockRenderTarget(this: dword_1076FD6C); /*0x100810ba*/
return v15; /*0x100810cb*/
}
}
goto LABEL_224; /*0x10080f42*/
case 0xDu:
*(_DWORD *)a3 = dword_1076FCE0; /*0x100810d2*/
*(_DWORD *)(a3 + 4) = off_1076FCE4; /*0x100810d9*/
*(_DWORD *)(a3 + 8) = dword_1076FCE8; /*0x100810e2*/
*(_DWORD *)(a3 + 12) = dword_1076FCEC; /*0x100810eb*/
*(_DWORD *)(a3 + 16) = dword_1076FCF0; /*0x100810f3*/
*(_DWORD *)(a3 + 20) = dword_1076FCF4; /*0x100810fc*/
*(_DWORD *)(a3 + 24) = off_1076FCF8; /*0x10081105*/
*(_DWORD *)(a3 + 28) = dword_1076FCFC; /*0x1008110d*/
*(_DWORD *)(a3 + 32) = dword_1076FD00; /*0x10081116*/
*(_DWORD *)(a3 + 36) = dword_1076FD04; /*0x1008111f*/
*(_DWORD *)(a3 + 40) = dword_1076FD08; /*0x10081127*/
*(_DWORD *)(a3 + 44) = off_1076FD0C; /*0x10081130*/
*(_DWORD *)(a3 + 48) = dword_1076FD10; /*0x10081139*/
*(_DWORD *)(a3 + 52) = dword_1076FD14; /*0x10081141*/
*(_DWORD *)(a3 + 56) = dword_1076FD18; /*0x1008114a*/
*(_DWORD *)(a3 + 60) = dword_1076FD1C; /*0x10081153*/
*(_DWORD *)(a3 + 64) = off_1076FD20; /*0x1008115b*/
*(_DWORD *)(a3 + 68) = dword_1076FD24; /*0x10081164*/
*(_DWORD *)(a3 + 72) = dword_1076FD28; /*0x1008116d*/
*(_DWORD *)(a3 + 76) = dword_1076FD2C; /*0x10081175*/
*(_DWORD *)(a3 + 80) = dword_1076FD30; /*0x1008117e*/
*(_DWORD *)(a3 + 84) = off_1076FD34; /*0x10081187*/
*(_DWORD *)(a3 + 88) = dword_1076FD38; /*0x1008118f*/
*(_DWORD *)(a3 + 92) = dword_1076FD3C; /*0x10081198*/
*(_DWORD *)(a3 + 96) = dword_1076FD40; /*0x100811a1*/
*(_DWORD *)(a3 + 100) = dword_1076FD44; /*0x100811a9*/
*(_DWORD *)(a3 + 104) = off_1076FD48; /*0x100811b2*/
*(_DWORD *)(a3 + 108) = dword_1076FD4C; /*0x100811bb*/
*(_DWORD *)(a3 + 112) = dword_1076FD50; /*0x100811c3*/
*(_DWORD *)(a3 + 116) = dword_1076FD54; /*0x100811cc*/
*(_DWORD *)(a3 + 120) = dword_1076FD58; /*0x100811d5*/
*(_DWORD *)(a3 + 124) = off_1076FD5C; /*0x100811dd*/
*(_DWORD *)(a3 + 128) = dword_1076FD60; /*0x100811e6*/
*(_DWORD *)(a3 + 132) = dword_1076FD64; /*0x100811f2*/
*(_DWORD *)(a3 + 136) = dword_1076FD68; /*0x100811fd*/
v150 = dword_1076FD6C; /*0x10081203*/
*(_DWORD *)(a3 + 140) = dword_1076FD6C; /*0x10081209*/
CWnd::UnlockRenderTarget(this: v150); /*0x10081211*/
return 0; /*0x10081222*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x100813bc*/
{
if ( a2 != 1 ) /*0x100813bf*/
goto LABEL_16; /*0x100813bf*/
v158 = sub_10095EE0(a1: 96, a2: 0, a3: 0, a4: a3); /*0x100813e5*/
CWnd::UnlockRenderTarget(this: v159); /*0x100813e7*/
return v158; /*0x100813ec*/
}
else
{
v160 = sub_10095EE0(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1008140c*/
CWnd::UnlockRenderTarget(this: v161); /*0x1008140e*/
return v160; /*0x10081413*/
}
case 0x10031u:
switch ( a2 ) /*0x10081425*/
{
case 0u: /*0x10081425*/
v15 = sub_10095EE0(a1: 60, a2: 0, a3: 0, a4: 0); /*0x10081436*/
if ( v15 < 0 ) /*0x1008143d*/
goto LABEL_224; /*0x1008143d*/
goto LABEL_208; /*0x1008143d*/
case 1u: /*0x10081425*/
v201 = *(_DWORD *)a3; /*0x1008146b*/
v15 = sub_10095EE0(a1: 66, a2: v201, a3: 0, a4: 0); /*0x10081474*/
if ( v15 < 0 ) /*0x1008147b*/
goto LABEL_224; /*0x1008147b*/
goto LABEL_208; /*0x1008147b*/
case 2u: /*0x10081425*/
v162 = sub_10095EE0(a1: 67, a2: 0, a3: 0, a4: a3); /*0x100814af*/
CWnd::UnlockRenderTarget(this: v163); /*0x100814b1*/
return v162; /*0x100814c2*/
case 3u: /*0x10081425*/
v164 = sub_10095EE0(a1: 68, a2: 0, a3: 0, a4: a3); /*0x100814d0*/
CWnd::UnlockRenderTarget(this: v165); /*0x100814d2*/
return v164; /*0x100814e3*/
case 4u: /*0x10081425*/
v166 = sub_10095EE0(a1: 37, a2: 0, a3: 0, a4: a3); /*0x100814f1*/
CWnd::UnlockRenderTarget(this: v167); /*0x100814f3*/
return v166; /*0x10081504*/
case 5u: /*0x10081425*/
v201 = *(_DWORD *)a3; /*0x1008150c*/
v15 = sub_10095EE0(a1: 74, a2: v201, a3: 0, a4: 0); /*0x10081515*/
if ( v15 < 0 ) /*0x1008151c*/
goto LABEL_224; /*0x1008151c*/
goto LABEL_208; /*0x1008151c*/
case 6u: /*0x10081425*/
v168 = sub_10095EE0(a1: 75, a2: 0, a3: 0, a4: a3); /*0x10081550*/
CWnd::UnlockRenderTarget(this: v169); /*0x10081552*/
return v168; /*0x10081563*/
case 7u: /*0x10081425*/
v15 = sub_10095EE0(a1: 84, a2: 0, a3: 0, a4: a3); /*0x1008156e*/
if ( v15 < 0 ) /*0x10081575*/
goto LABEL_224; /*0x10081575*/
goto LABEL_208; /*0x10081575*/
case 8u: /*0x10081425*/
v170 = sub_10095EE0(a1: 85, a2: 0, a3: 0, a4: a3); /*0x100815a9*/
CWnd::UnlockRenderTarget(this: v171); /*0x100815ab*/
return v170; /*0x100815bc*/
case 9u: /*0x10081425*/
v15 = sub_10095EE0(a1: 86, a2: 0, a3: 0, a4: a3); /*0x100815c7*/
if ( v15 < 0 ) /*0x100815ce*/
goto LABEL_224; /*0x100815ce*/
goto LABEL_208; /*0x100815ce*/
case 0xAu: /*0x10081425*/
v172 = sub_10095EE0(a1: 87, a2: 0, a3: 0, a4: a3); /*0x10081602*/
CWnd::UnlockRenderTarget(this: v173); /*0x10081604*/
return v172; /*0x10081615*/
case 0xCu: /*0x10081425*/
v201 = *(_DWORD *)a3; /*0x1008161d*/
v15 = sub_10095EE0(a1: 89, a2: v201, a3: 0, a4: 0); /*0x10081626*/
if ( v15 < 0 ) /*0x1008162d*/
goto LABEL_224; /*0x1008162d*/
LABEL_208:
v174 = sub_10095EE0(a1: 88, a2: 0, a3: 0, a4: 0); /*0x10081633*/
CWnd::UnlockRenderTarget(this: v175); /*0x10081642*/
result = v174; /*0x10081647*/
break; /*0x10081653*/
case 0xDu: /*0x10081425*/
v176 = sub_10095EE0(a1: 90, a2: 0, a3: 0, a4: a3); /*0x10081661*/
CWnd::UnlockRenderTarget(this: v177); /*0x10081663*/
result = v176; /*0x10081668*/
break; /*0x10081674*/
case 0xEu: /*0x10081425*/
v178 = sub_10095EE0(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10081688*/
CWnd::UnlockRenderTarget(this: v179); /*0x1008168a*/
result = v178; /*0x1008168f*/
break; /*0x1008169b*/
case 0xFu: /*0x10081425*/
v180 = sub_10095EE0(a1: 103, a2: 0, a3: 0, a4: a3); /*0x100816a9*/
CWnd::UnlockRenderTarget(this: v181); /*0x100816ab*/
result = v180; /*0x100816b0*/
break; /*0x100816bc*/
default:
goto LABEL_16;
}
return result; /*0x100816bc*/
case 0x10032u:
*(_BYTE *)a3 = byte_1076FC9C; /*0x10080966*/
LOBYTE(v3) = (_BYTE)byte_1076FC9D; /*0x10080968*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_1076FC9D; /*0x1008096e*/
*(_BYTE *)(a3 + 2) = byte_1076FC9E; /*0x10080977*/
*(_BYTE *)(a3 + 3) = byte_1076FC9F; /*0x1008097f*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10080984*/
return 0; /*0x10080995*/
case 0x10033u:
v15 = sub_10095EE0(a1: 35, a2, a3: 0, a4: a3); /*0x100816c7*/
if ( v15 < 0 ) /*0x100816ce*/
goto LABEL_224; /*0x100816ce*/
byte_1076FD70 = *(_BYTE *)a3; /*0x100816d6*/
byte_1076FD71 = *(_BYTE *)(a3 + 1); /*0x100816df*/
byte_1076FD72 = *(_BYTE *)(a3 + 2); /*0x100816e8*/
LOBYTE(byte_1076FD73) = *(_BYTE *)(a3 + 3); /*0x100816f0*/
LOBYTE(v3) = (_BYTE)byte_1076FD73; /*0x100816ed*/
byte_1076FD74 = *(_BYTE *)(a3 + 4); /*0x100816f9*/
dword_1076FD78 = *(_DWORD *)(a3 + 8); /*0x10081702*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10081707*/
return v15; /*0x10081718*/
case 0x10034u:
*(_BYTE *)a3 = byte_1076FD70; /*0x1008171f*/
*(_BYTE *)(a3 + 1) = byte_1076FD71; /*0x10081727*/
*(_BYTE *)(a3 + 2) = byte_1076FD72; /*0x1008172f*/
LOBYTE(v3) = (_BYTE)byte_1076FD73; /*0x10081732*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_1076FD73; /*0x10081738*/
*(_BYTE *)(a3 + 4) = byte_1076FD74; /*0x10081741*/
*(_DWORD *)(a3 + 8) = dword_1076FD78; /*0x10081749*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008174e*/
return 0; /*0x1008175f*/
case 0x10035u:
v182 = sub_10095EE0(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10081776*/
CWnd::UnlockRenderTarget(this: v183); /*0x10081778*/
return v182; /*0x10081789*/
case 0x10036u:
v184 = sub_10095EE0(a1: 244, a2: 0, a3: 0, a4: a3); /*0x1008179a*/
CWnd::UnlockRenderTarget(this: v185); /*0x1008179c*/
return v184; /*0x100817ad*/
case 0x10037u:
v186 = sub_10095EE0(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100817c4*/
CWnd::UnlockRenderTarget(this: v187); /*0x100817c6*/
return v186; /*0x100817d7*/
case 0x10038u:
v188 = sub_10095EE0(a1: 246, a2: 0, a3: 0, a4: a3); /*0x100817e8*/
CWnd::UnlockRenderTarget(this: v189); /*0x100817ea*/
return v188; /*0x100817fb*/
case 0x10039u:
v190 = sub_10095EE0(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10081812*/
CWnd::UnlockRenderTarget(this: v191); /*0x10081814*/
return v190; /*0x10081825*/
case 0x1003Au:
v192 = sub_10095EE0(a1: 248, a2: 0, a3: 0, a4: a3); /*0x10081836*/
CWnd::UnlockRenderTarget(this: v193); /*0x10081838*/
return v192; /*0x10081849*/
case 0x1003Bu:
v194 = sub_10095EE0(a1: 249, a2: 0, a3: 0, a4: a3); /*0x1008185a*/
CWnd::UnlockRenderTarget(this: v195); /*0x1008185c*/
return v194; /*0x1008186d*/
case 0x1003Cu:
v196 = sub_10095EE0(a1: 250, a2: 0, a3: 0, a4: a3); /*0x1008187e*/
CWnd::UnlockRenderTarget(this: v197); /*0x10081880*/
return v196; /*0x10081891*/
default:
LABEL_223:
v15 = -1; /*0x10081892*/
goto LABEL_224; /*0x10081892*/
}
}
if ( a1 == 0x10000 ) /*0x1007fdf7*/
{
v15 = sub_10095EE0(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1007ff7c*/
if ( v15 == 0 ) /*0x1007ff83*/
{
dword_1076FC84 = nullptr; /*0x1007ff8e*/
dword_1076FC88 = 0; /*0x1007ff94*/
dword_1076FC8C[0] = 0; /*0x1007ff9a*/
dword_1076FC90 = 0; /*0x1007ffa0*/
dword_1076FC94 = nullptr; /*0x1007ffa6*/
dword_1076FC98 = 0; /*0x1007ffac*/
dword_1076FC7C = 0; /*0x1007ffb2*/
byte_1076FC9C = 1; /*0x1007ffb8*/
LOBYTE(byte_1076FC9D) = 0; /*0x1007ffbf*/
byte_1076FC9E = 0; /*0x1007ffc5*/
byte_1076FC9F = 0; /*0x1007ffcb*/
dword_1076FC80 = 0; /*0x1007ffd1*/
dword_1076FCA0 = 0; /*0x1007ffd7*/
dword_1076FCA4 = 1024; /*0x1007ffdd*/
dword_1076FCA8 = 0; /*0x1007ffe7*/
dword_1076FCAC = 0; /*0x1007ffed*/
dword_1076FCB0 = 0; /*0x1007fff3*/
dword_1076FCB4 = 0; /*0x1007fff9*/
dword_1076FCB8 = 4096; /*0x1007ffff*/
dword_1076FCBC = 0; /*0x10080009*/
dword_1076FCC0 = 0; /*0x1008000f*/
dword_1076FCC4 = 0; /*0x10080015*/
dword_1076FCC8 = 0; /*0x1008001b*/
dword_1076FCCC = 0x4000; /*0x10080021*/
dword_1076FCD0 = 0; /*0x1008002b*/
dword_1076FCD4 = 0; /*0x10080031*/
dword_1076FCD8 = nullptr; /*0x10080037*/
dword_1076FCDC = 0; /*0x1008003d*/
dword_1076FCE0 = 0; /*0x10080043*/
off_1076FCE4 = &_ImageBase; /*0x10080049*/
dword_1076FCE8 = 0; /*0x1008004f*/
dword_1076FCEC = 0; /*0x10080055*/
dword_1076FCF0 = 0; /*0x1008005b*/
dword_1076FCF4 = 0; /*0x10080061*/
off_1076FCF8 = &_ImageBase; /*0x10080067*/
dword_1076FCFC = 0; /*0x1008006d*/
dword_1076FD00 = 0; /*0x10080073*/
dword_1076FD04 = 0; /*0x10080079*/
dword_1076FD08 = 0; /*0x1008007f*/
off_1076FD0C = &_ImageBase; /*0x10080085*/
dword_1076FD10 = 0; /*0x1008008b*/
dword_1076FD14 = 0; /*0x10080091*/
dword_1076FD18 = 0; /*0x10080097*/
dword_1076FD1C = 0; /*0x1008009d*/
off_1076FD20 = &_ImageBase; /*0x100800a3*/
dword_1076FD24 = 0; /*0x100800a9*/
dword_1076FD28 = 0; /*0x100800af*/
dword_1076FD2C = 0; /*0x100800b5*/
dword_1076FD30 = 0; /*0x100800bb*/
off_1076FD34 = &_ImageBase; /*0x100800c1*/
dword_1076FD38 = 0; /*0x100800c7*/
dword_1076FD3C = 0; /*0x100800cd*/
dword_1076FD40 = 0; /*0x100800d3*/
dword_1076FD44 = 0; /*0x100800d9*/
off_1076FD48 = &_ImageBase; /*0x100800df*/
dword_1076FD4C = 0; /*0x100800e5*/
dword_1076FD50 = 0; /*0x100800eb*/
dword_1076FD54 = 0; /*0x100800f1*/
dword_1076FD58 = 0; /*0x100800f7*/
off_1076FD5C = &_ImageBase; /*0x100800fd*/
dword_1076FD60 = 0; /*0x10080103*/
dword_1076FD64 = 0; /*0x10080109*/
dword_1076FD68 = 0; /*0x1008010f*/
dword_1076FD6C = nullptr; /*0x10080115*/
byte_1076FD70 = 0; /*0x1008011b*/
byte_1076FD71 = 0; /*0x10080121*/
byte_1076FD72 = 0; /*0x10080127*/
LOBYTE(byte_1076FD73) = 0; /*0x1008012d*/
byte_1076FD74 = 0; /*0x10080133*/
dword_1076FD78 = 48000; /*0x10080139*/
byte_1076FD7C = 0; /*0x10080143*/
byte_1076FD7D = 0; /*0x10080149*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x1008014f*/
return 0; /*0x10080160*/
}
goto LABEL_224; /*0x1007ff83*/
}
switch ( a1 ) /*0x1007fe07*/
{
case 1u: /*0x1007fe07*/
sub_10095EE0(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x1007fe60*/
*(_BYTE *)a3 = v202; /*0x1007fe76*/
sub_10095EE0(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x1007fe78*/
*(_BYTE *)(a3 + 1) = v202; /*0x1007fe8b*/
sub_10095EE0(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x1007fe8e*/
CWnd::UnlockRenderTarget(this: v6); /*0x1007fe98*/
result = 0; /*0x1007fe9d*/
break; /*0x1007fea9*/
case 2u: /*0x1007fe07*/
v7 = sub_10095EE0(a1: 31, a2: 0, a3: 0, a4: a3); /*0x1007feb7*/
CWnd::UnlockRenderTarget(this: v8); /*0x1007feb9*/
result = v7; /*0x1007febe*/
break; /*0x1007feca*/
case 3u: /*0x1007fe07*/
v9 = sub_10095EE0(a1: 97, a2: 0, a3: 0, a4: a3); /*0x1007fed8*/
CWnd::UnlockRenderTarget(this: v10); /*0x1007feda*/
result = v9; /*0x1007fedf*/
break; /*0x1007feeb*/
case 4u: /*0x1007fe07*/
v11 = sub_10095EE0(a1: 38, a2, a3: 0, a4: a3); /*0x1007ff00*/
CWnd::UnlockRenderTarget(this: v12); /*0x1007ff02*/
result = v11; /*0x1007ff07*/
break; /*0x1007ff13*/
case 5u: /*0x1007fe07*/
v13 = sub_10095EE0(a1: 39, a2, a3: 0, a4: 0); /*0x1007ff28*/
CWnd::UnlockRenderTarget(this: v14); /*0x1007ff2a*/
result = v13; /*0x1007ff2f*/
break; /*0x1007ff3b*/
case 6u: /*0x1007fe07*/
v15 = sub_10095EE0(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x1007ff4d*/
if ( v15 < 0 ) /*0x1007ff54*/
goto LABEL_224; /*0x1007ff54*/
v16 = v245; /*0x1007ff5a*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1007ff61*/
result = v16; /*0x1007ff66*/
break; /*0x1007ff72*/
default:
goto LABEL_223;
}
return result; /*0x1007fdaf*/
}
