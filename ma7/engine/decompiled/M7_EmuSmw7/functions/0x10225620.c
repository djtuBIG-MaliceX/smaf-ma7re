// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10225620
// address: 0x10225620
// end: 0x102267dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10225620(unsigned int a1, unsigned int a2, int a3)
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

v201 = 0; /*0x10225629*/
v202 = 0; /*0x1022562d*/
v245 = 0; /*0x10225631*/
sub_10027E70(); /*0x10225638*/
if ( byte_1078FF78 == 0 ) /*0x10225643*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225645*/
return -8; /*0x10225656*/
}
if ( a1 > 0x10001 ) /*0x10225674*/
{
if ( a1 == 65585 ) /*0x102256b3*/
{
if ( a2 == 0 || a3 != 0 ) /*0x102256d8*/
goto LABEL_26; /*0x102256d8*/
goto LABEL_16; /*0x102256d8*/
}
LABEL_12:
if ( a3 != 0 ) /*0x102256b7*/
goto LABEL_7; /*0x102256b7*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x102256de*/
return -2; /*0x102256f2*/
}
v5 = a1 <= 0x10000; /*0x10225676*/
if ( a1 < 0x10000 ) /*0x1022567b*/
{
if ( a1 < 5 || a1 > 6 ) /*0x10225685*/
goto LABEL_12; /*0x10225685*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x10225687*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_1023B730(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x10225a2b*/
if ( v15 < 0 ) /*0x10225a32*/
goto LABEL_224; /*0x10225a32*/
v17 = v201; /*0x10225a38*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225a3c*/
return v17; /*0x10225a4d*/
case 0x10002u:
v18 = sub_1023B730(a1: 3, a2: 0, a3: 0, a4: a3); /*0x10225a5b*/
CWnd::UnlockRenderTarget(this: v19); /*0x10225a5d*/
return v18; /*0x10225a6e*/
case 0x10003u:
v20 = sub_1023B730(a1: 42, a2: 0, a3: 0, a4: a3); /*0x10225a7c*/
CWnd::UnlockRenderTarget(this: v21); /*0x10225a7e*/
return v20; /*0x10225a8f*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x10225a90*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x10225a94*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x10225ab1*/
goto LABEL_16; /*0x10225ab1*/
v23 = v22 + 96; /*0x10225abd*/
v3 = (char)v3 + 96; /*0x10225ac0*/
v201 = v23; /*0x10225ac6*/
switch ( a2 ) /*0x10225ad0*/
{
case 0u: /*0x10225ad0*/
v24 = sub_1023B730(a1: 200, a2: v23, a3: 0, a4: 0); /*0x10225ae7*/
CWnd::UnlockRenderTarget(this: v25); /*0x10225ae9*/
result = v24; /*0x10225aee*/
break; /*0x10225afa*/
case 1u: /*0x10225ad0*/
v26 = sub_1023B730(a1: 201, a2: v23, a3: 0, a4: 0); /*0x10225b0b*/
CWnd::UnlockRenderTarget(this: v27); /*0x10225b0d*/
result = v26; /*0x10225b12*/
break; /*0x10225b1e*/
case 2u: /*0x10225ad0*/
v28 = sub_1023B730(a1: 202, a2: v23, a3: v3, a4: 0); /*0x10225b2f*/
CWnd::UnlockRenderTarget(this: v29); /*0x10225b31*/
result = v28; /*0x10225b36*/
break; /*0x10225b42*/
case 3u: /*0x10225ad0*/
v30 = sub_1023B730(a1: 203, a2: v23, a3: 0, a4: 0); /*0x10225b53*/
CWnd::UnlockRenderTarget(this: v31); /*0x10225b55*/
result = v30; /*0x10225b5a*/
break; /*0x10225b66*/
case 4u: /*0x10225ad0*/
v32 = sub_1023B730(a1: 204, a2: v23, a3: 0, a4: 0); /*0x10225b77*/
CWnd::UnlockRenderTarget(this: v33); /*0x10225b79*/
result = v32; /*0x10225b7e*/
break; /*0x10225b8a*/
case 5u: /*0x10225ad0*/
v34 = sub_1023B730(a1: 205, a2: v23, a3: 0, a4: 0); /*0x10225b9b*/
CWnd::UnlockRenderTarget(this: v35); /*0x10225b9d*/
result = v34; /*0x10225ba2*/
break; /*0x10225bae*/
case 6u: /*0x10225ad0*/
v36 = sub_1023B730(a1: 206, a2: v23, a3: 0, a4: 0); /*0x10225bbf*/
CWnd::UnlockRenderTarget(this: v37); /*0x10225bc1*/
result = v36; /*0x10225bc6*/
break; /*0x10225bd2*/
case 7u: /*0x10225ad0*/
v38 = sub_1023B730(a1: 207, a2: v23, a3: v3, a4: 0); /*0x10225be3*/
CWnd::UnlockRenderTarget(this: v39); /*0x10225be5*/
result = v38; /*0x10225bea*/
break; /*0x10225bf6*/
case 8u: /*0x10225ad0*/
v40 = sub_1023B730(a1: 208, a2: v23, a3: 0, a4: 0); /*0x10225c07*/
CWnd::UnlockRenderTarget(this: v41); /*0x10225c09*/
result = v40; /*0x10225c0e*/
break; /*0x10225c1a*/
case 9u: /*0x10225ad0*/
v42 = sub_1023B730(a1: 209, a2: v23, a3: v3, a4: 0); /*0x10225c2b*/
CWnd::UnlockRenderTarget(this: v43); /*0x10225c2d*/
result = v42; /*0x10225c32*/
break; /*0x10225c3e*/
case 0xAu: /*0x10225ad0*/
v44 = sub_1023B730(a1: 210, a2: v23, a3: 0, a4: 0); /*0x10225c4f*/
CWnd::UnlockRenderTarget(this: v45); /*0x10225c51*/
result = v44; /*0x10225c56*/
break; /*0x10225c62*/
case 0xBu: /*0x10225ad0*/
v46 = sub_1023B730(a1: 211, a2: v23, a3: 0, a4: 0); /*0x10225c73*/
CWnd::UnlockRenderTarget(this: v47); /*0x10225c75*/
result = v46; /*0x10225c7a*/
break; /*0x10225c86*/
case 0xCu: /*0x10225ad0*/
v48 = sub_1023B730(a1: 212, a2: v23, a3: 0, a4: 0); /*0x10225c97*/
CWnd::UnlockRenderTarget(this: v49); /*0x10225c99*/
result = v48; /*0x10225c9e*/
break; /*0x10225caa*/
case 0xDu: /*0x10225ad0*/
v50 = sub_1023B730(a1: 213, a2: v23, a3: v3, a4: 0); /*0x10225cbb*/
CWnd::UnlockRenderTarget(this: v51); /*0x10225cbd*/
result = v50; /*0x10225cc2*/
break; /*0x10225cce*/
case 0xEu: /*0x10225ad0*/
v52 = sub_1023B730(a1: 214, a2: v23, a3: v3, a4: 0); /*0x10225cdf*/
CWnd::UnlockRenderTarget(this: v53); /*0x10225ce1*/
result = v52; /*0x10225ce6*/
break; /*0x10225cf2*/
case 0xFu: /*0x10225ad0*/
v54 = sub_1023B730(a1: 215, a2: v23, a3: 0, a4: 0); /*0x10225d03*/
CWnd::UnlockRenderTarget(this: v55); /*0x10225d05*/
result = v54; /*0x10225d0a*/
break; /*0x10225d16*/
default:
goto LABEL_16;
}
return result; /*0x10225d16*/
case 0x10011u:
v15 = sub_1023B730(a1: 240, a2, a3: 0, a4: (int)v209); /*0x10225d28*/
if ( v15 < 0 ) /*0x10225d2f*/
goto LABEL_224; /*0x10225d2f*/
v56 = v209[1] - 96; /*0x10225d41*/
*(_BYTE *)a3 = v209[0] - 96; /*0x10225d43*/
*(_BYTE *)(a3 + 1) = v56; /*0x10225d45*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225d48*/
return v15; /*0x10225d59*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x10225d70*/
{
case 0: /*0x10225d70*/
case 3: /*0x10225d70*/
v57 = 0; /*0x10225d77*/
break; /*0x10225d79*/
case 6: /*0x10225d70*/
v57 = 1; /*0x10225d7b*/
break; /*0x10225d80*/
case 9: /*0x10225d70*/
v57 = 2; /*0x10225d82*/
break; /*0x10225d87*/
case 0xC: /*0x10225d70*/
v57 = 3; /*0x10225d89*/
break; /*0x10225d89*/
default:
goto LABEL_16;
}
v201 = v57; /*0x10225d93*/
v15 = sub_1023B730(a1: 22, a2: v57, a3: 0, a4: 0); /*0x10225d9c*/
if ( v15 != 0 ) /*0x10225da3*/
goto LABEL_224; /*0x10225da3*/
dword_107907D0 = *(_DWORD *)a3; /*0x10225dab*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107907D0); /*0x10225db1*/
return 0; /*0x10225dc2*/
case 0x10013u:
*(_DWORD *)a3 = dword_107907D0; /*0x10225dc9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225dcd*/
return 0; /*0x10225dde*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x10225ddf*/
v201 = *(_DWORD *)a3; /*0x10225de7*/
switch ( a2 ) /*0x10225df1*/
{
case 1u: /*0x10225df1*/
v59 = sub_1023B730(a1: 220, a2: v58, a3: 0, a4: 0); /*0x10225e08*/
CWnd::UnlockRenderTarget(this: v60); /*0x10225e0a*/
result = v59; /*0x10225e0f*/
break; /*0x10225e1b*/
case 2u: /*0x10225df1*/
v61 = sub_1023B730(a1: 221, a2: v58, a3: 0, a4: 0); /*0x10225e2c*/
CWnd::UnlockRenderTarget(this: v62); /*0x10225e2e*/
result = v61; /*0x10225e33*/
break; /*0x10225e3f*/
case 3u: /*0x10225df1*/
v63 = sub_1023B730(a1: 222, a2: v58, a3: 0, a4: 0); /*0x10225e50*/
CWnd::UnlockRenderTarget(this: v64); /*0x10225e52*/
result = v63; /*0x10225e57*/
break; /*0x10225e63*/
case 4u: /*0x10225df1*/
v65 = sub_1023B730(a1: 223, a2: v58, a3: 0, a4: 0); /*0x10225e74*/
CWnd::UnlockRenderTarget(this: v66); /*0x10225e76*/
result = v65; /*0x10225e7b*/
break; /*0x10225e87*/
case 5u: /*0x10225df1*/
v67 = sub_1023B730(a1: 224, a2: v58, a3: 0, a4: 0); /*0x10225e98*/
CWnd::UnlockRenderTarget(this: v68); /*0x10225e9a*/
result = v67; /*0x10225e9f*/
break; /*0x10225eab*/
case 6u: /*0x10225df1*/
v69 = sub_1023B730(a1: 225, a2: v58, a3: 0, a4: 0); /*0x10225ebc*/
CWnd::UnlockRenderTarget(this: v70); /*0x10225ebe*/
result = v69; /*0x10225ec3*/
break; /*0x10225ecf*/
case 7u: /*0x10225df1*/
v71 = sub_1023B730(a1: 226, a2: v58, a3: 0, a4: 0); /*0x10225ee0*/
CWnd::UnlockRenderTarget(this: v72); /*0x10225ee2*/
result = v71; /*0x10225ee7*/
break; /*0x10225ef3*/
case 8u: /*0x10225df1*/
v73 = sub_1023B730(a1: 227, a2: v58, a3: 0, a4: 0); /*0x10225f04*/
CWnd::UnlockRenderTarget(this: v74); /*0x10225f06*/
result = v73; /*0x10225f0b*/
break; /*0x10225f17*/
default:
goto LABEL_16;
}
return result; /*0x10225f17*/
case 0x10015u:
v75 = sub_1023B730(a1: 241, a2, a3: 0, a4: a3); /*0x10225f28*/
CWnd::UnlockRenderTarget(this: v76); /*0x10225f2a*/
return v75; /*0x10225f3b*/
case 0x10016u:
v77 = sub_1023B730(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x10225f4e*/
CWnd::UnlockRenderTarget(this: v78); /*0x10225f50*/
return v77; /*0x10225f61*/
case 0x10017u:
v79 = sub_1023B730(a1: 242, a2, a3: 0, a4: a3); /*0x10225f72*/
CWnd::UnlockRenderTarget(this: v80); /*0x10225f74*/
return v79; /*0x10225f85*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x10225f88*/
v201 = *(_DWORD *)a3; /*0x10225f8a*/
if ( a2 != 0 ) /*0x10225f8e*/
{
if ( a2 != 1 ) /*0x10225f9a*/
goto LABEL_16; /*0x10225f9a*/
v82 = sub_1023B730(a1: 13, a2: v81, a3: 0, a4: 0); /*0x10225fa5*/
}
else
{
v82 = sub_1023B730(a1: 9, a2: v81, a3: 0, a4: 0); /*0x10225f95*/
}
v15 = v82; /*0x10225faa*/
if ( v82 < 0 ) /*0x10225fb1*/
goto LABEL_224; /*0x10225fb1*/
*(&dword_107907E8 + a2) = (CWnd *)v201; /*0x10225fbb*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225fc2*/
return v15; /*0x10225fd3*/
case 0x10019u:
if ( a2 > 1 ) /*0x10225fd7*/
goto LABEL_16; /*0x10225fd7*/
v83 = *(&dword_107907E8 + a2); /*0x10225fdd*/
*(_DWORD *)a3 = v83; /*0x10225fe4*/
CWnd::UnlockRenderTarget(this: v83); /*0x10225fe8*/
return 0; /*0x10225ff9*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x10225ffc*/
v201 = *(_DWORD *)a3; /*0x10225ffe*/
if ( a2 == 0 ) /*0x10226002*/
{
switch ( v84 ) /*0x10226014*/
{
case 0: /*0x10226014*/
v85 = 0; /*0x1022601d*/
v199 = 0; /*0x1022601f*/
v198 = 10; /*0x10226020*/
goto LABEL_94; /*0x10226022*/
case 4: /*0x10226014*/
v85 = 5; /*0x10226056*/
v199 = 5; /*0x1022605b*/
v198 = 10; /*0x1022605c*/
goto LABEL_94; /*0x1022605e*/
case 8: /*0x10226014*/
v85 = 4; /*0x1022604a*/
v199 = 4; /*0x1022604f*/
v198 = 10; /*0x10226050*/
goto LABEL_94; /*0x10226052*/
case 12: /*0x10226014*/
v85 = 3; /*0x1022603e*/
v199 = 3; /*0x10226043*/
v198 = 10; /*0x10226044*/
goto LABEL_94; /*0x10226046*/
case 16: /*0x10226014*/
v85 = 2; /*0x10226032*/
v199 = 2; /*0x10226037*/
v198 = 10; /*0x10226038*/
goto LABEL_94; /*0x1022603a*/
case 18: /*0x10226014*/
v85 = 1; /*0x10226026*/
v199 = 1; /*0x1022602b*/
v198 = 10; /*0x1022602c*/
goto LABEL_94; /*0x1022602e*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x10226063*/
goto LABEL_16; /*0x10226063*/
switch ( v84 ) /*0x10226072*/
{
case 0: /*0x10226072*/
v85 = 0; /*0x10226079*/
break; /*0x10226079*/
case 2: /*0x10226072*/
v85 = 5; /*0x102260cd*/
break; /*0x102260d2*/
case 4: /*0x10226072*/
v85 = 4; /*0x102260c6*/
break; /*0x102260cb*/
case 6: /*0x10226072*/
v85 = 3; /*0x102260bf*/
break; /*0x102260c4*/
case 8: /*0x10226072*/
v85 = 2; /*0x102260b8*/
break; /*0x102260bd*/
case 9: /*0x10226072*/
v85 = 1; /*0x102260b1*/
break; /*0x102260b6*/
default:
goto LABEL_16;
}
v199 = v85; /*0x1022607d*/
v198 = 14; /*0x1022607e*/
LABEL_94:
v201 = v85; /*0x10226080*/
v15 = sub_1023B730(a1: v198, a2: v199, a3: 0, a4: 0); /*0x10226089*/
if ( v15 < 0 ) /*0x10226090*/
goto LABEL_224; /*0x10226090*/
*(&dword_107907D8 + a2) = *(CWnd **)a3; /*0x10226098*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1022609f*/
return v15; /*0x102260b0*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x102260d6*/
goto LABEL_16; /*0x102260d6*/
v86 = *(&dword_107907D8 + a2); /*0x102260e1*/
*(_DWORD *)a3 = v86; /*0x102260e8*/
CWnd::UnlockRenderTarget(this: v86); /*0x102260ec*/
return 0; /*0x102260fd*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x10226100*/
v201 = *(_DWORD *)a3; /*0x10226102*/
if ( a2 != 0 ) /*0x10226106*/
{
if ( a2 != 1 ) /*0x10226112*/
goto LABEL_16; /*0x10226112*/
v88 = sub_1023B730(a1: 15, a2: v87, a3: 0, a4: 0); /*0x1022611d*/
}
else
{
v88 = sub_1023B730(a1: 11, a2: v87, a3: 0, a4: 0); /*0x1022610d*/
}
v15 = v88; /*0x10226122*/
if ( v88 < 0 ) /*0x10226129*/
goto LABEL_224; /*0x10226129*/
dword_107907E0[a2] = v201; /*0x10226133*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1022613a*/
return v15; /*0x1022614b*/
case 0x1001Du:
if ( a2 > 1 ) /*0x1022614e*/
goto LABEL_16; /*0x1022614e*/
*(_DWORD *)a3 = dword_107907E0[a2]; /*0x10226160*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226164*/
return 0; /*0x10226175*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x10226179*/
v5 = *(_BYTE *)a3 == 0; /*0x1022617b*/
v89 = *(_BYTE *)(a3 + 2); /*0x1022617d*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x10226180*/
v90 = *(_BYTE *)(a3 + 3); /*0x10226184*/
v208[2] = v89; /*0x10226187*/
v208[3] = v90; /*0x1022618b*/
if ( v5 ) /*0x1022618f*/
goto LABEL_16; /*0x1022618f*/
if ( (unsigned __int8)v3 <= 7u ) /*0x10226198*/
{
v208[0] = 1 << (v3 - 1); /*0x102261ae*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x1022619d*/
goto LABEL_16; /*0x1022619d*/
v208[0] = 0; /*0x102261a3*/
}
v15 = sub_1023B730(a1: 8, a2, a3: 0, a4: (int)v208); /*0x102261c0*/
if ( v15 < 0 ) /*0x102261c7*/
goto LABEL_224; /*0x102261c7*/
byte_107907F0 = *(_BYTE *)a3; /*0x102261cf*/
LOBYTE(byte_107907F1) = *(_BYTE *)(a3 + 1); /*0x102261d8*/
byte_107907F2 = *(_BYTE *)(a3 + 2); /*0x102261e0*/
LOBYTE(v3) = byte_107907F2; /*0x102261dd*/
byte_107907F3 = *(_BYTE *)(a3 + 3); /*0x102261e9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x102261ef*/
return v15; /*0x10226200*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x1022624d*/
v15 = sub_1023B730(a1: 72, a2: v201, a3: 0, a4: 0); /*0x10226256*/
if ( v15 >= 0 ) /*0x1022625d*/
goto LABEL_208; /*0x1022625d*/
goto LABEL_224; /*0x1022625d*/
case 1u:
v91 = sub_1023B730(a1: 73, a2: 0, a3: 0, a4: a3); /*0x10226291*/
CWnd::UnlockRenderTarget(this: v92); /*0x10226293*/
return v91; /*0x102262a4*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x102262b0*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x102262b4*/
v15 = sub_1023B730(a1: 29, a2: v201, a3: v200, a4: 0); /*0x102262bd*/
if ( v15 != 0 ) /*0x102262c4*/
goto LABEL_224; /*0x102262c4*/
dword_107907D4 = *(_DWORD *)a3; /*0x102262cc*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107907D4); /*0x102262d2*/
return 0; /*0x102262e3*/
case 3u:
*(_DWORD *)a3 = dword_107907D4; /*0x102262ea*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x102262ee*/
return 0; /*0x102262ff*/
case 4u:
v93 = *(_DWORD *)a3; /*0x10226300*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x10226370*/
goto LABEL_16; /*0x10226370*/
v94 = *(_DWORD *)(a3 + 8); /*0x10226379*/
v210 = *(_DWORD *)(a3 + 4); /*0x1022637c*/
v95 = *(_DWORD *)(a3 + 12); /*0x10226380*/
v211 = v94; /*0x10226383*/
v96 = *(_DWORD *)(a3 + 16); /*0x10226387*/
v212 = v95; /*0x1022638a*/
v97 = *(_DWORD *)(a3 + 20); /*0x1022638e*/
v213 = v96; /*0x10226391*/
v98 = *(_DWORD *)(a3 + 24); /*0x10226395*/
v214 = v97; /*0x10226398*/
v99 = *(_DWORD *)(a3 + 28); /*0x1022639c*/
v215 = v98; /*0x1022639f*/
v100 = *(_DWORD *)(a3 + 32); /*0x102263a3*/
v216 = v99; /*0x102263a6*/
v101 = *(_DWORD *)(a3 + 36); /*0x102263aa*/
v217 = v100; /*0x102263ad*/
v102 = *(_DWORD *)(a3 + 40); /*0x102263b1*/
v218 = v101; /*0x102263b4*/
v103 = *(_DWORD *)(a3 + 44); /*0x102263b8*/
v219 = v102; /*0x102263bb*/
v104 = *(_DWORD *)(a3 + 48); /*0x102263bf*/
v220 = v103; /*0x102263c2*/
v105 = *(_DWORD *)(a3 + 52); /*0x102263c6*/
v221 = v104; /*0x102263c9*/
v106 = *(_DWORD *)(a3 + 56); /*0x102263cd*/
v222 = v105; /*0x102263d0*/
v107 = *(_DWORD *)(a3 + 60); /*0x102263d4*/
v223 = v106; /*0x102263d7*/
v224 = v107; /*0x102263db*/
LABEL_134:
if ( dword_10790834 != 0 ) /*0x102263e5*/
v108 = 2; /*0x102263ec*/
else
v108 = v93 & 1; /*0x102263e7*/
v201 = v108; /*0x102263f6*/
sub_1023B730(a1: 43, a2: v108, a3: 0, a4: 0); /*0x102263fa*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x10226407*/
v207 = &v210; /*0x1022640d*/
v15 = 0; /*0x10226416*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x1022641f*/
do /*0x10226455*/
{
if ( v15 < 0 ) /*0x10226423*/
goto LABEL_224; /*0x10226423*/
v111 = sub_1023B730(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x1022643c*/
v3 = (int)(v207 + 5); /*0x10226449*/
v15 = v111; /*0x1022644f*/
v207 += 5; /*0x10226451*/
}
while ( v110 < 3 ); /*0x10226455*/
if ( v111 >= 0 ) /*0x10226459*/
{
dword_107907F4 = *(_DWORD *)a3; /*0x10226461*/
dword_107907F8 = *(_DWORD *)(a3 + 4); /*0x1022646a*/
dword_107907FC = *(_DWORD *)(a3 + 8); /*0x10226473*/
dword_10790800 = *(_DWORD *)(a3 + 12); /*0x1022647b*/
dword_10790804 = *(_DWORD *)(a3 + 16); /*0x10226484*/
dword_10790808 = *(_DWORD *)(a3 + 20); /*0x1022648d*/
dword_1079080C = *(_DWORD *)(a3 + 24); /*0x10226495*/
dword_10790810 = *(_DWORD *)(a3 + 28); /*0x1022649e*/
dword_10790814 = *(_DWORD *)(a3 + 32); /*0x102264a7*/
dword_10790818 = *(_DWORD *)(a3 + 36); /*0x102264af*/
dword_1079081C = *(_DWORD *)(a3 + 40); /*0x102264b8*/
dword_10790820 = *(_DWORD *)(a3 + 44); /*0x102264c1*/
dword_10790824 = *(_DWORD *)(a3 + 48); /*0x102264c9*/
dword_10790828 = *(_DWORD *)(a3 + 52); /*0x102264d2*/
dword_1079082C = *(CWnd **)(a3 + 56); /*0x102264db*/
dword_10790830 = *(_DWORD *)(a3 + 60); /*0x102264e3*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10790830); /*0x102264e9*/
return v15; /*0x102264fa*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10227135*/
return v15; /*0x1022713a*/
}
v210 = (int)&_ImageBase; /*0x1022632a*/
v215 = (int)&_ImageBase; /*0x1022632e*/
v220 = (int)&_ImageBase; /*0x10226332*/
}
else
{
v210 = 1024; /*0x10226306*/
v215 = 4096; /*0x1022630e*/
v220 = 0x4000; /*0x10226316*/
}
v211 = 0; /*0x10226336*/
v212 = 0; /*0x1022633a*/
v213 = 0; /*0x1022633e*/
v214 = 0; /*0x10226342*/
v216 = 0; /*0x10226346*/
v217 = 0; /*0x1022634a*/
v218 = 0; /*0x1022634e*/
v219 = 0; /*0x10226352*/
v221 = 0; /*0x10226356*/
v222 = 0; /*0x1022635a*/
v223 = 0; /*0x1022635e*/
v224 = 0; /*0x10226362*/
goto LABEL_134; /*0x10226366*/
case 5u:
*(_DWORD *)a3 = dword_107907F4; /*0x10226501*/
*(_DWORD *)(a3 + 4) = dword_107907F8; /*0x10226508*/
*(_DWORD *)(a3 + 8) = dword_107907FC; /*0x10226511*/
*(_DWORD *)(a3 + 12) = dword_10790800; /*0x1022651a*/
*(_DWORD *)(a3 + 16) = dword_10790804; /*0x10226522*/
*(_DWORD *)(a3 + 20) = dword_10790808; /*0x1022652b*/
*(_DWORD *)(a3 + 24) = dword_1079080C; /*0x10226534*/
*(_DWORD *)(a3 + 28) = dword_10790810; /*0x1022653c*/
*(_DWORD *)(a3 + 32) = dword_10790814; /*0x10226545*/
*(_DWORD *)(a3 + 36) = dword_10790818; /*0x1022654e*/
*(_DWORD *)(a3 + 40) = dword_1079081C; /*0x10226556*/
*(_DWORD *)(a3 + 44) = dword_10790820; /*0x1022655f*/
*(_DWORD *)(a3 + 48) = dword_10790824; /*0x10226568*/
*(_DWORD *)(a3 + 52) = dword_10790828; /*0x10226570*/
v112 = dword_1079082C; /*0x10226573*/
*(_DWORD *)(a3 + 56) = dword_1079082C; /*0x10226579*/
*(_DWORD *)(a3 + 60) = dword_10790830; /*0x10226582*/
CWnd::UnlockRenderTarget(this: v112); /*0x10226587*/
return 0; /*0x10226598*/
case 6u:
v201 = *(_DWORD *)a3; /*0x10226aca*/
v15 = sub_1023B730(a1: 70, a2: v201, a3: 0, a4: 0); /*0x10226ad3*/
if ( v15 >= 0 ) /*0x10226ada*/
goto LABEL_208; /*0x10226ada*/
goto LABEL_224; /*0x10226ada*/
case 7u:
v151 = sub_1023B730(a1: 71, a2: 0, a3: 0, a4: a3); /*0x10226b0e*/
CWnd::UnlockRenderTarget(this: v152); /*0x10226b10*/
return v151; /*0x10226b21*/
case 8u:
v153 = sub_1023B730(a1: 33, a2: 0, a3: 0, a4: a3); /*0x10226b2f*/
CWnd::UnlockRenderTarget(this: v154); /*0x10226b31*/
return v153; /*0x10226b42*/
case 9u:
v155 = sub_1023B730(a1: 34, a2: 0, a3: 0, a4: a3); /*0x10226b50*/
CWnd::UnlockRenderTarget(this: v156); /*0x10226b52*/
return v155; /*0x10226b63*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x10226b64*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x10226b68*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x10226b85*/
goto LABEL_16; /*0x10226b85*/
if ( v157 < 18 ) /*0x10226b8d*/
{
if ( v157 < 12 ) /*0x10226b98*/
v204 = v157 >= 6; /*0x10226ba6*/
else
v204 = 2; /*0x10226b9a*/
}
else
{
v204 = 3; /*0x10226b8f*/
}
if ( (char)v3 < 18 ) /*0x10226bad*/
{
if ( (char)v3 < 12 ) /*0x10226bb9*/
v206 = (char)v3 >= 6; /*0x10226bc8*/
else
v206 = 2; /*0x10226bbb*/
}
else
{
v206 = 3; /*0x10226baf*/
}
if ( v157 > 0 ) /*0x10226bce*/
v157 = 0; /*0x10226bd0*/
if ( (char)v3 > 0 ) /*0x10226bd4*/
LOBYTE(v3) = 0; /*0x10226bd6*/
v203 = byte_10697F98[4 * (char)(v157 + 96)]; /*0x10226be4*/
v205 = byte_10697F98[4 * (char)(v3 + 96)]; /*0x10226bfe*/
v15 = sub_1023B730(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x10226c07*/
if ( v15 < 0 ) /*0x10226c0e*/
goto LABEL_224; /*0x10226c0e*/
byte_107908D0 = *(_BYTE *)a3; /*0x10226c16*/
byte_107908D1 = *(_BYTE *)(a3 + 1); /*0x10226c1e*/
LOBYTE(v3) = byte_107908D1; /*0x10226c1b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226c24*/
return v15; /*0x10226c35*/
case 0xBu:
*(_BYTE *)a3 = byte_107908D0; /*0x10226c3c*/
*(_BYTE *)(a3 + 1) = byte_107908D1; /*0x10226c43*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226c48*/
return 0; /*0x10226c59*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x1022659d*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x1022667e*/
goto LABEL_16; /*0x1022667e*/
v114 = *(_DWORD *)(a3 + 8); /*0x10226687*/
v210 = *(_DWORD *)(a3 + 4); /*0x1022668a*/
v115 = *(_DWORD *)(a3 + 12); /*0x1022668e*/
v211 = v114; /*0x10226691*/
v116 = *(_DWORD *)(a3 + 16); /*0x10226695*/
v212 = v115; /*0x10226698*/
v117 = *(_DWORD *)(a3 + 20); /*0x1022669c*/
v213 = v116; /*0x1022669f*/
v118 = *(_DWORD *)(a3 + 24); /*0x102266a3*/
v214 = v117; /*0x102266a6*/
v119 = *(_DWORD *)(a3 + 28); /*0x102266aa*/
v215 = v118; /*0x102266ad*/
v120 = *(_DWORD *)(a3 + 32); /*0x102266b1*/
v216 = v119; /*0x102266b4*/
v121 = *(_DWORD *)(a3 + 36); /*0x102266b8*/
v217 = v120; /*0x102266bb*/
v122 = *(_DWORD *)(a3 + 40); /*0x102266bf*/
v218 = v121; /*0x102266c2*/
v123 = *(_DWORD *)(a3 + 44); /*0x102266c6*/
v219 = v122; /*0x102266c9*/
v124 = *(_DWORD *)(a3 + 48); /*0x102266cd*/
v220 = v123; /*0x102266d0*/
v125 = *(_DWORD *)(a3 + 52); /*0x102266d4*/
v221 = v124; /*0x102266d7*/
v126 = *(_DWORD *)(a3 + 56); /*0x102266db*/
v222 = v125; /*0x102266de*/
v127 = *(_DWORD *)(a3 + 60); /*0x102266e2*/
v223 = v126; /*0x102266e5*/
v128 = *(__int16 **)(a3 + 64); /*0x102266e9*/
v224 = v127; /*0x102266ec*/
v129 = *(_DWORD *)(a3 + 68); /*0x102266f0*/
v225 = v128; /*0x102266f3*/
v130 = *(_DWORD *)(a3 + 72); /*0x102266f7*/
v226 = v129; /*0x102266fa*/
v131 = *(_DWORD *)(a3 + 76); /*0x102266fe*/
v227 = v130; /*0x10226701*/
v132 = *(_DWORD *)(a3 + 80); /*0x10226705*/
v228 = v131; /*0x10226708*/
v133 = *(__int16 **)(a3 + 84); /*0x1022670c*/
v229 = v132; /*0x1022670f*/
v134 = *(_DWORD *)(a3 + 88); /*0x10226713*/
v230 = v133; /*0x10226716*/
v135 = *(_DWORD *)(a3 + 92); /*0x1022671a*/
v231 = v134; /*0x1022671d*/
v136 = *(_DWORD *)(a3 + 96); /*0x10226721*/
v232 = v135; /*0x10226724*/
v137 = *(_DWORD *)(a3 + 100); /*0x1022672b*/
v233 = v136; /*0x1022672e*/
v138 = *(__int16 **)(a3 + 104); /*0x10226735*/
v234 = v137; /*0x10226738*/
v139 = *(_DWORD *)(a3 + 108); /*0x1022673f*/
v235 = v138; /*0x10226742*/
v140 = *(_DWORD *)(a3 + 112); /*0x10226749*/
v236 = v139; /*0x1022674c*/
v141 = *(_DWORD *)(a3 + 116); /*0x10226753*/
v237 = v140; /*0x10226756*/
v142 = *(_DWORD *)(a3 + 120); /*0x1022675d*/
v238 = v141; /*0x10226760*/
v143 = *(__int16 **)(a3 + 124); /*0x10226767*/
v239 = v142; /*0x1022676a*/
v144 = *(_DWORD *)(a3 + 128); /*0x10226771*/
v240 = v143; /*0x10226777*/
v145 = *(_DWORD *)(a3 + 132); /*0x1022677e*/
v241 = v144; /*0x10226784*/
v146 = *(_DWORD *)(a3 + 136); /*0x1022678b*/
v242 = v145; /*0x10226791*/
v147 = *(_DWORD *)(a3 + 140); /*0x10226798*/
v113 = 2; /*0x1022679e*/
v201 = 2; /*0x102267a3*/
v243 = v146; /*0x102267a7*/
v244 = v147; /*0x102267ae*/
}
else
{
v113 = dword_107907F4 != 0 && dword_107907F4 != 2; /*0x102265b8*/
v201 = v113; /*0x102265bf*/
v210 = (int)&_ImageBase; /*0x102265c3*/
v211 = 0; /*0x102265c7*/
v212 = 0; /*0x102265cb*/
v213 = 0; /*0x102265cf*/
v214 = 0; /*0x102265d3*/
v215 = (int)&_ImageBase; /*0x102265d7*/
v216 = 0; /*0x102265db*/
v217 = 0; /*0x102265df*/
v218 = 0; /*0x102265e3*/
v219 = 0; /*0x102265e7*/
v220 = (int)&_ImageBase; /*0x102265eb*/
v221 = 0; /*0x102265ef*/
v222 = 0; /*0x102265f3*/
v223 = 0; /*0x102265f7*/
v224 = 0; /*0x102265fb*/
v225 = &_ImageBase; /*0x102265ff*/
v226 = 0; /*0x10226603*/
v227 = 0; /*0x10226607*/
v228 = 0; /*0x1022660b*/
v229 = 0; /*0x1022660f*/
v230 = &_ImageBase; /*0x10226613*/
v231 = 0; /*0x10226617*/
v232 = 0; /*0x1022661b*/
v233 = 0; /*0x10226622*/
v234 = 0; /*0x10226629*/
v235 = &_ImageBase; /*0x10226630*/
v236 = 0; /*0x10226637*/
v237 = 0; /*0x1022663e*/
v238 = 0; /*0x10226645*/
v239 = 0; /*0x1022664c*/
v240 = &_ImageBase; /*0x10226653*/
v241 = 0; /*0x1022665a*/
v242 = 0; /*0x10226661*/
v243 = 0; /*0x10226668*/
v244 = 0; /*0x1022666f*/
}
v15 = sub_1023B730(a1: 43, a2: v113, a3: 0, a4: 0); /*0x102267bf*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x102267cd*/
goto LABEL_157; /*0x102267cd*/
v15 = 0; /*0x102267d3*/
v148 = 0; /*0x102267d5*/
v207 = &v210; /*0x102267d7*/
while ( v15 >= 0 ) /*0x102267e2*/
{
v149 = sub_1023B730(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x102267f4*/
++v148; /*0x10226800*/
v3 = (int)(v207 + 5); /*0x10226801*/
v15 = v149; /*0x10226807*/
v207 += 5; /*0x10226809*/
if ( v148 >= 7 ) /*0x1022680d*/
{
if ( v149 < 0 ) /*0x10226811*/
goto LABEL_224; /*0x10226811*/
LABEL_157:
dword_10790834 = *(_DWORD *)a3; /*0x10226817*/
off_10790838 = *(__int16 **)(a3 + 4); /*0x10226822*/
dword_1079083C = *(_DWORD *)(a3 + 8); /*0x1022682a*/
dword_10790840 = *(_DWORD *)(a3 + 12); /*0x10226833*/
dword_10790844 = *(_DWORD *)(a3 + 16); /*0x1022683c*/
dword_10790848 = *(_DWORD *)(a3 + 20); /*0x10226844*/
off_1079084C = *(__int16 **)(a3 + 24); /*0x1022684d*/
dword_10790850 = *(_DWORD *)(a3 + 28); /*0x10226856*/
dword_10790854 = *(_DWORD *)(a3 + 32); /*0x1022685e*/
dword_10790858 = *(_DWORD *)(a3 + 36); /*0x10226867*/
dword_1079085C = *(_DWORD *)(a3 + 40); /*0x10226870*/
off_10790860 = *(__int16 **)(a3 + 44); /*0x10226878*/
dword_10790864 = *(_DWORD *)(a3 + 48); /*0x10226881*/
dword_10790868 = *(_DWORD *)(a3 + 52); /*0x1022688a*/
dword_1079086C = *(_DWORD *)(a3 + 56); /*0x10226892*/
dword_10790870 = *(_DWORD *)(a3 + 60); /*0x1022689b*/
off_10790874 = *(__int16 **)(a3 + 64); /*0x102268a4*/
dword_10790878 = *(_DWORD *)(a3 + 68); /*0x102268ac*/
dword_1079087C = *(_DWORD *)(a3 + 72); /*0x102268b5*/
dword_10790880 = *(_DWORD *)(a3 + 76); /*0x102268be*/
dword_10790884 = *(_DWORD *)(a3 + 80); /*0x102268c6*/
off_10790888 = *(__int16 **)(a3 + 84); /*0x102268cf*/
dword_1079088C = *(_DWORD *)(a3 + 88); /*0x102268d8*/
dword_10790890 = *(_DWORD *)(a3 + 92); /*0x102268e0*/
dword_10790894 = *(_DWORD *)(a3 + 96); /*0x102268e9*/
dword_10790898 = *(_DWORD *)(a3 + 100); /*0x102268f2*/
off_1079089C = *(__int16 **)(a3 + 104); /*0x102268fa*/
dword_107908A0 = *(_DWORD *)(a3 + 108); /*0x10226903*/
dword_107908A4 = *(_DWORD *)(a3 + 112); /*0x1022690c*/
dword_107908A8 = *(_DWORD *)(a3 + 116); /*0x10226914*/
dword_107908AC = *(_DWORD *)(a3 + 120); /*0x1022691d*/
off_107908B0 = *(__int16 **)(a3 + 124); /*0x10226926*/
dword_107908B4 = *(_DWORD *)(a3 + 128); /*0x10226931*/
dword_107908B8 = *(_DWORD *)(a3 + 132); /*0x1022693d*/
dword_107908BC = *(_DWORD *)(a3 + 136); /*0x10226949*/
dword_107908C0 = *(CWnd **)(a3 + 140); /*0x10226954*/
CWnd::UnlockRenderTarget(this: dword_107908C0); /*0x1022695a*/
return v15; /*0x1022696b*/
}
}
goto LABEL_224; /*0x102267e2*/
case 0xDu:
*(_DWORD *)a3 = dword_10790834; /*0x10226972*/
*(_DWORD *)(a3 + 4) = off_10790838; /*0x10226979*/
*(_DWORD *)(a3 + 8) = dword_1079083C; /*0x10226982*/
*(_DWORD *)(a3 + 12) = dword_10790840; /*0x1022698b*/
*(_DWORD *)(a3 + 16) = dword_10790844; /*0x10226993*/
*(_DWORD *)(a3 + 20) = dword_10790848; /*0x1022699c*/
*(_DWORD *)(a3 + 24) = off_1079084C; /*0x102269a5*/
*(_DWORD *)(a3 + 28) = dword_10790850; /*0x102269ad*/
*(_DWORD *)(a3 + 32) = dword_10790854; /*0x102269b6*/
*(_DWORD *)(a3 + 36) = dword_10790858; /*0x102269bf*/
*(_DWORD *)(a3 + 40) = dword_1079085C; /*0x102269c7*/
*(_DWORD *)(a3 + 44) = off_10790860; /*0x102269d0*/
*(_DWORD *)(a3 + 48) = dword_10790864; /*0x102269d9*/
*(_DWORD *)(a3 + 52) = dword_10790868; /*0x102269e1*/
*(_DWORD *)(a3 + 56) = dword_1079086C; /*0x102269ea*/
*(_DWORD *)(a3 + 60) = dword_10790870; /*0x102269f3*/
*(_DWORD *)(a3 + 64) = off_10790874; /*0x102269fb*/
*(_DWORD *)(a3 + 68) = dword_10790878; /*0x10226a04*/
*(_DWORD *)(a3 + 72) = dword_1079087C; /*0x10226a0d*/
*(_DWORD *)(a3 + 76) = dword_10790880; /*0x10226a15*/
*(_DWORD *)(a3 + 80) = dword_10790884; /*0x10226a1e*/
*(_DWORD *)(a3 + 84) = off_10790888; /*0x10226a27*/
*(_DWORD *)(a3 + 88) = dword_1079088C; /*0x10226a2f*/
*(_DWORD *)(a3 + 92) = dword_10790890; /*0x10226a38*/
*(_DWORD *)(a3 + 96) = dword_10790894; /*0x10226a41*/
*(_DWORD *)(a3 + 100) = dword_10790898; /*0x10226a49*/
*(_DWORD *)(a3 + 104) = off_1079089C; /*0x10226a52*/
*(_DWORD *)(a3 + 108) = dword_107908A0; /*0x10226a5b*/
*(_DWORD *)(a3 + 112) = dword_107908A4; /*0x10226a63*/
*(_DWORD *)(a3 + 116) = dword_107908A8; /*0x10226a6c*/
*(_DWORD *)(a3 + 120) = dword_107908AC; /*0x10226a75*/
*(_DWORD *)(a3 + 124) = off_107908B0; /*0x10226a7d*/
*(_DWORD *)(a3 + 128) = dword_107908B4; /*0x10226a86*/
*(_DWORD *)(a3 + 132) = dword_107908B8; /*0x10226a92*/
*(_DWORD *)(a3 + 136) = dword_107908BC; /*0x10226a9d*/
v150 = dword_107908C0; /*0x10226aa3*/
*(_DWORD *)(a3 + 140) = dword_107908C0; /*0x10226aa9*/
CWnd::UnlockRenderTarget(this: v150); /*0x10226ab1*/
return 0; /*0x10226ac2*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x10226c5c*/
{
if ( a2 != 1 ) /*0x10226c5f*/
goto LABEL_16; /*0x10226c5f*/
v158 = sub_1023B730(a1: 96, a2: 0, a3: 0, a4: a3); /*0x10226c85*/
CWnd::UnlockRenderTarget(this: v159); /*0x10226c87*/
return v158; /*0x10226c8c*/
}
else
{
v160 = sub_1023B730(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10226cac*/
CWnd::UnlockRenderTarget(this: v161); /*0x10226cae*/
return v160; /*0x10226cb3*/
}
case 0x10031u:
switch ( a2 ) /*0x10226cc5*/
{
case 0u: /*0x10226cc5*/
v15 = sub_1023B730(a1: 60, a2: 0, a3: 0, a4: 0); /*0x10226cd6*/
if ( v15 < 0 ) /*0x10226cdd*/
goto LABEL_224; /*0x10226cdd*/
goto LABEL_208; /*0x10226cdd*/
case 1u: /*0x10226cc5*/
v201 = *(_DWORD *)a3; /*0x10226d0b*/
v15 = sub_1023B730(a1: 66, a2: v201, a3: 0, a4: 0); /*0x10226d14*/
if ( v15 < 0 ) /*0x10226d1b*/
goto LABEL_224; /*0x10226d1b*/
goto LABEL_208; /*0x10226d1b*/
case 2u: /*0x10226cc5*/
v162 = sub_1023B730(a1: 67, a2: 0, a3: 0, a4: a3); /*0x10226d4f*/
CWnd::UnlockRenderTarget(this: v163); /*0x10226d51*/
return v162; /*0x10226d62*/
case 3u: /*0x10226cc5*/
v164 = sub_1023B730(a1: 68, a2: 0, a3: 0, a4: a3); /*0x10226d70*/
CWnd::UnlockRenderTarget(this: v165); /*0x10226d72*/
return v164; /*0x10226d83*/
case 4u: /*0x10226cc5*/
v166 = sub_1023B730(a1: 37, a2: 0, a3: 0, a4: a3); /*0x10226d91*/
CWnd::UnlockRenderTarget(this: v167); /*0x10226d93*/
return v166; /*0x10226da4*/
case 5u: /*0x10226cc5*/
v201 = *(_DWORD *)a3; /*0x10226dac*/
v15 = sub_1023B730(a1: 74, a2: v201, a3: 0, a4: 0); /*0x10226db5*/
if ( v15 < 0 ) /*0x10226dbc*/
goto LABEL_224; /*0x10226dbc*/
goto LABEL_208; /*0x10226dbc*/
case 6u: /*0x10226cc5*/
v168 = sub_1023B730(a1: 75, a2: 0, a3: 0, a4: a3); /*0x10226df0*/
CWnd::UnlockRenderTarget(this: v169); /*0x10226df2*/
return v168; /*0x10226e03*/
case 7u: /*0x10226cc5*/
v15 = sub_1023B730(a1: 84, a2: 0, a3: 0, a4: a3); /*0x10226e0e*/
if ( v15 < 0 ) /*0x10226e15*/
goto LABEL_224; /*0x10226e15*/
goto LABEL_208; /*0x10226e15*/
case 8u: /*0x10226cc5*/
v170 = sub_1023B730(a1: 85, a2: 0, a3: 0, a4: a3); /*0x10226e49*/
CWnd::UnlockRenderTarget(this: v171); /*0x10226e4b*/
return v170; /*0x10226e5c*/
case 9u: /*0x10226cc5*/
v15 = sub_1023B730(a1: 86, a2: 0, a3: 0, a4: a3); /*0x10226e67*/
if ( v15 < 0 ) /*0x10226e6e*/
goto LABEL_224; /*0x10226e6e*/
goto LABEL_208; /*0x10226e6e*/
case 0xAu: /*0x10226cc5*/
v172 = sub_1023B730(a1: 87, a2: 0, a3: 0, a4: a3); /*0x10226ea2*/
CWnd::UnlockRenderTarget(this: v173); /*0x10226ea4*/
return v172; /*0x10226eb5*/
case 0xCu: /*0x10226cc5*/
v201 = *(_DWORD *)a3; /*0x10226ebd*/
v15 = sub_1023B730(a1: 89, a2: v201, a3: 0, a4: 0); /*0x10226ec6*/
if ( v15 < 0 ) /*0x10226ecd*/
goto LABEL_224; /*0x10226ecd*/
LABEL_208:
v174 = sub_1023B730(a1: 88, a2: 0, a3: 0, a4: 0); /*0x10226ed3*/
CWnd::UnlockRenderTarget(this: v175); /*0x10226ee2*/
result = v174; /*0x10226ee7*/
break; /*0x10226ef3*/
case 0xDu: /*0x10226cc5*/
v176 = sub_1023B730(a1: 90, a2: 0, a3: 0, a4: a3); /*0x10226f01*/
CWnd::UnlockRenderTarget(this: v177); /*0x10226f03*/
result = v176; /*0x10226f08*/
break; /*0x10226f14*/
case 0xEu: /*0x10226cc5*/
v178 = sub_1023B730(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10226f28*/
CWnd::UnlockRenderTarget(this: v179); /*0x10226f2a*/
result = v178; /*0x10226f2f*/
break; /*0x10226f3b*/
case 0xFu: /*0x10226cc5*/
v180 = sub_1023B730(a1: 103, a2: 0, a3: 0, a4: a3); /*0x10226f49*/
CWnd::UnlockRenderTarget(this: v181); /*0x10226f4b*/
result = v180; /*0x10226f50*/
break; /*0x10226f5c*/
default:
goto LABEL_16;
}
return result; /*0x10226f5c*/
case 0x10032u:
*(_BYTE *)a3 = byte_107907F0; /*0x10226206*/
LOBYTE(v3) = (_BYTE)byte_107907F1; /*0x10226208*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_107907F1; /*0x1022620e*/
*(_BYTE *)(a3 + 2) = byte_107907F2; /*0x10226217*/
*(_BYTE *)(a3 + 3) = byte_107907F3; /*0x1022621f*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226224*/
return 0; /*0x10226235*/
case 0x10033u:
v15 = sub_1023B730(a1: 35, a2, a3: 0, a4: a3); /*0x10226f67*/
if ( v15 < 0 ) /*0x10226f6e*/
goto LABEL_224; /*0x10226f6e*/
byte_107908C4 = *(_BYTE *)a3; /*0x10226f76*/
byte_107908C5 = *(_BYTE *)(a3 + 1); /*0x10226f7f*/
byte_107908C6 = *(_BYTE *)(a3 + 2); /*0x10226f88*/
LOBYTE(byte_107908C7) = *(_BYTE *)(a3 + 3); /*0x10226f90*/
LOBYTE(v3) = (_BYTE)byte_107908C7; /*0x10226f8d*/
byte_107908C8 = *(_BYTE *)(a3 + 4); /*0x10226f99*/
dword_107908CC = *(_DWORD *)(a3 + 8); /*0x10226fa2*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226fa7*/
return v15; /*0x10226fb8*/
case 0x10034u:
*(_BYTE *)a3 = byte_107908C4; /*0x10226fbf*/
*(_BYTE *)(a3 + 1) = byte_107908C5; /*0x10226fc7*/
*(_BYTE *)(a3 + 2) = byte_107908C6; /*0x10226fcf*/
LOBYTE(v3) = (_BYTE)byte_107908C7; /*0x10226fd2*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_107908C7; /*0x10226fd8*/
*(_BYTE *)(a3 + 4) = byte_107908C8; /*0x10226fe1*/
*(_DWORD *)(a3 + 8) = dword_107908CC; /*0x10226fe9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10226fee*/
return 0; /*0x10226fff*/
case 0x10035u:
v182 = sub_1023B730(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10227016*/
CWnd::UnlockRenderTarget(this: v183); /*0x10227018*/
return v182; /*0x10227029*/
case 0x10036u:
v184 = sub_1023B730(a1: 244, a2: 0, a3: 0, a4: a3); /*0x1022703a*/
CWnd::UnlockRenderTarget(this: v185); /*0x1022703c*/
return v184; /*0x1022704d*/
case 0x10037u:
v186 = sub_1023B730(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x10227064*/
CWnd::UnlockRenderTarget(this: v187); /*0x10227066*/
return v186; /*0x10227077*/
case 0x10038u:
v188 = sub_1023B730(a1: 246, a2: 0, a3: 0, a4: a3); /*0x10227088*/
CWnd::UnlockRenderTarget(this: v189); /*0x1022708a*/
return v188; /*0x1022709b*/
case 0x10039u:
v190 = sub_1023B730(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x102270b2*/
CWnd::UnlockRenderTarget(this: v191); /*0x102270b4*/
return v190; /*0x102270c5*/
case 0x1003Au:
v192 = sub_1023B730(a1: 248, a2: 0, a3: 0, a4: a3); /*0x102270d6*/
CWnd::UnlockRenderTarget(this: v193); /*0x102270d8*/
return v192; /*0x102270e9*/
case 0x1003Bu:
v194 = sub_1023B730(a1: 249, a2: 0, a3: 0, a4: a3); /*0x102270fa*/
CWnd::UnlockRenderTarget(this: v195); /*0x102270fc*/
return v194; /*0x1022710d*/
case 0x1003Cu:
v196 = sub_1023B730(a1: 250, a2: 0, a3: 0, a4: a3); /*0x1022711e*/
CWnd::UnlockRenderTarget(this: v197); /*0x10227120*/
return v196; /*0x10227131*/
default:
LABEL_223:
v15 = -1; /*0x10227132*/
goto LABEL_224; /*0x10227132*/
}
}
if ( a1 == 0x10000 ) /*0x10225697*/
{
v15 = sub_1023B730(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1022581c*/
if ( v15 == 0 ) /*0x10225823*/
{
dword_107907D8 = nullptr; /*0x1022582e*/
dword_107907DC = 0; /*0x10225834*/
dword_107907E0[0] = 0; /*0x1022583a*/
dword_107907E4 = 0; /*0x10225840*/
dword_107907E8 = nullptr; /*0x10225846*/
dword_107907EC = 0; /*0x1022584c*/
dword_107907D0 = 0; /*0x10225852*/
byte_107907F0 = 1; /*0x10225858*/
LOBYTE(byte_107907F1) = 0; /*0x1022585f*/
byte_107907F2 = 0; /*0x10225865*/
byte_107907F3 = 0; /*0x1022586b*/
dword_107907D4 = 0; /*0x10225871*/
dword_107907F4 = 0; /*0x10225877*/
dword_107907F8 = 1024; /*0x1022587d*/
dword_107907FC = 0; /*0x10225887*/
dword_10790800 = 0; /*0x1022588d*/
dword_10790804 = 0; /*0x10225893*/
dword_10790808 = 0; /*0x10225899*/
dword_1079080C = 4096; /*0x1022589f*/
dword_10790810 = 0; /*0x102258a9*/
dword_10790814 = 0; /*0x102258af*/
dword_10790818 = 0; /*0x102258b5*/
dword_1079081C = 0; /*0x102258bb*/
dword_10790820 = 0x4000; /*0x102258c1*/
dword_10790824 = 0; /*0x102258cb*/
dword_10790828 = 0; /*0x102258d1*/
dword_1079082C = nullptr; /*0x102258d7*/
dword_10790830 = 0; /*0x102258dd*/
dword_10790834 = 0; /*0x102258e3*/
off_10790838 = &_ImageBase; /*0x102258e9*/
dword_1079083C = 0; /*0x102258ef*/
dword_10790840 = 0; /*0x102258f5*/
dword_10790844 = 0; /*0x102258fb*/
dword_10790848 = 0; /*0x10225901*/
off_1079084C = &_ImageBase; /*0x10225907*/
dword_10790850 = 0; /*0x1022590d*/
dword_10790854 = 0; /*0x10225913*/
dword_10790858 = 0; /*0x10225919*/
dword_1079085C = 0; /*0x1022591f*/
off_10790860 = &_ImageBase; /*0x10225925*/
dword_10790864 = 0; /*0x1022592b*/
dword_10790868 = 0; /*0x10225931*/
dword_1079086C = 0; /*0x10225937*/
dword_10790870 = 0; /*0x1022593d*/
off_10790874 = &_ImageBase; /*0x10225943*/
dword_10790878 = 0; /*0x10225949*/
dword_1079087C = 0; /*0x1022594f*/
dword_10790880 = 0; /*0x10225955*/
dword_10790884 = 0; /*0x1022595b*/
off_10790888 = &_ImageBase; /*0x10225961*/
dword_1079088C = 0; /*0x10225967*/
dword_10790890 = 0; /*0x1022596d*/
dword_10790894 = 0; /*0x10225973*/
dword_10790898 = 0; /*0x10225979*/
off_1079089C = &_ImageBase; /*0x1022597f*/
dword_107908A0 = 0; /*0x10225985*/
dword_107908A4 = 0; /*0x1022598b*/
dword_107908A8 = 0; /*0x10225991*/
dword_107908AC = 0; /*0x10225997*/
off_107908B0 = &_ImageBase; /*0x1022599d*/
dword_107908B4 = 0; /*0x102259a3*/
dword_107908B8 = 0; /*0x102259a9*/
dword_107908BC = 0; /*0x102259af*/
dword_107908C0 = nullptr; /*0x102259b5*/
byte_107908C4 = 0; /*0x102259bb*/
byte_107908C5 = 0; /*0x102259c1*/
byte_107908C6 = 0; /*0x102259c7*/
LOBYTE(byte_107908C7) = 0; /*0x102259cd*/
byte_107908C8 = 0; /*0x102259d3*/
dword_107908CC = 48000; /*0x102259d9*/
byte_107908D0 = 0; /*0x102259e3*/
byte_107908D1 = 0; /*0x102259e9*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x102259ef*/
return 0; /*0x10225a00*/
}
goto LABEL_224; /*0x10225823*/
}
switch ( a1 ) /*0x102256a7*/
{
case 1u: /*0x102256a7*/
sub_1023B730(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x10225700*/
*(_BYTE *)a3 = v202; /*0x10225716*/
sub_1023B730(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x10225718*/
*(_BYTE *)(a3 + 1) = v202; /*0x1022572b*/
sub_1023B730(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x1022572e*/
CWnd::UnlockRenderTarget(this: v6); /*0x10225738*/
result = 0; /*0x1022573d*/
break; /*0x10225749*/
case 2u: /*0x102256a7*/
v7 = sub_1023B730(a1: 31, a2: 0, a3: 0, a4: a3); /*0x10225757*/
CWnd::UnlockRenderTarget(this: v8); /*0x10225759*/
result = v7; /*0x1022575e*/
break; /*0x1022576a*/
case 3u: /*0x102256a7*/
v9 = sub_1023B730(a1: 97, a2: 0, a3: 0, a4: a3); /*0x10225778*/
CWnd::UnlockRenderTarget(this: v10); /*0x1022577a*/
result = v9; /*0x1022577f*/
break; /*0x1022578b*/
case 4u: /*0x102256a7*/
v11 = sub_1023B730(a1: 38, a2, a3: 0, a4: a3); /*0x102257a0*/
CWnd::UnlockRenderTarget(this: v12); /*0x102257a2*/
result = v11; /*0x102257a7*/
break; /*0x102257b3*/
case 5u: /*0x102256a7*/
v13 = sub_1023B730(a1: 39, a2, a3: 0, a4: 0); /*0x102257c8*/
CWnd::UnlockRenderTarget(this: v14); /*0x102257ca*/
result = v13; /*0x102257cf*/
break; /*0x102257db*/
case 6u: /*0x102256a7*/
v15 = sub_1023B730(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x102257ed*/
if ( v15 < 0 ) /*0x102257f4*/
goto LABEL_224; /*0x102257f4*/
v16 = v245; /*0x102257fa*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10225801*/
result = v16; /*0x10225806*/
break; /*0x10225812*/
default:
goto LABEL_223;
}
return result; /*0x1022564f*/
}
