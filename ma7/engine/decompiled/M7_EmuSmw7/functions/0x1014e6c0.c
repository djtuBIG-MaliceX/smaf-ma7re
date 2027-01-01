// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014E6C0
// address: 0x1014e6c0
// end: 0x1014f87d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014E6C0(unsigned int a1, unsigned int a2, int a3)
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

v201 = 0; /*0x1014e6c9*/
v202 = 0; /*0x1014e6cd*/
v245 = 0; /*0x1014e6d1*/
sub_10027E70(); /*0x1014e6d8*/
if ( byte_1077F9C8 == 0 ) /*0x1014e6e3*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014e6e5*/
return -8; /*0x1014e6f6*/
}
if ( a1 > 0x10001 ) /*0x1014e714*/
{
if ( a1 == 65585 ) /*0x1014e753*/
{
if ( a2 == 0 || a3 != 0 ) /*0x1014e778*/
goto LABEL_26; /*0x1014e778*/
goto LABEL_16; /*0x1014e778*/
}
LABEL_12:
if ( a3 != 0 ) /*0x1014e757*/
goto LABEL_7; /*0x1014e757*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014e77e*/
return -2; /*0x1014e792*/
}
v5 = a1 <= 0x10000; /*0x1014e716*/
if ( a1 < 0x10000 ) /*0x1014e71b*/
{
if ( a1 < 5 || a1 > 6 ) /*0x1014e725*/
goto LABEL_12; /*0x1014e725*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x1014e727*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_10164360(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x1014eacb*/
if ( v15 < 0 ) /*0x1014ead2*/
goto LABEL_224; /*0x1014ead2*/
v17 = v201; /*0x1014ead8*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014eadc*/
return v17; /*0x1014eaed*/
case 0x10002u:
v18 = sub_10164360(a1: 3, a2: 0, a3: 0, a4: a3); /*0x1014eafb*/
CWnd::UnlockRenderTarget(this: v19); /*0x1014eafd*/
return v18; /*0x1014eb0e*/
case 0x10003u:
v20 = sub_10164360(a1: 42, a2: 0, a3: 0, a4: a3); /*0x1014eb1c*/
CWnd::UnlockRenderTarget(this: v21); /*0x1014eb1e*/
return v20; /*0x1014eb2f*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x1014eb30*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x1014eb34*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x1014eb51*/
goto LABEL_16; /*0x1014eb51*/
v23 = v22 + 96; /*0x1014eb5d*/
v3 = (char)v3 + 96; /*0x1014eb60*/
v201 = v23; /*0x1014eb66*/
switch ( a2 ) /*0x1014eb70*/
{
case 0u: /*0x1014eb70*/
v24 = sub_10164360(a1: 200, a2: v23, a3: 0, a4: 0); /*0x1014eb87*/
CWnd::UnlockRenderTarget(this: v25); /*0x1014eb89*/
result = v24; /*0x1014eb8e*/
break; /*0x1014eb9a*/
case 1u: /*0x1014eb70*/
v26 = sub_10164360(a1: 201, a2: v23, a3: 0, a4: 0); /*0x1014ebab*/
CWnd::UnlockRenderTarget(this: v27); /*0x1014ebad*/
result = v26; /*0x1014ebb2*/
break; /*0x1014ebbe*/
case 2u: /*0x1014eb70*/
v28 = sub_10164360(a1: 202, a2: v23, a3: v3, a4: 0); /*0x1014ebcf*/
CWnd::UnlockRenderTarget(this: v29); /*0x1014ebd1*/
result = v28; /*0x1014ebd6*/
break; /*0x1014ebe2*/
case 3u: /*0x1014eb70*/
v30 = sub_10164360(a1: 203, a2: v23, a3: 0, a4: 0); /*0x1014ebf3*/
CWnd::UnlockRenderTarget(this: v31); /*0x1014ebf5*/
result = v30; /*0x1014ebfa*/
break; /*0x1014ec06*/
case 4u: /*0x1014eb70*/
v32 = sub_10164360(a1: 204, a2: v23, a3: 0, a4: 0); /*0x1014ec17*/
CWnd::UnlockRenderTarget(this: v33); /*0x1014ec19*/
result = v32; /*0x1014ec1e*/
break; /*0x1014ec2a*/
case 5u: /*0x1014eb70*/
v34 = sub_10164360(a1: 205, a2: v23, a3: 0, a4: 0); /*0x1014ec3b*/
CWnd::UnlockRenderTarget(this: v35); /*0x1014ec3d*/
result = v34; /*0x1014ec42*/
break; /*0x1014ec4e*/
case 6u: /*0x1014eb70*/
v36 = sub_10164360(a1: 206, a2: v23, a3: 0, a4: 0); /*0x1014ec5f*/
CWnd::UnlockRenderTarget(this: v37); /*0x1014ec61*/
result = v36; /*0x1014ec66*/
break; /*0x1014ec72*/
case 7u: /*0x1014eb70*/
v38 = sub_10164360(a1: 207, a2: v23, a3: v3, a4: 0); /*0x1014ec83*/
CWnd::UnlockRenderTarget(this: v39); /*0x1014ec85*/
result = v38; /*0x1014ec8a*/
break; /*0x1014ec96*/
case 8u: /*0x1014eb70*/
v40 = sub_10164360(a1: 208, a2: v23, a3: 0, a4: 0); /*0x1014eca7*/
CWnd::UnlockRenderTarget(this: v41); /*0x1014eca9*/
result = v40; /*0x1014ecae*/
break; /*0x1014ecba*/
case 9u: /*0x1014eb70*/
v42 = sub_10164360(a1: 209, a2: v23, a3: v3, a4: 0); /*0x1014eccb*/
CWnd::UnlockRenderTarget(this: v43); /*0x1014eccd*/
result = v42; /*0x1014ecd2*/
break; /*0x1014ecde*/
case 0xAu: /*0x1014eb70*/
v44 = sub_10164360(a1: 210, a2: v23, a3: 0, a4: 0); /*0x1014ecef*/
CWnd::UnlockRenderTarget(this: v45); /*0x1014ecf1*/
result = v44; /*0x1014ecf6*/
break; /*0x1014ed02*/
case 0xBu: /*0x1014eb70*/
v46 = sub_10164360(a1: 211, a2: v23, a3: 0, a4: 0); /*0x1014ed13*/
CWnd::UnlockRenderTarget(this: v47); /*0x1014ed15*/
result = v46; /*0x1014ed1a*/
break; /*0x1014ed26*/
case 0xCu: /*0x1014eb70*/
v48 = sub_10164360(a1: 212, a2: v23, a3: 0, a4: 0); /*0x1014ed37*/
CWnd::UnlockRenderTarget(this: v49); /*0x1014ed39*/
result = v48; /*0x1014ed3e*/
break; /*0x1014ed4a*/
case 0xDu: /*0x1014eb70*/
v50 = sub_10164360(a1: 213, a2: v23, a3: v3, a4: 0); /*0x1014ed5b*/
CWnd::UnlockRenderTarget(this: v51); /*0x1014ed5d*/
result = v50; /*0x1014ed62*/
break; /*0x1014ed6e*/
case 0xEu: /*0x1014eb70*/
v52 = sub_10164360(a1: 214, a2: v23, a3: v3, a4: 0); /*0x1014ed7f*/
CWnd::UnlockRenderTarget(this: v53); /*0x1014ed81*/
result = v52; /*0x1014ed86*/
break; /*0x1014ed92*/
case 0xFu: /*0x1014eb70*/
v54 = sub_10164360(a1: 215, a2: v23, a3: 0, a4: 0); /*0x1014eda3*/
CWnd::UnlockRenderTarget(this: v55); /*0x1014eda5*/
result = v54; /*0x1014edaa*/
break; /*0x1014edb6*/
default:
goto LABEL_16;
}
return result; /*0x1014edb6*/
case 0x10011u:
v15 = sub_10164360(a1: 240, a2, a3: 0, a4: (int)v209); /*0x1014edc8*/
if ( v15 < 0 ) /*0x1014edcf*/
goto LABEL_224; /*0x1014edcf*/
v56 = v209[1] - 96; /*0x1014ede1*/
*(_BYTE *)a3 = v209[0] - 96; /*0x1014ede3*/
*(_BYTE *)(a3 + 1) = v56; /*0x1014ede5*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014ede8*/
return v15; /*0x1014edf9*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x1014ee10*/
{
case 0: /*0x1014ee10*/
case 3: /*0x1014ee10*/
v57 = 0; /*0x1014ee17*/
break; /*0x1014ee19*/
case 6: /*0x1014ee10*/
v57 = 1; /*0x1014ee1b*/
break; /*0x1014ee20*/
case 9: /*0x1014ee10*/
v57 = 2; /*0x1014ee22*/
break; /*0x1014ee27*/
case 0xC: /*0x1014ee10*/
v57 = 3; /*0x1014ee29*/
break; /*0x1014ee29*/
default:
goto LABEL_16;
}
v201 = v57; /*0x1014ee33*/
v15 = sub_10164360(a1: 22, a2: v57, a3: 0, a4: 0); /*0x1014ee3c*/
if ( v15 != 0 ) /*0x1014ee43*/
goto LABEL_224; /*0x1014ee43*/
dword_1078022C = *(_DWORD *)a3; /*0x1014ee4b*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1078022C); /*0x1014ee51*/
return 0; /*0x1014ee62*/
case 0x10013u:
*(_DWORD *)a3 = dword_1078022C; /*0x1014ee69*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014ee6d*/
return 0; /*0x1014ee7e*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x1014ee7f*/
v201 = *(_DWORD *)a3; /*0x1014ee87*/
switch ( a2 ) /*0x1014ee91*/
{
case 1u: /*0x1014ee91*/
v59 = sub_10164360(a1: 220, a2: v58, a3: 0, a4: 0); /*0x1014eea8*/
CWnd::UnlockRenderTarget(this: v60); /*0x1014eeaa*/
result = v59; /*0x1014eeaf*/
break; /*0x1014eebb*/
case 2u: /*0x1014ee91*/
v61 = sub_10164360(a1: 221, a2: v58, a3: 0, a4: 0); /*0x1014eecc*/
CWnd::UnlockRenderTarget(this: v62); /*0x1014eece*/
result = v61; /*0x1014eed3*/
break; /*0x1014eedf*/
case 3u: /*0x1014ee91*/
v63 = sub_10164360(a1: 222, a2: v58, a3: 0, a4: 0); /*0x1014eef0*/
CWnd::UnlockRenderTarget(this: v64); /*0x1014eef2*/
result = v63; /*0x1014eef7*/
break; /*0x1014ef03*/
case 4u: /*0x1014ee91*/
v65 = sub_10164360(a1: 223, a2: v58, a3: 0, a4: 0); /*0x1014ef14*/
CWnd::UnlockRenderTarget(this: v66); /*0x1014ef16*/
result = v65; /*0x1014ef1b*/
break; /*0x1014ef27*/
case 5u: /*0x1014ee91*/
v67 = sub_10164360(a1: 224, a2: v58, a3: 0, a4: 0); /*0x1014ef38*/
CWnd::UnlockRenderTarget(this: v68); /*0x1014ef3a*/
result = v67; /*0x1014ef3f*/
break; /*0x1014ef4b*/
case 6u: /*0x1014ee91*/
v69 = sub_10164360(a1: 225, a2: v58, a3: 0, a4: 0); /*0x1014ef5c*/
CWnd::UnlockRenderTarget(this: v70); /*0x1014ef5e*/
result = v69; /*0x1014ef63*/
break; /*0x1014ef6f*/
case 7u: /*0x1014ee91*/
v71 = sub_10164360(a1: 226, a2: v58, a3: 0, a4: 0); /*0x1014ef80*/
CWnd::UnlockRenderTarget(this: v72); /*0x1014ef82*/
result = v71; /*0x1014ef87*/
break; /*0x1014ef93*/
case 8u: /*0x1014ee91*/
v73 = sub_10164360(a1: 227, a2: v58, a3: 0, a4: 0); /*0x1014efa4*/
CWnd::UnlockRenderTarget(this: v74); /*0x1014efa6*/
result = v73; /*0x1014efab*/
break; /*0x1014efb7*/
default:
goto LABEL_16;
}
return result; /*0x1014efb7*/
case 0x10015u:
v75 = sub_10164360(a1: 241, a2, a3: 0, a4: a3); /*0x1014efc8*/
CWnd::UnlockRenderTarget(this: v76); /*0x1014efca*/
return v75; /*0x1014efdb*/
case 0x10016u:
v77 = sub_10164360(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x1014efee*/
CWnd::UnlockRenderTarget(this: v78); /*0x1014eff0*/
return v77; /*0x1014f001*/
case 0x10017u:
v79 = sub_10164360(a1: 242, a2, a3: 0, a4: a3); /*0x1014f012*/
CWnd::UnlockRenderTarget(this: v80); /*0x1014f014*/
return v79; /*0x1014f025*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x1014f028*/
v201 = *(_DWORD *)a3; /*0x1014f02a*/
if ( a2 != 0 ) /*0x1014f02e*/
{
if ( a2 != 1 ) /*0x1014f03a*/
goto LABEL_16; /*0x1014f03a*/
v82 = sub_10164360(a1: 13, a2: v81, a3: 0, a4: 0); /*0x1014f045*/
}
else
{
v82 = sub_10164360(a1: 9, a2: v81, a3: 0, a4: 0); /*0x1014f035*/
}
v15 = v82; /*0x1014f04a*/
if ( v82 < 0 ) /*0x1014f051*/
goto LABEL_224; /*0x1014f051*/
*(&dword_10780244 + a2) = (CWnd *)v201; /*0x1014f05b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f062*/
return v15; /*0x1014f073*/
case 0x10019u:
if ( a2 > 1 ) /*0x1014f077*/
goto LABEL_16; /*0x1014f077*/
v83 = *(&dword_10780244 + a2); /*0x1014f07d*/
*(_DWORD *)a3 = v83; /*0x1014f084*/
CWnd::UnlockRenderTarget(this: v83); /*0x1014f088*/
return 0; /*0x1014f099*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x1014f09c*/
v201 = *(_DWORD *)a3; /*0x1014f09e*/
if ( a2 == 0 ) /*0x1014f0a2*/
{
switch ( v84 ) /*0x1014f0b4*/
{
case 0: /*0x1014f0b4*/
v85 = 0; /*0x1014f0bd*/
v199 = 0; /*0x1014f0bf*/
v198 = 10; /*0x1014f0c0*/
goto LABEL_94; /*0x1014f0c2*/
case 4: /*0x1014f0b4*/
v85 = 5; /*0x1014f0f6*/
v199 = 5; /*0x1014f0fb*/
v198 = 10; /*0x1014f0fc*/
goto LABEL_94; /*0x1014f0fe*/
case 8: /*0x1014f0b4*/
v85 = 4; /*0x1014f0ea*/
v199 = 4; /*0x1014f0ef*/
v198 = 10; /*0x1014f0f0*/
goto LABEL_94; /*0x1014f0f2*/
case 12: /*0x1014f0b4*/
v85 = 3; /*0x1014f0de*/
v199 = 3; /*0x1014f0e3*/
v198 = 10; /*0x1014f0e4*/
goto LABEL_94; /*0x1014f0e6*/
case 16: /*0x1014f0b4*/
v85 = 2; /*0x1014f0d2*/
v199 = 2; /*0x1014f0d7*/
v198 = 10; /*0x1014f0d8*/
goto LABEL_94; /*0x1014f0da*/
case 18: /*0x1014f0b4*/
v85 = 1; /*0x1014f0c6*/
v199 = 1; /*0x1014f0cb*/
v198 = 10; /*0x1014f0cc*/
goto LABEL_94; /*0x1014f0ce*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x1014f103*/
goto LABEL_16; /*0x1014f103*/
switch ( v84 ) /*0x1014f112*/
{
case 0: /*0x1014f112*/
v85 = 0; /*0x1014f119*/
break; /*0x1014f119*/
case 2: /*0x1014f112*/
v85 = 5; /*0x1014f16d*/
break; /*0x1014f172*/
case 4: /*0x1014f112*/
v85 = 4; /*0x1014f166*/
break; /*0x1014f16b*/
case 6: /*0x1014f112*/
v85 = 3; /*0x1014f15f*/
break; /*0x1014f164*/
case 8: /*0x1014f112*/
v85 = 2; /*0x1014f158*/
break; /*0x1014f15d*/
case 9: /*0x1014f112*/
v85 = 1; /*0x1014f151*/
break; /*0x1014f156*/
default:
goto LABEL_16;
}
v199 = v85; /*0x1014f11d*/
v198 = 14; /*0x1014f11e*/
LABEL_94:
v201 = v85; /*0x1014f120*/
v15 = sub_10164360(a1: v198, a2: v199, a3: 0, a4: 0); /*0x1014f129*/
if ( v15 < 0 ) /*0x1014f130*/
goto LABEL_224; /*0x1014f130*/
*(&dword_10780234 + a2) = *(CWnd **)a3; /*0x1014f138*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f13f*/
return v15; /*0x1014f150*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x1014f176*/
goto LABEL_16; /*0x1014f176*/
v86 = *(&dword_10780234 + a2); /*0x1014f181*/
*(_DWORD *)a3 = v86; /*0x1014f188*/
CWnd::UnlockRenderTarget(this: v86); /*0x1014f18c*/
return 0; /*0x1014f19d*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x1014f1a0*/
v201 = *(_DWORD *)a3; /*0x1014f1a2*/
if ( a2 != 0 ) /*0x1014f1a6*/
{
if ( a2 != 1 ) /*0x1014f1b2*/
goto LABEL_16; /*0x1014f1b2*/
v88 = sub_10164360(a1: 15, a2: v87, a3: 0, a4: 0); /*0x1014f1bd*/
}
else
{
v88 = sub_10164360(a1: 11, a2: v87, a3: 0, a4: 0); /*0x1014f1ad*/
}
v15 = v88; /*0x1014f1c2*/
if ( v88 < 0 ) /*0x1014f1c9*/
goto LABEL_224; /*0x1014f1c9*/
dword_1078023C[a2] = v201; /*0x1014f1d3*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f1da*/
return v15; /*0x1014f1eb*/
case 0x1001Du:
if ( a2 > 1 ) /*0x1014f1ee*/
goto LABEL_16; /*0x1014f1ee*/
*(_DWORD *)a3 = dword_1078023C[a2]; /*0x1014f200*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f204*/
return 0; /*0x1014f215*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x1014f219*/
v5 = *(_BYTE *)a3 == 0; /*0x1014f21b*/
v89 = *(_BYTE *)(a3 + 2); /*0x1014f21d*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x1014f220*/
v90 = *(_BYTE *)(a3 + 3); /*0x1014f224*/
v208[2] = v89; /*0x1014f227*/
v208[3] = v90; /*0x1014f22b*/
if ( v5 ) /*0x1014f22f*/
goto LABEL_16; /*0x1014f22f*/
if ( (unsigned __int8)v3 <= 7u ) /*0x1014f238*/
{
v208[0] = 1 << (v3 - 1); /*0x1014f24e*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x1014f23d*/
goto LABEL_16; /*0x1014f23d*/
v208[0] = 0; /*0x1014f243*/
}
v15 = sub_10164360(a1: 8, a2, a3: 0, a4: (int)v208); /*0x1014f260*/
if ( v15 < 0 ) /*0x1014f267*/
goto LABEL_224; /*0x1014f267*/
byte_1078024C = *(_BYTE *)a3; /*0x1014f26f*/
LOBYTE(byte_1078024D) = *(_BYTE *)(a3 + 1); /*0x1014f278*/
byte_1078024E = *(_BYTE *)(a3 + 2); /*0x1014f280*/
LOBYTE(v3) = byte_1078024E; /*0x1014f27d*/
byte_1078024F = *(_BYTE *)(a3 + 3); /*0x1014f289*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f28f*/
return v15; /*0x1014f2a0*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x1014f2ed*/
v15 = sub_10164360(a1: 72, a2: v201, a3: 0, a4: 0); /*0x1014f2f6*/
if ( v15 >= 0 ) /*0x1014f2fd*/
goto LABEL_208; /*0x1014f2fd*/
goto LABEL_224; /*0x1014f2fd*/
case 1u:
v91 = sub_10164360(a1: 73, a2: 0, a3: 0, a4: a3); /*0x1014f331*/
CWnd::UnlockRenderTarget(this: v92); /*0x1014f333*/
return v91; /*0x1014f344*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x1014f350*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x1014f354*/
v15 = sub_10164360(a1: 29, a2: v201, a3: v200, a4: 0); /*0x1014f35d*/
if ( v15 != 0 ) /*0x1014f364*/
goto LABEL_224; /*0x1014f364*/
dword_10780230 = *(_DWORD *)a3; /*0x1014f36c*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10780230); /*0x1014f372*/
return 0; /*0x1014f383*/
case 3u:
*(_DWORD *)a3 = dword_10780230; /*0x1014f38a*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f38e*/
return 0; /*0x1014f39f*/
case 4u:
v93 = *(_DWORD *)a3; /*0x1014f3a0*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x1014f410*/
goto LABEL_16; /*0x1014f410*/
v94 = *(_DWORD *)(a3 + 8); /*0x1014f419*/
v210 = *(_DWORD *)(a3 + 4); /*0x1014f41c*/
v95 = *(_DWORD *)(a3 + 12); /*0x1014f420*/
v211 = v94; /*0x1014f423*/
v96 = *(_DWORD *)(a3 + 16); /*0x1014f427*/
v212 = v95; /*0x1014f42a*/
v97 = *(_DWORD *)(a3 + 20); /*0x1014f42e*/
v213 = v96; /*0x1014f431*/
v98 = *(_DWORD *)(a3 + 24); /*0x1014f435*/
v214 = v97; /*0x1014f438*/
v99 = *(_DWORD *)(a3 + 28); /*0x1014f43c*/
v215 = v98; /*0x1014f43f*/
v100 = *(_DWORD *)(a3 + 32); /*0x1014f443*/
v216 = v99; /*0x1014f446*/
v101 = *(_DWORD *)(a3 + 36); /*0x1014f44a*/
v217 = v100; /*0x1014f44d*/
v102 = *(_DWORD *)(a3 + 40); /*0x1014f451*/
v218 = v101; /*0x1014f454*/
v103 = *(_DWORD *)(a3 + 44); /*0x1014f458*/
v219 = v102; /*0x1014f45b*/
v104 = *(_DWORD *)(a3 + 48); /*0x1014f45f*/
v220 = v103; /*0x1014f462*/
v105 = *(_DWORD *)(a3 + 52); /*0x1014f466*/
v221 = v104; /*0x1014f469*/
v106 = *(_DWORD *)(a3 + 56); /*0x1014f46d*/
v222 = v105; /*0x1014f470*/
v107 = *(_DWORD *)(a3 + 60); /*0x1014f474*/
v223 = v106; /*0x1014f477*/
v224 = v107; /*0x1014f47b*/
LABEL_134:
if ( dword_10780290 != 0 ) /*0x1014f485*/
v108 = 2; /*0x1014f48c*/
else
v108 = v93 & 1; /*0x1014f487*/
v201 = v108; /*0x1014f496*/
sub_10164360(a1: 43, a2: v108, a3: 0, a4: 0); /*0x1014f49a*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x1014f4a7*/
v207 = &v210; /*0x1014f4ad*/
v15 = 0; /*0x1014f4b6*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x1014f4bf*/
do /*0x1014f4f5*/
{
if ( v15 < 0 ) /*0x1014f4c3*/
goto LABEL_224; /*0x1014f4c3*/
v111 = sub_10164360(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x1014f4dc*/
v3 = (int)(v207 + 5); /*0x1014f4e9*/
v15 = v111; /*0x1014f4ef*/
v207 += 5; /*0x1014f4f1*/
}
while ( v110 < 3 ); /*0x1014f4f5*/
if ( v111 >= 0 ) /*0x1014f4f9*/
{
dword_10780250 = *(_DWORD *)a3; /*0x1014f501*/
dword_10780254 = *(_DWORD *)(a3 + 4); /*0x1014f50a*/
dword_10780258 = *(_DWORD *)(a3 + 8); /*0x1014f513*/
dword_1078025C = *(_DWORD *)(a3 + 12); /*0x1014f51b*/
dword_10780260 = *(_DWORD *)(a3 + 16); /*0x1014f524*/
dword_10780264 = *(_DWORD *)(a3 + 20); /*0x1014f52d*/
dword_10780268 = *(_DWORD *)(a3 + 24); /*0x1014f535*/
dword_1078026C = *(_DWORD *)(a3 + 28); /*0x1014f53e*/
dword_10780270 = *(_DWORD *)(a3 + 32); /*0x1014f547*/
dword_10780274 = *(_DWORD *)(a3 + 36); /*0x1014f54f*/
dword_10780278 = *(_DWORD *)(a3 + 40); /*0x1014f558*/
dword_1078027C = *(_DWORD *)(a3 + 44); /*0x1014f561*/
dword_10780280 = *(_DWORD *)(a3 + 48); /*0x1014f569*/
dword_10780284 = *(_DWORD *)(a3 + 52); /*0x1014f572*/
dword_10780288 = *(CWnd **)(a3 + 56); /*0x1014f57b*/
dword_1078028C = *(_DWORD *)(a3 + 60); /*0x1014f583*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1078028C); /*0x1014f589*/
return v15; /*0x1014f59a*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101501d5*/
return v15; /*0x101501da*/
}
v210 = (int)&_ImageBase; /*0x1014f3ca*/
v215 = (int)&_ImageBase; /*0x1014f3ce*/
v220 = (int)&_ImageBase; /*0x1014f3d2*/
}
else
{
v210 = 1024; /*0x1014f3a6*/
v215 = 4096; /*0x1014f3ae*/
v220 = 0x4000; /*0x1014f3b6*/
}
v211 = 0; /*0x1014f3d6*/
v212 = 0; /*0x1014f3da*/
v213 = 0; /*0x1014f3de*/
v214 = 0; /*0x1014f3e2*/
v216 = 0; /*0x1014f3e6*/
v217 = 0; /*0x1014f3ea*/
v218 = 0; /*0x1014f3ee*/
v219 = 0; /*0x1014f3f2*/
v221 = 0; /*0x1014f3f6*/
v222 = 0; /*0x1014f3fa*/
v223 = 0; /*0x1014f3fe*/
v224 = 0; /*0x1014f402*/
goto LABEL_134; /*0x1014f406*/
case 5u:
*(_DWORD *)a3 = dword_10780250; /*0x1014f5a1*/
*(_DWORD *)(a3 + 4) = dword_10780254; /*0x1014f5a8*/
*(_DWORD *)(a3 + 8) = dword_10780258; /*0x1014f5b1*/
*(_DWORD *)(a3 + 12) = dword_1078025C; /*0x1014f5ba*/
*(_DWORD *)(a3 + 16) = dword_10780260; /*0x1014f5c2*/
*(_DWORD *)(a3 + 20) = dword_10780264; /*0x1014f5cb*/
*(_DWORD *)(a3 + 24) = dword_10780268; /*0x1014f5d4*/
*(_DWORD *)(a3 + 28) = dword_1078026C; /*0x1014f5dc*/
*(_DWORD *)(a3 + 32) = dword_10780270; /*0x1014f5e5*/
*(_DWORD *)(a3 + 36) = dword_10780274; /*0x1014f5ee*/
*(_DWORD *)(a3 + 40) = dword_10780278; /*0x1014f5f6*/
*(_DWORD *)(a3 + 44) = dword_1078027C; /*0x1014f5ff*/
*(_DWORD *)(a3 + 48) = dword_10780280; /*0x1014f608*/
*(_DWORD *)(a3 + 52) = dword_10780284; /*0x1014f610*/
v112 = dword_10780288; /*0x1014f613*/
*(_DWORD *)(a3 + 56) = dword_10780288; /*0x1014f619*/
*(_DWORD *)(a3 + 60) = dword_1078028C; /*0x1014f622*/
CWnd::UnlockRenderTarget(this: v112); /*0x1014f627*/
return 0; /*0x1014f638*/
case 6u:
v201 = *(_DWORD *)a3; /*0x1014fb6a*/
v15 = sub_10164360(a1: 70, a2: v201, a3: 0, a4: 0); /*0x1014fb73*/
if ( v15 >= 0 ) /*0x1014fb7a*/
goto LABEL_208; /*0x1014fb7a*/
goto LABEL_224; /*0x1014fb7a*/
case 7u:
v151 = sub_10164360(a1: 71, a2: 0, a3: 0, a4: a3); /*0x1014fbae*/
CWnd::UnlockRenderTarget(this: v152); /*0x1014fbb0*/
return v151; /*0x1014fbc1*/
case 8u:
v153 = sub_10164360(a1: 33, a2: 0, a3: 0, a4: a3); /*0x1014fbcf*/
CWnd::UnlockRenderTarget(this: v154); /*0x1014fbd1*/
return v153; /*0x1014fbe2*/
case 9u:
v155 = sub_10164360(a1: 34, a2: 0, a3: 0, a4: a3); /*0x1014fbf0*/
CWnd::UnlockRenderTarget(this: v156); /*0x1014fbf2*/
return v155; /*0x1014fc03*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x1014fc04*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x1014fc08*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x1014fc25*/
goto LABEL_16; /*0x1014fc25*/
if ( v157 < 18 ) /*0x1014fc2d*/
{
if ( v157 < 12 ) /*0x1014fc38*/
v204 = v157 >= 6; /*0x1014fc46*/
else
v204 = 2; /*0x1014fc3a*/
}
else
{
v204 = 3; /*0x1014fc2f*/
}
if ( (char)v3 < 18 ) /*0x1014fc4d*/
{
if ( (char)v3 < 12 ) /*0x1014fc59*/
v206 = (char)v3 >= 6; /*0x1014fc68*/
else
v206 = 2; /*0x1014fc5b*/
}
else
{
v206 = 3; /*0x1014fc4f*/
}
if ( v157 > 0 ) /*0x1014fc6e*/
v157 = 0; /*0x1014fc70*/
if ( (char)v3 > 0 ) /*0x1014fc74*/
LOBYTE(v3) = 0; /*0x1014fc76*/
v203 = byte_104FD398[4 * (char)(v157 + 96)]; /*0x1014fc84*/
v205 = byte_104FD398[4 * (char)(v3 + 96)]; /*0x1014fc9e*/
v15 = sub_10164360(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x1014fca7*/
if ( v15 < 0 ) /*0x1014fcae*/
goto LABEL_224; /*0x1014fcae*/
byte_1078032C = *(_BYTE *)a3; /*0x1014fcb6*/
byte_1078032D = *(_BYTE *)(a3 + 1); /*0x1014fcbe*/
LOBYTE(v3) = byte_1078032D; /*0x1014fcbb*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014fcc4*/
return v15; /*0x1014fcd5*/
case 0xBu:
*(_BYTE *)a3 = byte_1078032C; /*0x1014fcdc*/
*(_BYTE *)(a3 + 1) = byte_1078032D; /*0x1014fce3*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014fce8*/
return 0; /*0x1014fcf9*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x1014f63d*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x1014f71e*/
goto LABEL_16; /*0x1014f71e*/
v114 = *(_DWORD *)(a3 + 8); /*0x1014f727*/
v210 = *(_DWORD *)(a3 + 4); /*0x1014f72a*/
v115 = *(_DWORD *)(a3 + 12); /*0x1014f72e*/
v211 = v114; /*0x1014f731*/
v116 = *(_DWORD *)(a3 + 16); /*0x1014f735*/
v212 = v115; /*0x1014f738*/
v117 = *(_DWORD *)(a3 + 20); /*0x1014f73c*/
v213 = v116; /*0x1014f73f*/
v118 = *(_DWORD *)(a3 + 24); /*0x1014f743*/
v214 = v117; /*0x1014f746*/
v119 = *(_DWORD *)(a3 + 28); /*0x1014f74a*/
v215 = v118; /*0x1014f74d*/
v120 = *(_DWORD *)(a3 + 32); /*0x1014f751*/
v216 = v119; /*0x1014f754*/
v121 = *(_DWORD *)(a3 + 36); /*0x1014f758*/
v217 = v120; /*0x1014f75b*/
v122 = *(_DWORD *)(a3 + 40); /*0x1014f75f*/
v218 = v121; /*0x1014f762*/
v123 = *(_DWORD *)(a3 + 44); /*0x1014f766*/
v219 = v122; /*0x1014f769*/
v124 = *(_DWORD *)(a3 + 48); /*0x1014f76d*/
v220 = v123; /*0x1014f770*/
v125 = *(_DWORD *)(a3 + 52); /*0x1014f774*/
v221 = v124; /*0x1014f777*/
v126 = *(_DWORD *)(a3 + 56); /*0x1014f77b*/
v222 = v125; /*0x1014f77e*/
v127 = *(_DWORD *)(a3 + 60); /*0x1014f782*/
v223 = v126; /*0x1014f785*/
v128 = *(__int16 **)(a3 + 64); /*0x1014f789*/
v224 = v127; /*0x1014f78c*/
v129 = *(_DWORD *)(a3 + 68); /*0x1014f790*/
v225 = v128; /*0x1014f793*/
v130 = *(_DWORD *)(a3 + 72); /*0x1014f797*/
v226 = v129; /*0x1014f79a*/
v131 = *(_DWORD *)(a3 + 76); /*0x1014f79e*/
v227 = v130; /*0x1014f7a1*/
v132 = *(_DWORD *)(a3 + 80); /*0x1014f7a5*/
v228 = v131; /*0x1014f7a8*/
v133 = *(__int16 **)(a3 + 84); /*0x1014f7ac*/
v229 = v132; /*0x1014f7af*/
v134 = *(_DWORD *)(a3 + 88); /*0x1014f7b3*/
v230 = v133; /*0x1014f7b6*/
v135 = *(_DWORD *)(a3 + 92); /*0x1014f7ba*/
v231 = v134; /*0x1014f7bd*/
v136 = *(_DWORD *)(a3 + 96); /*0x1014f7c1*/
v232 = v135; /*0x1014f7c4*/
v137 = *(_DWORD *)(a3 + 100); /*0x1014f7cb*/
v233 = v136; /*0x1014f7ce*/
v138 = *(__int16 **)(a3 + 104); /*0x1014f7d5*/
v234 = v137; /*0x1014f7d8*/
v139 = *(_DWORD *)(a3 + 108); /*0x1014f7df*/
v235 = v138; /*0x1014f7e2*/
v140 = *(_DWORD *)(a3 + 112); /*0x1014f7e9*/
v236 = v139; /*0x1014f7ec*/
v141 = *(_DWORD *)(a3 + 116); /*0x1014f7f3*/
v237 = v140; /*0x1014f7f6*/
v142 = *(_DWORD *)(a3 + 120); /*0x1014f7fd*/
v238 = v141; /*0x1014f800*/
v143 = *(__int16 **)(a3 + 124); /*0x1014f807*/
v239 = v142; /*0x1014f80a*/
v144 = *(_DWORD *)(a3 + 128); /*0x1014f811*/
v240 = v143; /*0x1014f817*/
v145 = *(_DWORD *)(a3 + 132); /*0x1014f81e*/
v241 = v144; /*0x1014f824*/
v146 = *(_DWORD *)(a3 + 136); /*0x1014f82b*/
v242 = v145; /*0x1014f831*/
v147 = *(_DWORD *)(a3 + 140); /*0x1014f838*/
v113 = 2; /*0x1014f83e*/
v201 = 2; /*0x1014f843*/
v243 = v146; /*0x1014f847*/
v244 = v147; /*0x1014f84e*/
}
else
{
v113 = dword_10780250 != 0 && dword_10780250 != 2; /*0x1014f658*/
v201 = v113; /*0x1014f65f*/
v210 = (int)&_ImageBase; /*0x1014f663*/
v211 = 0; /*0x1014f667*/
v212 = 0; /*0x1014f66b*/
v213 = 0; /*0x1014f66f*/
v214 = 0; /*0x1014f673*/
v215 = (int)&_ImageBase; /*0x1014f677*/
v216 = 0; /*0x1014f67b*/
v217 = 0; /*0x1014f67f*/
v218 = 0; /*0x1014f683*/
v219 = 0; /*0x1014f687*/
v220 = (int)&_ImageBase; /*0x1014f68b*/
v221 = 0; /*0x1014f68f*/
v222 = 0; /*0x1014f693*/
v223 = 0; /*0x1014f697*/
v224 = 0; /*0x1014f69b*/
v225 = &_ImageBase; /*0x1014f69f*/
v226 = 0; /*0x1014f6a3*/
v227 = 0; /*0x1014f6a7*/
v228 = 0; /*0x1014f6ab*/
v229 = 0; /*0x1014f6af*/
v230 = &_ImageBase; /*0x1014f6b3*/
v231 = 0; /*0x1014f6b7*/
v232 = 0; /*0x1014f6bb*/
v233 = 0; /*0x1014f6c2*/
v234 = 0; /*0x1014f6c9*/
v235 = &_ImageBase; /*0x1014f6d0*/
v236 = 0; /*0x1014f6d7*/
v237 = 0; /*0x1014f6de*/
v238 = 0; /*0x1014f6e5*/
v239 = 0; /*0x1014f6ec*/
v240 = &_ImageBase; /*0x1014f6f3*/
v241 = 0; /*0x1014f6fa*/
v242 = 0; /*0x1014f701*/
v243 = 0; /*0x1014f708*/
v244 = 0; /*0x1014f70f*/
}
v15 = sub_10164360(a1: 43, a2: v113, a3: 0, a4: 0); /*0x1014f85f*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x1014f86d*/
goto LABEL_157; /*0x1014f86d*/
v15 = 0; /*0x1014f873*/
v148 = 0; /*0x1014f875*/
v207 = &v210; /*0x1014f877*/
while ( v15 >= 0 ) /*0x1014f882*/
{
v149 = sub_10164360(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x1014f894*/
++v148; /*0x1014f8a0*/
v3 = (int)(v207 + 5); /*0x1014f8a1*/
v15 = v149; /*0x1014f8a7*/
v207 += 5; /*0x1014f8a9*/
if ( v148 >= 7 ) /*0x1014f8ad*/
{
if ( v149 < 0 ) /*0x1014f8b1*/
goto LABEL_224; /*0x1014f8b1*/
LABEL_157:
dword_10780290 = *(_DWORD *)a3; /*0x1014f8b7*/
off_10780294 = *(__int16 **)(a3 + 4); /*0x1014f8c2*/
dword_10780298 = *(_DWORD *)(a3 + 8); /*0x1014f8ca*/
dword_1078029C = *(_DWORD *)(a3 + 12); /*0x1014f8d3*/
dword_107802A0 = *(_DWORD *)(a3 + 16); /*0x1014f8dc*/
dword_107802A4 = *(_DWORD *)(a3 + 20); /*0x1014f8e4*/
off_107802A8 = *(__int16 **)(a3 + 24); /*0x1014f8ed*/
dword_107802AC = *(_DWORD *)(a3 + 28); /*0x1014f8f6*/
dword_107802B0 = *(_DWORD *)(a3 + 32); /*0x1014f8fe*/
dword_107802B4 = *(_DWORD *)(a3 + 36); /*0x1014f907*/
dword_107802B8 = *(_DWORD *)(a3 + 40); /*0x1014f910*/
off_107802BC = *(__int16 **)(a3 + 44); /*0x1014f918*/
dword_107802C0 = *(_DWORD *)(a3 + 48); /*0x1014f921*/
dword_107802C4 = *(_DWORD *)(a3 + 52); /*0x1014f92a*/
dword_107802C8 = *(_DWORD *)(a3 + 56); /*0x1014f932*/
dword_107802CC = *(_DWORD *)(a3 + 60); /*0x1014f93b*/
off_107802D0 = *(__int16 **)(a3 + 64); /*0x1014f944*/
dword_107802D4 = *(_DWORD *)(a3 + 68); /*0x1014f94c*/
dword_107802D8 = *(_DWORD *)(a3 + 72); /*0x1014f955*/
dword_107802DC = *(_DWORD *)(a3 + 76); /*0x1014f95e*/
dword_107802E0 = *(_DWORD *)(a3 + 80); /*0x1014f966*/
off_107802E4 = *(__int16 **)(a3 + 84); /*0x1014f96f*/
dword_107802E8 = *(_DWORD *)(a3 + 88); /*0x1014f978*/
dword_107802EC = *(_DWORD *)(a3 + 92); /*0x1014f980*/
dword_107802F0 = *(_DWORD *)(a3 + 96); /*0x1014f989*/
dword_107802F4 = *(_DWORD *)(a3 + 100); /*0x1014f992*/
off_107802F8 = *(__int16 **)(a3 + 104); /*0x1014f99a*/
dword_107802FC = *(_DWORD *)(a3 + 108); /*0x1014f9a3*/
dword_10780300 = *(_DWORD *)(a3 + 112); /*0x1014f9ac*/
dword_10780304 = *(_DWORD *)(a3 + 116); /*0x1014f9b4*/
dword_10780308 = *(_DWORD *)(a3 + 120); /*0x1014f9bd*/
off_1078030C = *(__int16 **)(a3 + 124); /*0x1014f9c6*/
dword_10780310 = *(_DWORD *)(a3 + 128); /*0x1014f9d1*/
dword_10780314 = *(_DWORD *)(a3 + 132); /*0x1014f9dd*/
dword_10780318 = *(_DWORD *)(a3 + 136); /*0x1014f9e9*/
dword_1078031C = *(CWnd **)(a3 + 140); /*0x1014f9f4*/
CWnd::UnlockRenderTarget(this: dword_1078031C); /*0x1014f9fa*/
return v15; /*0x1014fa0b*/
}
}
goto LABEL_224; /*0x1014f882*/
case 0xDu:
*(_DWORD *)a3 = dword_10780290; /*0x1014fa12*/
*(_DWORD *)(a3 + 4) = off_10780294; /*0x1014fa19*/
*(_DWORD *)(a3 + 8) = dword_10780298; /*0x1014fa22*/
*(_DWORD *)(a3 + 12) = dword_1078029C; /*0x1014fa2b*/
*(_DWORD *)(a3 + 16) = dword_107802A0; /*0x1014fa33*/
*(_DWORD *)(a3 + 20) = dword_107802A4; /*0x1014fa3c*/
*(_DWORD *)(a3 + 24) = off_107802A8; /*0x1014fa45*/
*(_DWORD *)(a3 + 28) = dword_107802AC; /*0x1014fa4d*/
*(_DWORD *)(a3 + 32) = dword_107802B0; /*0x1014fa56*/
*(_DWORD *)(a3 + 36) = dword_107802B4; /*0x1014fa5f*/
*(_DWORD *)(a3 + 40) = dword_107802B8; /*0x1014fa67*/
*(_DWORD *)(a3 + 44) = off_107802BC; /*0x1014fa70*/
*(_DWORD *)(a3 + 48) = dword_107802C0; /*0x1014fa79*/
*(_DWORD *)(a3 + 52) = dword_107802C4; /*0x1014fa81*/
*(_DWORD *)(a3 + 56) = dword_107802C8; /*0x1014fa8a*/
*(_DWORD *)(a3 + 60) = dword_107802CC; /*0x1014fa93*/
*(_DWORD *)(a3 + 64) = off_107802D0; /*0x1014fa9b*/
*(_DWORD *)(a3 + 68) = dword_107802D4; /*0x1014faa4*/
*(_DWORD *)(a3 + 72) = dword_107802D8; /*0x1014faad*/
*(_DWORD *)(a3 + 76) = dword_107802DC; /*0x1014fab5*/
*(_DWORD *)(a3 + 80) = dword_107802E0; /*0x1014fabe*/
*(_DWORD *)(a3 + 84) = off_107802E4; /*0x1014fac7*/
*(_DWORD *)(a3 + 88) = dword_107802E8; /*0x1014facf*/
*(_DWORD *)(a3 + 92) = dword_107802EC; /*0x1014fad8*/
*(_DWORD *)(a3 + 96) = dword_107802F0; /*0x1014fae1*/
*(_DWORD *)(a3 + 100) = dword_107802F4; /*0x1014fae9*/
*(_DWORD *)(a3 + 104) = off_107802F8; /*0x1014faf2*/
*(_DWORD *)(a3 + 108) = dword_107802FC; /*0x1014fafb*/
*(_DWORD *)(a3 + 112) = dword_10780300; /*0x1014fb03*/
*(_DWORD *)(a3 + 116) = dword_10780304; /*0x1014fb0c*/
*(_DWORD *)(a3 + 120) = dword_10780308; /*0x1014fb15*/
*(_DWORD *)(a3 + 124) = off_1078030C; /*0x1014fb1d*/
*(_DWORD *)(a3 + 128) = dword_10780310; /*0x1014fb26*/
*(_DWORD *)(a3 + 132) = dword_10780314; /*0x1014fb32*/
*(_DWORD *)(a3 + 136) = dword_10780318; /*0x1014fb3d*/
v150 = dword_1078031C; /*0x1014fb43*/
*(_DWORD *)(a3 + 140) = dword_1078031C; /*0x1014fb49*/
CWnd::UnlockRenderTarget(this: v150); /*0x1014fb51*/
return 0; /*0x1014fb62*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x1014fcfc*/
{
if ( a2 != 1 ) /*0x1014fcff*/
goto LABEL_16; /*0x1014fcff*/
v158 = sub_10164360(a1: 96, a2: 0, a3: 0, a4: a3); /*0x1014fd25*/
CWnd::UnlockRenderTarget(this: v159); /*0x1014fd27*/
return v158; /*0x1014fd2c*/
}
else
{
v160 = sub_10164360(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1014fd4c*/
CWnd::UnlockRenderTarget(this: v161); /*0x1014fd4e*/
return v160; /*0x1014fd53*/
}
case 0x10031u:
switch ( a2 ) /*0x1014fd65*/
{
case 0u: /*0x1014fd65*/
v15 = sub_10164360(a1: 60, a2: 0, a3: 0, a4: 0); /*0x1014fd76*/
if ( v15 < 0 ) /*0x1014fd7d*/
goto LABEL_224; /*0x1014fd7d*/
goto LABEL_208; /*0x1014fd7d*/
case 1u: /*0x1014fd65*/
v201 = *(_DWORD *)a3; /*0x1014fdab*/
v15 = sub_10164360(a1: 66, a2: v201, a3: 0, a4: 0); /*0x1014fdb4*/
if ( v15 < 0 ) /*0x1014fdbb*/
goto LABEL_224; /*0x1014fdbb*/
goto LABEL_208; /*0x1014fdbb*/
case 2u: /*0x1014fd65*/
v162 = sub_10164360(a1: 67, a2: 0, a3: 0, a4: a3); /*0x1014fdef*/
CWnd::UnlockRenderTarget(this: v163); /*0x1014fdf1*/
return v162; /*0x1014fe02*/
case 3u: /*0x1014fd65*/
v164 = sub_10164360(a1: 68, a2: 0, a3: 0, a4: a3); /*0x1014fe10*/
CWnd::UnlockRenderTarget(this: v165); /*0x1014fe12*/
return v164; /*0x1014fe23*/
case 4u: /*0x1014fd65*/
v166 = sub_10164360(a1: 37, a2: 0, a3: 0, a4: a3); /*0x1014fe31*/
CWnd::UnlockRenderTarget(this: v167); /*0x1014fe33*/
return v166; /*0x1014fe44*/
case 5u: /*0x1014fd65*/
v201 = *(_DWORD *)a3; /*0x1014fe4c*/
v15 = sub_10164360(a1: 74, a2: v201, a3: 0, a4: 0); /*0x1014fe55*/
if ( v15 < 0 ) /*0x1014fe5c*/
goto LABEL_224; /*0x1014fe5c*/
goto LABEL_208; /*0x1014fe5c*/
case 6u: /*0x1014fd65*/
v168 = sub_10164360(a1: 75, a2: 0, a3: 0, a4: a3); /*0x1014fe90*/
CWnd::UnlockRenderTarget(this: v169); /*0x1014fe92*/
return v168; /*0x1014fea3*/
case 7u: /*0x1014fd65*/
v15 = sub_10164360(a1: 84, a2: 0, a3: 0, a4: a3); /*0x1014feae*/
if ( v15 < 0 ) /*0x1014feb5*/
goto LABEL_224; /*0x1014feb5*/
goto LABEL_208; /*0x1014feb5*/
case 8u: /*0x1014fd65*/
v170 = sub_10164360(a1: 85, a2: 0, a3: 0, a4: a3); /*0x1014fee9*/
CWnd::UnlockRenderTarget(this: v171); /*0x1014feeb*/
return v170; /*0x1014fefc*/
case 9u: /*0x1014fd65*/
v15 = sub_10164360(a1: 86, a2: 0, a3: 0, a4: a3); /*0x1014ff07*/
if ( v15 < 0 ) /*0x1014ff0e*/
goto LABEL_224; /*0x1014ff0e*/
goto LABEL_208; /*0x1014ff0e*/
case 0xAu: /*0x1014fd65*/
v172 = sub_10164360(a1: 87, a2: 0, a3: 0, a4: a3); /*0x1014ff42*/
CWnd::UnlockRenderTarget(this: v173); /*0x1014ff44*/
return v172; /*0x1014ff55*/
case 0xCu: /*0x1014fd65*/
v201 = *(_DWORD *)a3; /*0x1014ff5d*/
v15 = sub_10164360(a1: 89, a2: v201, a3: 0, a4: 0); /*0x1014ff66*/
if ( v15 < 0 ) /*0x1014ff6d*/
goto LABEL_224; /*0x1014ff6d*/
LABEL_208:
v174 = sub_10164360(a1: 88, a2: 0, a3: 0, a4: 0); /*0x1014ff73*/
CWnd::UnlockRenderTarget(this: v175); /*0x1014ff82*/
result = v174; /*0x1014ff87*/
break; /*0x1014ff93*/
case 0xDu: /*0x1014fd65*/
v176 = sub_10164360(a1: 90, a2: 0, a3: 0, a4: a3); /*0x1014ffa1*/
CWnd::UnlockRenderTarget(this: v177); /*0x1014ffa3*/
result = v176; /*0x1014ffa8*/
break; /*0x1014ffb4*/
case 0xEu: /*0x1014fd65*/
v178 = sub_10164360(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1014ffc8*/
CWnd::UnlockRenderTarget(this: v179); /*0x1014ffca*/
result = v178; /*0x1014ffcf*/
break; /*0x1014ffdb*/
case 0xFu: /*0x1014fd65*/
v180 = sub_10164360(a1: 103, a2: 0, a3: 0, a4: a3); /*0x1014ffe9*/
CWnd::UnlockRenderTarget(this: v181); /*0x1014ffeb*/
result = v180; /*0x1014fff0*/
break; /*0x1014fffc*/
default:
goto LABEL_16;
}
return result; /*0x1014fffc*/
case 0x10032u:
*(_BYTE *)a3 = byte_1078024C; /*0x1014f2a6*/
LOBYTE(v3) = (_BYTE)byte_1078024D; /*0x1014f2a8*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_1078024D; /*0x1014f2ae*/
*(_BYTE *)(a3 + 2) = byte_1078024E; /*0x1014f2b7*/
*(_BYTE *)(a3 + 3) = byte_1078024F; /*0x1014f2bf*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014f2c4*/
return 0; /*0x1014f2d5*/
case 0x10033u:
v15 = sub_10164360(a1: 35, a2, a3: 0, a4: a3); /*0x10150007*/
if ( v15 < 0 ) /*0x1015000e*/
goto LABEL_224; /*0x1015000e*/
byte_10780320 = *(_BYTE *)a3; /*0x10150016*/
byte_10780321 = *(_BYTE *)(a3 + 1); /*0x1015001f*/
byte_10780322 = *(_BYTE *)(a3 + 2); /*0x10150028*/
LOBYTE(byte_10780323) = *(_BYTE *)(a3 + 3); /*0x10150030*/
LOBYTE(v3) = (_BYTE)byte_10780323; /*0x1015002d*/
byte_10780324 = *(_BYTE *)(a3 + 4); /*0x10150039*/
dword_10780328 = *(_DWORD *)(a3 + 8); /*0x10150042*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10150047*/
return v15; /*0x10150058*/
case 0x10034u:
*(_BYTE *)a3 = byte_10780320; /*0x1015005f*/
*(_BYTE *)(a3 + 1) = byte_10780321; /*0x10150067*/
*(_BYTE *)(a3 + 2) = byte_10780322; /*0x1015006f*/
LOBYTE(v3) = (_BYTE)byte_10780323; /*0x10150072*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_10780323; /*0x10150078*/
*(_BYTE *)(a3 + 4) = byte_10780324; /*0x10150081*/
*(_DWORD *)(a3 + 8) = dword_10780328; /*0x10150089*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1015008e*/
return 0; /*0x1015009f*/
case 0x10035u:
v182 = sub_10164360(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101500b6*/
CWnd::UnlockRenderTarget(this: v183); /*0x101500b8*/
return v182; /*0x101500c9*/
case 0x10036u:
v184 = sub_10164360(a1: 244, a2: 0, a3: 0, a4: a3); /*0x101500da*/
CWnd::UnlockRenderTarget(this: v185); /*0x101500dc*/
return v184; /*0x101500ed*/
case 0x10037u:
v186 = sub_10164360(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10150104*/
CWnd::UnlockRenderTarget(this: v187); /*0x10150106*/
return v186; /*0x10150117*/
case 0x10038u:
v188 = sub_10164360(a1: 246, a2: 0, a3: 0, a4: a3); /*0x10150128*/
CWnd::UnlockRenderTarget(this: v189); /*0x1015012a*/
return v188; /*0x1015013b*/
case 0x10039u:
v190 = sub_10164360(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10150152*/
CWnd::UnlockRenderTarget(this: v191); /*0x10150154*/
return v190; /*0x10150165*/
case 0x1003Au:
v192 = sub_10164360(a1: 248, a2: 0, a3: 0, a4: a3); /*0x10150176*/
CWnd::UnlockRenderTarget(this: v193); /*0x10150178*/
return v192; /*0x10150189*/
case 0x1003Bu:
v194 = sub_10164360(a1: 249, a2: 0, a3: 0, a4: a3); /*0x1015019a*/
CWnd::UnlockRenderTarget(this: v195); /*0x1015019c*/
return v194; /*0x101501ad*/
case 0x1003Cu:
v196 = sub_10164360(a1: 250, a2: 0, a3: 0, a4: a3); /*0x101501be*/
CWnd::UnlockRenderTarget(this: v197); /*0x101501c0*/
return v196; /*0x101501d1*/
default:
LABEL_223:
v15 = -1; /*0x101501d2*/
goto LABEL_224; /*0x101501d2*/
}
}
if ( a1 == 0x10000 ) /*0x1014e737*/
{
v15 = sub_10164360(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1014e8bc*/
if ( v15 == 0 ) /*0x1014e8c3*/
{
dword_10780234 = nullptr; /*0x1014e8ce*/
dword_10780238 = 0; /*0x1014e8d4*/
dword_1078023C[0] = 0; /*0x1014e8da*/
dword_10780240 = 0; /*0x1014e8e0*/
dword_10780244 = nullptr; /*0x1014e8e6*/
dword_10780248 = 0; /*0x1014e8ec*/
dword_1078022C = 0; /*0x1014e8f2*/
byte_1078024C = 1; /*0x1014e8f8*/
LOBYTE(byte_1078024D) = 0; /*0x1014e8ff*/
byte_1078024E = 0; /*0x1014e905*/
byte_1078024F = 0; /*0x1014e90b*/
dword_10780230 = 0; /*0x1014e911*/
dword_10780250 = 0; /*0x1014e917*/
dword_10780254 = 1024; /*0x1014e91d*/
dword_10780258 = 0; /*0x1014e927*/
dword_1078025C = 0; /*0x1014e92d*/
dword_10780260 = 0; /*0x1014e933*/
dword_10780264 = 0; /*0x1014e939*/
dword_10780268 = 4096; /*0x1014e93f*/
dword_1078026C = 0; /*0x1014e949*/
dword_10780270 = 0; /*0x1014e94f*/
dword_10780274 = 0; /*0x1014e955*/
dword_10780278 = 0; /*0x1014e95b*/
dword_1078027C = 0x4000; /*0x1014e961*/
dword_10780280 = 0; /*0x1014e96b*/
dword_10780284 = 0; /*0x1014e971*/
dword_10780288 = nullptr; /*0x1014e977*/
dword_1078028C = 0; /*0x1014e97d*/
dword_10780290 = 0; /*0x1014e983*/
off_10780294 = &_ImageBase; /*0x1014e989*/
dword_10780298 = 0; /*0x1014e98f*/
dword_1078029C = 0; /*0x1014e995*/
dword_107802A0 = 0; /*0x1014e99b*/
dword_107802A4 = 0; /*0x1014e9a1*/
off_107802A8 = &_ImageBase; /*0x1014e9a7*/
dword_107802AC = 0; /*0x1014e9ad*/
dword_107802B0 = 0; /*0x1014e9b3*/
dword_107802B4 = 0; /*0x1014e9b9*/
dword_107802B8 = 0; /*0x1014e9bf*/
off_107802BC = &_ImageBase; /*0x1014e9c5*/
dword_107802C0 = 0; /*0x1014e9cb*/
dword_107802C4 = 0; /*0x1014e9d1*/
dword_107802C8 = 0; /*0x1014e9d7*/
dword_107802CC = 0; /*0x1014e9dd*/
off_107802D0 = &_ImageBase; /*0x1014e9e3*/
dword_107802D4 = 0; /*0x1014e9e9*/
dword_107802D8 = 0; /*0x1014e9ef*/
dword_107802DC = 0; /*0x1014e9f5*/
dword_107802E0 = 0; /*0x1014e9fb*/
off_107802E4 = &_ImageBase; /*0x1014ea01*/
dword_107802E8 = 0; /*0x1014ea07*/
dword_107802EC = 0; /*0x1014ea0d*/
dword_107802F0 = 0; /*0x1014ea13*/
dword_107802F4 = 0; /*0x1014ea19*/
off_107802F8 = &_ImageBase; /*0x1014ea1f*/
dword_107802FC = 0; /*0x1014ea25*/
dword_10780300 = 0; /*0x1014ea2b*/
dword_10780304 = 0; /*0x1014ea31*/
dword_10780308 = 0; /*0x1014ea37*/
off_1078030C = &_ImageBase; /*0x1014ea3d*/
dword_10780310 = 0; /*0x1014ea43*/
dword_10780314 = 0; /*0x1014ea49*/
dword_10780318 = 0; /*0x1014ea4f*/
dword_1078031C = nullptr; /*0x1014ea55*/
byte_10780320 = 0; /*0x1014ea5b*/
byte_10780321 = 0; /*0x1014ea61*/
byte_10780322 = 0; /*0x1014ea67*/
LOBYTE(byte_10780323) = 0; /*0x1014ea6d*/
byte_10780324 = 0; /*0x1014ea73*/
dword_10780328 = 48000; /*0x1014ea79*/
byte_1078032C = 0; /*0x1014ea83*/
byte_1078032D = 0; /*0x1014ea89*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x1014ea8f*/
return 0; /*0x1014eaa0*/
}
goto LABEL_224; /*0x1014e8c3*/
}
switch ( a1 ) /*0x1014e747*/
{
case 1u: /*0x1014e747*/
sub_10164360(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x1014e7a0*/
*(_BYTE *)a3 = v202; /*0x1014e7b6*/
sub_10164360(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x1014e7b8*/
*(_BYTE *)(a3 + 1) = v202; /*0x1014e7cb*/
sub_10164360(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x1014e7ce*/
CWnd::UnlockRenderTarget(this: v6); /*0x1014e7d8*/
result = 0; /*0x1014e7dd*/
break; /*0x1014e7e9*/
case 2u: /*0x1014e747*/
v7 = sub_10164360(a1: 31, a2: 0, a3: 0, a4: a3); /*0x1014e7f7*/
CWnd::UnlockRenderTarget(this: v8); /*0x1014e7f9*/
result = v7; /*0x1014e7fe*/
break; /*0x1014e80a*/
case 3u: /*0x1014e747*/
v9 = sub_10164360(a1: 97, a2: 0, a3: 0, a4: a3); /*0x1014e818*/
CWnd::UnlockRenderTarget(this: v10); /*0x1014e81a*/
result = v9; /*0x1014e81f*/
break; /*0x1014e82b*/
case 4u: /*0x1014e747*/
v11 = sub_10164360(a1: 38, a2, a3: 0, a4: a3); /*0x1014e840*/
CWnd::UnlockRenderTarget(this: v12); /*0x1014e842*/
result = v11; /*0x1014e847*/
break; /*0x1014e853*/
case 5u: /*0x1014e747*/
v13 = sub_10164360(a1: 39, a2, a3: 0, a4: 0); /*0x1014e868*/
CWnd::UnlockRenderTarget(this: v14); /*0x1014e86a*/
result = v13; /*0x1014e86f*/
break; /*0x1014e87b*/
case 6u: /*0x1014e747*/
v15 = sub_10164360(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x1014e88d*/
if ( v15 < 0 ) /*0x1014e894*/
goto LABEL_224; /*0x1014e894*/
v16 = v245; /*0x1014e89a*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1014e8a1*/
result = v16; /*0x1014e8a6*/
break; /*0x1014e8b2*/
default:
goto LABEL_223;
}
return result; /*0x1014e6ef*/
}
