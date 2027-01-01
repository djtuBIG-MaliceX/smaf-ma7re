// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E7000
// address: 0x100e7000
// end: 0x100e81bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E7000(unsigned int a1, unsigned int a2, int a3)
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

v201 = 0; /*0x100e7009*/
v202 = 0; /*0x100e700d*/
v245 = 0; /*0x100e7011*/
sub_10027E70(); /*0x100e7018*/
if ( byte_107776F0 == 0 ) /*0x100e7023*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7025*/
return -8; /*0x100e7036*/
}
if ( a1 > 0x10001 ) /*0x100e7054*/
{
if ( a1 == 65585 ) /*0x100e7093*/
{
if ( a2 == 0 || a3 != 0 ) /*0x100e70b8*/
goto LABEL_26; /*0x100e70b8*/
goto LABEL_16; /*0x100e70b8*/
}
LABEL_12:
if ( a3 != 0 ) /*0x100e7097*/
goto LABEL_7; /*0x100e7097*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e70be*/
return -2; /*0x100e70d2*/
}
v5 = a1 <= 0x10000; /*0x100e7056*/
if ( a1 < 0x10000 ) /*0x100e705b*/
{
if ( a1 < 5 || a1 > 6 ) /*0x100e7065*/
goto LABEL_12; /*0x100e7065*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x100e7067*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_100FD180(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x100e740b*/
if ( v15 < 0 ) /*0x100e7412*/
goto LABEL_224; /*0x100e7412*/
v17 = v201; /*0x100e7418*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e741c*/
return v17; /*0x100e742d*/
case 0x10002u:
v18 = sub_100FD180(a1: 3, a2: 0, a3: 0, a4: a3); /*0x100e743b*/
CWnd::UnlockRenderTarget(this: v19); /*0x100e743d*/
return v18; /*0x100e744e*/
case 0x10003u:
v20 = sub_100FD180(a1: 42, a2: 0, a3: 0, a4: a3); /*0x100e745c*/
CWnd::UnlockRenderTarget(this: v21); /*0x100e745e*/
return v20; /*0x100e746f*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x100e7470*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x100e7474*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x100e7491*/
goto LABEL_16; /*0x100e7491*/
v23 = v22 + 96; /*0x100e749d*/
v3 = (char)v3 + 96; /*0x100e74a0*/
v201 = v23; /*0x100e74a6*/
switch ( a2 ) /*0x100e74b0*/
{
case 0u: /*0x100e74b0*/
v24 = sub_100FD180(a1: 200, a2: v23, a3: 0, a4: 0); /*0x100e74c7*/
CWnd::UnlockRenderTarget(this: v25); /*0x100e74c9*/
result = v24; /*0x100e74ce*/
break; /*0x100e74da*/
case 1u: /*0x100e74b0*/
v26 = sub_100FD180(a1: 201, a2: v23, a3: 0, a4: 0); /*0x100e74eb*/
CWnd::UnlockRenderTarget(this: v27); /*0x100e74ed*/
result = v26; /*0x100e74f2*/
break; /*0x100e74fe*/
case 2u: /*0x100e74b0*/
v28 = sub_100FD180(a1: 202, a2: v23, a3: v3, a4: 0); /*0x100e750f*/
CWnd::UnlockRenderTarget(this: v29); /*0x100e7511*/
result = v28; /*0x100e7516*/
break; /*0x100e7522*/
case 3u: /*0x100e74b0*/
v30 = sub_100FD180(a1: 203, a2: v23, a3: 0, a4: 0); /*0x100e7533*/
CWnd::UnlockRenderTarget(this: v31); /*0x100e7535*/
result = v30; /*0x100e753a*/
break; /*0x100e7546*/
case 4u: /*0x100e74b0*/
v32 = sub_100FD180(a1: 204, a2: v23, a3: 0, a4: 0); /*0x100e7557*/
CWnd::UnlockRenderTarget(this: v33); /*0x100e7559*/
result = v32; /*0x100e755e*/
break; /*0x100e756a*/
case 5u: /*0x100e74b0*/
v34 = sub_100FD180(a1: 205, a2: v23, a3: 0, a4: 0); /*0x100e757b*/
CWnd::UnlockRenderTarget(this: v35); /*0x100e757d*/
result = v34; /*0x100e7582*/
break; /*0x100e758e*/
case 6u: /*0x100e74b0*/
v36 = sub_100FD180(a1: 206, a2: v23, a3: 0, a4: 0); /*0x100e759f*/
CWnd::UnlockRenderTarget(this: v37); /*0x100e75a1*/
result = v36; /*0x100e75a6*/
break; /*0x100e75b2*/
case 7u: /*0x100e74b0*/
v38 = sub_100FD180(a1: 207, a2: v23, a3: v3, a4: 0); /*0x100e75c3*/
CWnd::UnlockRenderTarget(this: v39); /*0x100e75c5*/
result = v38; /*0x100e75ca*/
break; /*0x100e75d6*/
case 8u: /*0x100e74b0*/
v40 = sub_100FD180(a1: 208, a2: v23, a3: 0, a4: 0); /*0x100e75e7*/
CWnd::UnlockRenderTarget(this: v41); /*0x100e75e9*/
result = v40; /*0x100e75ee*/
break; /*0x100e75fa*/
case 9u: /*0x100e74b0*/
v42 = sub_100FD180(a1: 209, a2: v23, a3: v3, a4: 0); /*0x100e760b*/
CWnd::UnlockRenderTarget(this: v43); /*0x100e760d*/
result = v42; /*0x100e7612*/
break; /*0x100e761e*/
case 0xAu: /*0x100e74b0*/
v44 = sub_100FD180(a1: 210, a2: v23, a3: 0, a4: 0); /*0x100e762f*/
CWnd::UnlockRenderTarget(this: v45); /*0x100e7631*/
result = v44; /*0x100e7636*/
break; /*0x100e7642*/
case 0xBu: /*0x100e74b0*/
v46 = sub_100FD180(a1: 211, a2: v23, a3: 0, a4: 0); /*0x100e7653*/
CWnd::UnlockRenderTarget(this: v47); /*0x100e7655*/
result = v46; /*0x100e765a*/
break; /*0x100e7666*/
case 0xCu: /*0x100e74b0*/
v48 = sub_100FD180(a1: 212, a2: v23, a3: 0, a4: 0); /*0x100e7677*/
CWnd::UnlockRenderTarget(this: v49); /*0x100e7679*/
result = v48; /*0x100e767e*/
break; /*0x100e768a*/
case 0xDu: /*0x100e74b0*/
v50 = sub_100FD180(a1: 213, a2: v23, a3: v3, a4: 0); /*0x100e769b*/
CWnd::UnlockRenderTarget(this: v51); /*0x100e769d*/
result = v50; /*0x100e76a2*/
break; /*0x100e76ae*/
case 0xEu: /*0x100e74b0*/
v52 = sub_100FD180(a1: 214, a2: v23, a3: v3, a4: 0); /*0x100e76bf*/
CWnd::UnlockRenderTarget(this: v53); /*0x100e76c1*/
result = v52; /*0x100e76c6*/
break; /*0x100e76d2*/
case 0xFu: /*0x100e74b0*/
v54 = sub_100FD180(a1: 215, a2: v23, a3: 0, a4: 0); /*0x100e76e3*/
CWnd::UnlockRenderTarget(this: v55); /*0x100e76e5*/
result = v54; /*0x100e76ea*/
break; /*0x100e76f6*/
default:
goto LABEL_16;
}
return result; /*0x100e76f6*/
case 0x10011u:
v15 = sub_100FD180(a1: 240, a2, a3: 0, a4: (int)v209); /*0x100e7708*/
if ( v15 < 0 ) /*0x100e770f*/
goto LABEL_224; /*0x100e770f*/
v56 = v209[1] - 96; /*0x100e7721*/
*(_BYTE *)a3 = v209[0] - 96; /*0x100e7723*/
*(_BYTE *)(a3 + 1) = v56; /*0x100e7725*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7728*/
return v15; /*0x100e7739*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x100e7750*/
{
case 0: /*0x100e7750*/
case 3: /*0x100e7750*/
v57 = 0; /*0x100e7757*/
break; /*0x100e7759*/
case 6: /*0x100e7750*/
v57 = 1; /*0x100e775b*/
break; /*0x100e7760*/
case 9: /*0x100e7750*/
v57 = 2; /*0x100e7762*/
break; /*0x100e7767*/
case 0xC: /*0x100e7750*/
v57 = 3; /*0x100e7769*/
break; /*0x100e7769*/
default:
goto LABEL_16;
}
v201 = v57; /*0x100e7773*/
v15 = sub_100FD180(a1: 22, a2: v57, a3: 0, a4: 0); /*0x100e777c*/
if ( v15 != 0 ) /*0x100e7783*/
goto LABEL_224; /*0x100e7783*/
dword_10777F54 = *(_DWORD *)a3; /*0x100e778b*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10777F54); /*0x100e7791*/
return 0; /*0x100e77a2*/
case 0x10013u:
*(_DWORD *)a3 = dword_10777F54; /*0x100e77a9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e77ad*/
return 0; /*0x100e77be*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x100e77bf*/
v201 = *(_DWORD *)a3; /*0x100e77c7*/
switch ( a2 ) /*0x100e77d1*/
{
case 1u: /*0x100e77d1*/
v59 = sub_100FD180(a1: 220, a2: v58, a3: 0, a4: 0); /*0x100e77e8*/
CWnd::UnlockRenderTarget(this: v60); /*0x100e77ea*/
result = v59; /*0x100e77ef*/
break; /*0x100e77fb*/
case 2u: /*0x100e77d1*/
v61 = sub_100FD180(a1: 221, a2: v58, a3: 0, a4: 0); /*0x100e780c*/
CWnd::UnlockRenderTarget(this: v62); /*0x100e780e*/
result = v61; /*0x100e7813*/
break; /*0x100e781f*/
case 3u: /*0x100e77d1*/
v63 = sub_100FD180(a1: 222, a2: v58, a3: 0, a4: 0); /*0x100e7830*/
CWnd::UnlockRenderTarget(this: v64); /*0x100e7832*/
result = v63; /*0x100e7837*/
break; /*0x100e7843*/
case 4u: /*0x100e77d1*/
v65 = sub_100FD180(a1: 223, a2: v58, a3: 0, a4: 0); /*0x100e7854*/
CWnd::UnlockRenderTarget(this: v66); /*0x100e7856*/
result = v65; /*0x100e785b*/
break; /*0x100e7867*/
case 5u: /*0x100e77d1*/
v67 = sub_100FD180(a1: 224, a2: v58, a3: 0, a4: 0); /*0x100e7878*/
CWnd::UnlockRenderTarget(this: v68); /*0x100e787a*/
result = v67; /*0x100e787f*/
break; /*0x100e788b*/
case 6u: /*0x100e77d1*/
v69 = sub_100FD180(a1: 225, a2: v58, a3: 0, a4: 0); /*0x100e789c*/
CWnd::UnlockRenderTarget(this: v70); /*0x100e789e*/
result = v69; /*0x100e78a3*/
break; /*0x100e78af*/
case 7u: /*0x100e77d1*/
v71 = sub_100FD180(a1: 226, a2: v58, a3: 0, a4: 0); /*0x100e78c0*/
CWnd::UnlockRenderTarget(this: v72); /*0x100e78c2*/
result = v71; /*0x100e78c7*/
break; /*0x100e78d3*/
case 8u: /*0x100e77d1*/
v73 = sub_100FD180(a1: 227, a2: v58, a3: 0, a4: 0); /*0x100e78e4*/
CWnd::UnlockRenderTarget(this: v74); /*0x100e78e6*/
result = v73; /*0x100e78eb*/
break; /*0x100e78f7*/
default:
goto LABEL_16;
}
return result; /*0x100e78f7*/
case 0x10015u:
v75 = sub_100FD180(a1: 241, a2, a3: 0, a4: a3); /*0x100e7908*/
CWnd::UnlockRenderTarget(this: v76); /*0x100e790a*/
return v75; /*0x100e791b*/
case 0x10016u:
v77 = sub_100FD180(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x100e792e*/
CWnd::UnlockRenderTarget(this: v78); /*0x100e7930*/
return v77; /*0x100e7941*/
case 0x10017u:
v79 = sub_100FD180(a1: 242, a2, a3: 0, a4: a3); /*0x100e7952*/
CWnd::UnlockRenderTarget(this: v80); /*0x100e7954*/
return v79; /*0x100e7965*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x100e7968*/
v201 = *(_DWORD *)a3; /*0x100e796a*/
if ( a2 != 0 ) /*0x100e796e*/
{
if ( a2 != 1 ) /*0x100e797a*/
goto LABEL_16; /*0x100e797a*/
v82 = sub_100FD180(a1: 13, a2: v81, a3: 0, a4: 0); /*0x100e7985*/
}
else
{
v82 = sub_100FD180(a1: 9, a2: v81, a3: 0, a4: 0); /*0x100e7975*/
}
v15 = v82; /*0x100e798a*/
if ( v82 < 0 ) /*0x100e7991*/
goto LABEL_224; /*0x100e7991*/
*(&dword_10777F6C + a2) = (CWnd *)v201; /*0x100e799b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e79a2*/
return v15; /*0x100e79b3*/
case 0x10019u:
if ( a2 > 1 ) /*0x100e79b7*/
goto LABEL_16; /*0x100e79b7*/
v83 = *(&dword_10777F6C + a2); /*0x100e79bd*/
*(_DWORD *)a3 = v83; /*0x100e79c4*/
CWnd::UnlockRenderTarget(this: v83); /*0x100e79c8*/
return 0; /*0x100e79d9*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x100e79dc*/
v201 = *(_DWORD *)a3; /*0x100e79de*/
if ( a2 == 0 ) /*0x100e79e2*/
{
switch ( v84 ) /*0x100e79f4*/
{
case 0: /*0x100e79f4*/
v85 = 0; /*0x100e79fd*/
v199 = 0; /*0x100e79ff*/
v198 = 10; /*0x100e7a00*/
goto LABEL_94; /*0x100e7a02*/
case 4: /*0x100e79f4*/
v85 = 5; /*0x100e7a36*/
v199 = 5; /*0x100e7a3b*/
v198 = 10; /*0x100e7a3c*/
goto LABEL_94; /*0x100e7a3e*/
case 8: /*0x100e79f4*/
v85 = 4; /*0x100e7a2a*/
v199 = 4; /*0x100e7a2f*/
v198 = 10; /*0x100e7a30*/
goto LABEL_94; /*0x100e7a32*/
case 12: /*0x100e79f4*/
v85 = 3; /*0x100e7a1e*/
v199 = 3; /*0x100e7a23*/
v198 = 10; /*0x100e7a24*/
goto LABEL_94; /*0x100e7a26*/
case 16: /*0x100e79f4*/
v85 = 2; /*0x100e7a12*/
v199 = 2; /*0x100e7a17*/
v198 = 10; /*0x100e7a18*/
goto LABEL_94; /*0x100e7a1a*/
case 18: /*0x100e79f4*/
v85 = 1; /*0x100e7a06*/
v199 = 1; /*0x100e7a0b*/
v198 = 10; /*0x100e7a0c*/
goto LABEL_94; /*0x100e7a0e*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x100e7a43*/
goto LABEL_16; /*0x100e7a43*/
switch ( v84 ) /*0x100e7a52*/
{
case 0: /*0x100e7a52*/
v85 = 0; /*0x100e7a59*/
break; /*0x100e7a59*/
case 2: /*0x100e7a52*/
v85 = 5; /*0x100e7aad*/
break; /*0x100e7ab2*/
case 4: /*0x100e7a52*/
v85 = 4; /*0x100e7aa6*/
break; /*0x100e7aab*/
case 6: /*0x100e7a52*/
v85 = 3; /*0x100e7a9f*/
break; /*0x100e7aa4*/
case 8: /*0x100e7a52*/
v85 = 2; /*0x100e7a98*/
break; /*0x100e7a9d*/
case 9: /*0x100e7a52*/
v85 = 1; /*0x100e7a91*/
break; /*0x100e7a96*/
default:
goto LABEL_16;
}
v199 = v85; /*0x100e7a5d*/
v198 = 14; /*0x100e7a5e*/
LABEL_94:
v201 = v85; /*0x100e7a60*/
v15 = sub_100FD180(a1: v198, a2: v199, a3: 0, a4: 0); /*0x100e7a69*/
if ( v15 < 0 ) /*0x100e7a70*/
goto LABEL_224; /*0x100e7a70*/
*(&dword_10777F5C + a2) = *(CWnd **)a3; /*0x100e7a78*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7a7f*/
return v15; /*0x100e7a90*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x100e7ab6*/
goto LABEL_16; /*0x100e7ab6*/
v86 = *(&dword_10777F5C + a2); /*0x100e7ac1*/
*(_DWORD *)a3 = v86; /*0x100e7ac8*/
CWnd::UnlockRenderTarget(this: v86); /*0x100e7acc*/
return 0; /*0x100e7add*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x100e7ae0*/
v201 = *(_DWORD *)a3; /*0x100e7ae2*/
if ( a2 != 0 ) /*0x100e7ae6*/
{
if ( a2 != 1 ) /*0x100e7af2*/
goto LABEL_16; /*0x100e7af2*/
v88 = sub_100FD180(a1: 15, a2: v87, a3: 0, a4: 0); /*0x100e7afd*/
}
else
{
v88 = sub_100FD180(a1: 11, a2: v87, a3: 0, a4: 0); /*0x100e7aed*/
}
v15 = v88; /*0x100e7b02*/
if ( v88 < 0 ) /*0x100e7b09*/
goto LABEL_224; /*0x100e7b09*/
dword_10777F64[a2] = v201; /*0x100e7b13*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7b1a*/
return v15; /*0x100e7b2b*/
case 0x1001Du:
if ( a2 > 1 ) /*0x100e7b2e*/
goto LABEL_16; /*0x100e7b2e*/
*(_DWORD *)a3 = dword_10777F64[a2]; /*0x100e7b40*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7b44*/
return 0; /*0x100e7b55*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x100e7b59*/
v5 = *(_BYTE *)a3 == 0; /*0x100e7b5b*/
v89 = *(_BYTE *)(a3 + 2); /*0x100e7b5d*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x100e7b60*/
v90 = *(_BYTE *)(a3 + 3); /*0x100e7b64*/
v208[2] = v89; /*0x100e7b67*/
v208[3] = v90; /*0x100e7b6b*/
if ( v5 ) /*0x100e7b6f*/
goto LABEL_16; /*0x100e7b6f*/
if ( (unsigned __int8)v3 <= 7u ) /*0x100e7b78*/
{
v208[0] = 1 << (v3 - 1); /*0x100e7b8e*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x100e7b7d*/
goto LABEL_16; /*0x100e7b7d*/
v208[0] = 0; /*0x100e7b83*/
}
v15 = sub_100FD180(a1: 8, a2, a3: 0, a4: (int)v208); /*0x100e7ba0*/
if ( v15 < 0 ) /*0x100e7ba7*/
goto LABEL_224; /*0x100e7ba7*/
byte_10777F74 = *(_BYTE *)a3; /*0x100e7baf*/
LOBYTE(byte_10777F75) = *(_BYTE *)(a3 + 1); /*0x100e7bb8*/
byte_10777F76 = *(_BYTE *)(a3 + 2); /*0x100e7bc0*/
LOBYTE(v3) = byte_10777F76; /*0x100e7bbd*/
byte_10777F77 = *(_BYTE *)(a3 + 3); /*0x100e7bc9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7bcf*/
return v15; /*0x100e7be0*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x100e7c2d*/
v15 = sub_100FD180(a1: 72, a2: v201, a3: 0, a4: 0); /*0x100e7c36*/
if ( v15 >= 0 ) /*0x100e7c3d*/
goto LABEL_208; /*0x100e7c3d*/
goto LABEL_224; /*0x100e7c3d*/
case 1u:
v91 = sub_100FD180(a1: 73, a2: 0, a3: 0, a4: a3); /*0x100e7c71*/
CWnd::UnlockRenderTarget(this: v92); /*0x100e7c73*/
return v91; /*0x100e7c84*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x100e7c90*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x100e7c94*/
v15 = sub_100FD180(a1: 29, a2: v201, a3: v200, a4: 0); /*0x100e7c9d*/
if ( v15 != 0 ) /*0x100e7ca4*/
goto LABEL_224; /*0x100e7ca4*/
dword_10777F58 = *(_DWORD *)a3; /*0x100e7cac*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10777F58); /*0x100e7cb2*/
return 0; /*0x100e7cc3*/
case 3u:
*(_DWORD *)a3 = dword_10777F58; /*0x100e7cca*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7cce*/
return 0; /*0x100e7cdf*/
case 4u:
v93 = *(_DWORD *)a3; /*0x100e7ce0*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x100e7d50*/
goto LABEL_16; /*0x100e7d50*/
v94 = *(_DWORD *)(a3 + 8); /*0x100e7d59*/
v210 = *(_DWORD *)(a3 + 4); /*0x100e7d5c*/
v95 = *(_DWORD *)(a3 + 12); /*0x100e7d60*/
v211 = v94; /*0x100e7d63*/
v96 = *(_DWORD *)(a3 + 16); /*0x100e7d67*/
v212 = v95; /*0x100e7d6a*/
v97 = *(_DWORD *)(a3 + 20); /*0x100e7d6e*/
v213 = v96; /*0x100e7d71*/
v98 = *(_DWORD *)(a3 + 24); /*0x100e7d75*/
v214 = v97; /*0x100e7d78*/
v99 = *(_DWORD *)(a3 + 28); /*0x100e7d7c*/
v215 = v98; /*0x100e7d7f*/
v100 = *(_DWORD *)(a3 + 32); /*0x100e7d83*/
v216 = v99; /*0x100e7d86*/
v101 = *(_DWORD *)(a3 + 36); /*0x100e7d8a*/
v217 = v100; /*0x100e7d8d*/
v102 = *(_DWORD *)(a3 + 40); /*0x100e7d91*/
v218 = v101; /*0x100e7d94*/
v103 = *(_DWORD *)(a3 + 44); /*0x100e7d98*/
v219 = v102; /*0x100e7d9b*/
v104 = *(_DWORD *)(a3 + 48); /*0x100e7d9f*/
v220 = v103; /*0x100e7da2*/
v105 = *(_DWORD *)(a3 + 52); /*0x100e7da6*/
v221 = v104; /*0x100e7da9*/
v106 = *(_DWORD *)(a3 + 56); /*0x100e7dad*/
v222 = v105; /*0x100e7db0*/
v107 = *(_DWORD *)(a3 + 60); /*0x100e7db4*/
v223 = v106; /*0x100e7db7*/
v224 = v107; /*0x100e7dbb*/
LABEL_134:
if ( dword_10777FB8 != 0 ) /*0x100e7dc5*/
v108 = 2; /*0x100e7dcc*/
else
v108 = v93 & 1; /*0x100e7dc7*/
v201 = v108; /*0x100e7dd6*/
sub_100FD180(a1: 43, a2: v108, a3: 0, a4: 0); /*0x100e7dda*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x100e7de7*/
v207 = &v210; /*0x100e7ded*/
v15 = 0; /*0x100e7df6*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x100e7dff*/
do /*0x100e7e35*/
{
if ( v15 < 0 ) /*0x100e7e03*/
goto LABEL_224; /*0x100e7e03*/
v111 = sub_100FD180(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x100e7e1c*/
v3 = (int)(v207 + 5); /*0x100e7e29*/
v15 = v111; /*0x100e7e2f*/
v207 += 5; /*0x100e7e31*/
}
while ( v110 < 3 ); /*0x100e7e35*/
if ( v111 >= 0 ) /*0x100e7e39*/
{
dword_10777F78 = *(_DWORD *)a3; /*0x100e7e41*/
dword_10777F7C = *(_DWORD *)(a3 + 4); /*0x100e7e4a*/
dword_10777F80 = *(_DWORD *)(a3 + 8); /*0x100e7e53*/
dword_10777F84 = *(_DWORD *)(a3 + 12); /*0x100e7e5b*/
dword_10777F88 = *(_DWORD *)(a3 + 16); /*0x100e7e64*/
dword_10777F8C = *(_DWORD *)(a3 + 20); /*0x100e7e6d*/
dword_10777F90 = *(_DWORD *)(a3 + 24); /*0x100e7e75*/
dword_10777F94 = *(_DWORD *)(a3 + 28); /*0x100e7e7e*/
dword_10777F98 = *(_DWORD *)(a3 + 32); /*0x100e7e87*/
dword_10777F9C = *(_DWORD *)(a3 + 36); /*0x100e7e8f*/
dword_10777FA0 = *(_DWORD *)(a3 + 40); /*0x100e7e98*/
dword_10777FA4 = *(_DWORD *)(a3 + 44); /*0x100e7ea1*/
dword_10777FA8 = *(_DWORD *)(a3 + 48); /*0x100e7ea9*/
dword_10777FAC = *(_DWORD *)(a3 + 52); /*0x100e7eb2*/
dword_10777FB0 = *(CWnd **)(a3 + 56); /*0x100e7ebb*/
dword_10777FB4 = *(_DWORD *)(a3 + 60); /*0x100e7ec3*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10777FB4); /*0x100e7ec9*/
return v15; /*0x100e7eda*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e8b15*/
return v15; /*0x100e8b1a*/
}
v210 = (int)&_ImageBase; /*0x100e7d0a*/
v215 = (int)&_ImageBase; /*0x100e7d0e*/
v220 = (int)&_ImageBase; /*0x100e7d12*/
}
else
{
v210 = 1024; /*0x100e7ce6*/
v215 = 4096; /*0x100e7cee*/
v220 = 0x4000; /*0x100e7cf6*/
}
v211 = 0; /*0x100e7d16*/
v212 = 0; /*0x100e7d1a*/
v213 = 0; /*0x100e7d1e*/
v214 = 0; /*0x100e7d22*/
v216 = 0; /*0x100e7d26*/
v217 = 0; /*0x100e7d2a*/
v218 = 0; /*0x100e7d2e*/
v219 = 0; /*0x100e7d32*/
v221 = 0; /*0x100e7d36*/
v222 = 0; /*0x100e7d3a*/
v223 = 0; /*0x100e7d3e*/
v224 = 0; /*0x100e7d42*/
goto LABEL_134; /*0x100e7d46*/
case 5u:
*(_DWORD *)a3 = dword_10777F78; /*0x100e7ee1*/
*(_DWORD *)(a3 + 4) = dword_10777F7C; /*0x100e7ee8*/
*(_DWORD *)(a3 + 8) = dword_10777F80; /*0x100e7ef1*/
*(_DWORD *)(a3 + 12) = dword_10777F84; /*0x100e7efa*/
*(_DWORD *)(a3 + 16) = dword_10777F88; /*0x100e7f02*/
*(_DWORD *)(a3 + 20) = dword_10777F8C; /*0x100e7f0b*/
*(_DWORD *)(a3 + 24) = dword_10777F90; /*0x100e7f14*/
*(_DWORD *)(a3 + 28) = dword_10777F94; /*0x100e7f1c*/
*(_DWORD *)(a3 + 32) = dword_10777F98; /*0x100e7f25*/
*(_DWORD *)(a3 + 36) = dword_10777F9C; /*0x100e7f2e*/
*(_DWORD *)(a3 + 40) = dword_10777FA0; /*0x100e7f36*/
*(_DWORD *)(a3 + 44) = dword_10777FA4; /*0x100e7f3f*/
*(_DWORD *)(a3 + 48) = dword_10777FA8; /*0x100e7f48*/
*(_DWORD *)(a3 + 52) = dword_10777FAC; /*0x100e7f50*/
v112 = dword_10777FB0; /*0x100e7f53*/
*(_DWORD *)(a3 + 56) = dword_10777FB0; /*0x100e7f59*/
*(_DWORD *)(a3 + 60) = dword_10777FB4; /*0x100e7f62*/
CWnd::UnlockRenderTarget(this: v112); /*0x100e7f67*/
return 0; /*0x100e7f78*/
case 6u:
v201 = *(_DWORD *)a3; /*0x100e84aa*/
v15 = sub_100FD180(a1: 70, a2: v201, a3: 0, a4: 0); /*0x100e84b3*/
if ( v15 >= 0 ) /*0x100e84ba*/
goto LABEL_208; /*0x100e84ba*/
goto LABEL_224; /*0x100e84ba*/
case 7u:
v151 = sub_100FD180(a1: 71, a2: 0, a3: 0, a4: a3); /*0x100e84ee*/
CWnd::UnlockRenderTarget(this: v152); /*0x100e84f0*/
return v151; /*0x100e8501*/
case 8u:
v153 = sub_100FD180(a1: 33, a2: 0, a3: 0, a4: a3); /*0x100e850f*/
CWnd::UnlockRenderTarget(this: v154); /*0x100e8511*/
return v153; /*0x100e8522*/
case 9u:
v155 = sub_100FD180(a1: 34, a2: 0, a3: 0, a4: a3); /*0x100e8530*/
CWnd::UnlockRenderTarget(this: v156); /*0x100e8532*/
return v155; /*0x100e8543*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x100e8544*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x100e8548*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x100e8565*/
goto LABEL_16; /*0x100e8565*/
if ( v157 < 18 ) /*0x100e856d*/
{
if ( v157 < 12 ) /*0x100e8578*/
v204 = v157 >= 6; /*0x100e8586*/
else
v204 = 2; /*0x100e857a*/
}
else
{
v204 = 3; /*0x100e856f*/
}
if ( (char)v3 < 18 ) /*0x100e858d*/
{
if ( (char)v3 < 12 ) /*0x100e8599*/
v206 = (char)v3 >= 6; /*0x100e85a8*/
else
v206 = 2; /*0x100e859b*/
}
else
{
v206 = 3; /*0x100e858f*/
}
if ( v157 > 0 ) /*0x100e85ae*/
v157 = 0; /*0x100e85b0*/
if ( (char)v3 > 0 ) /*0x100e85b4*/
LOBYTE(v3) = 0; /*0x100e85b6*/
v203 = byte_104307D0[4 * (char)(v157 + 96)]; /*0x100e85c4*/
v205 = byte_104307D0[4 * (char)(v3 + 96)]; /*0x100e85de*/
v15 = sub_100FD180(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x100e85e7*/
if ( v15 < 0 ) /*0x100e85ee*/
goto LABEL_224; /*0x100e85ee*/
byte_10778054 = *(_BYTE *)a3; /*0x100e85f6*/
byte_10778055 = *(_BYTE *)(a3 + 1); /*0x100e85fe*/
LOBYTE(v3) = byte_10778055; /*0x100e85fb*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e8604*/
return v15; /*0x100e8615*/
case 0xBu:
*(_BYTE *)a3 = byte_10778054; /*0x100e861c*/
*(_BYTE *)(a3 + 1) = byte_10778055; /*0x100e8623*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e8628*/
return 0; /*0x100e8639*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x100e7f7d*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x100e805e*/
goto LABEL_16; /*0x100e805e*/
v114 = *(_DWORD *)(a3 + 8); /*0x100e8067*/
v210 = *(_DWORD *)(a3 + 4); /*0x100e806a*/
v115 = *(_DWORD *)(a3 + 12); /*0x100e806e*/
v211 = v114; /*0x100e8071*/
v116 = *(_DWORD *)(a3 + 16); /*0x100e8075*/
v212 = v115; /*0x100e8078*/
v117 = *(_DWORD *)(a3 + 20); /*0x100e807c*/
v213 = v116; /*0x100e807f*/
v118 = *(_DWORD *)(a3 + 24); /*0x100e8083*/
v214 = v117; /*0x100e8086*/
v119 = *(_DWORD *)(a3 + 28); /*0x100e808a*/
v215 = v118; /*0x100e808d*/
v120 = *(_DWORD *)(a3 + 32); /*0x100e8091*/
v216 = v119; /*0x100e8094*/
v121 = *(_DWORD *)(a3 + 36); /*0x100e8098*/
v217 = v120; /*0x100e809b*/
v122 = *(_DWORD *)(a3 + 40); /*0x100e809f*/
v218 = v121; /*0x100e80a2*/
v123 = *(_DWORD *)(a3 + 44); /*0x100e80a6*/
v219 = v122; /*0x100e80a9*/
v124 = *(_DWORD *)(a3 + 48); /*0x100e80ad*/
v220 = v123; /*0x100e80b0*/
v125 = *(_DWORD *)(a3 + 52); /*0x100e80b4*/
v221 = v124; /*0x100e80b7*/
v126 = *(_DWORD *)(a3 + 56); /*0x100e80bb*/
v222 = v125; /*0x100e80be*/
v127 = *(_DWORD *)(a3 + 60); /*0x100e80c2*/
v223 = v126; /*0x100e80c5*/
v128 = *(__int16 **)(a3 + 64); /*0x100e80c9*/
v224 = v127; /*0x100e80cc*/
v129 = *(_DWORD *)(a3 + 68); /*0x100e80d0*/
v225 = v128; /*0x100e80d3*/
v130 = *(_DWORD *)(a3 + 72); /*0x100e80d7*/
v226 = v129; /*0x100e80da*/
v131 = *(_DWORD *)(a3 + 76); /*0x100e80de*/
v227 = v130; /*0x100e80e1*/
v132 = *(_DWORD *)(a3 + 80); /*0x100e80e5*/
v228 = v131; /*0x100e80e8*/
v133 = *(__int16 **)(a3 + 84); /*0x100e80ec*/
v229 = v132; /*0x100e80ef*/
v134 = *(_DWORD *)(a3 + 88); /*0x100e80f3*/
v230 = v133; /*0x100e80f6*/
v135 = *(_DWORD *)(a3 + 92); /*0x100e80fa*/
v231 = v134; /*0x100e80fd*/
v136 = *(_DWORD *)(a3 + 96); /*0x100e8101*/
v232 = v135; /*0x100e8104*/
v137 = *(_DWORD *)(a3 + 100); /*0x100e810b*/
v233 = v136; /*0x100e810e*/
v138 = *(__int16 **)(a3 + 104); /*0x100e8115*/
v234 = v137; /*0x100e8118*/
v139 = *(_DWORD *)(a3 + 108); /*0x100e811f*/
v235 = v138; /*0x100e8122*/
v140 = *(_DWORD *)(a3 + 112); /*0x100e8129*/
v236 = v139; /*0x100e812c*/
v141 = *(_DWORD *)(a3 + 116); /*0x100e8133*/
v237 = v140; /*0x100e8136*/
v142 = *(_DWORD *)(a3 + 120); /*0x100e813d*/
v238 = v141; /*0x100e8140*/
v143 = *(__int16 **)(a3 + 124); /*0x100e8147*/
v239 = v142; /*0x100e814a*/
v144 = *(_DWORD *)(a3 + 128); /*0x100e8151*/
v240 = v143; /*0x100e8157*/
v145 = *(_DWORD *)(a3 + 132); /*0x100e815e*/
v241 = v144; /*0x100e8164*/
v146 = *(_DWORD *)(a3 + 136); /*0x100e816b*/
v242 = v145; /*0x100e8171*/
v147 = *(_DWORD *)(a3 + 140); /*0x100e8178*/
v113 = 2; /*0x100e817e*/
v201 = 2; /*0x100e8183*/
v243 = v146; /*0x100e8187*/
v244 = v147; /*0x100e818e*/
}
else
{
v113 = dword_10777F78 != 0 && dword_10777F78 != 2; /*0x100e7f98*/
v201 = v113; /*0x100e7f9f*/
v210 = (int)&_ImageBase; /*0x100e7fa3*/
v211 = 0; /*0x100e7fa7*/
v212 = 0; /*0x100e7fab*/
v213 = 0; /*0x100e7faf*/
v214 = 0; /*0x100e7fb3*/
v215 = (int)&_ImageBase; /*0x100e7fb7*/
v216 = 0; /*0x100e7fbb*/
v217 = 0; /*0x100e7fbf*/
v218 = 0; /*0x100e7fc3*/
v219 = 0; /*0x100e7fc7*/
v220 = (int)&_ImageBase; /*0x100e7fcb*/
v221 = 0; /*0x100e7fcf*/
v222 = 0; /*0x100e7fd3*/
v223 = 0; /*0x100e7fd7*/
v224 = 0; /*0x100e7fdb*/
v225 = &_ImageBase; /*0x100e7fdf*/
v226 = 0; /*0x100e7fe3*/
v227 = 0; /*0x100e7fe7*/
v228 = 0; /*0x100e7feb*/
v229 = 0; /*0x100e7fef*/
v230 = &_ImageBase; /*0x100e7ff3*/
v231 = 0; /*0x100e7ff7*/
v232 = 0; /*0x100e7ffb*/
v233 = 0; /*0x100e8002*/
v234 = 0; /*0x100e8009*/
v235 = &_ImageBase; /*0x100e8010*/
v236 = 0; /*0x100e8017*/
v237 = 0; /*0x100e801e*/
v238 = 0; /*0x100e8025*/
v239 = 0; /*0x100e802c*/
v240 = &_ImageBase; /*0x100e8033*/
v241 = 0; /*0x100e803a*/
v242 = 0; /*0x100e8041*/
v243 = 0; /*0x100e8048*/
v244 = 0; /*0x100e804f*/
}
v15 = sub_100FD180(a1: 43, a2: v113, a3: 0, a4: 0); /*0x100e819f*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x100e81ad*/
goto LABEL_157; /*0x100e81ad*/
v15 = 0; /*0x100e81b3*/
v148 = 0; /*0x100e81b5*/
v207 = &v210; /*0x100e81b7*/
while ( v15 >= 0 ) /*0x100e81c2*/
{
v149 = sub_100FD180(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x100e81d4*/
++v148; /*0x100e81e0*/
v3 = (int)(v207 + 5); /*0x100e81e1*/
v15 = v149; /*0x100e81e7*/
v207 += 5; /*0x100e81e9*/
if ( v148 >= 7 ) /*0x100e81ed*/
{
if ( v149 < 0 ) /*0x100e81f1*/
goto LABEL_224; /*0x100e81f1*/
LABEL_157:
dword_10777FB8 = *(_DWORD *)a3; /*0x100e81f7*/
off_10777FBC = *(__int16 **)(a3 + 4); /*0x100e8202*/
dword_10777FC0 = *(_DWORD *)(a3 + 8); /*0x100e820a*/
dword_10777FC4 = *(_DWORD *)(a3 + 12); /*0x100e8213*/
dword_10777FC8 = *(_DWORD *)(a3 + 16); /*0x100e821c*/
dword_10777FCC = *(_DWORD *)(a3 + 20); /*0x100e8224*/
off_10777FD0 = *(__int16 **)(a3 + 24); /*0x100e822d*/
dword_10777FD4 = *(_DWORD *)(a3 + 28); /*0x100e8236*/
dword_10777FD8 = *(_DWORD *)(a3 + 32); /*0x100e823e*/
dword_10777FDC = *(_DWORD *)(a3 + 36); /*0x100e8247*/
dword_10777FE0 = *(_DWORD *)(a3 + 40); /*0x100e8250*/
off_10777FE4 = *(__int16 **)(a3 + 44); /*0x100e8258*/
dword_10777FE8 = *(_DWORD *)(a3 + 48); /*0x100e8261*/
dword_10777FEC = *(_DWORD *)(a3 + 52); /*0x100e826a*/
dword_10777FF0 = *(_DWORD *)(a3 + 56); /*0x100e8272*/
dword_10777FF4 = *(_DWORD *)(a3 + 60); /*0x100e827b*/
off_10777FF8 = *(__int16 **)(a3 + 64); /*0x100e8284*/
dword_10777FFC = *(_DWORD *)(a3 + 68); /*0x100e828c*/
dword_10778000 = *(_DWORD *)(a3 + 72); /*0x100e8295*/
dword_10778004 = *(_DWORD *)(a3 + 76); /*0x100e829e*/
dword_10778008 = *(_DWORD *)(a3 + 80); /*0x100e82a6*/
off_1077800C = *(__int16 **)(a3 + 84); /*0x100e82af*/
dword_10778010 = *(_DWORD *)(a3 + 88); /*0x100e82b8*/
dword_10778014 = *(_DWORD *)(a3 + 92); /*0x100e82c0*/
dword_10778018 = *(_DWORD *)(a3 + 96); /*0x100e82c9*/
dword_1077801C = *(_DWORD *)(a3 + 100); /*0x100e82d2*/
off_10778020 = *(__int16 **)(a3 + 104); /*0x100e82da*/
dword_10778024 = *(_DWORD *)(a3 + 108); /*0x100e82e3*/
dword_10778028 = *(_DWORD *)(a3 + 112); /*0x100e82ec*/
dword_1077802C = *(_DWORD *)(a3 + 116); /*0x100e82f4*/
dword_10778030 = *(_DWORD *)(a3 + 120); /*0x100e82fd*/
off_10778034 = *(__int16 **)(a3 + 124); /*0x100e8306*/
dword_10778038 = *(_DWORD *)(a3 + 128); /*0x100e8311*/
dword_1077803C = *(_DWORD *)(a3 + 132); /*0x100e831d*/
dword_10778040 = *(_DWORD *)(a3 + 136); /*0x100e8329*/
dword_10778044 = *(CWnd **)(a3 + 140); /*0x100e8334*/
CWnd::UnlockRenderTarget(this: dword_10778044); /*0x100e833a*/
return v15; /*0x100e834b*/
}
}
goto LABEL_224; /*0x100e81c2*/
case 0xDu:
*(_DWORD *)a3 = dword_10777FB8; /*0x100e8352*/
*(_DWORD *)(a3 + 4) = off_10777FBC; /*0x100e8359*/
*(_DWORD *)(a3 + 8) = dword_10777FC0; /*0x100e8362*/
*(_DWORD *)(a3 + 12) = dword_10777FC4; /*0x100e836b*/
*(_DWORD *)(a3 + 16) = dword_10777FC8; /*0x100e8373*/
*(_DWORD *)(a3 + 20) = dword_10777FCC; /*0x100e837c*/
*(_DWORD *)(a3 + 24) = off_10777FD0; /*0x100e8385*/
*(_DWORD *)(a3 + 28) = dword_10777FD4; /*0x100e838d*/
*(_DWORD *)(a3 + 32) = dword_10777FD8; /*0x100e8396*/
*(_DWORD *)(a3 + 36) = dword_10777FDC; /*0x100e839f*/
*(_DWORD *)(a3 + 40) = dword_10777FE0; /*0x100e83a7*/
*(_DWORD *)(a3 + 44) = off_10777FE4; /*0x100e83b0*/
*(_DWORD *)(a3 + 48) = dword_10777FE8; /*0x100e83b9*/
*(_DWORD *)(a3 + 52) = dword_10777FEC; /*0x100e83c1*/
*(_DWORD *)(a3 + 56) = dword_10777FF0; /*0x100e83ca*/
*(_DWORD *)(a3 + 60) = dword_10777FF4; /*0x100e83d3*/
*(_DWORD *)(a3 + 64) = off_10777FF8; /*0x100e83db*/
*(_DWORD *)(a3 + 68) = dword_10777FFC; /*0x100e83e4*/
*(_DWORD *)(a3 + 72) = dword_10778000; /*0x100e83ed*/
*(_DWORD *)(a3 + 76) = dword_10778004; /*0x100e83f5*/
*(_DWORD *)(a3 + 80) = dword_10778008; /*0x100e83fe*/
*(_DWORD *)(a3 + 84) = off_1077800C; /*0x100e8407*/
*(_DWORD *)(a3 + 88) = dword_10778010; /*0x100e840f*/
*(_DWORD *)(a3 + 92) = dword_10778014; /*0x100e8418*/
*(_DWORD *)(a3 + 96) = dword_10778018; /*0x100e8421*/
*(_DWORD *)(a3 + 100) = dword_1077801C; /*0x100e8429*/
*(_DWORD *)(a3 + 104) = off_10778020; /*0x100e8432*/
*(_DWORD *)(a3 + 108) = dword_10778024; /*0x100e843b*/
*(_DWORD *)(a3 + 112) = dword_10778028; /*0x100e8443*/
*(_DWORD *)(a3 + 116) = dword_1077802C; /*0x100e844c*/
*(_DWORD *)(a3 + 120) = dword_10778030; /*0x100e8455*/
*(_DWORD *)(a3 + 124) = off_10778034; /*0x100e845d*/
*(_DWORD *)(a3 + 128) = dword_10778038; /*0x100e8466*/
*(_DWORD *)(a3 + 132) = dword_1077803C; /*0x100e8472*/
*(_DWORD *)(a3 + 136) = dword_10778040; /*0x100e847d*/
v150 = dword_10778044; /*0x100e8483*/
*(_DWORD *)(a3 + 140) = dword_10778044; /*0x100e8489*/
CWnd::UnlockRenderTarget(this: v150); /*0x100e8491*/
return 0; /*0x100e84a2*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x100e863c*/
{
if ( a2 != 1 ) /*0x100e863f*/
goto LABEL_16; /*0x100e863f*/
v158 = sub_100FD180(a1: 96, a2: 0, a3: 0, a4: a3); /*0x100e8665*/
CWnd::UnlockRenderTarget(this: v159); /*0x100e8667*/
return v158; /*0x100e866c*/
}
else
{
v160 = sub_100FD180(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100e868c*/
CWnd::UnlockRenderTarget(this: v161); /*0x100e868e*/
return v160; /*0x100e8693*/
}
case 0x10031u:
switch ( a2 ) /*0x100e86a5*/
{
case 0u: /*0x100e86a5*/
v15 = sub_100FD180(a1: 60, a2: 0, a3: 0, a4: 0); /*0x100e86b6*/
if ( v15 < 0 ) /*0x100e86bd*/
goto LABEL_224; /*0x100e86bd*/
goto LABEL_208; /*0x100e86bd*/
case 1u: /*0x100e86a5*/
v201 = *(_DWORD *)a3; /*0x100e86eb*/
v15 = sub_100FD180(a1: 66, a2: v201, a3: 0, a4: 0); /*0x100e86f4*/
if ( v15 < 0 ) /*0x100e86fb*/
goto LABEL_224; /*0x100e86fb*/
goto LABEL_208; /*0x100e86fb*/
case 2u: /*0x100e86a5*/
v162 = sub_100FD180(a1: 67, a2: 0, a3: 0, a4: a3); /*0x100e872f*/
CWnd::UnlockRenderTarget(this: v163); /*0x100e8731*/
return v162; /*0x100e8742*/
case 3u: /*0x100e86a5*/
v164 = sub_100FD180(a1: 68, a2: 0, a3: 0, a4: a3); /*0x100e8750*/
CWnd::UnlockRenderTarget(this: v165); /*0x100e8752*/
return v164; /*0x100e8763*/
case 4u: /*0x100e86a5*/
v166 = sub_100FD180(a1: 37, a2: 0, a3: 0, a4: a3); /*0x100e8771*/
CWnd::UnlockRenderTarget(this: v167); /*0x100e8773*/
return v166; /*0x100e8784*/
case 5u: /*0x100e86a5*/
v201 = *(_DWORD *)a3; /*0x100e878c*/
v15 = sub_100FD180(a1: 74, a2: v201, a3: 0, a4: 0); /*0x100e8795*/
if ( v15 < 0 ) /*0x100e879c*/
goto LABEL_224; /*0x100e879c*/
goto LABEL_208; /*0x100e879c*/
case 6u: /*0x100e86a5*/
v168 = sub_100FD180(a1: 75, a2: 0, a3: 0, a4: a3); /*0x100e87d0*/
CWnd::UnlockRenderTarget(this: v169); /*0x100e87d2*/
return v168; /*0x100e87e3*/
case 7u: /*0x100e86a5*/
v15 = sub_100FD180(a1: 84, a2: 0, a3: 0, a4: a3); /*0x100e87ee*/
if ( v15 < 0 ) /*0x100e87f5*/
goto LABEL_224; /*0x100e87f5*/
goto LABEL_208; /*0x100e87f5*/
case 8u: /*0x100e86a5*/
v170 = sub_100FD180(a1: 85, a2: 0, a3: 0, a4: a3); /*0x100e8829*/
CWnd::UnlockRenderTarget(this: v171); /*0x100e882b*/
return v170; /*0x100e883c*/
case 9u: /*0x100e86a5*/
v15 = sub_100FD180(a1: 86, a2: 0, a3: 0, a4: a3); /*0x100e8847*/
if ( v15 < 0 ) /*0x100e884e*/
goto LABEL_224; /*0x100e884e*/
goto LABEL_208; /*0x100e884e*/
case 0xAu: /*0x100e86a5*/
v172 = sub_100FD180(a1: 87, a2: 0, a3: 0, a4: a3); /*0x100e8882*/
CWnd::UnlockRenderTarget(this: v173); /*0x100e8884*/
return v172; /*0x100e8895*/
case 0xCu: /*0x100e86a5*/
v201 = *(_DWORD *)a3; /*0x100e889d*/
v15 = sub_100FD180(a1: 89, a2: v201, a3: 0, a4: 0); /*0x100e88a6*/
if ( v15 < 0 ) /*0x100e88ad*/
goto LABEL_224; /*0x100e88ad*/
LABEL_208:
v174 = sub_100FD180(a1: 88, a2: 0, a3: 0, a4: 0); /*0x100e88b3*/
CWnd::UnlockRenderTarget(this: v175); /*0x100e88c2*/
result = v174; /*0x100e88c7*/
break; /*0x100e88d3*/
case 0xDu: /*0x100e86a5*/
v176 = sub_100FD180(a1: 90, a2: 0, a3: 0, a4: a3); /*0x100e88e1*/
CWnd::UnlockRenderTarget(this: v177); /*0x100e88e3*/
result = v176; /*0x100e88e8*/
break; /*0x100e88f4*/
case 0xEu: /*0x100e86a5*/
v178 = sub_100FD180(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100e8908*/
CWnd::UnlockRenderTarget(this: v179); /*0x100e890a*/
result = v178; /*0x100e890f*/
break; /*0x100e891b*/
case 0xFu: /*0x100e86a5*/
v180 = sub_100FD180(a1: 103, a2: 0, a3: 0, a4: a3); /*0x100e8929*/
CWnd::UnlockRenderTarget(this: v181); /*0x100e892b*/
result = v180; /*0x100e8930*/
break; /*0x100e893c*/
default:
goto LABEL_16;
}
return result; /*0x100e893c*/
case 0x10032u:
*(_BYTE *)a3 = byte_10777F74; /*0x100e7be6*/
LOBYTE(v3) = (_BYTE)byte_10777F75; /*0x100e7be8*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_10777F75; /*0x100e7bee*/
*(_BYTE *)(a3 + 2) = byte_10777F76; /*0x100e7bf7*/
*(_BYTE *)(a3 + 3) = byte_10777F77; /*0x100e7bff*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e7c04*/
return 0; /*0x100e7c15*/
case 0x10033u:
v15 = sub_100FD180(a1: 35, a2, a3: 0, a4: a3); /*0x100e8947*/
if ( v15 < 0 ) /*0x100e894e*/
goto LABEL_224; /*0x100e894e*/
byte_10778048 = *(_BYTE *)a3; /*0x100e8956*/
byte_10778049 = *(_BYTE *)(a3 + 1); /*0x100e895f*/
byte_1077804A = *(_BYTE *)(a3 + 2); /*0x100e8968*/
LOBYTE(byte_1077804B) = *(_BYTE *)(a3 + 3); /*0x100e8970*/
LOBYTE(v3) = (_BYTE)byte_1077804B; /*0x100e896d*/
byte_1077804C = *(_BYTE *)(a3 + 4); /*0x100e8979*/
dword_10778050 = *(_DWORD *)(a3 + 8); /*0x100e8982*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e8987*/
return v15; /*0x100e8998*/
case 0x10034u:
*(_BYTE *)a3 = byte_10778048; /*0x100e899f*/
*(_BYTE *)(a3 + 1) = byte_10778049; /*0x100e89a7*/
*(_BYTE *)(a3 + 2) = byte_1077804A; /*0x100e89af*/
LOBYTE(v3) = (_BYTE)byte_1077804B; /*0x100e89b2*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_1077804B; /*0x100e89b8*/
*(_BYTE *)(a3 + 4) = byte_1077804C; /*0x100e89c1*/
*(_DWORD *)(a3 + 8) = dword_10778050; /*0x100e89c9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e89ce*/
return 0; /*0x100e89df*/
case 0x10035u:
v182 = sub_100FD180(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100e89f6*/
CWnd::UnlockRenderTarget(this: v183); /*0x100e89f8*/
return v182; /*0x100e8a09*/
case 0x10036u:
v184 = sub_100FD180(a1: 244, a2: 0, a3: 0, a4: a3); /*0x100e8a1a*/
CWnd::UnlockRenderTarget(this: v185); /*0x100e8a1c*/
return v184; /*0x100e8a2d*/
case 0x10037u:
v186 = sub_100FD180(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100e8a44*/
CWnd::UnlockRenderTarget(this: v187); /*0x100e8a46*/
return v186; /*0x100e8a57*/
case 0x10038u:
v188 = sub_100FD180(a1: 246, a2: 0, a3: 0, a4: a3); /*0x100e8a68*/
CWnd::UnlockRenderTarget(this: v189); /*0x100e8a6a*/
return v188; /*0x100e8a7b*/
case 0x10039u:
v190 = sub_100FD180(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x100e8a92*/
CWnd::UnlockRenderTarget(this: v191); /*0x100e8a94*/
return v190; /*0x100e8aa5*/
case 0x1003Au:
v192 = sub_100FD180(a1: 248, a2: 0, a3: 0, a4: a3); /*0x100e8ab6*/
CWnd::UnlockRenderTarget(this: v193); /*0x100e8ab8*/
return v192; /*0x100e8ac9*/
case 0x1003Bu:
v194 = sub_100FD180(a1: 249, a2: 0, a3: 0, a4: a3); /*0x100e8ada*/
CWnd::UnlockRenderTarget(this: v195); /*0x100e8adc*/
return v194; /*0x100e8aed*/
case 0x1003Cu:
v196 = sub_100FD180(a1: 250, a2: 0, a3: 0, a4: a3); /*0x100e8afe*/
CWnd::UnlockRenderTarget(this: v197); /*0x100e8b00*/
return v196; /*0x100e8b11*/
default:
LABEL_223:
v15 = -1; /*0x100e8b12*/
goto LABEL_224; /*0x100e8b12*/
}
}
if ( a1 == 0x10000 ) /*0x100e7077*/
{
v15 = sub_100FD180(a1: 0, a2: 0, a3: 0, a4: 0); /*0x100e71fc*/
if ( v15 == 0 ) /*0x100e7203*/
{
dword_10777F5C = nullptr; /*0x100e720e*/
dword_10777F60 = 0; /*0x100e7214*/
dword_10777F64[0] = 0; /*0x100e721a*/
dword_10777F68 = 0; /*0x100e7220*/
dword_10777F6C = nullptr; /*0x100e7226*/
dword_10777F70 = 0; /*0x100e722c*/
dword_10777F54 = 0; /*0x100e7232*/
byte_10777F74 = 1; /*0x100e7238*/
LOBYTE(byte_10777F75) = 0; /*0x100e723f*/
byte_10777F76 = 0; /*0x100e7245*/
byte_10777F77 = 0; /*0x100e724b*/
dword_10777F58 = 0; /*0x100e7251*/
dword_10777F78 = 0; /*0x100e7257*/
dword_10777F7C = 1024; /*0x100e725d*/
dword_10777F80 = 0; /*0x100e7267*/
dword_10777F84 = 0; /*0x100e726d*/
dword_10777F88 = 0; /*0x100e7273*/
dword_10777F8C = 0; /*0x100e7279*/
dword_10777F90 = 4096; /*0x100e727f*/
dword_10777F94 = 0; /*0x100e7289*/
dword_10777F98 = 0; /*0x100e728f*/
dword_10777F9C = 0; /*0x100e7295*/
dword_10777FA0 = 0; /*0x100e729b*/
dword_10777FA4 = 0x4000; /*0x100e72a1*/
dword_10777FA8 = 0; /*0x100e72ab*/
dword_10777FAC = 0; /*0x100e72b1*/
dword_10777FB0 = nullptr; /*0x100e72b7*/
dword_10777FB4 = 0; /*0x100e72bd*/
dword_10777FB8 = 0; /*0x100e72c3*/
off_10777FBC = &_ImageBase; /*0x100e72c9*/
dword_10777FC0 = 0; /*0x100e72cf*/
dword_10777FC4 = 0; /*0x100e72d5*/
dword_10777FC8 = 0; /*0x100e72db*/
dword_10777FCC = 0; /*0x100e72e1*/
off_10777FD0 = &_ImageBase; /*0x100e72e7*/
dword_10777FD4 = 0; /*0x100e72ed*/
dword_10777FD8 = 0; /*0x100e72f3*/
dword_10777FDC = 0; /*0x100e72f9*/
dword_10777FE0 = 0; /*0x100e72ff*/
off_10777FE4 = &_ImageBase; /*0x100e7305*/
dword_10777FE8 = 0; /*0x100e730b*/
dword_10777FEC = 0; /*0x100e7311*/
dword_10777FF0 = 0; /*0x100e7317*/
dword_10777FF4 = 0; /*0x100e731d*/
off_10777FF8 = &_ImageBase; /*0x100e7323*/
dword_10777FFC = 0; /*0x100e7329*/
dword_10778000 = 0; /*0x100e732f*/
dword_10778004 = 0; /*0x100e7335*/
dword_10778008 = 0; /*0x100e733b*/
off_1077800C = &_ImageBase; /*0x100e7341*/
dword_10778010 = 0; /*0x100e7347*/
dword_10778014 = 0; /*0x100e734d*/
dword_10778018 = 0; /*0x100e7353*/
dword_1077801C = 0; /*0x100e7359*/
off_10778020 = &_ImageBase; /*0x100e735f*/
dword_10778024 = 0; /*0x100e7365*/
dword_10778028 = 0; /*0x100e736b*/
dword_1077802C = 0; /*0x100e7371*/
dword_10778030 = 0; /*0x100e7377*/
off_10778034 = &_ImageBase; /*0x100e737d*/
dword_10778038 = 0; /*0x100e7383*/
dword_1077803C = 0; /*0x100e7389*/
dword_10778040 = 0; /*0x100e738f*/
dword_10778044 = nullptr; /*0x100e7395*/
byte_10778048 = 0; /*0x100e739b*/
byte_10778049 = 0; /*0x100e73a1*/
byte_1077804A = 0; /*0x100e73a7*/
LOBYTE(byte_1077804B) = 0; /*0x100e73ad*/
byte_1077804C = 0; /*0x100e73b3*/
dword_10778050 = 48000; /*0x100e73b9*/
byte_10778054 = 0; /*0x100e73c3*/
byte_10778055 = 0; /*0x100e73c9*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x100e73cf*/
return 0; /*0x100e73e0*/
}
goto LABEL_224; /*0x100e7203*/
}
switch ( a1 ) /*0x100e7087*/
{
case 1u: /*0x100e7087*/
sub_100FD180(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x100e70e0*/
*(_BYTE *)a3 = v202; /*0x100e70f6*/
sub_100FD180(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x100e70f8*/
*(_BYTE *)(a3 + 1) = v202; /*0x100e710b*/
sub_100FD180(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x100e710e*/
CWnd::UnlockRenderTarget(this: v6); /*0x100e7118*/
result = 0; /*0x100e711d*/
break; /*0x100e7129*/
case 2u: /*0x100e7087*/
v7 = sub_100FD180(a1: 31, a2: 0, a3: 0, a4: a3); /*0x100e7137*/
CWnd::UnlockRenderTarget(this: v8); /*0x100e7139*/
result = v7; /*0x100e713e*/
break; /*0x100e714a*/
case 3u: /*0x100e7087*/
v9 = sub_100FD180(a1: 97, a2: 0, a3: 0, a4: a3); /*0x100e7158*/
CWnd::UnlockRenderTarget(this: v10); /*0x100e715a*/
result = v9; /*0x100e715f*/
break; /*0x100e716b*/
case 4u: /*0x100e7087*/
v11 = sub_100FD180(a1: 38, a2, a3: 0, a4: a3); /*0x100e7180*/
CWnd::UnlockRenderTarget(this: v12); /*0x100e7182*/
result = v11; /*0x100e7187*/
break; /*0x100e7193*/
case 5u: /*0x100e7087*/
v13 = sub_100FD180(a1: 39, a2, a3: 0, a4: 0); /*0x100e71a8*/
CWnd::UnlockRenderTarget(this: v14); /*0x100e71aa*/
result = v13; /*0x100e71af*/
break; /*0x100e71bb*/
case 6u: /*0x100e7087*/
v15 = sub_100FD180(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x100e71cd*/
if ( v15 < 0 ) /*0x100e71d4*/
goto LABEL_224; /*0x100e71d4*/
v16 = v245; /*0x100e71da*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e71e1*/
result = v16; /*0x100e71e6*/
break; /*0x100e71f2*/
default:
goto LABEL_223;
}
return result; /*0x100e702f*/
}
