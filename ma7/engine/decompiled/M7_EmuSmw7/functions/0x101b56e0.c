// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B56E0
// address: 0x101b56e0
// end: 0x101b689d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B56E0(unsigned int a1, unsigned int a2, int a3)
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

v201 = 0; /*0x101b56e9*/
v202 = 0; /*0x101b56ed*/
v245 = 0; /*0x101b56f1*/
sub_10027E70(); /*0x101b56f8*/
if ( byte_10787CA0 == 0 ) /*0x101b5703*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b5705*/
return -8; /*0x101b5716*/
}
if ( a1 > 0x10001 ) /*0x101b5734*/
{
if ( a1 == 65585 ) /*0x101b5773*/
{
if ( a2 == 0 || a3 != 0 ) /*0x101b5798*/
goto LABEL_26; /*0x101b5798*/
goto LABEL_16; /*0x101b5798*/
}
LABEL_12:
if ( a3 != 0 ) /*0x101b5777*/
goto LABEL_7; /*0x101b5777*/
LABEL_16:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b579e*/
return -2; /*0x101b57b2*/
}
v5 = a1 <= 0x10000; /*0x101b5736*/
if ( a1 < 0x10000 ) /*0x101b573b*/
{
if ( a1 < 5 || a1 > 6 ) /*0x101b5745*/
goto LABEL_12; /*0x101b5745*/
LABEL_7:
v5 = a1 <= 0x10000; /*0x101b5747*/
}
if ( !v5 )
{
LABEL_26:
switch ( a1 )
{
case 0x10001u:
v15 = sub_101CBAA0(a1: 7, a2: 0, a3: 0, a4: (int)&v201); /*0x101b5aeb*/
if ( v15 < 0 ) /*0x101b5af2*/
goto LABEL_224; /*0x101b5af2*/
v17 = v201; /*0x101b5af8*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b5afc*/
return v17; /*0x101b5b0d*/
case 0x10002u:
v18 = sub_101CBAA0(a1: 3, a2: 0, a3: 0, a4: a3); /*0x101b5b1b*/
CWnd::UnlockRenderTarget(this: v19); /*0x101b5b1d*/
return v18; /*0x101b5b2e*/
case 0x10003u:
v20 = sub_101CBAA0(a1: 42, a2: 0, a3: 0, a4: a3); /*0x101b5b3c*/
CWnd::UnlockRenderTarget(this: v21); /*0x101b5b3e*/
return v20; /*0x101b5b4f*/
case 0x10010u:
v22 = *(_BYTE *)a3; /*0x101b5b50*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x101b5b54*/
if ( *(char *)a3 > 20 || v22 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x101b5b71*/
goto LABEL_16; /*0x101b5b71*/
v23 = v22 + 96; /*0x101b5b7d*/
v3 = (char)v3 + 96; /*0x101b5b80*/
v201 = v23; /*0x101b5b86*/
switch ( a2 ) /*0x101b5b90*/
{
case 0u: /*0x101b5b90*/
v24 = sub_101CBAA0(a1: 200, a2: v23, a3: 0, a4: 0); /*0x101b5ba7*/
CWnd::UnlockRenderTarget(this: v25); /*0x101b5ba9*/
result = v24; /*0x101b5bae*/
break; /*0x101b5bba*/
case 1u: /*0x101b5b90*/
v26 = sub_101CBAA0(a1: 201, a2: v23, a3: 0, a4: 0); /*0x101b5bcb*/
CWnd::UnlockRenderTarget(this: v27); /*0x101b5bcd*/
result = v26; /*0x101b5bd2*/
break; /*0x101b5bde*/
case 2u: /*0x101b5b90*/
v28 = sub_101CBAA0(a1: 202, a2: v23, a3: v3, a4: 0); /*0x101b5bef*/
CWnd::UnlockRenderTarget(this: v29); /*0x101b5bf1*/
result = v28; /*0x101b5bf6*/
break; /*0x101b5c02*/
case 3u: /*0x101b5b90*/
v30 = sub_101CBAA0(a1: 203, a2: v23, a3: 0, a4: 0); /*0x101b5c13*/
CWnd::UnlockRenderTarget(this: v31); /*0x101b5c15*/
result = v30; /*0x101b5c1a*/
break; /*0x101b5c26*/
case 4u: /*0x101b5b90*/
v32 = sub_101CBAA0(a1: 204, a2: v23, a3: 0, a4: 0); /*0x101b5c37*/
CWnd::UnlockRenderTarget(this: v33); /*0x101b5c39*/
result = v32; /*0x101b5c3e*/
break; /*0x101b5c4a*/
case 5u: /*0x101b5b90*/
v34 = sub_101CBAA0(a1: 205, a2: v23, a3: 0, a4: 0); /*0x101b5c5b*/
CWnd::UnlockRenderTarget(this: v35); /*0x101b5c5d*/
result = v34; /*0x101b5c62*/
break; /*0x101b5c6e*/
case 6u: /*0x101b5b90*/
v36 = sub_101CBAA0(a1: 206, a2: v23, a3: 0, a4: 0); /*0x101b5c7f*/
CWnd::UnlockRenderTarget(this: v37); /*0x101b5c81*/
result = v36; /*0x101b5c86*/
break; /*0x101b5c92*/
case 7u: /*0x101b5b90*/
v38 = sub_101CBAA0(a1: 207, a2: v23, a3: v3, a4: 0); /*0x101b5ca3*/
CWnd::UnlockRenderTarget(this: v39); /*0x101b5ca5*/
result = v38; /*0x101b5caa*/
break; /*0x101b5cb6*/
case 8u: /*0x101b5b90*/
v40 = sub_101CBAA0(a1: 208, a2: v23, a3: 0, a4: 0); /*0x101b5cc7*/
CWnd::UnlockRenderTarget(this: v41); /*0x101b5cc9*/
result = v40; /*0x101b5cce*/
break; /*0x101b5cda*/
case 9u: /*0x101b5b90*/
v42 = sub_101CBAA0(a1: 209, a2: v23, a3: v3, a4: 0); /*0x101b5ceb*/
CWnd::UnlockRenderTarget(this: v43); /*0x101b5ced*/
result = v42; /*0x101b5cf2*/
break; /*0x101b5cfe*/
case 0xAu: /*0x101b5b90*/
v44 = sub_101CBAA0(a1: 210, a2: v23, a3: 0, a4: 0); /*0x101b5d0f*/
CWnd::UnlockRenderTarget(this: v45); /*0x101b5d11*/
result = v44; /*0x101b5d16*/
break; /*0x101b5d22*/
case 0xBu: /*0x101b5b90*/
v46 = sub_101CBAA0(a1: 211, a2: v23, a3: 0, a4: 0); /*0x101b5d33*/
CWnd::UnlockRenderTarget(this: v47); /*0x101b5d35*/
result = v46; /*0x101b5d3a*/
break; /*0x101b5d46*/
case 0xCu: /*0x101b5b90*/
v48 = sub_101CBAA0(a1: 212, a2: v23, a3: 0, a4: 0); /*0x101b5d57*/
CWnd::UnlockRenderTarget(this: v49); /*0x101b5d59*/
result = v48; /*0x101b5d5e*/
break; /*0x101b5d6a*/
case 0xDu: /*0x101b5b90*/
v50 = sub_101CBAA0(a1: 213, a2: v23, a3: v3, a4: 0); /*0x101b5d7b*/
CWnd::UnlockRenderTarget(this: v51); /*0x101b5d7d*/
result = v50; /*0x101b5d82*/
break; /*0x101b5d8e*/
case 0xEu: /*0x101b5b90*/
v52 = sub_101CBAA0(a1: 214, a2: v23, a3: v3, a4: 0); /*0x101b5d9f*/
CWnd::UnlockRenderTarget(this: v53); /*0x101b5da1*/
result = v52; /*0x101b5da6*/
break; /*0x101b5db2*/
case 0xFu: /*0x101b5b90*/
v54 = sub_101CBAA0(a1: 215, a2: v23, a3: 0, a4: 0); /*0x101b5dc3*/
CWnd::UnlockRenderTarget(this: v55); /*0x101b5dc5*/
result = v54; /*0x101b5dca*/
break; /*0x101b5dd6*/
default:
goto LABEL_16;
}
return result; /*0x101b5dd6*/
case 0x10011u:
v15 = sub_101CBAA0(a1: 240, a2, a3: 0, a4: (int)v209); /*0x101b5de8*/
if ( v15 < 0 ) /*0x101b5def*/
goto LABEL_224; /*0x101b5def*/
v56 = v209[1] - 96; /*0x101b5e01*/
*(_BYTE *)a3 = v209[0] - 96; /*0x101b5e03*/
*(_BYTE *)(a3 + 1) = v56; /*0x101b5e05*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b5e08*/
return v15; /*0x101b5e19*/
case 0x10012u:
switch ( *(_DWORD *)a3 ) /*0x101b5e30*/
{
case 0: /*0x101b5e30*/
case 3: /*0x101b5e30*/
v57 = 0; /*0x101b5e37*/
break; /*0x101b5e39*/
case 6: /*0x101b5e30*/
v57 = 1; /*0x101b5e3b*/
break; /*0x101b5e40*/
case 9: /*0x101b5e30*/
v57 = 2; /*0x101b5e42*/
break; /*0x101b5e47*/
case 0xC: /*0x101b5e30*/
v57 = 3; /*0x101b5e49*/
break; /*0x101b5e49*/
default:
goto LABEL_16;
}
v201 = v57; /*0x101b5e53*/
v15 = sub_101CBAA0(a1: 22, a2: v57, a3: 0, a4: 0); /*0x101b5e5c*/
if ( v15 != 0 ) /*0x101b5e63*/
goto LABEL_224; /*0x101b5e63*/
dword_10788504 = *(_DWORD *)a3; /*0x101b5e6b*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10788504); /*0x101b5e71*/
return 0; /*0x101b5e82*/
case 0x10013u:
*(_DWORD *)a3 = dword_10788504; /*0x101b5e89*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b5e8d*/
return 0; /*0x101b5e9e*/
case 0x10014u:
v58 = *(_DWORD *)a3; /*0x101b5e9f*/
v201 = *(_DWORD *)a3; /*0x101b5ea7*/
switch ( a2 ) /*0x101b5eb1*/
{
case 1u: /*0x101b5eb1*/
v59 = sub_101CBAA0(a1: 220, a2: v58, a3: 0, a4: 0); /*0x101b5ec8*/
CWnd::UnlockRenderTarget(this: v60); /*0x101b5eca*/
result = v59; /*0x101b5ecf*/
break; /*0x101b5edb*/
case 2u: /*0x101b5eb1*/
v61 = sub_101CBAA0(a1: 221, a2: v58, a3: 0, a4: 0); /*0x101b5eec*/
CWnd::UnlockRenderTarget(this: v62); /*0x101b5eee*/
result = v61; /*0x101b5ef3*/
break; /*0x101b5eff*/
case 3u: /*0x101b5eb1*/
v63 = sub_101CBAA0(a1: 222, a2: v58, a3: 0, a4: 0); /*0x101b5f10*/
CWnd::UnlockRenderTarget(this: v64); /*0x101b5f12*/
result = v63; /*0x101b5f17*/
break; /*0x101b5f23*/
case 4u: /*0x101b5eb1*/
v65 = sub_101CBAA0(a1: 223, a2: v58, a3: 0, a4: 0); /*0x101b5f34*/
CWnd::UnlockRenderTarget(this: v66); /*0x101b5f36*/
result = v65; /*0x101b5f3b*/
break; /*0x101b5f47*/
case 5u: /*0x101b5eb1*/
v67 = sub_101CBAA0(a1: 224, a2: v58, a3: 0, a4: 0); /*0x101b5f58*/
CWnd::UnlockRenderTarget(this: v68); /*0x101b5f5a*/
result = v67; /*0x101b5f5f*/
break; /*0x101b5f6b*/
case 6u: /*0x101b5eb1*/
v69 = sub_101CBAA0(a1: 225, a2: v58, a3: 0, a4: 0); /*0x101b5f7c*/
CWnd::UnlockRenderTarget(this: v70); /*0x101b5f7e*/
result = v69; /*0x101b5f83*/
break; /*0x101b5f8f*/
case 7u: /*0x101b5eb1*/
v71 = sub_101CBAA0(a1: 226, a2: v58, a3: 0, a4: 0); /*0x101b5fa0*/
CWnd::UnlockRenderTarget(this: v72); /*0x101b5fa2*/
result = v71; /*0x101b5fa7*/
break; /*0x101b5fb3*/
case 8u: /*0x101b5eb1*/
v73 = sub_101CBAA0(a1: 227, a2: v58, a3: 0, a4: 0); /*0x101b5fc4*/
CWnd::UnlockRenderTarget(this: v74); /*0x101b5fc6*/
result = v73; /*0x101b5fcb*/
break; /*0x101b5fd7*/
default:
goto LABEL_16;
}
return result; /*0x101b5fd7*/
case 0x10015u:
v75 = sub_101CBAA0(a1: 241, a2, a3: 0, a4: a3); /*0x101b5fe8*/
CWnd::UnlockRenderTarget(this: v76); /*0x101b5fea*/
return v75; /*0x101b5ffb*/
case 0x10016u:
v77 = sub_101CBAA0(a1: 230, a2, a3: *(_DWORD *)a3, a4: 0); /*0x101b600e*/
CWnd::UnlockRenderTarget(this: v78); /*0x101b6010*/
return v77; /*0x101b6021*/
case 0x10017u:
v79 = sub_101CBAA0(a1: 242, a2, a3: 0, a4: a3); /*0x101b6032*/
CWnd::UnlockRenderTarget(this: v80); /*0x101b6034*/
return v79; /*0x101b6045*/
case 0x10018u:
v81 = *(_DWORD *)a3; /*0x101b6048*/
v201 = *(_DWORD *)a3; /*0x101b604a*/
if ( a2 != 0 ) /*0x101b604e*/
{
if ( a2 != 1 ) /*0x101b605a*/
goto LABEL_16; /*0x101b605a*/
v82 = sub_101CBAA0(a1: 13, a2: v81, a3: 0, a4: 0); /*0x101b6065*/
}
else
{
v82 = sub_101CBAA0(a1: 9, a2: v81, a3: 0, a4: 0); /*0x101b6055*/
}
v15 = v82; /*0x101b606a*/
if ( v82 < 0 ) /*0x101b6071*/
goto LABEL_224; /*0x101b6071*/
*(&dword_1078851C + a2) = (CWnd *)v201; /*0x101b607b*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b6082*/
return v15; /*0x101b6093*/
case 0x10019u:
if ( a2 > 1 ) /*0x101b6097*/
goto LABEL_16; /*0x101b6097*/
v83 = *(&dword_1078851C + a2); /*0x101b609d*/
*(_DWORD *)a3 = v83; /*0x101b60a4*/
CWnd::UnlockRenderTarget(this: v83); /*0x101b60a8*/
return 0; /*0x101b60b9*/
case 0x1001Au:
v84 = *(_DWORD *)a3; /*0x101b60bc*/
v201 = *(_DWORD *)a3; /*0x101b60be*/
if ( a2 == 0 ) /*0x101b60c2*/
{
switch ( v84 ) /*0x101b60d4*/
{
case 0: /*0x101b60d4*/
v85 = 0; /*0x101b60dd*/
v199 = 0; /*0x101b60df*/
v198 = 10; /*0x101b60e0*/
goto LABEL_94; /*0x101b60e2*/
case 4: /*0x101b60d4*/
v85 = 5; /*0x101b6116*/
v199 = 5; /*0x101b611b*/
v198 = 10; /*0x101b611c*/
goto LABEL_94; /*0x101b611e*/
case 8: /*0x101b60d4*/
v85 = 4; /*0x101b610a*/
v199 = 4; /*0x101b610f*/
v198 = 10; /*0x101b6110*/
goto LABEL_94; /*0x101b6112*/
case 12: /*0x101b60d4*/
v85 = 3; /*0x101b60fe*/
v199 = 3; /*0x101b6103*/
v198 = 10; /*0x101b6104*/
goto LABEL_94; /*0x101b6106*/
case 16: /*0x101b60d4*/
v85 = 2; /*0x101b60f2*/
v199 = 2; /*0x101b60f7*/
v198 = 10; /*0x101b60f8*/
goto LABEL_94; /*0x101b60fa*/
case 18: /*0x101b60d4*/
v85 = 1; /*0x101b60e6*/
v199 = 1; /*0x101b60eb*/
v198 = 10; /*0x101b60ec*/
goto LABEL_94; /*0x101b60ee*/
default:
goto LABEL_16;
}
}
if ( a2 != 1 ) /*0x101b6123*/
goto LABEL_16; /*0x101b6123*/
switch ( v84 ) /*0x101b6132*/
{
case 0: /*0x101b6132*/
v85 = 0; /*0x101b6139*/
break; /*0x101b6139*/
case 2: /*0x101b6132*/
v85 = 5; /*0x101b618d*/
break; /*0x101b6192*/
case 4: /*0x101b6132*/
v85 = 4; /*0x101b6186*/
break; /*0x101b618b*/
case 6: /*0x101b6132*/
v85 = 3; /*0x101b617f*/
break; /*0x101b6184*/
case 8: /*0x101b6132*/
v85 = 2; /*0x101b6178*/
break; /*0x101b617d*/
case 9: /*0x101b6132*/
v85 = 1; /*0x101b6171*/
break; /*0x101b6176*/
default:
goto LABEL_16;
}
v199 = v85; /*0x101b613d*/
v198 = 14; /*0x101b613e*/
LABEL_94:
v201 = v85; /*0x101b6140*/
v15 = sub_101CBAA0(a1: v198, a2: v199, a3: 0, a4: 0); /*0x101b6149*/
if ( v15 < 0 ) /*0x101b6150*/
goto LABEL_224; /*0x101b6150*/
*(&dword_1078850C + a2) = *(CWnd **)a3; /*0x101b6158*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b615f*/
return v15; /*0x101b6170*/
case 0x1001Bu:
if ( a2 > 1 ) /*0x101b6196*/
goto LABEL_16; /*0x101b6196*/
v86 = *(&dword_1078850C + a2); /*0x101b61a1*/
*(_DWORD *)a3 = v86; /*0x101b61a8*/
CWnd::UnlockRenderTarget(this: v86); /*0x101b61ac*/
return 0; /*0x101b61bd*/
case 0x1001Cu:
v87 = *(_DWORD *)a3; /*0x101b61c0*/
v201 = *(_DWORD *)a3; /*0x101b61c2*/
if ( a2 != 0 ) /*0x101b61c6*/
{
if ( a2 != 1 ) /*0x101b61d2*/
goto LABEL_16; /*0x101b61d2*/
v88 = sub_101CBAA0(a1: 15, a2: v87, a3: 0, a4: 0); /*0x101b61dd*/
}
else
{
v88 = sub_101CBAA0(a1: 11, a2: v87, a3: 0, a4: 0); /*0x101b61cd*/
}
v15 = v88; /*0x101b61e2*/
if ( v88 < 0 ) /*0x101b61e9*/
goto LABEL_224; /*0x101b61e9*/
dword_10788514[a2] = v201; /*0x101b61f3*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b61fa*/
return v15; /*0x101b620b*/
case 0x1001Du:
if ( a2 > 1 ) /*0x101b620e*/
goto LABEL_16; /*0x101b620e*/
*(_DWORD *)a3 = dword_10788514[a2]; /*0x101b6220*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b6224*/
return 0; /*0x101b6235*/
case 0x1001Eu:
LOBYTE(v3) = *(_BYTE *)a3; /*0x101b6239*/
v5 = *(_BYTE *)a3 == 0; /*0x101b623b*/
v89 = *(_BYTE *)(a3 + 2); /*0x101b623d*/
v208[1] = *(_BYTE *)(a3 + 1); /*0x101b6240*/
v90 = *(_BYTE *)(a3 + 3); /*0x101b6244*/
v208[2] = v89; /*0x101b6247*/
v208[3] = v90; /*0x101b624b*/
if ( v5 ) /*0x101b624f*/
goto LABEL_16; /*0x101b624f*/
if ( (unsigned __int8)v3 <= 7u ) /*0x101b6258*/
{
v208[0] = 1 << (v3 - 1); /*0x101b626e*/
}
else
{
if ( (_BYTE)v3 != 8 ) /*0x101b625d*/
goto LABEL_16; /*0x101b625d*/
v208[0] = 0; /*0x101b6263*/
}
v15 = sub_101CBAA0(a1: 8, a2, a3: 0, a4: (int)v208); /*0x101b6280*/
if ( v15 < 0 ) /*0x101b6287*/
goto LABEL_224; /*0x101b6287*/
byte_10788524 = *(_BYTE *)a3; /*0x101b628f*/
LOBYTE(byte_10788525) = *(_BYTE *)(a3 + 1); /*0x101b6298*/
byte_10788526 = *(_BYTE *)(a3 + 2); /*0x101b62a0*/
LOBYTE(v3) = byte_10788526; /*0x101b629d*/
byte_10788527 = *(_BYTE *)(a3 + 3); /*0x101b62a9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b62af*/
return v15; /*0x101b62c0*/
case 0x10029u:
switch ( a2 )
{
case 0u:
v201 = *(_DWORD *)a3; /*0x101b630d*/
v15 = sub_101CBAA0(a1: 72, a2: v201, a3: 0, a4: 0); /*0x101b6316*/
if ( v15 >= 0 ) /*0x101b631d*/
goto LABEL_208; /*0x101b631d*/
goto LABEL_224; /*0x101b631d*/
case 1u:
v91 = sub_101CBAA0(a1: 73, a2: 0, a3: 0, a4: a3); /*0x101b6351*/
CWnd::UnlockRenderTarget(this: v92); /*0x101b6353*/
return v91; /*0x101b6364*/
case 2u:
v200 = (unsigned __int8)BYTE1(*(_DWORD *)a3); /*0x101b6370*/
v201 = (unsigned __int8)*(_DWORD *)a3; /*0x101b6374*/
v15 = sub_101CBAA0(a1: 29, a2: v201, a3: v200, a4: 0); /*0x101b637d*/
if ( v15 != 0 ) /*0x101b6384*/
goto LABEL_224; /*0x101b6384*/
dword_10788508 = *(_DWORD *)a3; /*0x101b638c*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10788508); /*0x101b6392*/
return 0; /*0x101b63a3*/
case 3u:
*(_DWORD *)a3 = dword_10788508; /*0x101b63aa*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b63ae*/
return 0; /*0x101b63bf*/
case 4u:
v93 = *(_DWORD *)a3; /*0x101b63c0*/
if ( *(_DWORD *)a3 != 0 )
{
if ( v93 != 2 )
{
if ( v93 != 1 && v93 != 3 ) /*0x101b6430*/
goto LABEL_16; /*0x101b6430*/
v94 = *(_DWORD *)(a3 + 8); /*0x101b6439*/
v210 = *(_DWORD *)(a3 + 4); /*0x101b643c*/
v95 = *(_DWORD *)(a3 + 12); /*0x101b6440*/
v211 = v94; /*0x101b6443*/
v96 = *(_DWORD *)(a3 + 16); /*0x101b6447*/
v212 = v95; /*0x101b644a*/
v97 = *(_DWORD *)(a3 + 20); /*0x101b644e*/
v213 = v96; /*0x101b6451*/
v98 = *(_DWORD *)(a3 + 24); /*0x101b6455*/
v214 = v97; /*0x101b6458*/
v99 = *(_DWORD *)(a3 + 28); /*0x101b645c*/
v215 = v98; /*0x101b645f*/
v100 = *(_DWORD *)(a3 + 32); /*0x101b6463*/
v216 = v99; /*0x101b6466*/
v101 = *(_DWORD *)(a3 + 36); /*0x101b646a*/
v217 = v100; /*0x101b646d*/
v102 = *(_DWORD *)(a3 + 40); /*0x101b6471*/
v218 = v101; /*0x101b6474*/
v103 = *(_DWORD *)(a3 + 44); /*0x101b6478*/
v219 = v102; /*0x101b647b*/
v104 = *(_DWORD *)(a3 + 48); /*0x101b647f*/
v220 = v103; /*0x101b6482*/
v105 = *(_DWORD *)(a3 + 52); /*0x101b6486*/
v221 = v104; /*0x101b6489*/
v106 = *(_DWORD *)(a3 + 56); /*0x101b648d*/
v222 = v105; /*0x101b6490*/
v107 = *(_DWORD *)(a3 + 60); /*0x101b6494*/
v223 = v106; /*0x101b6497*/
v224 = v107; /*0x101b649b*/
LABEL_134:
if ( dword_10788568 != 0 ) /*0x101b64a5*/
v108 = 2; /*0x101b64ac*/
else
v108 = v93 & 1; /*0x101b64a7*/
v201 = v108; /*0x101b64b6*/
sub_101CBAA0(a1: 43, a2: v108, a3: 0, a4: 0); /*0x101b64ba*/
v109 = (*(_BYTE *)a3 & 2) != 0; /*0x101b64c7*/
v207 = &v210; /*0x101b64cd*/
v15 = 0; /*0x101b64d6*/
v246 = v109 ? 3 : 0;
v110 = 0; /*0x101b64df*/
do /*0x101b6515*/
{
if ( v15 < 0 ) /*0x101b64e3*/
goto LABEL_224; /*0x101b64e3*/
v111 = sub_101CBAA0(a1: 30, a2: 0, a3: v246 + v110++, a4: (int)v207); /*0x101b64fc*/
v3 = (int)(v207 + 5); /*0x101b6509*/
v15 = v111; /*0x101b650f*/
v207 += 5; /*0x101b6511*/
}
while ( v110 < 3 ); /*0x101b6515*/
if ( v111 >= 0 ) /*0x101b6519*/
{
dword_10788528 = *(_DWORD *)a3; /*0x101b6521*/
dword_1078852C = *(_DWORD *)(a3 + 4); /*0x101b652a*/
dword_10788530 = *(_DWORD *)(a3 + 8); /*0x101b6533*/
dword_10788534 = *(_DWORD *)(a3 + 12); /*0x101b653b*/
dword_10788538 = *(_DWORD *)(a3 + 16); /*0x101b6544*/
dword_1078853C = *(_DWORD *)(a3 + 20); /*0x101b654d*/
dword_10788540 = *(_DWORD *)(a3 + 24); /*0x101b6555*/
dword_10788544 = *(_DWORD *)(a3 + 28); /*0x101b655e*/
dword_10788548 = *(_DWORD *)(a3 + 32); /*0x101b6567*/
dword_1078854C = *(_DWORD *)(a3 + 36); /*0x101b656f*/
dword_10788550 = *(_DWORD *)(a3 + 40); /*0x101b6578*/
dword_10788554 = *(_DWORD *)(a3 + 44); /*0x101b6581*/
dword_10788558 = *(_DWORD *)(a3 + 48); /*0x101b6589*/
dword_1078855C = *(_DWORD *)(a3 + 52); /*0x101b6592*/
dword_10788560 = *(CWnd **)(a3 + 56); /*0x101b659b*/
dword_10788564 = *(_DWORD *)(a3 + 60); /*0x101b65a3*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10788564); /*0x101b65a9*/
return v15; /*0x101b65ba*/
}
LABEL_224:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b71f5*/
return v15; /*0x101b71fa*/
}
v210 = (int)&_ImageBase; /*0x101b63ea*/
v215 = (int)&_ImageBase; /*0x101b63ee*/
v220 = (int)&_ImageBase; /*0x101b63f2*/
}
else
{
v210 = 1024; /*0x101b63c6*/
v215 = 4096; /*0x101b63ce*/
v220 = 0x4000; /*0x101b63d6*/
}
v211 = 0; /*0x101b63f6*/
v212 = 0; /*0x101b63fa*/
v213 = 0; /*0x101b63fe*/
v214 = 0; /*0x101b6402*/
v216 = 0; /*0x101b6406*/
v217 = 0; /*0x101b640a*/
v218 = 0; /*0x101b640e*/
v219 = 0; /*0x101b6412*/
v221 = 0; /*0x101b6416*/
v222 = 0; /*0x101b641a*/
v223 = 0; /*0x101b641e*/
v224 = 0; /*0x101b6422*/
goto LABEL_134; /*0x101b6426*/
case 5u:
*(_DWORD *)a3 = dword_10788528; /*0x101b65c1*/
*(_DWORD *)(a3 + 4) = dword_1078852C; /*0x101b65c8*/
*(_DWORD *)(a3 + 8) = dword_10788530; /*0x101b65d1*/
*(_DWORD *)(a3 + 12) = dword_10788534; /*0x101b65da*/
*(_DWORD *)(a3 + 16) = dword_10788538; /*0x101b65e2*/
*(_DWORD *)(a3 + 20) = dword_1078853C; /*0x101b65eb*/
*(_DWORD *)(a3 + 24) = dword_10788540; /*0x101b65f4*/
*(_DWORD *)(a3 + 28) = dword_10788544; /*0x101b65fc*/
*(_DWORD *)(a3 + 32) = dword_10788548; /*0x101b6605*/
*(_DWORD *)(a3 + 36) = dword_1078854C; /*0x101b660e*/
*(_DWORD *)(a3 + 40) = dword_10788550; /*0x101b6616*/
*(_DWORD *)(a3 + 44) = dword_10788554; /*0x101b661f*/
*(_DWORD *)(a3 + 48) = dword_10788558; /*0x101b6628*/
*(_DWORD *)(a3 + 52) = dword_1078855C; /*0x101b6630*/
v112 = dword_10788560; /*0x101b6633*/
*(_DWORD *)(a3 + 56) = dword_10788560; /*0x101b6639*/
*(_DWORD *)(a3 + 60) = dword_10788564; /*0x101b6642*/
CWnd::UnlockRenderTarget(this: v112); /*0x101b6647*/
return 0; /*0x101b6658*/
case 6u:
v201 = *(_DWORD *)a3; /*0x101b6b8a*/
v15 = sub_101CBAA0(a1: 70, a2: v201, a3: 0, a4: 0); /*0x101b6b93*/
if ( v15 >= 0 ) /*0x101b6b9a*/
goto LABEL_208; /*0x101b6b9a*/
goto LABEL_224; /*0x101b6b9a*/
case 7u:
v151 = sub_101CBAA0(a1: 71, a2: 0, a3: 0, a4: a3); /*0x101b6bce*/
CWnd::UnlockRenderTarget(this: v152); /*0x101b6bd0*/
return v151; /*0x101b6be1*/
case 8u:
v153 = sub_101CBAA0(a1: 33, a2: 0, a3: 0, a4: a3); /*0x101b6bef*/
CWnd::UnlockRenderTarget(this: v154); /*0x101b6bf1*/
return v153; /*0x101b6c02*/
case 9u:
v155 = sub_101CBAA0(a1: 34, a2: 0, a3: 0, a4: a3); /*0x101b6c10*/
CWnd::UnlockRenderTarget(this: v156); /*0x101b6c12*/
return v155; /*0x101b6c23*/
case 0xAu:
v157 = *(_BYTE *)a3; /*0x101b6c24*/
LOBYTE(v3) = *(_BYTE *)(a3 + 1); /*0x101b6c28*/
if ( *(char *)a3 > 20 || v157 < -96 || (char)v3 > 20 || (char)v3 < -96 ) /*0x101b6c45*/
goto LABEL_16; /*0x101b6c45*/
if ( v157 < 18 ) /*0x101b6c4d*/
{
if ( v157 < 12 ) /*0x101b6c58*/
v204 = v157 >= 6; /*0x101b6c66*/
else
v204 = 2; /*0x101b6c5a*/
}
else
{
v204 = 3; /*0x101b6c4f*/
}
if ( (char)v3 < 18 ) /*0x101b6c6d*/
{
if ( (char)v3 < 12 ) /*0x101b6c79*/
v206 = (char)v3 >= 6; /*0x101b6c88*/
else
v206 = 2; /*0x101b6c7b*/
}
else
{
v206 = 3; /*0x101b6c6f*/
}
if ( v157 > 0 ) /*0x101b6c8e*/
v157 = 0; /*0x101b6c90*/
if ( (char)v3 > 0 ) /*0x101b6c94*/
LOBYTE(v3) = 0; /*0x101b6c96*/
v203 = byte_105C9F60[4 * (char)(v157 + 96)]; /*0x101b6ca4*/
v205 = byte_105C9F60[4 * (char)(v3 + 96)]; /*0x101b6cbe*/
v15 = sub_101CBAA0(a1: 36, a2: 0, a3: 0, a4: (int)&v203); /*0x101b6cc7*/
if ( v15 < 0 ) /*0x101b6cce*/
goto LABEL_224; /*0x101b6cce*/
byte_10788604 = *(_BYTE *)a3; /*0x101b6cd6*/
byte_10788605 = *(_BYTE *)(a3 + 1); /*0x101b6cde*/
LOBYTE(v3) = byte_10788605; /*0x101b6cdb*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b6ce4*/
return v15; /*0x101b6cf5*/
case 0xBu:
*(_BYTE *)a3 = byte_10788604; /*0x101b6cfc*/
*(_BYTE *)(a3 + 1) = byte_10788605; /*0x101b6d03*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b6d08*/
return 0; /*0x101b6d19*/
case 0xCu:
if ( *(_DWORD *)a3 != 0 ) /*0x101b665d*/
{
if ( *(_DWORD *)a3 != 1 ) /*0x101b673e*/
goto LABEL_16; /*0x101b673e*/
v114 = *(_DWORD *)(a3 + 8); /*0x101b6747*/
v210 = *(_DWORD *)(a3 + 4); /*0x101b674a*/
v115 = *(_DWORD *)(a3 + 12); /*0x101b674e*/
v211 = v114; /*0x101b6751*/
v116 = *(_DWORD *)(a3 + 16); /*0x101b6755*/
v212 = v115; /*0x101b6758*/
v117 = *(_DWORD *)(a3 + 20); /*0x101b675c*/
v213 = v116; /*0x101b675f*/
v118 = *(_DWORD *)(a3 + 24); /*0x101b6763*/
v214 = v117; /*0x101b6766*/
v119 = *(_DWORD *)(a3 + 28); /*0x101b676a*/
v215 = v118; /*0x101b676d*/
v120 = *(_DWORD *)(a3 + 32); /*0x101b6771*/
v216 = v119; /*0x101b6774*/
v121 = *(_DWORD *)(a3 + 36); /*0x101b6778*/
v217 = v120; /*0x101b677b*/
v122 = *(_DWORD *)(a3 + 40); /*0x101b677f*/
v218 = v121; /*0x101b6782*/
v123 = *(_DWORD *)(a3 + 44); /*0x101b6786*/
v219 = v122; /*0x101b6789*/
v124 = *(_DWORD *)(a3 + 48); /*0x101b678d*/
v220 = v123; /*0x101b6790*/
v125 = *(_DWORD *)(a3 + 52); /*0x101b6794*/
v221 = v124; /*0x101b6797*/
v126 = *(_DWORD *)(a3 + 56); /*0x101b679b*/
v222 = v125; /*0x101b679e*/
v127 = *(_DWORD *)(a3 + 60); /*0x101b67a2*/
v223 = v126; /*0x101b67a5*/
v128 = *(__int16 **)(a3 + 64); /*0x101b67a9*/
v224 = v127; /*0x101b67ac*/
v129 = *(_DWORD *)(a3 + 68); /*0x101b67b0*/
v225 = v128; /*0x101b67b3*/
v130 = *(_DWORD *)(a3 + 72); /*0x101b67b7*/
v226 = v129; /*0x101b67ba*/
v131 = *(_DWORD *)(a3 + 76); /*0x101b67be*/
v227 = v130; /*0x101b67c1*/
v132 = *(_DWORD *)(a3 + 80); /*0x101b67c5*/
v228 = v131; /*0x101b67c8*/
v133 = *(__int16 **)(a3 + 84); /*0x101b67cc*/
v229 = v132; /*0x101b67cf*/
v134 = *(_DWORD *)(a3 + 88); /*0x101b67d3*/
v230 = v133; /*0x101b67d6*/
v135 = *(_DWORD *)(a3 + 92); /*0x101b67da*/
v231 = v134; /*0x101b67dd*/
v136 = *(_DWORD *)(a3 + 96); /*0x101b67e1*/
v232 = v135; /*0x101b67e4*/
v137 = *(_DWORD *)(a3 + 100); /*0x101b67eb*/
v233 = v136; /*0x101b67ee*/
v138 = *(__int16 **)(a3 + 104); /*0x101b67f5*/
v234 = v137; /*0x101b67f8*/
v139 = *(_DWORD *)(a3 + 108); /*0x101b67ff*/
v235 = v138; /*0x101b6802*/
v140 = *(_DWORD *)(a3 + 112); /*0x101b6809*/
v236 = v139; /*0x101b680c*/
v141 = *(_DWORD *)(a3 + 116); /*0x101b6813*/
v237 = v140; /*0x101b6816*/
v142 = *(_DWORD *)(a3 + 120); /*0x101b681d*/
v238 = v141; /*0x101b6820*/
v143 = *(__int16 **)(a3 + 124); /*0x101b6827*/
v239 = v142; /*0x101b682a*/
v144 = *(_DWORD *)(a3 + 128); /*0x101b6831*/
v240 = v143; /*0x101b6837*/
v145 = *(_DWORD *)(a3 + 132); /*0x101b683e*/
v241 = v144; /*0x101b6844*/
v146 = *(_DWORD *)(a3 + 136); /*0x101b684b*/
v242 = v145; /*0x101b6851*/
v147 = *(_DWORD *)(a3 + 140); /*0x101b6858*/
v113 = 2; /*0x101b685e*/
v201 = 2; /*0x101b6863*/
v243 = v146; /*0x101b6867*/
v244 = v147; /*0x101b686e*/
}
else
{
v113 = dword_10788528 != 0 && dword_10788528 != 2; /*0x101b6678*/
v201 = v113; /*0x101b667f*/
v210 = (int)&_ImageBase; /*0x101b6683*/
v211 = 0; /*0x101b6687*/
v212 = 0; /*0x101b668b*/
v213 = 0; /*0x101b668f*/
v214 = 0; /*0x101b6693*/
v215 = (int)&_ImageBase; /*0x101b6697*/
v216 = 0; /*0x101b669b*/
v217 = 0; /*0x101b669f*/
v218 = 0; /*0x101b66a3*/
v219 = 0; /*0x101b66a7*/
v220 = (int)&_ImageBase; /*0x101b66ab*/
v221 = 0; /*0x101b66af*/
v222 = 0; /*0x101b66b3*/
v223 = 0; /*0x101b66b7*/
v224 = 0; /*0x101b66bb*/
v225 = &_ImageBase; /*0x101b66bf*/
v226 = 0; /*0x101b66c3*/
v227 = 0; /*0x101b66c7*/
v228 = 0; /*0x101b66cb*/
v229 = 0; /*0x101b66cf*/
v230 = &_ImageBase; /*0x101b66d3*/
v231 = 0; /*0x101b66d7*/
v232 = 0; /*0x101b66db*/
v233 = 0; /*0x101b66e2*/
v234 = 0; /*0x101b66e9*/
v235 = &_ImageBase; /*0x101b66f0*/
v236 = 0; /*0x101b66f7*/
v237 = 0; /*0x101b66fe*/
v238 = 0; /*0x101b6705*/
v239 = 0; /*0x101b670c*/
v240 = &_ImageBase; /*0x101b6713*/
v241 = 0; /*0x101b671a*/
v242 = 0; /*0x101b6721*/
v243 = 0; /*0x101b6728*/
v244 = 0; /*0x101b672f*/
}
v15 = sub_101CBAA0(a1: 43, a2: v113, a3: 0, a4: 0); /*0x101b687f*/
if ( *(_DWORD *)a3 != 1 && v15 >= 0 ) /*0x101b688d*/
goto LABEL_157; /*0x101b688d*/
v15 = 0; /*0x101b6893*/
v148 = 0; /*0x101b6895*/
v207 = &v210; /*0x101b6897*/
while ( v15 >= 0 ) /*0x101b68a2*/
{
v149 = sub_101CBAA0(a1: 30, a2: 0, a3: v148 + 6, a4: (int)v207); /*0x101b68b4*/
++v148; /*0x101b68c0*/
v3 = (int)(v207 + 5); /*0x101b68c1*/
v15 = v149; /*0x101b68c7*/
v207 += 5; /*0x101b68c9*/
if ( v148 >= 7 ) /*0x101b68cd*/
{
if ( v149 < 0 ) /*0x101b68d1*/
goto LABEL_224; /*0x101b68d1*/
LABEL_157:
dword_10788568 = *(_DWORD *)a3; /*0x101b68d7*/
off_1078856C = *(__int16 **)(a3 + 4); /*0x101b68e2*/
dword_10788570 = *(_DWORD *)(a3 + 8); /*0x101b68ea*/
dword_10788574 = *(_DWORD *)(a3 + 12); /*0x101b68f3*/
dword_10788578 = *(_DWORD *)(a3 + 16); /*0x101b68fc*/
dword_1078857C = *(_DWORD *)(a3 + 20); /*0x101b6904*/
off_10788580 = *(__int16 **)(a3 + 24); /*0x101b690d*/
dword_10788584 = *(_DWORD *)(a3 + 28); /*0x101b6916*/
dword_10788588 = *(_DWORD *)(a3 + 32); /*0x101b691e*/
dword_1078858C = *(_DWORD *)(a3 + 36); /*0x101b6927*/
dword_10788590 = *(_DWORD *)(a3 + 40); /*0x101b6930*/
off_10788594 = *(__int16 **)(a3 + 44); /*0x101b6938*/
dword_10788598 = *(_DWORD *)(a3 + 48); /*0x101b6941*/
dword_1078859C = *(_DWORD *)(a3 + 52); /*0x101b694a*/
dword_107885A0 = *(_DWORD *)(a3 + 56); /*0x101b6952*/
dword_107885A4 = *(_DWORD *)(a3 + 60); /*0x101b695b*/
off_107885A8 = *(__int16 **)(a3 + 64); /*0x101b6964*/
dword_107885AC = *(_DWORD *)(a3 + 68); /*0x101b696c*/
dword_107885B0 = *(_DWORD *)(a3 + 72); /*0x101b6975*/
dword_107885B4 = *(_DWORD *)(a3 + 76); /*0x101b697e*/
dword_107885B8 = *(_DWORD *)(a3 + 80); /*0x101b6986*/
off_107885BC = *(__int16 **)(a3 + 84); /*0x101b698f*/
dword_107885C0 = *(_DWORD *)(a3 + 88); /*0x101b6998*/
dword_107885C4 = *(_DWORD *)(a3 + 92); /*0x101b69a0*/
dword_107885C8 = *(_DWORD *)(a3 + 96); /*0x101b69a9*/
dword_107885CC = *(_DWORD *)(a3 + 100); /*0x101b69b2*/
off_107885D0 = *(__int16 **)(a3 + 104); /*0x101b69ba*/
dword_107885D4 = *(_DWORD *)(a3 + 108); /*0x101b69c3*/
dword_107885D8 = *(_DWORD *)(a3 + 112); /*0x101b69cc*/
dword_107885DC = *(_DWORD *)(a3 + 116); /*0x101b69d4*/
dword_107885E0 = *(_DWORD *)(a3 + 120); /*0x101b69dd*/
off_107885E4 = *(__int16 **)(a3 + 124); /*0x101b69e6*/
dword_107885E8 = *(_DWORD *)(a3 + 128); /*0x101b69f1*/
dword_107885EC = *(_DWORD *)(a3 + 132); /*0x101b69fd*/
dword_107885F0 = *(_DWORD *)(a3 + 136); /*0x101b6a09*/
dword_107885F4 = *(CWnd **)(a3 + 140); /*0x101b6a14*/
CWnd::UnlockRenderTarget(this: dword_107885F4); /*0x101b6a1a*/
return v15; /*0x101b6a2b*/
}
}
goto LABEL_224; /*0x101b68a2*/
case 0xDu:
*(_DWORD *)a3 = dword_10788568; /*0x101b6a32*/
*(_DWORD *)(a3 + 4) = off_1078856C; /*0x101b6a39*/
*(_DWORD *)(a3 + 8) = dword_10788570; /*0x101b6a42*/
*(_DWORD *)(a3 + 12) = dword_10788574; /*0x101b6a4b*/
*(_DWORD *)(a3 + 16) = dword_10788578; /*0x101b6a53*/
*(_DWORD *)(a3 + 20) = dword_1078857C; /*0x101b6a5c*/
*(_DWORD *)(a3 + 24) = off_10788580; /*0x101b6a65*/
*(_DWORD *)(a3 + 28) = dword_10788584; /*0x101b6a6d*/
*(_DWORD *)(a3 + 32) = dword_10788588; /*0x101b6a76*/
*(_DWORD *)(a3 + 36) = dword_1078858C; /*0x101b6a7f*/
*(_DWORD *)(a3 + 40) = dword_10788590; /*0x101b6a87*/
*(_DWORD *)(a3 + 44) = off_10788594; /*0x101b6a90*/
*(_DWORD *)(a3 + 48) = dword_10788598; /*0x101b6a99*/
*(_DWORD *)(a3 + 52) = dword_1078859C; /*0x101b6aa1*/
*(_DWORD *)(a3 + 56) = dword_107885A0; /*0x101b6aaa*/
*(_DWORD *)(a3 + 60) = dword_107885A4; /*0x101b6ab3*/
*(_DWORD *)(a3 + 64) = off_107885A8; /*0x101b6abb*/
*(_DWORD *)(a3 + 68) = dword_107885AC; /*0x101b6ac4*/
*(_DWORD *)(a3 + 72) = dword_107885B0; /*0x101b6acd*/
*(_DWORD *)(a3 + 76) = dword_107885B4; /*0x101b6ad5*/
*(_DWORD *)(a3 + 80) = dword_107885B8; /*0x101b6ade*/
*(_DWORD *)(a3 + 84) = off_107885BC; /*0x101b6ae7*/
*(_DWORD *)(a3 + 88) = dword_107885C0; /*0x101b6aef*/
*(_DWORD *)(a3 + 92) = dword_107885C4; /*0x101b6af8*/
*(_DWORD *)(a3 + 96) = dword_107885C8; /*0x101b6b01*/
*(_DWORD *)(a3 + 100) = dword_107885CC; /*0x101b6b09*/
*(_DWORD *)(a3 + 104) = off_107885D0; /*0x101b6b12*/
*(_DWORD *)(a3 + 108) = dword_107885D4; /*0x101b6b1b*/
*(_DWORD *)(a3 + 112) = dword_107885D8; /*0x101b6b23*/
*(_DWORD *)(a3 + 116) = dword_107885DC; /*0x101b6b2c*/
*(_DWORD *)(a3 + 120) = dword_107885E0; /*0x101b6b35*/
*(_DWORD *)(a3 + 124) = off_107885E4; /*0x101b6b3d*/
*(_DWORD *)(a3 + 128) = dword_107885E8; /*0x101b6b46*/
*(_DWORD *)(a3 + 132) = dword_107885EC; /*0x101b6b52*/
*(_DWORD *)(a3 + 136) = dword_107885F0; /*0x101b6b5d*/
v150 = dword_107885F4; /*0x101b6b63*/
*(_DWORD *)(a3 + 140) = dword_107885F4; /*0x101b6b69*/
CWnd::UnlockRenderTarget(this: v150); /*0x101b6b71*/
return 0; /*0x101b6b82*/
default:
goto LABEL_16;
}
case 0x10030u:
if ( a2 != 0 ) /*0x101b6d1c*/
{
if ( a2 != 1 ) /*0x101b6d1f*/
goto LABEL_16; /*0x101b6d1f*/
v158 = sub_101CBAA0(a1: 96, a2: 0, a3: 0, a4: a3); /*0x101b6d45*/
CWnd::UnlockRenderTarget(this: v159); /*0x101b6d47*/
return v158; /*0x101b6d4c*/
}
else
{
v160 = sub_101CBAA0(a1: 95, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101b6d6c*/
CWnd::UnlockRenderTarget(this: v161); /*0x101b6d6e*/
return v160; /*0x101b6d73*/
}
case 0x10031u:
switch ( a2 ) /*0x101b6d85*/
{
case 0u: /*0x101b6d85*/
v15 = sub_101CBAA0(a1: 60, a2: 0, a3: 0, a4: 0); /*0x101b6d96*/
if ( v15 < 0 ) /*0x101b6d9d*/
goto LABEL_224; /*0x101b6d9d*/
goto LABEL_208; /*0x101b6d9d*/
case 1u: /*0x101b6d85*/
v201 = *(_DWORD *)a3; /*0x101b6dcb*/
v15 = sub_101CBAA0(a1: 66, a2: v201, a3: 0, a4: 0); /*0x101b6dd4*/
if ( v15 < 0 ) /*0x101b6ddb*/
goto LABEL_224; /*0x101b6ddb*/
goto LABEL_208; /*0x101b6ddb*/
case 2u: /*0x101b6d85*/
v162 = sub_101CBAA0(a1: 67, a2: 0, a3: 0, a4: a3); /*0x101b6e0f*/
CWnd::UnlockRenderTarget(this: v163); /*0x101b6e11*/
return v162; /*0x101b6e22*/
case 3u: /*0x101b6d85*/
v164 = sub_101CBAA0(a1: 68, a2: 0, a3: 0, a4: a3); /*0x101b6e30*/
CWnd::UnlockRenderTarget(this: v165); /*0x101b6e32*/
return v164; /*0x101b6e43*/
case 4u: /*0x101b6d85*/
v166 = sub_101CBAA0(a1: 37, a2: 0, a3: 0, a4: a3); /*0x101b6e51*/
CWnd::UnlockRenderTarget(this: v167); /*0x101b6e53*/
return v166; /*0x101b6e64*/
case 5u: /*0x101b6d85*/
v201 = *(_DWORD *)a3; /*0x101b6e6c*/
v15 = sub_101CBAA0(a1: 74, a2: v201, a3: 0, a4: 0); /*0x101b6e75*/
if ( v15 < 0 ) /*0x101b6e7c*/
goto LABEL_224; /*0x101b6e7c*/
goto LABEL_208; /*0x101b6e7c*/
case 6u: /*0x101b6d85*/
v168 = sub_101CBAA0(a1: 75, a2: 0, a3: 0, a4: a3); /*0x101b6eb0*/
CWnd::UnlockRenderTarget(this: v169); /*0x101b6eb2*/
return v168; /*0x101b6ec3*/
case 7u: /*0x101b6d85*/
v15 = sub_101CBAA0(a1: 84, a2: 0, a3: 0, a4: a3); /*0x101b6ece*/
if ( v15 < 0 ) /*0x101b6ed5*/
goto LABEL_224; /*0x101b6ed5*/
goto LABEL_208; /*0x101b6ed5*/
case 8u: /*0x101b6d85*/
v170 = sub_101CBAA0(a1: 85, a2: 0, a3: 0, a4: a3); /*0x101b6f09*/
CWnd::UnlockRenderTarget(this: v171); /*0x101b6f0b*/
return v170; /*0x101b6f1c*/
case 9u: /*0x101b6d85*/
v15 = sub_101CBAA0(a1: 86, a2: 0, a3: 0, a4: a3); /*0x101b6f27*/
if ( v15 < 0 ) /*0x101b6f2e*/
goto LABEL_224; /*0x101b6f2e*/
goto LABEL_208; /*0x101b6f2e*/
case 0xAu: /*0x101b6d85*/
v172 = sub_101CBAA0(a1: 87, a2: 0, a3: 0, a4: a3); /*0x101b6f62*/
CWnd::UnlockRenderTarget(this: v173); /*0x101b6f64*/
return v172; /*0x101b6f75*/
case 0xCu: /*0x101b6d85*/
v201 = *(_DWORD *)a3; /*0x101b6f7d*/
v15 = sub_101CBAA0(a1: 89, a2: v201, a3: 0, a4: 0); /*0x101b6f86*/
if ( v15 < 0 ) /*0x101b6f8d*/
goto LABEL_224; /*0x101b6f8d*/
LABEL_208:
v174 = sub_101CBAA0(a1: 88, a2: 0, a3: 0, a4: 0); /*0x101b6f93*/
CWnd::UnlockRenderTarget(this: v175); /*0x101b6fa2*/
result = v174; /*0x101b6fa7*/
break; /*0x101b6fb3*/
case 0xDu: /*0x101b6d85*/
v176 = sub_101CBAA0(a1: 90, a2: 0, a3: 0, a4: a3); /*0x101b6fc1*/
CWnd::UnlockRenderTarget(this: v177); /*0x101b6fc3*/
result = v176; /*0x101b6fc8*/
break; /*0x101b6fd4*/
case 0xEu: /*0x101b6d85*/
v178 = sub_101CBAA0(a1: 102, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101b6fe8*/
CWnd::UnlockRenderTarget(this: v179); /*0x101b6fea*/
result = v178; /*0x101b6fef*/
break; /*0x101b6ffb*/
case 0xFu: /*0x101b6d85*/
v180 = sub_101CBAA0(a1: 103, a2: 0, a3: 0, a4: a3); /*0x101b7009*/
CWnd::UnlockRenderTarget(this: v181); /*0x101b700b*/
result = v180; /*0x101b7010*/
break; /*0x101b701c*/
default:
goto LABEL_16;
}
return result; /*0x101b701c*/
case 0x10032u:
*(_BYTE *)a3 = byte_10788524; /*0x101b62c6*/
LOBYTE(v3) = (_BYTE)byte_10788525; /*0x101b62c8*/
*(_BYTE *)(a3 + 1) = (_BYTE)byte_10788525; /*0x101b62ce*/
*(_BYTE *)(a3 + 2) = byte_10788526; /*0x101b62d7*/
*(_BYTE *)(a3 + 3) = byte_10788527; /*0x101b62df*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b62e4*/
return 0; /*0x101b62f5*/
case 0x10033u:
v15 = sub_101CBAA0(a1: 35, a2, a3: 0, a4: a3); /*0x101b7027*/
if ( v15 < 0 ) /*0x101b702e*/
goto LABEL_224; /*0x101b702e*/
byte_107885F8 = *(_BYTE *)a3; /*0x101b7036*/
byte_107885F9 = *(_BYTE *)(a3 + 1); /*0x101b703f*/
byte_107885FA = *(_BYTE *)(a3 + 2); /*0x101b7048*/
LOBYTE(byte_107885FB) = *(_BYTE *)(a3 + 3); /*0x101b7050*/
LOBYTE(v3) = (_BYTE)byte_107885FB; /*0x101b704d*/
byte_107885FC = *(_BYTE *)(a3 + 4); /*0x101b7059*/
dword_10788600 = *(_DWORD *)(a3 + 8); /*0x101b7062*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b7067*/
return v15; /*0x101b7078*/
case 0x10034u:
*(_BYTE *)a3 = byte_107885F8; /*0x101b707f*/
*(_BYTE *)(a3 + 1) = byte_107885F9; /*0x101b7087*/
*(_BYTE *)(a3 + 2) = byte_107885FA; /*0x101b708f*/
LOBYTE(v3) = (_BYTE)byte_107885FB; /*0x101b7092*/
*(_BYTE *)(a3 + 3) = (_BYTE)byte_107885FB; /*0x101b7098*/
*(_BYTE *)(a3 + 4) = byte_107885FC; /*0x101b70a1*/
*(_DWORD *)(a3 + 8) = dword_10788600; /*0x101b70a9*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b70ae*/
return 0; /*0x101b70bf*/
case 0x10035u:
v182 = sub_101CBAA0(a1: 243, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101b70d6*/
CWnd::UnlockRenderTarget(this: v183); /*0x101b70d8*/
return v182; /*0x101b70e9*/
case 0x10036u:
v184 = sub_101CBAA0(a1: 244, a2: 0, a3: 0, a4: a3); /*0x101b70fa*/
CWnd::UnlockRenderTarget(this: v185); /*0x101b70fc*/
return v184; /*0x101b710d*/
case 0x10037u:
v186 = sub_101CBAA0(a1: 245, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101b7124*/
CWnd::UnlockRenderTarget(this: v187); /*0x101b7126*/
return v186; /*0x101b7137*/
case 0x10038u:
v188 = sub_101CBAA0(a1: 246, a2: 0, a3: 0, a4: a3); /*0x101b7148*/
CWnd::UnlockRenderTarget(this: v189); /*0x101b714a*/
return v188; /*0x101b715b*/
case 0x10039u:
v190 = sub_101CBAA0(a1: 247, a2: *(_DWORD *)a3, a3: 0, a4: 0); /*0x101b7172*/
CWnd::UnlockRenderTarget(this: v191); /*0x101b7174*/
return v190; /*0x101b7185*/
case 0x1003Au:
v192 = sub_101CBAA0(a1: 248, a2: 0, a3: 0, a4: a3); /*0x101b7196*/
CWnd::UnlockRenderTarget(this: v193); /*0x101b7198*/
return v192; /*0x101b71a9*/
case 0x1003Bu:
v194 = sub_101CBAA0(a1: 249, a2: 0, a3: 0, a4: a3); /*0x101b71ba*/
CWnd::UnlockRenderTarget(this: v195); /*0x101b71bc*/
return v194; /*0x101b71cd*/
case 0x1003Cu:
v196 = sub_101CBAA0(a1: 250, a2: 0, a3: 0, a4: a3); /*0x101b71de*/
CWnd::UnlockRenderTarget(this: v197); /*0x101b71e0*/
return v196; /*0x101b71f1*/
default:
LABEL_223:
v15 = -1; /*0x101b71f2*/
goto LABEL_224; /*0x101b71f2*/
}
}
if ( a1 == 0x10000 ) /*0x101b5757*/
{
v15 = sub_101CBAA0(a1: 0, a2: 0, a3: 0, a4: 0); /*0x101b58dc*/
if ( v15 == 0 ) /*0x101b58e3*/
{
dword_1078850C = nullptr; /*0x101b58ee*/
dword_10788510 = 0; /*0x101b58f4*/
dword_10788514[0] = 0; /*0x101b58fa*/
dword_10788518 = 0; /*0x101b5900*/
dword_1078851C = nullptr; /*0x101b5906*/
dword_10788520 = 0; /*0x101b590c*/
dword_10788504 = 0; /*0x101b5912*/
byte_10788524 = 1; /*0x101b5918*/
LOBYTE(byte_10788525) = 0; /*0x101b591f*/
byte_10788526 = 0; /*0x101b5925*/
byte_10788527 = 0; /*0x101b592b*/
dword_10788508 = 0; /*0x101b5931*/
dword_10788528 = 0; /*0x101b5937*/
dword_1078852C = 1024; /*0x101b593d*/
dword_10788530 = 0; /*0x101b5947*/
dword_10788534 = 0; /*0x101b594d*/
dword_10788538 = 0; /*0x101b5953*/
dword_1078853C = 0; /*0x101b5959*/
dword_10788540 = 4096; /*0x101b595f*/
dword_10788544 = 0; /*0x101b5969*/
dword_10788548 = 0; /*0x101b596f*/
dword_1078854C = 0; /*0x101b5975*/
dword_10788550 = 0; /*0x101b597b*/
dword_10788554 = 0x4000; /*0x101b5981*/
dword_10788558 = 0; /*0x101b598b*/
dword_1078855C = 0; /*0x101b5991*/
dword_10788560 = nullptr; /*0x101b5997*/
dword_10788564 = 0; /*0x101b599d*/
dword_10788568 = 0; /*0x101b59a3*/
off_1078856C = &_ImageBase; /*0x101b59a9*/
dword_10788570 = 0; /*0x101b59af*/
dword_10788574 = 0; /*0x101b59b5*/
dword_10788578 = 0; /*0x101b59bb*/
dword_1078857C = 0; /*0x101b59c1*/
off_10788580 = &_ImageBase; /*0x101b59c7*/
dword_10788584 = 0; /*0x101b59cd*/
dword_10788588 = 0; /*0x101b59d3*/
dword_1078858C = 0; /*0x101b59d9*/
dword_10788590 = 0; /*0x101b59df*/
off_10788594 = &_ImageBase; /*0x101b59e5*/
dword_10788598 = 0; /*0x101b59eb*/
dword_1078859C = 0; /*0x101b59f1*/
dword_107885A0 = 0; /*0x101b59f7*/
dword_107885A4 = 0; /*0x101b59fd*/
off_107885A8 = &_ImageBase; /*0x101b5a03*/
dword_107885AC = 0; /*0x101b5a09*/
dword_107885B0 = 0; /*0x101b5a0f*/
dword_107885B4 = 0; /*0x101b5a15*/
dword_107885B8 = 0; /*0x101b5a1b*/
off_107885BC = &_ImageBase; /*0x101b5a21*/
dword_107885C0 = 0; /*0x101b5a27*/
dword_107885C4 = 0; /*0x101b5a2d*/
dword_107885C8 = 0; /*0x101b5a33*/
dword_107885CC = 0; /*0x101b5a39*/
off_107885D0 = &_ImageBase; /*0x101b5a3f*/
dword_107885D4 = 0; /*0x101b5a45*/
dword_107885D8 = 0; /*0x101b5a4b*/
dword_107885DC = 0; /*0x101b5a51*/
dword_107885E0 = 0; /*0x101b5a57*/
off_107885E4 = &_ImageBase; /*0x101b5a5d*/
dword_107885E8 = 0; /*0x101b5a63*/
dword_107885EC = 0; /*0x101b5a69*/
dword_107885F0 = 0; /*0x101b5a6f*/
dword_107885F4 = nullptr; /*0x101b5a75*/
byte_107885F8 = 0; /*0x101b5a7b*/
byte_107885F9 = 0; /*0x101b5a81*/
byte_107885FA = 0; /*0x101b5a87*/
LOBYTE(byte_107885FB) = 0; /*0x101b5a8d*/
byte_107885FC = 0; /*0x101b5a93*/
dword_10788600 = 48000; /*0x101b5a99*/
byte_10788604 = 0; /*0x101b5aa3*/
byte_10788605 = 0; /*0x101b5aa9*/
CWnd::UnlockRenderTarget(this: (CWnd *)&_ImageBase); /*0x101b5aaf*/
return 0; /*0x101b5ac0*/
}
goto LABEL_224; /*0x101b58e3*/
}
switch ( a1 ) /*0x101b5767*/
{
case 1u: /*0x101b5767*/
sub_101CBAA0(a1: 5, a2: 252, a3: 0, a4: (int)&v202); /*0x101b57c0*/
*(_BYTE *)a3 = v202; /*0x101b57d6*/
sub_101CBAA0(a1: 5, a2: 253, a3: 0, a4: (int)&v202); /*0x101b57d8*/
*(_BYTE *)(a3 + 1) = v202; /*0x101b57eb*/
sub_101CBAA0(a1: 5, a2: 24, a3: 0, a4: (int)&v202); /*0x101b57ee*/
CWnd::UnlockRenderTarget(this: v6); /*0x101b57f8*/
result = 0; /*0x101b57fd*/
break; /*0x101b5809*/
case 2u: /*0x101b5767*/
v7 = sub_101CBAA0(a1: 31, a2: 0, a3: 0, a4: a3); /*0x101b5817*/
CWnd::UnlockRenderTarget(this: v8); /*0x101b5819*/
result = v7; /*0x101b581e*/
break; /*0x101b582a*/
case 3u: /*0x101b5767*/
v9 = sub_101CBAA0(a1: 97, a2: 0, a3: 0, a4: a3); /*0x101b5838*/
CWnd::UnlockRenderTarget(this: v10); /*0x101b583a*/
result = v9; /*0x101b583f*/
break; /*0x101b584b*/
case 4u: /*0x101b5767*/
v11 = sub_101CBAA0(a1: 38, a2, a3: 0, a4: a3); /*0x101b5860*/
CWnd::UnlockRenderTarget(this: v12); /*0x101b5862*/
result = v11; /*0x101b5867*/
break; /*0x101b5873*/
case 5u: /*0x101b5767*/
v13 = sub_101CBAA0(a1: 39, a2, a3: 0, a4: 0); /*0x101b5888*/
CWnd::UnlockRenderTarget(this: v14); /*0x101b588a*/
result = v13; /*0x101b588f*/
break; /*0x101b589b*/
case 6u: /*0x101b5767*/
v15 = sub_101CBAA0(a1: 40, a2: 0, a3: 0, a4: (int)&v245); /*0x101b58ad*/
if ( v15 < 0 ) /*0x101b58b4*/
goto LABEL_224; /*0x101b58b4*/
v16 = v245; /*0x101b58ba*/
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b58c1*/
result = v16; /*0x101b58c6*/
break; /*0x101b58d2*/
default:
goto LABEL_223;
}
return result; /*0x101b570f*/
}
