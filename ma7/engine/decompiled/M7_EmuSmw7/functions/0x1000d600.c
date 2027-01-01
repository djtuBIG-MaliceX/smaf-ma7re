// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D600
// address: 0x1000d600
// end: 0x1000e7bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000D600(unsigned int a1, unsigned int a2, int a3)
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

v201 = 0; /*0x1000d609*/
v202 = 0; /*0x1000d60d*/
v245 = 0; /*0x1000d611*/
sub_10027E70(); /*0x1000d618*/
if ( byte_10767140 == 0 ) /*0x1000d623*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000d625*/
return -8; /*0x1000d636*/
}
if ( a1 > 0x10001 ) /*0x1000d654*/
{
if ( a1 == 65585 ) /*0x1000d693*/
{
if ( a2 == 0 || a3 != 0 ) /*0x1000d6b8*/
goto LABEL_26; /*0x1000d6b8*/
goto LABEL_16; /*0x1000d6b8*/
}
LABEL_12:
if ( a3 != 0 ) /*0x1000d697*/
goto LABEL_7; /*0x1000d697*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000d6be*/
return -2; /*0x1000d6d2*/
}
v5 = a1 <= 0x10000; /*0x1000d656*/
if ( a1 < 0x10000 ) /*0x1000d65b*/
{
if ( a1 < 5 || a1 > 6 ) /*0x1000d665*/
goto LABEL_12; /*0x1000d665*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x1000d667*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_10023710(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x1000da0b*/
if ( v15 < 0 ) /*0x1000da12*/
goto LABEL_224; /*0x1000da12*/
v17 = v201; /*0x1000da18*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000da1c*/
return v17; /*0x1000da2d*/
case 0x10002u:
v18 = sub_10023710(a1: 3, a2: 0, a3: 0, a4: a3); /*0x1000da3b*/
CWnd::UnlockRenderTarget(this: v19); /*0x1000da3d*/
return v18; /*0x1000da4e*/
case 0x10003u:
v20 = sub_10023710(a1: 42, a2: 0, a3: 0, a4: a3); /*0x1000da5c*/
CWnd::UnlockRenderTarget(this: v21); /*0x1000da5e*/
return v20; /*0x1000da6f*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x1000da70*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x1000da74*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x1000da91*/
goto LABEL_16; /*0x1000da91*/
v23 = v22 + 96; /*0x1000da9d*/
v3 = (char)v3 + 96; /*0x1000daa0*/
v201 = v23; /*0x1000daa6*/
switch ( a2 ) /*0x1000dab0*/
{
case 0u: /*0x1000dab0*/
v24 = sub_10023710(a1: 200, a2: v23, a3: 0, a4: 0); /*0x1000dac7*/
CWnd::UnlockRenderTarget(this: v25); /*0x1000dac9*/
result = v24; /*0x1000dace*/
break; /*0x1000dada*/
case 1u: /*0x1000dab0*/
v26 = sub_10023710(a1: 201, a2: v23, a3: 0, a4: 0); /*0x1000daeb*/
CWnd::UnlockRenderTarget(this: v27); /*0x1000daed*/
result = v26; /*0x1000daf2*/
break; /*0x1000dafe*/
case 2u: /*0x1000dab0*/
v28 = sub_10023710(a1: 202, a2: v23, a3: v3, a4: 0); /*0x1000db0f*/
CWnd::UnlockRenderTarget(this: v29); /*0x1000db11*/
result = v28; /*0x1000db16*/
break; /*0x1000db22*/
case 3u: /*0x1000dab0*/
v30 = sub_10023710(a1: 203, a2: v23, a3: 0, a4: 0); /*0x1000db33*/
CWnd::UnlockRenderTarget(this: v31); /*0x1000db35*/
result = v30; /*0x1000db3a*/
break; /*0x1000db46*/
case 4u: /*0x1000dab0*/
v32 = sub_10023710(a1: 204, a2: v23, a3: 0, a4: 0); /*0x1000db57*/
CWnd::UnlockRenderTarget(this: v33); /*0x1000db59*/
result = v32; /*0x1000db5e*/
break; /*0x1000db6a*/
case 5u: /*0x1000dab0*/
v34 = sub_10023710(a1: 205, a2: v23, a3: 0, a4: 0); /*0x1000db7b*/
CWnd::UnlockRenderTarget(this: v35); /*0x1000db7d*/
result = v34; /*0x1000db82*/
break; /*0x1000db8e*/
case 6u: /*0x1000dab0*/
v36 = sub_10023710(a1: 206, a2: v23, a3: 0, a4: 0); /*0x1000db9f*/
CWnd::UnlockRenderTarget(this: v37); /*0x1000dba1*/
result = v36; /*0x1000dba6*/
break; /*0x1000dbb2*/
case 7u: /*0x1000dab0*/
v38 = sub_10023710(a1: 207, a2: v23, a3: v3, a4: 0); /*0x1000dbc3*/
CWnd::UnlockRenderTarget(this: v39); /*0x1000dbc5*/
result = v38; /*0x1000dbca*/
break; /*0x1000dbd6*/
case 8u: /*0x1000dab0*/
v40 = sub_10023710(a1: 208, a2: v23, a3: 0, a4: 0); /*0x1000dbe7*/
CWnd::UnlockRenderTarget(this: v41); /*0x1000dbe9*/
result = v40; /*0x1000dbee*/
break; /*0x1000dbfa*/
case 9u: /*0x1000dab0*/
v42 = sub_10023710(a1: 209, a2: v23, a3: v3, a4: 0); /*0x1000dc0b*/
CWnd::UnlockRenderTarget(this: v43); /*0x1000dc0d*/
result = v42; /*0x1000dc12*/
break; /*0x1000dc1e*/
case 0xAu: /*0x1000dab0*/
v44 = sub_10023710(a1: 210, a2: v23, a3: 0, a4: 0); /*0x1000dc2f*/
CWnd::UnlockRenderTarget(this: v45); /*0x1000dc31*/
result = v44; /*0x1000dc36*/
break; /*0x1000dc42*/
case 0xBu: /*0x1000dab0*/
v46 = sub_10023710(a1: 211, a2: v23, a3: 0, a4: 0); /*0x1000dc53*/
CWnd::UnlockRenderTarget(this: v47); /*0x1000dc55*/
result = v46; /*0x1000dc5a*/
break; /*0x1000dc66*/
case 0xCu: /*0x1000dab0*/
v48 = sub_10023710(a1: 212, a2: v23, a3: 0, a4: 0); /*0x1000dc77*/
CWnd::UnlockRenderTarget(this: v49); /*0x1000dc79*/
result = v48; /*0x1000dc7e*/
break; /*0x1000dc8a*/
case 0xDu: /*0x1000dab0*/
v50 = sub_10023710(a1: 213, a2: v23, a3: v3, a4: 0); /*0x1000dc9b*/
CWnd::UnlockRenderTarget(this: v51); /*0x1000dc9d*/
result = v50; /*0x1000dca2*/
break; /*0x1000dcae*/
case 0xEu: /*0x1000dab0*/
v52 = sub_10023710(a1: 214, a2: v23, a3: v3, a4: 0); /*0x1000dcbf*/
CWnd::UnlockRenderTarget(this: v53); /*0x1000dcc1*/
result = v52; /*0x1000dcc6*/
break; /*0x1000dcd2*/
case 0xFu: /*0x1000dab0*/
v54 = sub_10023710(a1: 215, a2: v23, a3: 0, a4: 0); /*0x1000dce3*/
CWnd::UnlockRenderTarget(this: v55); /*0x1000dce5*/
result = v54; /*0x1000dcea*/
break; /*0x1000dcf6*/
default:
goto LABEL_16;
}
return result; /*0x1000dcf6*/
case 0x10011u:
v15 = sub_10023710(a1: 240, a2, a3: 0, a4: (int)v209); /*0x1000dd08*/
if ( v15 < 0 ) /*0x1000dd0f*/
goto LABEL_224; /*0x1000dd0f*/
v56 = v209[1] - 96; /*0x1000dd21*/
*(_BYTE *)a3 = v209[0] - 96; /*0x1000dd23*/
*(_BYTE *)(a3 + 1) = v56; /*0x1000dd25*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000dd28*/
return v15; /*0x1000dd39*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x1000dd50*/
{
case 0: /*0x1000dd50*/
case 3: /*0x1000dd50*/
v57 = 0; /*0x1000dd57*/
break; /*0x1000dd59*/
case 6: /*0x1000dd50*/
v57 = 1; /*0x1000dd5b*/
break; /*0x1000dd60*/
case 9: /*0x1000dd50*/
v57 = 2; /*0x1000dd62*/
break; /*0x1000dd67*/
case 0xC: /*0x1000dd50*/
v57 = 3; /*0x1000dd69*/
break; /*0x1000dd69*/
default:
goto LABEL_16;
}
v201 = v57; /*0x1000dd73*/
v15 = sub_10023710(a1: 22, a2: v57, a3: 0, a4: 0); /*0x1000dd7c*/
if ( v15 != 0 ) /*0x1000dd83*/
goto LABEL_224; /*0x1000dd83*/
dword_107679A4 = *(_DWORD *)a3; /*0x1000dd8b*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107679A4); /*0x1000dd91*/
return 0; /*0x1000dda2*/
case 0x10013u:
*(_DWORD *)a3 = dword_107679A4; /*0x1000dda9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000ddad*/
return 0; /*0x1000ddbe*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x1000ddbf*/
v201 = *(_DWORD *)a3; /*0x1000ddc7*/
switch ( a2 ) /*0x1000ddd1*/
{
case 1u: /*0x1000ddd1*/
v59 = sub_10023710(a1: 220, a2: v58, a3: 0, a4: 0); /*0x1000dde8*/
CWnd::UnlockRenderTarget(this: v60); /*0x1000ddea*/
result = v59; /*0x1000ddef*/
break; /*0x1000ddfb*/
case 2u: /*0x1000ddd1*/
v61 = sub_10023710(a1: 221, a2: v58, a3: 0, a4: 0); /*0x1000de0c*/
CWnd::UnlockRenderTarget(this: v62); /*0x1000de0e*/
result = v61; /*0x1000de13*/
break; /*0x1000de1f*/
case 3u: /*0x1000ddd1*/
v63 = sub_10023710(a1: 222, a2: v58, a3: 0, a4: 0); /*0x1000de30*/
CWnd::UnlockRenderTarget(this: v64); /*0x1000de32*/
result = v63; /*0x1000de37*/
break; /*0x1000de43*/
case 4u: /*0x1000ddd1*/
v65 = sub_10023710(a1: 223, a2: v58, a3: 0, a4: 0); /*0x1000de54*/
CWnd::UnlockRenderTarget(this: v66); /*0x1000de56*/
result = v65; /*0x1000de5b*/
break; /*0x1000de67*/
case 5u: /*0x1000ddd1*/
v67 = sub_10023710(a1: 224, a2: v58, a3: 0, a4: 0); /*0x1000de78*/
CWnd::UnlockRenderTarget(this: v68); /*0x1000de7a*/
result = v67; /*0x1000de7f*/
break; /*0x1000de8b*/
case 6u: /*0x1000ddd1*/
v69 = sub_10023710(a1: 225, a2: v58, a3: 0, a4: 0); /*0x1000de9c*/
CWnd::UnlockRenderTarget(this: v70); /*0x1000de9e*/
result = v69; /*0x1000dea3*/
break; /*0x1000deaf*/
case 7u: /*0x1000ddd1*/
v71 = sub_10023710(a1: 226, a2: v58, a3: 0, a4: 0); /*0x1000dec0*/
CWnd::UnlockRenderTarget(this: v72); /*0x1000dec2*/
result = v71; /*0x1000dec7*/
break; /*0x1000ded3*/
case 8u: /*0x1000ddd1*/
v73 = sub_10023710(a1: 227, a2: v58, a3: 0, a4: 0); /*0x1000dee4*/
CWnd::UnlockRenderTarget(this: v74); /*0x1000dee6*/
result = v73; /*0x1000deeb*/
break; /*0x1000def7*/
default:
goto LABEL_16;
}
return result; /*0x1000def7*/
case 0x10015u:
v75 = sub_10023710(a1: 241, a2, a3: 0, a4: a3); /*0x1000df08*/
CWnd::UnlockRenderTarget(this: v76); /*0x1000df0a*/
return v75; /*0x1000df1b*/
case 0x10016u:
v77 = sub_10023710(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x1000df2e*/
CWnd::UnlockRenderTarget(this: v78); /*0x1000df30*/
return v77; /*0x1000df41*/
case 0x10017u:
v79 = sub_10023710(a1: 242, a2, a3: 0, a4: a3); /*0x1000df52*/
CWnd::UnlockRenderTarget(this: v80); /*0x1000df54*/
return v79; /*0x1000df65*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x1000df68*/
v201 = *(_DWORD *)a3; /*0x1000df6a*/
if ( a2 != 0 ) /*0x1000df6e*/
{
if ( a2 != 1 ) /*0x1000df7a*/
goto LABEL_16; /*0x1000df7a*/
v82 = sub_10023710(a1: 13, a2: v81, a3: 0, a4: 0); /*0x1000df85*/
}
else
{
v82 = sub_10023710(a1: 9, a2: v81, a3: 0, a4: 0); /*0x1000df75*/
}
v15 = v82; /*0x1000df8a*/
if ( v82 < 0 ) /*0x1000df91*/
goto LABEL_224; /*0x1000df91*/
*(&dword_107679BC + a2) = (CWnd *)v201; /*0x1000df9b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000dfa2*/
return v15; /*0x1000dfb3*/
case 0x10019u:
if ( a2 > 1 ) /*0x1000dfb7*/
goto LABEL_16; /*0x1000dfb7*/
v83 = *(&dword_107679BC + a2); /*0x1000dfbd*/
*(_DWORD *)a3 = v83; /*0x1000dfc4*/
CWnd::UnlockRenderTarget(this: v83); /*0x1000dfc8*/
return 0; /*0x1000dfd9*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x1000dfdc*/
v201 = *(_DWORD *)a3; /*0x1000dfde*/
if ( a2 == 0 ) /*0x1000dfe2*/
{
switch ( v84 ) /*0x1000dff4*/
{
case 0: /*0x1000dff4*/
v85 = 0; /*0x1000dffd*/
v199 = 0; /*0x1000dfff*/
v198 = 10; /*0x1000e000*/
goto LABEL_94; /*0x1000e002*/
case 4: /*0x1000dff4*/
v85 = 5; /*0x1000e036*/
v199 = 5; /*0x1000e03b*/
v198 = 10; /*0x1000e03c*/
goto LABEL_94; /*0x1000e03e*/
case 8: /*0x1000dff4*/
v85 = 4; /*0x1000e02a*/
v199 = 4; /*0x1000e02f*/
v198 = 10; /*0x1000e030*/
goto LABEL_94; /*0x1000e032*/
case 12: /*0x1000dff4*/
v85 = 3; /*0x1000e01e*/
v199 = 3; /*0x1000e023*/
v198 = 10; /*0x1000e024*/
goto LABEL_94; /*0x1000e026*/
case 16: /*0x1000dff4*/
v85 = 2; /*0x1000e012*/
v199 = 2; /*0x1000e017*/
v198 = 10; /*0x1000e018*/
goto LABEL_94; /*0x1000e01a*/
case 18: /*0x1000dff4*/
v85 = 1; /*0x1000e006*/
v199 = 1; /*0x1000e00b*/
v198 = 10; /*0x1000e00c*/
goto LABEL_94; /*0x1000e00e*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x1000e043*/
goto LABEL_16; /*0x1000e043*/
switch ( v84 ) /*0x1000e052*/
{
case 0: /*0x1000e052*/
v85 = 0; /*0x1000e059*/
break; /*0x1000e059*/
case 2: /*0x1000e052*/
v85 = 5; /*0x1000e0ad*/
break; /*0x1000e0b2*/
case 4: /*0x1000e052*/
v85 = 4; /*0x1000e0a6*/
break; /*0x1000e0ab*/
case 6: /*0x1000e052*/
v85 = 3; /*0x1000e09f*/
break; /*0x1000e0a4*/
case 8: /*0x1000e052*/
v85 = 2; /*0x1000e098*/
break; /*0x1000e09d*/
case 9: /*0x1000e052*/
v85 = 1; /*0x1000e091*/
break; /*0x1000e096*/
default:
goto LABEL_16;
}
v199 = v85; /*0x1000e05d*/
v198 = 14; /*0x1000e05e*/
LABEL_94:
v201 = v85; /*0x1000e060*/
v15 = sub_10023710(a1: v198, a2: v199, a3: 0, a4: 0); /*0x1000e069*/
if ( v15 < 0 ) /*0x1000e070*/
goto LABEL_224; /*0x1000e070*/
*(&dword_107679AC + a2) = *(CWnd **)a3; /*0x1000e078*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e07f*/
return v15; /*0x1000e090*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x1000e0b6*/
goto LABEL_16; /*0x1000e0b6*/
v86 = *(&dword_107679AC + a2); /*0x1000e0c1*/
*(_DWORD *)a3 = v86; /*0x1000e0c8*/
CWnd::UnlockRenderTarget(this: v86); /*0x1000e0cc*/
return 0; /*0x1000e0dd*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x1000e0e0*/
v201 = *(_DWORD *)a3; /*0x1000e0e2*/
if ( a2 != 0 ) /*0x1000e0e6*/
{
if ( a2 != 1 ) /*0x1000e0f2*/
goto LABEL_16; /*0x1000e0f2*/
v88 = sub_10023710(a1: 15, a2: v87, a3: 0, a4: 0); /*0x1000e0fd*/
}
else
{
v88 = sub_10023710(a1: 11, a2: v87, a3: 0, a4: 0); /*0x1000e0ed*/
}
v15 = v88; /*0x1000e102*/
if ( v88 < 0 ) /*0x1000e109*/
goto LABEL_224; /*0x1000e109*/
dword_107679B4[a2] = v201; /*0x1000e113*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e11a*/
return v15; /*0x1000e12b*/
case 0x1001Du:
if ( a2 > 1 ) /*0x1000e12e*/
goto LABEL_16; /*0x1000e12e*/
*(_DWORD *)a3 = dword_107679B4[a2]; /*0x1000e140*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e144*/
return 0; /*0x1000e155*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x1000e159*/
v5 = *(_BYTE *)a3 == 0; /*0x1000e15b*/
v89 = *(_BYTE *)(a3 + 2); /*0x1000e15d*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x1000e160*/
v90 = *(_BYTE *)(a3 + 3); /*0x1000e164*/
v208[2] = v89; /*0x1000e167*/
v208[3] = v90; /*0x1000e16b*/
if ( v5 ) /*0x1000e16f*/
goto LABEL_16; /*0x1000e16f*/
if ( (unsigned __int8)v3 <= 7u ) /*0x1000e178*/
{
v208[0] = 1 << (v3 - 1); /*0x1000e18e*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x1000e17d*/
goto LABEL_16; /*0x1000e17d*/
v208[0] = 0; /*0x1000e183*/
}
v15 = sub_10023710(a1: 8, a2, a3: 0, a4: (int)v208); /*0x1000e1a0*/
if ( v15 < 0 ) /*0x1000e1a7*/
goto LABEL_224; /*0x1000e1a7*/
byte_107679C4 = *(_BYTE *)a3; /*0x1000e1af*/
LOBYTE(byte_107679C5) = *(_BYTE *)(a3 + 1); /*0x1000e1b8*/
byte_107679C6 = *(_BYTE *)(a3 + 2); /*0x1000e1c0*/
LOBYTE(v3) = byte_107679C6; /*0x1000e1bd*/
byte_107679C7 = *(_BYTE *)(a3 + 3); /*0x1000e1c9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e1cf*/
return v15; /*0x1000e1e0*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x1000e22d*/
v15 = sub_10023710(a1: 72, a2: v201, a3: 0, a4: 0); /*0x1000e236*/
if ( v15 >= 0 ) /*0x1000e23d*/
goto LABEL_208; /*0x1000e23d*/
goto LABEL_224; /*0x1000e23d*/
case 1u:
v91 = sub_10023710(a1: 73, a2: 0, a3: 0, a4: a3); /*0x1000e271*/
CWnd::UnlockRenderTarget(this: v92); /*0x1000e273*/
return v91; /*0x1000e284*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x1000e290*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x1000e294*/
v15 = sub_10023710(a1: 29, a2: v201, a3: v200, a4: 0); /*0x1000e29d*/
if ( v15 != 0 ) /*0x1000e2a4*/
goto LABEL_224; /*0x1000e2a4*/
dword_107679A8 = *(_DWORD *)a3; /*0x1000e2ac*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107679A8); /*0x1000e2b2*/
return 0; /*0x1000e2c3*/
case 3u:
*(_DWORD *)a3 = dword_107679A8; /*0x1000e2ca*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e2ce*/
return 0; /*0x1000e2df*/
case 4u:
v93 = *(_DWORD *)a3; /*0x1000e2e0*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x1000e350*/
goto LABEL_16; /*0x1000e350*/
v94 = *(_DWORD *)(a3 + 8); /*0x1000e359*/
v210 = *(_DWORD *)(a3 + 4); /*0x1000e35c*/
v95 = *(_DWORD *)(a3 + 12); /*0x1000e360*/
v211 = v94; /*0x1000e363*/
v96 = *(_DWORD *)(a3 + 16); /*0x1000e367*/
v212 = v95; /*0x1000e36a*/
v97 = *(_DWORD *)(a3 + 20); /*0x1000e36e*/
v213 = v96; /*0x1000e371*/
v98 = *(_DWORD *)(a3 + 24); /*0x1000e375*/
v214 = v97; /*0x1000e378*/
v99 = *(_DWORD *)(a3 + 28); /*0x1000e37c*/
v215 = v98; /*0x1000e37f*/
v100 = *(_DWORD *)(a3 + 32); /*0x1000e383*/
v216 = v99; /*0x1000e386*/
v101 = *(_DWORD *)(a3 + 36); /*0x1000e38a*/
v217 = v100; /*0x1000e38d*/
v102 = *(_DWORD *)(a3 + 40); /*0x1000e391*/
v218 = v101; /*0x1000e394*/
v103 = *(_DWORD *)(a3 + 44); /*0x1000e398*/
v219 = v102; /*0x1000e39b*/
v104 = *(_DWORD *)(a3 + 48); /*0x1000e39f*/
v220 = v103; /*0x1000e3a2*/
v105 = *(_DWORD *)(a3 + 52); /*0x1000e3a6*/
v221 = v104; /*0x1000e3a9*/
v106 = *(_DWORD *)(a3 + 56); /*0x1000e3ad*/
v222 = v105; /*0x1000e3b0*/
v107 = *(_DWORD *)(a3 + 60); /*0x1000e3b4*/
v223 = v106; /*0x1000e3b7*/
v224 = v107; /*0x1000e3bb*/
LABEL_134:
if ( dword_10767A08 != 0 ) /*0x1000e3c5*/
v108 = 2; /*0x1000e3cc*/
else
v108 = v93 & 1; /*0x1000e3c7*/
v201 = v108; /*0x1000e3d6*/
sub_10023710(a1: 43, a2: v108, a3: 0, a4: 0); /*0x1000e3da*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x1000e3e7*/
v207 = &v210; /*0x1000e3ed*/
v15 = 0; /*0x1000e3f6*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x1000e3ff*/
do /*0x1000e435*/
{
if ( v15 < 0 ) /*0x1000e403*/
goto LABEL_224; /*0x1000e403*/
v111 = sub_10023710(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x1000e41c*/
v3 = (int)(v207 + 5); /*0x1000e429*/
v15 = v111; /*0x1000e42f*/
v207 += 5; /*0x1000e431*/
}
while ( v110 < 3 ); /*0x1000e435*/
if ( v111 >= 0 ) /*0x1000e439*/
{
dword_107679C8 = *(_DWORD *)a3; /*0x1000e441*/
dword_107679CC = *(_DWORD *)(a3 + 4); /*0x1000e44a*/
dword_107679D0 = *(_DWORD *)(a3 + 8); /*0x1000e453*/
dword_107679D4 = *(_DWORD *)(a3 + 12); /*0x1000e45b*/
dword_107679D8 = *(_DWORD *)(a3 + 16); /*0x1000e464*/
dword_107679DC = *(_DWORD *)(a3 + 20); /*0x1000e46d*/
dword_107679E0 = *(_DWORD *)(a3 + 24); /*0x1000e475*/
dword_107679E4 = *(_DWORD *)(a3 + 28); /*0x1000e47e*/
dword_107679E8 = *(_DWORD *)(a3 + 32); /*0x1000e487*/
dword_107679EC = *(_DWORD *)(a3 + 36); /*0x1000e48f*/
dword_107679F0 = *(_DWORD *)(a3 + 40); /*0x1000e498*/
dword_107679F4 = *(_DWORD *)(a3 + 44); /*0x1000e4a1*/
dword_107679F8 = *(_DWORD *)(a3 + 48); /*0x1000e4a9*/
dword_107679FC = *(_DWORD *)(a3 + 52); /*0x1000e4b2*/
dword_10767A00 = *(CWnd **)(a3 + 56); /*0x1000e4bb*/
dword_10767A04 = *(_DWORD *)(a3 + 60); /*0x1000e4c3*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10767A04); /*0x1000e4c9*/
return v15; /*0x1000e4da*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000f115*/
return v15; /*0x1000f11a*/
}
v210 = (int)&_ImageBase; /*0x1000e30a*/
v215 = (int)&_ImageBase; /*0x1000e30e*/
v220 = (int)&_ImageBase; /*0x1000e312*/
}
else
{
v210 = 1024; /*0x1000e2e6*/
v215 = 4096; /*0x1000e2ee*/
v220 = 0x4000; /*0x1000e2f6*/
}
v211 = 0; /*0x1000e316*/
v212 = 0; /*0x1000e31a*/
v213 = 0; /*0x1000e31e*/
v214 = 0; /*0x1000e322*/
v216 = 0; /*0x1000e326*/
v217 = 0; /*0x1000e32a*/
v218 = 0; /*0x1000e32e*/
v219 = 0; /*0x1000e332*/
v221 = 0; /*0x1000e336*/
v222 = 0; /*0x1000e33a*/
v223 = 0; /*0x1000e33e*/
v224 = 0; /*0x1000e342*/
goto LABEL_134; /*0x1000e346*/
case 5u:
*(_DWORD *)a3 = dword_107679C8; /*0x1000e4e1*/
*(_DWORD *)(a3 + 4) = dword_107679CC; /*0x1000e4e8*/
*(_DWORD *)(a3 + 8) = dword_107679D0; /*0x1000e4f1*/
*(_DWORD *)(a3 + 12) = dword_107679D4; /*0x1000e4fa*/
*(_DWORD *)(a3 + 16) = dword_107679D8; /*0x1000e502*/
*(_DWORD *)(a3 + 20) = dword_107679DC; /*0x1000e50b*/
*(_DWORD *)(a3 + 24) = dword_107679E0; /*0x1000e514*/
*(_DWORD *)(a3 + 28) = dword_107679E4; /*0x1000e51c*/
*(_DWORD *)(a3 + 32) = dword_107679E8; /*0x1000e525*/
*(_DWORD *)(a3 + 36) = dword_107679EC; /*0x1000e52e*/
*(_DWORD *)(a3 + 40) = dword_107679F0; /*0x1000e536*/
*(_DWORD *)(a3 + 44) = dword_107679F4; /*0x1000e53f*/
*(_DWORD *)(a3 + 48) = dword_107679F8; /*0x1000e548*/
*(_DWORD *)(a3 + 52) = dword_107679FC; /*0x1000e550*/
v112 = dword_10767A00; /*0x1000e553*/
*(_DWORD *)(a3 + 56) = dword_10767A00; /*0x1000e559*/
*(_DWORD *)(a3 + 60) = dword_10767A04; /*0x1000e562*/
CWnd::UnlockRenderTarget(this: v112); /*0x1000e567*/
return 0; /*0x1000e578*/
case 6u:
v201 = *(_DWORD *)a3; /*0x1000eaaa*/
v15 = sub_10023710(a1: 70, a2: v201, a3: 0, a4: 0); /*0x1000eab3*/
if ( v15 >= 0 ) /*0x1000eaba*/
goto LABEL_208; /*0x1000eaba*/
goto LABEL_224; /*0x1000eaba*/
case 7u:
v151 = sub_10023710(a1: 71, a2: 0, a3: 0, a4: a3); /*0x1000eaee*/
CWnd::UnlockRenderTarget(this: v152); /*0x1000eaf0*/
return v151; /*0x1000eb01*/
case 8u:
v153 = sub_10023710(a1: 33, a2: 0, a3: 0, a4: a3); /*0x1000eb0f*/
CWnd::UnlockRenderTarget(this: v154); /*0x1000eb11*/
return v153; /*0x1000eb22*/
case 9u:
v155 = sub_10023710(a1: 34, a2: 0, a3: 0, a4: a3); /*0x1000eb30*/
CWnd::UnlockRenderTarget(this: v156); /*0x1000eb32*/
return v155; /*0x1000eb43*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x1000eb44*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x1000eb48*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x1000eb65*/
goto LABEL_16; /*0x1000eb65*/
if ( v157 < 18 ) /*0x1000eb6d*/
{
if ( v157 < 12 ) /*0x1000eb78*/
v204 = v157 >= 6; /*0x1000eb86*/
else
v204 = 2; /*0x1000eb7a*/
}
else
{
v204 = 3; /*0x1000eb6f*/
}
if ( (char)v3 < 18 ) /*0x1000eb8d*/
{
if ( (char)v3 < 12 ) /*0x1000eb99*/
v206 = (char)v3 >= 6; /*0x1000eba8*/
else
v206 = 2; /*0x1000eb9b*/
}
else
{
v206 = 3; /*0x1000eb8f*/
}
if ( v157 > 0 ) /*0x1000ebae*/
v157 = 0; /*0x1000ebb0*/
if ( (char)v3 > 0 ) /*0x1000ebb4*/
LOBYTE(v3) = 0; /*0x1000ebb6*/
v203 = byte_10295998[4 * (char)(v157 + 96)]; /*0x1000ebc4*/
v205 = byte_10295998[4 * (char)(v3 + 96)]; /*0x1000ebde*/
v15 = sub_10023710(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x1000ebe7*/
if ( v15 < 0 ) /*0x1000ebee*/
goto LABEL_224; /*0x1000ebee*/
byte_10767AA4 = *(_BYTE *)a3; /*0x1000ebf6*/
byte_10767AA5 = *(_BYTE *)(a3 + 1); /*0x1000ebfe*/
LOBYTE(v3) = byte_10767AA5; /*0x1000ebfb*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000ec04*/
return v15; /*0x1000ec15*/
case 0xBu:
*(_BYTE *)a3 = byte_10767AA4; /*0x1000ec1c*/
*(_BYTE *)(a3 + 1) = byte_10767AA5; /*0x1000ec23*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000ec28*/
return 0; /*0x1000ec39*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x1000e57d*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x1000e65e*/
goto LABEL_16; /*0x1000e65e*/
v114 = *(_DWORD *)(a3 + 8); /*0x1000e667*/
v210 = *(_DWORD *)(a3 + 4); /*0x1000e66a*/
v115 = *(_DWORD *)(a3 + 12); /*0x1000e66e*/
v211 = v114; /*0x1000e671*/
v116 = *(_DWORD *)(a3 + 16); /*0x1000e675*/
v212 = v115; /*0x1000e678*/
v117 = *(_DWORD *)(a3 + 20); /*0x1000e67c*/
v213 = v116; /*0x1000e67f*/
v118 = *(_DWORD *)(a3 + 24); /*0x1000e683*/
v214 = v117; /*0x1000e686*/
v119 = *(_DWORD *)(a3 + 28); /*0x1000e68a*/
v215 = v118; /*0x1000e68d*/
v120 = *(_DWORD *)(a3 + 32); /*0x1000e691*/
v216 = v119; /*0x1000e694*/
v121 = *(_DWORD *)(a3 + 36); /*0x1000e698*/
v217 = v120; /*0x1000e69b*/
v122 = *(_DWORD *)(a3 + 40); /*0x1000e69f*/
v218 = v121; /*0x1000e6a2*/
v123 = *(_DWORD *)(a3 + 44); /*0x1000e6a6*/
v219 = v122; /*0x1000e6a9*/
v124 = *(_DWORD *)(a3 + 48); /*0x1000e6ad*/
v220 = v123; /*0x1000e6b0*/
v125 = *(_DWORD *)(a3 + 52); /*0x1000e6b4*/
v221 = v124; /*0x1000e6b7*/
v126 = *(_DWORD *)(a3 + 56); /*0x1000e6bb*/
v222 = v125; /*0x1000e6be*/
v127 = *(_DWORD *)(a3 + 60); /*0x1000e6c2*/
v223 = v126; /*0x1000e6c5*/
v128 = *(__int16 **)(a3 + 64); /*0x1000e6c9*/
v224 = v127; /*0x1000e6cc*/
v129 = *(_DWORD *)(a3 + 68); /*0x1000e6d0*/
v225 = v128; /*0x1000e6d3*/
v130 = *(_DWORD *)(a3 + 72); /*0x1000e6d7*/
v226 = v129; /*0x1000e6da*/
v131 = *(_DWORD *)(a3 + 76); /*0x1000e6de*/
v227 = v130; /*0x1000e6e1*/
v132 = *(_DWORD *)(a3 + 80); /*0x1000e6e5*/
v228 = v131; /*0x1000e6e8*/
v133 = *(__int16 **)(a3 + 84); /*0x1000e6ec*/
v229 = v132; /*0x1000e6ef*/
v134 = *(_DWORD *)(a3 + 88); /*0x1000e6f3*/
v230 = v133; /*0x1000e6f6*/
v135 = *(_DWORD *)(a3 + 92); /*0x1000e6fa*/
v231 = v134; /*0x1000e6fd*/
v136 = *(_DWORD *)(a3 + 96); /*0x1000e701*/
v232 = v135; /*0x1000e704*/
v137 = *(_DWORD *)(a3 + 100); /*0x1000e70b*/
v233 = v136; /*0x1000e70e*/
v138 = *(__int16 **)(a3 + 104); /*0x1000e715*/
v234 = v137; /*0x1000e718*/
v139 = *(_DWORD *)(a3 + 108); /*0x1000e71f*/
v235 = v138; /*0x1000e722*/
v140 = *(_DWORD *)(a3 + 112); /*0x1000e729*/
v236 = v139; /*0x1000e72c*/
v141 = *(_DWORD *)(a3 + 116); /*0x1000e733*/
v237 = v140; /*0x1000e736*/
v142 = *(_DWORD *)(a3 + 120); /*0x1000e73d*/
v238 = v141; /*0x1000e740*/
v143 = *(__int16 **)(a3 + 124); /*0x1000e747*/
v239 = v142; /*0x1000e74a*/
v144 = *(_DWORD *)(a3 + 128); /*0x1000e751*/
v240 = v143; /*0x1000e757*/
v145 = *(_DWORD *)(a3 + 132); /*0x1000e75e*/
v241 = v144; /*0x1000e764*/
v146 = *(_DWORD *)(a3 + 136); /*0x1000e76b*/
v242 = v145; /*0x1000e771*/
v147 = *(_DWORD *)(a3 + 140); /*0x1000e778*/
v113 = 2; /*0x1000e77e*/
v201 = 2; /*0x1000e783*/
v243 = v146; /*0x1000e787*/
v244 = v147; /*0x1000e78e*/
}
else
{
v113 = dword_107679C8 != 0 && dword_107679C8 != 2; /*0x1000e598*/
v201 = v113; /*0x1000e59f*/
v210 = (int)&_ImageBase; /*0x1000e5a3*/
v211 = 0; /*0x1000e5a7*/
v212 = 0; /*0x1000e5ab*/
v213 = 0; /*0x1000e5af*/
v214 = 0; /*0x1000e5b3*/
v215 = (int)&_ImageBase; /*0x1000e5b7*/
v216 = 0; /*0x1000e5bb*/
v217 = 0; /*0x1000e5bf*/
v218 = 0; /*0x1000e5c3*/
v219 = 0; /*0x1000e5c7*/
v220 = (int)&_ImageBase; /*0x1000e5cb*/
v221 = 0; /*0x1000e5cf*/
v222 = 0; /*0x1000e5d3*/
v223 = 0; /*0x1000e5d7*/
v224 = 0; /*0x1000e5db*/
v225 = &_ImageBase; /*0x1000e5df*/
v226 = 0; /*0x1000e5e3*/
v227 = 0; /*0x1000e5e7*/
v228 = 0; /*0x1000e5eb*/
v229 = 0; /*0x1000e5ef*/
v230 = &_ImageBase; /*0x1000e5f3*/
v231 = 0; /*0x1000e5f7*/
v232 = 0; /*0x1000e5fb*/
v233 = 0; /*0x1000e602*/
v234 = 0; /*0x1000e609*/
v235 = &_ImageBase; /*0x1000e610*/
v236 = 0; /*0x1000e617*/
v237 = 0; /*0x1000e61e*/
v238 = 0; /*0x1000e625*/
v239 = 0; /*0x1000e62c*/
v240 = &_ImageBase; /*0x1000e633*/
v241 = 0; /*0x1000e63a*/
v242 = 0; /*0x1000e641*/
v243 = 0; /*0x1000e648*/
v244 = 0; /*0x1000e64f*/
}
v15 = sub_10023710(a1: 43, a2: v113, a3: 0, a4: 0); /*0x1000e79f*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x1000e7ad*/
goto LABEL_157; /*0x1000e7ad*/
v15 = 0; /*0x1000e7b3*/
v148 = 0; /*0x1000e7b5*/
v207 = &v210; /*0x1000e7b7*/
while ( v15 >= 0 ) /*0x1000e7c2*/
{
v149 = sub_10023710(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x1000e7d4*/
++v148; /*0x1000e7e0*/
v3 = (int)(v207 + 5); /*0x1000e7e1*/
v15 = v149; /*0x1000e7e7*/
v207 += 5; /*0x1000e7e9*/
if ( v148 >= 7 ) /*0x1000e7ed*/
{
if ( v149 < 0 ) /*0x1000e7f1*/
goto LABEL_224; /*0x1000e7f1*/
LABEL_157:
dword_10767A08 = *(_DWORD *)a3; /*0x1000e7f7*/
off_10767A0C = *(__int16 **)(a3 + 4); /*0x1000e802*/
dword_10767A10 = *(_DWORD *)(a3 + 8); /*0x1000e80a*/
dword_10767A14 = *(_DWORD *)(a3 + 12); /*0x1000e813*/
dword_10767A18 = *(_DWORD *)(a3 + 16); /*0x1000e81c*/
dword_10767A1C = *(_DWORD *)(a3 + 20); /*0x1000e824*/
off_10767A20 = *(__int16 **)(a3 + 24); /*0x1000e82d*/
dword_10767A24 = *(_DWORD *)(a3 + 28); /*0x1000e836*/
dword_10767A28 = *(_DWORD *)(a3 + 32); /*0x1000e83e*/
dword_10767A2C = *(_DWORD *)(a3 + 36); /*0x1000e847*/
dword_10767A30 = *(_DWORD *)(a3 + 40); /*0x1000e850*/
off_10767A34 = *(__int16 **)(a3 + 44); /*0x1000e858*/
dword_10767A38 = *(_DWORD *)(a3 + 48); /*0x1000e861*/
dword_10767A3C = *(_DWORD *)(a3 + 52); /*0x1000e86a*/
dword_10767A40 = *(_DWORD *)(a3 + 56); /*0x1000e872*/
dword_10767A44 = *(_DWORD *)(a3 + 60); /*0x1000e87b*/
off_10767A48 = *(__int16 **)(a3 + 64); /*0x1000e884*/
dword_10767A4C = *(_DWORD *)(a3 + 68); /*0x1000e88c*/
dword_10767A50 = *(_DWORD *)(a3 + 72); /*0x1000e895*/
dword_10767A54 = *(_DWORD *)(a3 + 76); /*0x1000e89e*/
dword_10767A58 = *(_DWORD *)(a3 + 80); /*0x1000e8a6*/
off_10767A5C = *(__int16 **)(a3 + 84); /*0x1000e8af*/
dword_10767A60 = *(_DWORD *)(a3 + 88); /*0x1000e8b8*/
dword_10767A64 = *(_DWORD *)(a3 + 92); /*0x1000e8c0*/
dword_10767A68 = *(_DWORD *)(a3 + 96); /*0x1000e8c9*/
dword_10767A6C = *(_DWORD *)(a3 + 100); /*0x1000e8d2*/
off_10767A70 = *(__int16 **)(a3 + 104); /*0x1000e8da*/
dword_10767A74 = *(_DWORD *)(a3 + 108); /*0x1000e8e3*/
dword_10767A78 = *(_DWORD *)(a3 + 112); /*0x1000e8ec*/
dword_10767A7C = *(_DWORD *)(a3 + 116); /*0x1000e8f4*/
dword_10767A80 = *(_DWORD *)(a3 + 120); /*0x1000e8fd*/
off_10767A84 = *(__int16 **)(a3 + 124); /*0x1000e906*/
dword_10767A88 = *(_DWORD *)(a3 + 128); /*0x1000e911*/
dword_10767A8C = *(_DWORD *)(a3 + 132); /*0x1000e91d*/
dword_10767A90 = *(_DWORD *)(a3 + 136); /*0x1000e929*/
dword_10767A94 = *(CWnd **)(a3 + 140); /*0x1000e934*/
CWnd::UnlockRenderTarget(this: dword_10767A94); /*0x1000e93a*/
return v15; /*0x1000e94b*/
}
}
goto LABEL_224; /*0x1000e7c2*/
case 0xDu:
*(_DWORD *)a3 = dword_10767A08; /*0x1000e952*/
*(_DWORD *)(a3 + 4) = off_10767A0C; /*0x1000e959*/
*(_DWORD *)(a3 + 8) = dword_10767A10; /*0x1000e962*/
*(_DWORD *)(a3 + 12) = dword_10767A14; /*0x1000e96b*/
*(_DWORD *)(a3 + 16) = dword_10767A18; /*0x1000e973*/
*(_DWORD *)(a3 + 20) = dword_10767A1C; /*0x1000e97c*/
*(_DWORD *)(a3 + 24) = off_10767A20; /*0x1000e985*/
*(_DWORD *)(a3 + 28) = dword_10767A24; /*0x1000e98d*/
*(_DWORD *)(a3 + 32) = dword_10767A28; /*0x1000e996*/
*(_DWORD *)(a3 + 36) = dword_10767A2C; /*0x1000e99f*/
*(_DWORD *)(a3 + 40) = dword_10767A30; /*0x1000e9a7*/
*(_DWORD *)(a3 + 44) = off_10767A34; /*0x1000e9b0*/
*(_DWORD *)(a3 + 48) = dword_10767A38; /*0x1000e9b9*/
*(_DWORD *)(a3 + 52) = dword_10767A3C; /*0x1000e9c1*/
*(_DWORD *)(a3 + 56) = dword_10767A40; /*0x1000e9ca*/
*(_DWORD *)(a3 + 60) = dword_10767A44; /*0x1000e9d3*/
*(_DWORD *)(a3 + 64) = off_10767A48; /*0x1000e9db*/
*(_DWORD *)(a3 + 68) = dword_10767A4C; /*0x1000e9e4*/
*(_DWORD *)(a3 + 72) = dword_10767A50; /*0x1000e9ed*/
*(_DWORD *)(a3 + 76) = dword_10767A54; /*0x1000e9f5*/
*(_DWORD *)(a3 + 80) = dword_10767A58; /*0x1000e9fe*/
*(_DWORD *)(a3 + 84) = off_10767A5C; /*0x1000ea07*/
*(_DWORD *)(a3 + 88) = dword_10767A60; /*0x1000ea0f*/
*(_DWORD *)(a3 + 92) = dword_10767A64; /*0x1000ea18*/
*(_DWORD *)(a3 + 96) = dword_10767A68; /*0x1000ea21*/
*(_DWORD *)(a3 + 100) = dword_10767A6C; /*0x1000ea29*/
*(_DWORD *)(a3 + 104) = off_10767A70; /*0x1000ea32*/
*(_DWORD *)(a3 + 108) = dword_10767A74; /*0x1000ea3b*/
*(_DWORD *)(a3 + 112) = dword_10767A78; /*0x1000ea43*/
*(_DWORD *)(a3 + 116) = dword_10767A7C; /*0x1000ea4c*/
*(_DWORD *)(a3 + 120) = dword_10767A80; /*0x1000ea55*/
*(_DWORD *)(a3 + 124) = off_10767A84; /*0x1000ea5d*/
*(_DWORD *)(a3 + 128) = dword_10767A88; /*0x1000ea66*/
*(_DWORD *)(a3 + 132) = dword_10767A8C; /*0x1000ea72*/
*(_DWORD *)(a3 + 136) = dword_10767A90; /*0x1000ea7d*/
v150 = dword_10767A94; /*0x1000ea83*/
*(_DWORD *)(a3 + 140) = dword_10767A94; /*0x1000ea89*/
CWnd::UnlockRenderTarget(this: v150); /*0x1000ea91*/
return 0; /*0x1000eaa2*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x1000ec3c*/
{
if ( a2 != 1 ) /*0x1000ec3f*/
goto LABEL_16; /*0x1000ec3f*/
v158 = sub_10023710(a1: 96, a2: 0, a3: 0, a4: a3); /*0x1000ec65*/
CWnd::UnlockRenderTarget(this: v159); /*0x1000ec67*/
return v158; /*0x1000ec6c*/
}
else
{
v160 = sub_10023710(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1000ec8c*/
CWnd::UnlockRenderTarget(this: v161); /*0x1000ec8e*/
return v160; /*0x1000ec93*/
}
case 0x10031u:
switch ( a2 ) /*0x1000eca5*/
{
case 0u: /*0x1000eca5*/
v15 = sub_10023710(a1: 60, a2: 0, a3: 0, a4: 0); /*0x1000ecb6*/
if ( v15 < 0 ) /*0x1000ecbd*/
goto LABEL_224; /*0x1000ecbd*/
goto LABEL_208; /*0x1000ecbd*/
case 1u: /*0x1000eca5*/
v201 = *(_DWORD *)a3; /*0x1000eceb*/
v15 = sub_10023710(a1: 66, a2: v201, a3: 0, a4: 0); /*0x1000ecf4*/
if ( v15 < 0 ) /*0x1000ecfb*/
goto LABEL_224; /*0x1000ecfb*/
goto LABEL_208; /*0x1000ecfb*/
case 2u: /*0x1000eca5*/
v162 = sub_10023710(a1: 67, a2: 0, a3: 0, a4: a3); /*0x1000ed2f*/
CWnd::UnlockRenderTarget(this: v163); /*0x1000ed31*/
return v162; /*0x1000ed42*/
case 3u: /*0x1000eca5*/
v164 = sub_10023710(a1: 68, a2: 0, a3: 0, a4: a3); /*0x1000ed50*/
CWnd::UnlockRenderTarget(this: v165); /*0x1000ed52*/
return v164; /*0x1000ed63*/
case 4u: /*0x1000eca5*/
v166 = sub_10023710(a1: 37, a2: 0, a3: 0, a4: a3); /*0x1000ed71*/
CWnd::UnlockRenderTarget(this: v167); /*0x1000ed73*/
return v166; /*0x1000ed84*/
case 5u: /*0x1000eca5*/
v201 = *(_DWORD *)a3; /*0x1000ed8c*/
v15 = sub_10023710(a1: 74, a2: v201, a3: 0, a4: 0); /*0x1000ed95*/
if ( v15 < 0 ) /*0x1000ed9c*/
goto LABEL_224; /*0x1000ed9c*/
goto LABEL_208; /*0x1000ed9c*/
case 6u: /*0x1000eca5*/
v168 = sub_10023710(a1: 75, a2: 0, a3: 0, a4: a3); /*0x1000edd0*/
CWnd::UnlockRenderTarget(this: v169); /*0x1000edd2*/
return v168; /*0x1000ede3*/
case 7u: /*0x1000eca5*/
v15 = sub_10023710(a1: 84, a2: 0, a3: 0, a4: a3); /*0x1000edee*/
if ( v15 < 0 ) /*0x1000edf5*/
goto LABEL_224; /*0x1000edf5*/
goto LABEL_208; /*0x1000edf5*/
case 8u: /*0x1000eca5*/
v170 = sub_10023710(a1: 85, a2: 0, a3: 0, a4: a3); /*0x1000ee29*/
CWnd::UnlockRenderTarget(this: v171); /*0x1000ee2b*/
return v170; /*0x1000ee3c*/
case 9u: /*0x1000eca5*/
v15 = sub_10023710(a1: 86, a2: 0, a3: 0, a4: a3); /*0x1000ee47*/
if ( v15 < 0 ) /*0x1000ee4e*/
goto LABEL_224; /*0x1000ee4e*/
goto LABEL_208; /*0x1000ee4e*/
case 0xAu: /*0x1000eca5*/
v172 = sub_10023710(a1: 87, a2: 0, a3: 0, a4: a3); /*0x1000ee82*/
CWnd::UnlockRenderTarget(this: v173); /*0x1000ee84*/
return v172; /*0x1000ee95*/
case 0xCu: /*0x1000eca5*/
v201 = *(_DWORD *)a3; /*0x1000ee9d*/
v15 = sub_10023710(a1: 89, a2: v201, a3: 0, a4: 0); /*0x1000eea6*/
if ( v15 < 0 ) /*0x1000eead*/
goto LABEL_224; /*0x1000eead*/
LABEL_208:
v174 = sub_10023710(a1: 88, a2: 0, a3: 0, a4: 0); /*0x1000eeb3*/
CWnd::UnlockRenderTarget(this: v175); /*0x1000eec2*/
result = v174; /*0x1000eec7*/
break; /*0x1000eed3*/
case 0xDu: /*0x1000eca5*/
v176 = sub_10023710(a1: 90, a2: 0, a3: 0, a4: a3); /*0x1000eee1*/
CWnd::UnlockRenderTarget(this: v177); /*0x1000eee3*/
result = v176; /*0x1000eee8*/
break; /*0x1000eef4*/
case 0xEu: /*0x1000eca5*/
v178 = sub_10023710(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1000ef08*/
CWnd::UnlockRenderTarget(this: v179); /*0x1000ef0a*/
result = v178; /*0x1000ef0f*/
break; /*0x1000ef1b*/
case 0xFu: /*0x1000eca5*/
v180 = sub_10023710(a1: 103, a2: 0, a3: 0, a4: a3); /*0x1000ef29*/
CWnd::UnlockRenderTarget(this: v181); /*0x1000ef2b*/
result = v180; /*0x1000ef30*/
break; /*0x1000ef3c*/
default:
goto LABEL_16;
}
return result; /*0x1000ef3c*/
case 0x10032u:
*(_BYTE *)a3 = byte_107679C4; /*0x1000e1e6*/
LOBYTE(v3) = (_BYTE)byte_107679C5; /*0x1000e1e8*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_107679C5; /*0x1000e1ee*/
*(_BYTE *)(a3 + 2) = byte_107679C6; /*0x1000e1f7*/
*(_BYTE *)(a3 + 3) = byte_107679C7; /*0x1000e1ff*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000e204*/
return 0; /*0x1000e215*/
case 0x10033u:
v15 = sub_10023710(a1: 35, a2, a3: 0, a4: a3); /*0x1000ef47*/
if ( v15 < 0 ) /*0x1000ef4e*/
goto LABEL_224; /*0x1000ef4e*/
byte_10767A98 = *(_BYTE *)a3; /*0x1000ef56*/
byte_10767A99 = *(_BYTE *)(a3 + 1); /*0x1000ef5f*/
byte_10767A9A = *(_BYTE *)(a3 + 2); /*0x1000ef68*/
LOBYTE(byte_10767A9B) = *(_BYTE *)(a3 + 3); /*0x1000ef70*/
LOBYTE(v3) = (_BYTE)byte_10767A9B; /*0x1000ef6d*/
byte_10767A9C = *(_BYTE *)(a3 + 4); /*0x1000ef79*/
dword_10767AA0 = *(_DWORD *)(a3 + 8); /*0x1000ef82*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000ef87*/
return v15; /*0x1000ef98*/
case 0x10034u:
*(_BYTE *)a3 = byte_10767A98; /*0x1000ef9f*/
*(_BYTE *)(a3 + 1) = byte_10767A99; /*0x1000efa7*/
*(_BYTE *)(a3 + 2) = byte_10767A9A; /*0x1000efaf*/
LOBYTE(v3) = (_BYTE)byte_10767A9B; /*0x1000efb2*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_10767A9B; /*0x1000efb8*/
*(_BYTE *)(a3 + 4) = byte_10767A9C; /*0x1000efc1*/
*(_DWORD *)(a3 + 8) = dword_10767AA0; /*0x1000efc9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000efce*/
return 0; /*0x1000efdf*/
case 0x10035u:
v182 = sub_10023710(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1000eff6*/
CWnd::UnlockRenderTarget(this: v183); /*0x1000eff8*/
return v182; /*0x1000f009*/
case 0x10036u:
v184 = sub_10023710(a1: 244, a2: 0, a3: 0, a4: a3); /*0x1000f01a*/
CWnd::UnlockRenderTarget(this: v185); /*0x1000f01c*/
return v184; /*0x1000f02d*/
case 0x10037u:
v186 = sub_10023710(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1000f044*/
CWnd::UnlockRenderTarget(this: v187); /*0x1000f046*/
return v186; /*0x1000f057*/
case 0x10038u:
v188 = sub_10023710(a1: 246, a2: 0, a3: 0, a4: a3); /*0x1000f068*/
CWnd::UnlockRenderTarget(this: v189); /*0x1000f06a*/
return v188; /*0x1000f07b*/
case 0x10039u:
v190 = sub_10023710(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x1000f092*/
CWnd::UnlockRenderTarget(this: v191); /*0x1000f094*/
return v190; /*0x1000f0a5*/
case 0x1003Au:
v192 = sub_10023710(a1: 248, a2: 0, a3: 0, a4: a3); /*0x1000f0b6*/
CWnd::UnlockRenderTarget(this: v193); /*0x1000f0b8*/
return v192; /*0x1000f0c9*/
case 0x1003Bu:
v194 = sub_10023710(a1: 249, a2: 0, a3: 0, a4: a3); /*0x1000f0da*/
CWnd::UnlockRenderTarget(this: v195); /*0x1000f0dc*/
return v194; /*0x1000f0ed*/
case 0x1003Cu:
v196 = sub_10023710(a1: 250, a2: 0, a3: 0, a4: a3); /*0x1000f0fe*/
CWnd::UnlockRenderTarget(this: v197); /*0x1000f100*/
return v196; /*0x1000f111*/
default:
LABEL_223:
v15 = -1; /*0x1000f112*/
goto LABEL_224; /*0x1000f112*/
}
}
if ( a1 == 0x10000 ) /*0x1000d677*/
{
v15 = sub_10023710(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1000d7fc*/
if ( v15 == 0 ) /*0x1000d803*/
{
dword_107679AC = nullptr; /*0x1000d80e*/
dword_107679B0 = 0; /*0x1000d814*/
dword_107679B4[0] = 0; /*0x1000d81a*/
dword_107679B8 = 0; /*0x1000d820*/
dword_107679BC = nullptr; /*0x1000d826*/
dword_107679C0 = 0; /*0x1000d82c*/
dword_107679A4 = 0; /*0x1000d832*/
byte_107679C4 = 1; /*0x1000d838*/
LOBYTE(byte_107679C5) = 0; /*0x1000d83f*/
byte_107679C6 = 0; /*0x1000d845*/
byte_107679C7 = 0; /*0x1000d84b*/
dword_107679A8 = 0; /*0x1000d851*/
dword_107679C8 = 0; /*0x1000d857*/
dword_107679CC = 1024; /*0x1000d85d*/
dword_107679D0 = 0; /*0x1000d867*/
dword_107679D4 = 0; /*0x1000d86d*/
dword_107679D8 = 0; /*0x1000d873*/
dword_107679DC = 0; /*0x1000d879*/
dword_107679E0 = 4096; /*0x1000d87f*/
dword_107679E4 = 0; /*0x1000d889*/
dword_107679E8 = 0; /*0x1000d88f*/
dword_107679EC = 0; /*0x1000d895*/
dword_107679F0 = 0; /*0x1000d89b*/
dword_107679F4 = 0x4000; /*0x1000d8a1*/
dword_107679F8 = 0; /*0x1000d8ab*/
dword_107679FC = 0; /*0x1000d8b1*/
dword_10767A00 = nullptr; /*0x1000d8b7*/
dword_10767A04 = 0; /*0x1000d8bd*/
dword_10767A08 = 0; /*0x1000d8c3*/
off_10767A0C = &_ImageBase; /*0x1000d8c9*/
dword_10767A10 = 0; /*0x1000d8cf*/
dword_10767A14 = 0; /*0x1000d8d5*/
dword_10767A18 = 0; /*0x1000d8db*/
dword_10767A1C = 0; /*0x1000d8e1*/
off_10767A20 = &_ImageBase; /*0x1000d8e7*/
dword_10767A24 = 0; /*0x1000d8ed*/
dword_10767A28 = 0; /*0x1000d8f3*/
dword_10767A2C = 0; /*0x1000d8f9*/
dword_10767A30 = 0; /*0x1000d8ff*/
off_10767A34 = &_ImageBase; /*0x1000d905*/
dword_10767A38 = 0; /*0x1000d90b*/
dword_10767A3C = 0; /*0x1000d911*/
dword_10767A40 = 0; /*0x1000d917*/
dword_10767A44 = 0; /*0x1000d91d*/
off_10767A48 = &_ImageBase; /*0x1000d923*/
dword_10767A4C = 0; /*0x1000d929*/
dword_10767A50 = 0; /*0x1000d92f*/
dword_10767A54 = 0; /*0x1000d935*/
dword_10767A58 = 0; /*0x1000d93b*/
off_10767A5C = &_ImageBase; /*0x1000d941*/
dword_10767A60 = 0; /*0x1000d947*/
dword_10767A64 = 0; /*0x1000d94d*/
dword_10767A68 = 0; /*0x1000d953*/
dword_10767A6C = 0; /*0x1000d959*/
off_10767A70 = &_ImageBase; /*0x1000d95f*/
dword_10767A74 = 0; /*0x1000d965*/
dword_10767A78 = 0; /*0x1000d96b*/
dword_10767A7C = 0; /*0x1000d971*/
dword_10767A80 = 0; /*0x1000d977*/
off_10767A84 = &_ImageBase; /*0x1000d97d*/
dword_10767A88 = 0; /*0x1000d983*/
dword_10767A8C = 0; /*0x1000d989*/
dword_10767A90 = 0; /*0x1000d98f*/
dword_10767A94 = nullptr; /*0x1000d995*/
byte_10767A98 = 0; /*0x1000d99b*/
byte_10767A99 = 0; /*0x1000d9a1*/
byte_10767A9A = 0; /*0x1000d9a7*/
LOBYTE(byte_10767A9B) = 0; /*0x1000d9ad*/
byte_10767A9C = 0; /*0x1000d9b3*/
dword_10767AA0 = 48000; /*0x1000d9b9*/
byte_10767AA4 = 0; /*0x1000d9c3*/
byte_10767AA5 = 0; /*0x1000d9c9*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x1000d9cf*/
return 0; /*0x1000d9e0*/
}
goto LABEL_224; /*0x1000d803*/
}
switch ( a1 ) /*0x1000d687*/
{
case 1u: /*0x1000d687*/
sub_10023710(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x1000d6e0*/
*(_BYTE *)a3 = v202; /*0x1000d6f6*/
sub_10023710(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x1000d6f8*/
*(_BYTE *)(a3 + 1) = v202; /*0x1000d70b*/
sub_10023710(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x1000d70e*/
CWnd::UnlockRenderTarget(this: v6); /*0x1000d718*/
result = 0; /*0x1000d71d*/
break; /*0x1000d729*/
case 2u: /*0x1000d687*/
v7 = sub_10023710(a1: 31, a2: 0, a3: 0, a4: a3); /*0x1000d737*/
CWnd::UnlockRenderTarget(this: v8); /*0x1000d739*/
result = v7; /*0x1000d73e*/
break; /*0x1000d74a*/
case 3u: /*0x1000d687*/
v9 = sub_10023710(a1: 97, a2: 0, a3: 0, a4: a3); /*0x1000d758*/
CWnd::UnlockRenderTarget(this: v10); /*0x1000d75a*/
result = v9; /*0x1000d75f*/
break; /*0x1000d76b*/
case 4u: /*0x1000d687*/
v11 = sub_10023710(a1: 38, a2, a3: 0, a4: a3); /*0x1000d780*/
CWnd::UnlockRenderTarget(this: v12); /*0x1000d782*/
result = v11; /*0x1000d787*/
break; /*0x1000d793*/
case 5u: /*0x1000d687*/
v13 = sub_10023710(a1: 39, a2, a3: 0, a4: 0); /*0x1000d7a8*/
CWnd::UnlockRenderTarget(this: v14); /*0x1000d7aa*/
result = v13; /*0x1000d7af*/
break; /*0x1000d7bb*/
case 6u: /*0x1000d687*/
v15 = sub_10023710(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x1000d7cd*/
if ( v15 < 0 ) /*0x1000d7d4*/
goto LABEL_224; /*0x1000d7d4*/
v16 = v245; /*0x1000d7da*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000d7e1*/
result = v16; /*0x1000d7e6*/
break; /*0x1000d7f2*/
default:
goto LABEL_223;
}
return result; /*0x1000d62f*/
}
