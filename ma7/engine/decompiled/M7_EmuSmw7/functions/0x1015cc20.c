// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015CC20
// address: 0x1015cc20
// end: 0x1015f268
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015CC20@<eax>(
unsigned int *a1@<eax>,
int a2@<ecx>,
int a3@<ebp>,
int a4@<esi>,
int a5,
unsigned int a6)
{
unsigned int v8; // eax
int v9; // ecx
char *v10; // ebp
int v11; // ecx
int result; // eax
int v13; // esi
bool v14; // zf
_BYTE *v15; // edi
unsigned __int8 v16; // cl
int v17; // esi
char v18; // cl
int v19; // ebx
unsigned __int8 v20; // al
unsigned __int8 v21; // cl
int v22; // edi
char v23; // cl
int v24; // ebx
unsigned __int8 v25; // al
char v26; // cl
__int16 v27; // ax
int v28; // eax
unsigned __int8 v29; // al
unsigned int v30; // ecx
unsigned int v31; // ecx
unsigned int v32; // eax
int v33; // eax
unsigned int v34; // eax
unsigned int v35; // eax
unsigned int i; // edi
int v37; // esi
int v38; // eax
_DWORD *v39; // esi
int (*v40)(); // eax
int v41; // ecx
unsigned int v42; // ecx
int v43; // eax
unsigned int v44; // eax
int v45; // eax
unsigned int v46; // ebp
int v47; // ebx
int v48; // ebx
int v49; // ebx
unsigned int v50; // eax
int v51; // eax
int v52; // ecx
unsigned int v53; // ecx
char v54; // al
int v55; // eax
int v56; // ecx
unsigned __int8 v57; // al
int v58; // edi
int v59; // ebx
unsigned __int8 v60; // al
unsigned __int8 v61; // al
int v62; // edi
int v63; // ebx
unsigned __int8 v64; // al
int v65; // eax
int v66; // eax
__int16 v67; // ax
int v68; // eax
unsigned int v69; // eax
int v70; // eax
int v71; // ecx
unsigned int v72; // ecx
_BYTE *v73; // edi
int v74; // ebx
unsigned int v75; // eax
int v76; // eax
unsigned int v77; // eax
int v78; // eax
int v79; // eax
int v80; // eax
unsigned int v81; // eax
int v82; // eax
int v83; // eax
int v84; // eax
int (*v85)(); // eax
int (*v86)(); // ecx
int v87; // ecx
unsigned int v88; // ecx
int (*v89)(); // ecx
unsigned int k; // eax
unsigned int m; // eax
unsigned int n; // eax
unsigned int ii; // eax
int (*v94)(); // ecx
int v95; // ecx
char v96; // al
unsigned int jj; // ebx
int v98; // ecx
int v99; // eax
_BYTE *v100; // edi
int v101; // esi
int v102; // eax
unsigned int v103; // eax
int v104; // ecx
char v105; // al
unsigned int kk; // ebx
int v107; // ecx
int v108; // eax
_BYTE *v109; // edi
int v110; // esi
int v111; // eax
unsigned int v112; // eax
int v113; // ecx
char v114; // al
unsigned int mm; // ebx
int v116; // ecx
int v117; // eax
_BYTE *v118; // edi
int v119; // esi
int v120; // eax
unsigned int v121; // eax
unsigned int v122; // eax
unsigned int v123; // eax
bool v124; // zf
unsigned int v125; // eax
bool v126; // zf
unsigned int v127; // edi
bool v128; // zf
int v129; // eax
unsigned int v130; // eax
int v131; // eax
unsigned int v132; // eax
int v133; // eax
int v134; // eax
unsigned int v135; // eax
unsigned int v136; // eax
char v137; // al
unsigned int v138; // ecx
int v139; // eax
unsigned int v140; // eax
unsigned int j; // esi
char *v142; // eax
unsigned int nn; // edi
char *v144; // esi
unsigned int i1; // esi
unsigned int i2; // esi
char *v147; // eax
char v148; // al
char v149; // al
char v150; // al
char v151; // cl
char v152; // al
unsigned int v153; // eax
char v154; // al
unsigned int *v155; // eax
unsigned int v156; // [esp-Ch] [ebp-A8h]
int v157; // [esp-8h] [ebp-A4h]
int v158; // [esp-4h] [ebp-A0h]
int v159; // [esp+Ch] [ebp-90h]
char v160; // [esp+13h] [ebp-89h]
int v161; // [esp+14h] [ebp-88h]
unsigned int v162; // [esp+18h] [ebp-84h] BYREF
int v163; // [esp+1Ch] [ebp-80h]
_DWORD v164[2]; // [esp+20h] [ebp-7Ch] BYREF
unsigned __int8 v165; // [esp+28h] [ebp-74h]
int v166; // [esp+2Ch] [ebp-70h] BYREF
_BYTE v167[64]; // [esp+30h] [ebp-6Ch] BYREF
int v168[5]; // [esp+70h] [ebp-2Ch] BYREF
_DWORD v169[6]; // [esp+84h] [ebp-18h] BYREF

v8 = a6; /*0x1015cc41*/
v163 = (unsigned __int8)a5; /*0x1015cc48*/
if ( (unsigned __int8)a5 < 4u && BYTE1(a5) < 0xAu && (BYTE1(a5) != 3 || (_BYTE)a5 == 0) ) /*0x1015cc66*/
{
v9 = (unsigned __int8)byte_104FD520[4 * BYTE1(a5) + (unsigned __int8)a5]; /*0x1015cc6c*/
v159 = v9; /*0x1015cc7a*/
if ( v9 != 255 ) /*0x1015cc7e*/
{
v158 = a3; /*0x1015cc84*/
v10 = (char *)dword_109F20EC + 140 * v9; /*0x1015cc93*/
v157 = a4; /*0x1015cc9f*/
v161 = dword_109F20E8 + 552 * v9; /*0x1015cca9*/
if ( a2 == 5 || a2 == 10 || a2 == 11 || a2 == 81 ) /*0x1015ccbc*/
{
if ( *(_DWORD *)v10 == 0 ) /*0x1015cce7*/
return -1; /*0x1015cce2*/
}
else if ( a2 != 112 ) /*0x1015ccc1*/
{
v11 = *(_DWORD *)v10; /*0x1015ccc3*/
if ( *(_DWORD *)v10 != 2 && v11 != 3 && v11 != 4 ) /*0x1015ccd3*/
return -1; /*0x1015ccd3*/
}
v13 = -2; /*0x1015ccf2*/
switch ( a2 ) /*0x1015cd04*/
{
case 5: /*0x1015cd04*/
if ( BYTE1(a5) == 3 /*0x1015cd47*/
|| BYTE1(a5) == 4
|| BYTE1(a5) == 5
|| BYTE1(a5) == 6
|| BYTE1(a5) == 7
|| BYTE1(a5) == 8
|| a1 == nullptr )
{
return v13; /*0x1015cd47*/
}
*a1 = *((_DWORD *)v10 + 16); /*0x1015cd56*/
return 0; /*0x1015cd60*/
case 10: /*0x1015cd04*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 || a1 == nullptr ) /*0x1015cd94*/
return v13; /*0x1015cd94*/
v14 = a1[2] == 0; /*0x1015cd9d*/
goto LABEL_38; /*0x1015cd9f*/
case 11: /*0x1015cd04*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 ) /*0x1015cdcc*/
return v13; /*0x1015cdcc*/
v14 = a1 == nullptr; /*0x1015cdd2*/
LABEL_38:
if ( v14 ) /*0x1015cdd4*/
return v13; /*0x1015cdd4*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015ce06*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
case 17: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015ed89*/
return v13; /*0x1015ed89*/
*a1 = (unsigned __int8)v10[13]; /*0x1015ed99*/
return 0; /*0x1015eda3*/
case 33: /*0x1015cd04*/
if ( a6 > 0x7F || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x1015ce24*/
return v13; /*0x1015ce24*/
sub_10165080(a1: 29, a2: a6 & 0xFFFFFF7C | 3); /*0x1015ce3a*/
v10[33] = a6; /*0x1015ce4e*/
return 0; /*0x1015ce5a*/
case 34: /*0x1015cd04*/
if ( a1 == nullptr || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x1015ce77*/
return v13; /*0x1015ce77*/
*a1 = (unsigned __int8)v10[33]; /*0x1015ce8c*/
return 0; /*0x1015ce96*/
case 35: /*0x1015cd04*/
if ( a6 > 0x7F ) /*0x1015ce9a*/
return v13; /*0x1015ce9a*/
if ( BYTE1(a5) == 0 ) /*0x1015cea6*/
{
v15 = *(_BYTE **)(v161 + 36); /*0x1015ceb0*/
if ( v15 != nullptr ) /*0x1015ceb5*/
{
v16 = v15[24]; /*0x1015cebb*/
if ( v16 < 4u && v15[16] == (_BYTE)v159 ) /*0x1015ceca*/
{
v17 = v16; /*0x1015cecc*/
v18 = v10[31]; /*0x1015cecf*/
v10[34] = a6; /*0x1015ced3*/
v17 += 168; /*0x1015cede*/
v19 = sub_101567A0(a1: a6, a2: v18); /*0x1015ceea*/
v20 = sub_10165100(a1: v17); /*0x1015ceec*/
v162 = v20; /*0x1015cef4*/
LOBYTE(v19) = v20 & 3 | v19 & 0x7C; /*0x1015cefd*/
sub_10165080(a1: v17, a2: v19); /*0x1015cf01*/
LOBYTE(v8) = a6; /*0x1015cf06*/
v13 = 0; /*0x1015cf10*/
}
v21 = v15[44]; /*0x1015cf12*/
if ( v21 < 4u && v15[36] == (_BYTE)v159 ) /*0x1015cf25*/
{
v22 = v21; /*0x1015cf2b*/
v23 = v10[31]; /*0x1015cf2e*/
v10[34] = v8; /*0x1015cf32*/
v22 += 168; /*0x1015cf3d*/
v24 = sub_101567A0(a1: a6, a2: v23); /*0x1015cf49*/
v25 = sub_10165100(a1: v22); /*0x1015cf4b*/
v162 = v25; /*0x1015cf53*/
LOBYTE(v24) = v25 & 3 | v24 & 0x7C; /*0x1015cf5c*/
sub_10165080(a1: v22, a2: v24); /*0x1015cf60*/
return v13; /*0x1015cf74*/
}
}
return v13; /*0x1015cf25*/
}
if ( BYTE1(a5) != 8 ) /*0x1015cf78*/
return v13; /*0x1015cf78*/
v26 = v10[31]; /*0x1015cf7e*/
v10[34] = a6; /*0x1015cf82*/
v27 = sub_101567A0(a1: a6, a2: v26); /*0x1015cf8d*/
sub_10190D60(a1: v27); /*0x1015cf93*/
return 0; /*0x1015cfa9*/
case 36: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015cfac*/
return v13; /*0x1015cfac*/
if ( BYTE1(a5) == 0 ) /*0x1015cfb8*/
{
v28 = *(_DWORD *)(v161 + 36); /*0x1015cfbe*/
if ( v28 != 0 && *(_BYTE *)(v28 + 24) < 4u && *(_BYTE *)(v28 + 16) == (_BYTE)v159 ) /*0x1015cfda*/
{
*a1 = (unsigned __int8)v10[34]; /*0x1015cfea*/
return 0; /*0x1015cff4*/
}
return v13; /*0x1015cfda*/
}
if ( BYTE1(a5) != 8 ) /*0x1015cff8*/
return v13; /*0x1015cff8*/
*a1 = (unsigned __int8)v10[34]; /*0x1015d004*/
return 0; /*0x1015d012*/
case 37: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015d015*/
return v13; /*0x1015d015*/
if ( BYTE1(a5) != 0 ) /*0x1015d022*/
{
if ( BYTE1(a5) == 1 && *(_BYTE *)a1 <= 0xFu ) /*0x1015d030*/
{
v29 = *((_BYTE *)a1 + 1); /*0x1015d036*/
if ( v29 <= 0x7Fu ) /*0x1015d03b*/
{
v13 = sub_10184400(a1: v163, a2: -1, a3: *(unsigned __int8 *)a1, a4: v29, a5: v167); /*0x1015d05a*/
if ( v13 >= 0 ) /*0x1015d061*/
return sub_10165180(a1: v167, a2: v13); /*0x1015d081*/
}
}
}
else if ( *(_BYTE *)a1 <= 0xFu && *((_BYTE *)a1 + 1) <= 0x7Fu ) /*0x1015d090*/
{
v10[*(unsigned __int8 *)a1 + 15] = 1; /*0x1015d099*/
return sub_10184400(a1: v163, a2: 0, a3: *(unsigned __int8 *)a1, a4: *((unsigned __int8 *)a1 + 1), a5: v167); /*0x1015d0c7*/
}
return v13; /*0x1015d061*/
case 38: /*0x1015cd04*/
if ( a1 == nullptr || *(_BYTE *)a1 > 0xFu || BYTE1(a5) > 1u ) /*0x1015d0df*/
return v13; /*0x1015d0df*/
*((_BYTE *)a1 + 1) = sub_10184490(a1: v163, a2: *(unsigned __int8 *)a1); /*0x1015d0f8*/
return 0; /*0x1015d107*/
case 39: /*0x1015cd04*/
v30 = *((_DWORD *)v10 + 16); /*0x1015d108*/
if ( v30 != 0 && a6 > v30 ) /*0x1015d111*/
return v13; /*0x1015d111*/
if ( a6 != 0 ) /*0x1015d119*/
{
if ( (v10[42] & 2) == 0 ) /*0x1015d16b*/
{
v10[42] = 3; /*0x1015d16d*/
v8 = a6; /*0x1015d171*/
}
*((_DWORD *)v10 + 19) = v8; /*0x1015d178*/
switch ( BYTE1(a5) ) /*0x1015d188*/
{
case 0: /*0x1015d188*/
if ( (v10[42] & 1) == 0 ) /*0x1015d193*/
return 0; /*0x1015d193*/
sub_10165080(a1: 20, a2: 1); /*0x1015d19d*/
v31 = *((_DWORD *)v10 + 17); /*0x1015d1a2*/
if ( a6 <= v31 ) /*0x1015d1b1*/
v32 = 1; /*0x1015d1bc*/
else
v32 = (a6 - v31) / *((_DWORD *)v10 + 15); /*0x1015d1b7*/
v162 = v32; /*0x1015d1c1*/
sub_10165080(a1: 12, a2: HIBYTE(v32)); /*0x1015d1cb*/
sub_10165080(a1: 13, a2: HIWORD(v162)); /*0x1015d1da*/
sub_10165080(a1: 14, a2: v162 >> 8); /*0x1015d1e9*/
sub_10165080(a1: 15, a2: v162); /*0x1015d1f5*/
result = 0; /*0x1015d1ff*/
break; /*0x1015d20b*/
case 1: /*0x1015d188*/
return 0;
case 2: /*0x1015d188*/
case 6: /*0x1015d188*/
v33 = *(_DWORD *)(v161 + 36); /*0x1015d210*/
if ( v33 == 0 ) /*0x1015d215*/
return v13; /*0x1015d215*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x1015d21b*/
if ( v34 >= 4 ) /*0x1015d222*/
return v13; /*0x1015d222*/
sub_1018E8B0(a1: v34, a2: a6); /*0x1015d231*/
result = 0; /*0x1015d23b*/
break; /*0x1015d247*/
case 8: /*0x1015d188*/
result = sub_10190EF0(a1: a6); /*0x1015d250*/
break; /*0x1015d264*/
default:
return v13;
}
}
else
{
if ( BYTE1(a5) == 0 ) /*0x1015d121*/
{
sub_10165080(a1: 12, a2: 0); /*0x1015d127*/
sub_10165080(a1: 13, a2: 0); /*0x1015d130*/
sub_10165080(a1: 14, a2: 0); /*0x1015d139*/
sub_10165080(a1: 15, a2: 0); /*0x1015d142*/
}
v10[42] = 0; /*0x1015d14c*/
*((_DWORD *)v10 + 19) = a6; /*0x1015d15a*/
return 0; /*0x1015d157*/
}
return result; /*0x1015d166*/
case 40: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015d267*/
return v13; /*0x1015d267*/
*a1 = *((_DWORD *)v10 + 19); /*0x1015d272*/
return 0; /*0x1015d280*/
case 41: /*0x1015cd04*/
if ( a6 > 0x190 || a6 < 0x19 ) /*0x1015d28f*/
return v13; /*0x1015d28f*/
switch ( BYTE1(a5) ) /*0x1015d2a2*/
{
case 0: /*0x1015d2a2*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015d2be*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
sub_10165080(a1: 8, a2: 4); /*0x1015d2c9*/
if ( *((_DWORD *)v10 + 15) == 4 ) /*0x1015d2d7*/
{
v35 = (unsigned __int16)word_104FE13E[a6]; /*0x1015d305*/
}
else if ( *((_DWORD *)v10 + 15) == 5 ) /*0x1015d2da*/
{
v35 = (unsigned __int16)word_104FE42E[a6]; /*0x1015d2f4*/
}
else
{
v35 = (unsigned __int16)word_104FE71E[a6]; /*0x1015d2e3*/
}
v162 = v35; /*0x1015d30d*/
sub_10165080(a1: 9, a2: v35 >> 8); /*0x1015d317*/
sub_10165080(a1: 10, a2: v162); /*0x1015d323*/
*((_DWORD *)v10 + 20) = a6; /*0x1015d337*/
result = 0; /*0x1015d334*/
break; /*0x1015d343*/
case 1: /*0x1015d2a2*/
if ( v10[41] < 0 ) /*0x1015d349*/
return v13; /*0x1015d349*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015d364*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
v162 = (unsigned __int8)byte_104FEA27[a6]; /*0x1015d37d*/
sub_10166280(a1: 32, a2: 0); /*0x1015d381*/
for ( i = 0; i < 4; ++i ) /*0x1015d389*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v10[41]) != 0 ) /*0x1015d39e*/
{
v37 = 140 * (unsigned __int8)byte_104FD524[i]; /*0x1015d3af*/
v38 = *(_DWORD *)((char *)dword_109F20EC + v37 + 4); /*0x1015d3b5*/
v39 = (_DWORD *)((char *)dword_109F20EC + v37); /*0x1015d3b9*/
v40 = off_104FEC2C[10 * v38]; /*0x1015d3be*/
if ( v40 != nullptr ) /*0x1015d3c7*/
{
((void (__cdecl *)(int *, unsigned int, int, int))v40)( /*0x1015d3d6*/
a1: &dword_109F20F0[2 * (unsigned __int8)byte_104FD524[i]],
a2: v162,
a3: v157,
a4: v158);
v39[31] = v39[31] * v39[15] / v162; /*0x1015d3e8*/
v39[15] = v162; /*0x1015d3ef*/
v39[20] = a6; /*0x1015d3f9*/
}
}
}
sub_101661E0(a1: 32, a2: 0); /*0x1015d406*/
result = 0; /*0x1015d410*/
break; /*0x1015d41c*/
case 2: /*0x1015d2a2*/
case 6: /*0x1015d2a2*/
v41 = *(_DWORD *)(v161 + 36); /*0x1015d421*/
if ( v41 == 0 ) /*0x1015d426*/
return v13; /*0x1015d426*/
v42 = *(unsigned __int8 *)(v41 + 24); /*0x1015d42c*/
if ( v42 >= 4 ) /*0x1015d433*/
return v13; /*0x1015d433*/
result = sub_1018E4F0(a1: v42, a2: a6); /*0x1015d43b*/
v13 = result; /*0x1015d440*/
if ( result < 0 ) /*0x1015d447*/
return v13; /*0x1015d447*/
*((_DWORD *)v10 + 20) = a6; /*0x1015d455*/
break; /*0x1015d461*/
case 8: /*0x1015d2a2*/
result = sub_10190F40(a1: a6); /*0x1015d463*/
v13 = result; /*0x1015d468*/
if ( result < 0 ) /*0x1015d46f*/
return v13; /*0x1015d46f*/
*((_DWORD *)v10 + 20) = a6; /*0x1015d47c*/
break; /*0x1015d48b*/
default:
return v13;
}
return result; /*0x1015d48b*/
case 42: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015d48e*/
return v13; /*0x1015d48e*/
*a1 = *((_DWORD *)v10 + 20); /*0x1015d49d*/
return 0; /*0x1015d4a7*/
case 43: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015d4aa*/
return v13; /*0x1015d4aa*/
if ( *(_DWORD *)v10 == 2 ) /*0x1015d4b4*/
{
*a1 = 0; /*0x1015d4bc*/
return 0; /*0x1015d4b8*/
}
else
{
switch ( BYTE1(a5) ) /*0x1015d4d8*/
{
case 0: /*0x1015d4d8*/
v13 = ((int (__cdecl *)(int *, int, int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015d582*/
a1: &dword_109F20F0[2 * v159],
a2: 5,
a3: 1,
a4: a1);
if ( v13 < 0 ) /*0x1015d589*/
return v13; /*0x1015d589*/
v47 = (unsigned __int8)sub_10165100(a1: 16) << 24; /*0x1015d59b*/
v48 = ((unsigned __int8)sub_10165100(a1: 17) << 16) + v47; /*0x1015d5ab*/
v49 = ((unsigned __int8)sub_10165100(a1: 18) << 8) + v48; /*0x1015d5ba*/
v50 = *((_DWORD *)v10 + 17) + ((unsigned __int8)sub_10165100(a1: 19) + v49) * *((_DWORD *)v10 + 15); /*0x1015d5d1*/
if ( *a1 <= v50 ) /*0x1015d5d8*/
return v13; /*0x1015d5d8*/
*a1 = v50; /*0x1015d5de*/
result = v13; /*0x1015d5e0*/
break; /*0x1015d5ec*/
case 1: /*0x1015d4d8*/
result = ((int (__cdecl *)(int *, int, int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015d536*/
a1: &dword_109F20F0[2 * v159],
a2: 5,
a3: 1,
a4: a1);
v13 = result; /*0x1015d53d*/
if ( result < 0 ) /*0x1015d544*/
return v13; /*0x1015d544*/
v46 = *((_DWORD *)v10 + 17); /*0x1015d54a*/
if ( *a1 <= v46 ) /*0x1015d54f*/
return v13; /*0x1015d54f*/
*a1 = v46; /*0x1015d558*/
break; /*0x1015d563*/
case 2: /*0x1015d4d8*/
case 6: /*0x1015d4d8*/
v43 = *(_DWORD *)(v161 + 36); /*0x1015d4e3*/
if ( v43 == 0 ) /*0x1015d4e8*/
return v13; /*0x1015d4e8*/
v44 = *(unsigned __int8 *)(v43 + 24); /*0x1015d4ee*/
if ( v44 >= 4 ) /*0x1015d4f5*/
return v13; /*0x1015d4f5*/
v45 = sub_1018E6B0(a1: v44); /*0x1015d4fc*/
v13 = v45; /*0x1015d501*/
if ( v45 < 0 ) /*0x1015d508*/
return v13; /*0x1015d508*/
*a1 = v45; /*0x1015d50e*/
result = 0; /*0x1015d512*/
break; /*0x1015d51e*/
case 3: /*0x1015d4d8*/
case 7: /*0x1015d4d8*/
*a1 = *((_DWORD *)v10 + 17); /*0x1015d5f2*/
result = 0; /*0x1015d5f4*/
break; /*0x1015d600*/
case 8: /*0x1015d4d8*/
v51 = sub_10190D30(); /*0x1015d601*/
v13 = v51; /*0x1015d606*/
if ( v51 < 0 ) /*0x1015d60a*/
return v13; /*0x1015d60a*/
*a1 = v51; /*0x1015d610*/
result = 0; /*0x1015d614*/
break; /*0x1015d620*/
default:
return v13;
}
}
return result; /*0x1015d4ca*/
case 44: /*0x1015cd04*/
if ( a6 > 0x7F ) /*0x1015d624*/
return v13; /*0x1015d624*/
switch ( BYTE1(a5) ) /*0x1015d637*/
{
case 0: /*0x1015d637*/
case 1: /*0x1015d637*/
v55 = sub_101842A0(a1: v163, a2: -1, a3: a6, a4: v167); /*0x1015d6b8*/
v13 = v55; /*0x1015d6bd*/
if ( v55 < 0 ) /*0x1015d6c4*/
return v13; /*0x1015d6c4*/
v13 = sub_10165180(a1: v167, a2: v55); /*0x1015d6d5*/
if ( v13 == 0 ) /*0x1015d6dc*/
v10[31] = a6; /*0x1015d6e5*/
v163 = *(_DWORD *)(v161 + 36); /*0x1015d6f1*/
v56 = v163; /*0x1015d6ec*/
if ( v163 != 0 ) /*0x1015d6f5*/
{
v57 = *(_BYTE *)(v163 + 24); /*0x1015d6fb*/
if ( v57 < 4u && *(_BYTE *)(v163 + 16) == (_BYTE)v159 ) /*0x1015d709*/
{
v58 = v57 + 168; /*0x1015d716*/
v59 = sub_101567A0(a1: v10[34], a2: v10[31]); /*0x1015d722*/
v60 = sub_10165100(a1: v58); /*0x1015d724*/
v162 = v60; /*0x1015d72c*/
LOBYTE(v59) = v60 & 3 | v59 & 0x7C; /*0x1015d735*/
sub_10165080(a1: v58, a2: v59); /*0x1015d739*/
v56 = v163; /*0x1015d73e*/
}
v61 = *(_BYTE *)(v56 + 44); /*0x1015d745*/
if ( v61 < 4u && *(_BYTE *)(v56 + 36) == (_BYTE)v159 ) /*0x1015d757*/
{
v62 = v61 + 168; /*0x1015d768*/
v63 = sub_101567A0(a1: v10[34], a2: v10[31]); /*0x1015d774*/
v64 = sub_10165100(a1: v62); /*0x1015d776*/
v162 = v64; /*0x1015d77e*/
LOBYTE(v63) = v64 & 3 | v63 & 0x7C; /*0x1015d787*/
sub_10165080(a1: v62, a2: v63); /*0x1015d78b*/
}
}
goto LABEL_147; /*0x1015d793*/
case 2: /*0x1015d637*/
case 6: /*0x1015d637*/
v52 = *(_DWORD *)(v161 + 36); /*0x1015d642*/
if ( v52 == 0 ) /*0x1015d647*/
return v13; /*0x1015d647*/
v53 = *(unsigned __int8 *)(v52 + 24); /*0x1015d64d*/
if ( v53 >= 4 ) /*0x1015d654*/
return v13; /*0x1015d654*/
v13 = sub_1018E590(a1: v53, a2: a6); /*0x1015d664*/
goto LABEL_147; /*0x1015d664*/
case 3: /*0x1015d637*/
v65 = sub_101842A0(a1: 8, a2: -1, a3: a6, a4: v167); /*0x1015d7a2*/
v13 = v65; /*0x1015d7a7*/
if ( v65 < 0 ) /*0x1015d7ae*/
return v13; /*0x1015d7ae*/
v13 = sub_10165180(a1: v167, a2: v65); /*0x1015d7bf*/
if ( v13 != 0 ) /*0x1015d7c6*/
return v13; /*0x1015d7c6*/
v10[31] = a6; /*0x1015d7d3*/
goto LABEL_147; /*0x1015d7d6*/
case 4: /*0x1015d637*/
if ( (_BYTE)a5 != 0 ) /*0x1015d7dd*/
v66 = sub_101842A0(a1: 11, a2: -1, a3: a6, a4: v167); /*0x1015d7f5*/
else
v66 = sub_101842A0(a1: 9, a2: -1, a3: a6, a4: v167); /*0x1015d7e9*/
v13 = v66; /*0x1015d7fa*/
if ( v66 < 0 ) /*0x1015d801*/
return v13; /*0x1015d801*/
v13 = sub_10165180(a1: v167, a2: v66); /*0x1015d812*/
if ( v13 != 0 ) /*0x1015d819*/
return v13; /*0x1015d819*/
v10[31] = a6; /*0x1015d826*/
LABEL_147:
if ( v13 == 0 ) /*0x1015d668*/
goto LABEL_148; /*0x1015d668*/
return v13; /*0x1015d668*/
case 5: /*0x1015d637*/
sub_10165080(a1: 84, a2: a6 & 0xFFFFFF7C); /*0x1015d836*/
v10[31] = a6; /*0x1015d845*/
v13 = 0; /*0x1015d848*/
goto LABEL_148; /*0x1015d84a*/
case 8: /*0x1015d637*/
v10[31] = a6; /*0x1015d84f*/
v67 = sub_101567A0(a1: v10[34], a2: a6); /*0x1015d85e*/
sub_10190D60(a1: v67); /*0x1015d864*/
v13 = 0; /*0x1015d86c*/
LABEL_148:
v54 = v10[59]; /*0x1015d66e*/
if ( v54 != 1 && v54 != 2 ) /*0x1015d677*/
return v13; /*0x1015d677*/
v162 = (unsigned __int8)byte_104FE0B8[a6]; /*0x1015d692*/
result = sub_10187530(a1: 0, a2: &v162); /*0x1015d696*/
break; /*0x1015d6aa*/
default:
return v13;
}
return result; /*0x1015d6aa*/
case 45: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015d875*/
return v13; /*0x1015d875*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x1015d887*/
{
*a1 = (unsigned __int8)v10[31]; /*0x1015d88f*/
return 0; /*0x1015d89d*/
}
v68 = *(_DWORD *)(v161 + 36); /*0x1015d8a2*/
if ( v68 == 0 ) /*0x1015d8a7*/
return v13; /*0x1015d8a7*/
v69 = *(unsigned __int8 *)(v68 + 24); /*0x1015d8ad*/
if ( v69 >= 4 ) /*0x1015d8b4*/
return v13; /*0x1015d8b4*/
v70 = sub_1018E5E0(a1: v69); /*0x1015d8bb*/
v13 = v70; /*0x1015d8c0*/
if ( v70 < 0 ) /*0x1015d8c7*/
return v13; /*0x1015d8c7*/
*a1 = v70; /*0x1015d8cd*/
return 0; /*0x1015d8dd*/
case 46: /*0x1015cd04*/
switch ( BYTE1(a5) ) /*0x1015d8eb*/
{
case 0: /*0x1015d8eb*/
case 1: /*0x1015d8eb*/
if ( a6 > 0x7F ) /*0x1015d938*/
return v13; /*0x1015d938*/
v13 = sub_100B5AC0(a1: v163, a2: a6, a3: v167); /*0x1015d94e*/
if ( v13 < 0 ) /*0x1015d955*/
return v13; /*0x1015d955*/
v73 = *(_BYTE **)(v161 + 36); /*0x1015d95f*/
v74 = v13; /*0x1015d964*/
if ( v73 == nullptr ) /*0x1015d966*/
goto LABEL_197; /*0x1015d966*/
v75 = (unsigned __int8)v73[24]; /*0x1015d968*/
if ( v75 < 4 && v73[16] == (_BYTE)v159 ) /*0x1015d978*/
{
v76 = sub_100B5AC0(a1: v75 + 4, a2: a6, a3: &v167[v13]); /*0x1015d98b*/
v13 = v76; /*0x1015d990*/
if ( v76 < 0 ) /*0x1015d997*/
return v13; /*0x1015d997*/
v74 += v76; /*0x1015d99d*/
}
v77 = (unsigned __int8)v73[44]; /*0x1015d99f*/
if ( v77 < 4 && v73[36] == (_BYTE)v159 ) /*0x1015d9af*/
{
v78 = sub_100B5AC0(a1: v77 + 4, a2: a6, a3: &v167[v74]); /*0x1015d9c2*/
v13 = v78; /*0x1015d9c7*/
if ( v78 < 0 ) /*0x1015d9ce*/
return v13; /*0x1015d9ce*/
v74 += v78; /*0x1015d9d4*/
}
LABEL_197:
if ( v74 == 0 ) /*0x1015d9d8*/
return v13; /*0x1015d9d8*/
result = sub_10165180(a1: v167, a2: v74); /*0x1015d9df*/
LABEL_202:
v13 = result; /*0x1015da0f*/
if ( result != 0 ) /*0x1015da16*/
return v13; /*0x1015da16*/
v10[32] = a6; /*0x1015da24*/
break; /*0x1015da30*/
case 2: /*0x1015d8eb*/
case 6: /*0x1015d8eb*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1015d8fc*/
return v13; /*0x1015d8fc*/
v71 = *(_DWORD *)(v161 + 36); /*0x1015d906*/
if ( v71 == 0 ) /*0x1015d90b*/
return v13; /*0x1015d90b*/
v72 = *(unsigned __int8 *)(v71 + 24); /*0x1015d911*/
if ( v72 >= 4 ) /*0x1015d918*/
return v13; /*0x1015d918*/
return sub_1018E610(a1: v72, a2: a6); /*0x1015d934*/
case 3: /*0x1015d8eb*/
if ( a6 > 0x7F ) /*0x1015d9e4*/
return v13; /*0x1015d9e4*/
v79 = sub_100B5AC0(a1: 8, a2: a6, a3: v167); /*0x1015d9f2*/
v13 = v79; /*0x1015d9f7*/
if ( v79 < 0 ) /*0x1015d9fe*/
return v13; /*0x1015d9fe*/
result = sub_10165180(a1: v167, a2: v79); /*0x1015da0a*/
goto LABEL_202; /*0x1015da0a*/
case 4: /*0x1015d8eb*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1015da3b*/
return v13; /*0x1015da3b*/
v156 = a6 & 0xFFFFFFFC; /*0x1015da46*/
if ( (_BYTE)a5 != 0 ) /*0x1015da47*/
sub_10165080(a1: 232, a2: v156); /*0x1015da71*/
else
sub_10165080(a1: 95, a2: v156); /*0x1015da4b*/
v10[32] = a6; /*0x1015da5f*/
return 0; /*0x1015da6b*/
case 5: /*0x1015d8eb*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1015da9c*/
return v13; /*0x1015da9c*/
sub_10165080(a1: 83, a2: a6 & 0xFFFFFFFC); /*0x1015daa8*/
v10[32] = a6; /*0x1015dab9*/
return 0; /*0x1015dac8*/
case 8: /*0x1015d8eb*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1015dad3*/
return v13; /*0x1015dad3*/
sub_10190D70(a1: a6); /*0x1015dada*/
v10[32] = a6; /*0x1015daee*/
return 0; /*0x1015dafa*/
default:
return v13;
}
return result; /*0x1015da30*/
case 47: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015dafd*/
return v13; /*0x1015dafd*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x1015db0f*/
{
*a1 = (unsigned __int8)v10[32]; /*0x1015db1b*/
return 0; /*0x1015db25*/
}
v80 = *(_DWORD *)(v161 + 36); /*0x1015db2a*/
if ( v80 == 0 ) /*0x1015db2f*/
return v13; /*0x1015db2f*/
v81 = *(unsigned __int8 *)(v80 + 24); /*0x1015db35*/
if ( v81 >= 4 ) /*0x1015db3c*/
return v13; /*0x1015db3c*/
v82 = sub_1018E680(a1: v81); /*0x1015db43*/
v13 = v82; /*0x1015db48*/
if ( v82 < 0 ) /*0x1015db4f*/
return v13; /*0x1015db4f*/
*a1 = v82; /*0x1015db55*/
return 0; /*0x1015db65*/
case 48: /*0x1015cd04*/
if ( (int)a6 > 12 || (int)a6 < -12 ) /*0x1015db72*/
return v13; /*0x1015db72*/
if ( BYTE1(a5) <= 1u ) /*0x1015db7f*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015dc1e*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
v84 = sub_10259C70(a1: v163, a2: byte_104FE150[2 * a6], a3: byte_104FE151[2 * a6], a4: v167); /*0x1015dc48*/
v13 = v84; /*0x1015dc4d*/
if ( v84 >= 0 ) /*0x1015dc54*/
{
v13 = sub_10165180(a1: v167, a2: v84); /*0x1015dc65*/
if ( v13 == 0 ) /*0x1015dc6c*/
{
v10[38] = a6; /*0x1015dc79*/
return 0; /*0x1015dc88*/
}
}
}
else if ( BYTE1(a5) == 3 ) /*0x1015db88*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015dba3*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
v83 = sub_10259C70(a1: 8, a2: byte_104FE150[2 * a6], a3: byte_104FE151[2 * a6], a4: v167); /*0x1015dbca*/
v13 = v83; /*0x1015dbcf*/
if ( v83 >= 0 ) /*0x1015dbd6*/
{
result = sub_10165180(a1: v167, a2: v83); /*0x1015dbe2*/
v13 = result; /*0x1015dbe7*/
if ( result == 0 ) /*0x1015dbee*/
{
v10[38] = a6; /*0x1015dbfc*/
return result; /*0x1015dc08*/
}
}
}
return v13; /*0x1015dbee*/
case 49: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015dc8b*/
return v13; /*0x1015dc8b*/
*a1 = v10[38]; /*0x1015dc9b*/
return 0; /*0x1015dca5*/
case 50: /*0x1015cd04*/
case 51: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015dca8*/
return v13; /*0x1015dca8*/
v85 = off_104FEC30[10 * *((_DWORD *)v10 + 1)]; /*0x1015dcb5*/
if ( v85 == nullptr ) /*0x1015dcbe*/
return v13; /*0x1015dcbe*/
return ((int (__cdecl *)(int *, int, _DWORD, unsigned int *))v85)( /*0x1015dce5*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: 0,
a4: a1);
case 52: /*0x1015cd04*/
if ( v10[41] < 0 && BYTE1(a5) == 1 ) /*0x1015ed1e*/
return v13; /*0x1015ed1e*/
v10[13] = a6; /*0x1015ed24*/
v10[14] = a6; /*0x1015ed32*/
if ( BYTE1(a5) != 1 ) /*0x1015ed35*/
return 0; /*0x1015e69d*/
for ( j = 0; j < 4; ++j ) /*0x1015ed3b*/
{
if ( j != (unsigned __int8)a5 && ((unsigned __int8)(1 << j) & (unsigned __int8)v10[41]) != 0 ) /*0x1015ed4f*/
{
v142 = (char *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD524[j]; /*0x1015ed64*/
v142[13] = v10[13]; /*0x1015ed69*/
v142[14] = v10[14]; /*0x1015ed6f*/
}
}
return 0; /*0x1015ed86*/
case 53: /*0x1015cd04*/
switch ( BYTE1(a5) ) /*0x1015dcfa*/
{
case 0: /*0x1015dcfa*/
case 1: /*0x1015dcfa*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x1015dd04*/
return v13; /*0x1015dd04*/
v86 = off_104FEC30[10 * *((_DWORD *)v10 + 1)]; /*0x1015dd11*/
if ( v86 == nullptr ) /*0x1015dd1a*/
return v13; /*0x1015dd1a*/
result = ((int (__cdecl *)(int *, int, unsigned int, _DWORD))v86)( /*0x1015dd30*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: 0);
break; /*0x1015dd41*/
case 2: /*0x1015dcfa*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x1015dd45*/
return v13; /*0x1015dd45*/
v87 = *(_DWORD *)(v161 + 36); /*0x1015dd4f*/
if ( v87 == 0 ) /*0x1015dd54*/
return v13; /*0x1015dd54*/
v88 = *(unsigned __int8 *)(v87 + 24); /*0x1015dd5a*/
if ( v88 >= 4 ) /*0x1015dd61*/
return v13; /*0x1015dd61*/
sub_1018E8D0(a1: v88, a2: a6); /*0x1015dd69*/
result = 0; /*0x1015dd73*/
break; /*0x1015dd7f*/
case 8: /*0x1015dcfa*/
result = sub_10190F10(a1: a6); /*0x1015dd81*/
break; /*0x1015dd95*/
default:
return v13;
}
return result; /*0x1015dd95*/
case 54: /*0x1015cd04*/
v89 = off_104FEC30[10 * *((_DWORD *)v10 + 1)]; /*0x1015dd9c*/
if ( v89 == nullptr ) /*0x1015dda5*/
return -1; /*0x1015dda5*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, int *))v89)( /*0x1015ddc0*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: v168);
if ( v13 < 0 ) /*0x1015ddc7*/
return v13; /*0x1015ddc7*/
v164[0] = 0; /*0x1015ddd3*/
v165 = 0; /*0x1015dddb*/
if ( BYTE1(a5) == 0 ) /*0x1015dde0*/
{
sub_10190120(a1: v164); /*0x1015dde7*/
if ( v164[0] == 0 ) /*0x1015ddf5*/
return -1; /*0x1015ddf5*/
for ( k = 0; k < *((_DWORD *)v10 + 25); ++k ) /*0x1015de02*/
*(_BYTE *)(k + v164[0]) = *(_BYTE *)(k + *((_DWORD *)v10 + 24)); /*0x1015de0e*/
}
v13 = sub_10156940(a1: a5, a2: v168[0], a3: -1, a4: v168[2], a5: v168[3], a6: v168[4]); /*0x1015de19*/
if ( BYTE1(a5) != 0 ) /*0x1015de4e*/
return v13; /*0x1015de4e*/
for ( m = 0; m < *((_DWORD *)v10 + 25); ++m ) /*0x1015de5b*/
*(_BYTE *)(m + *((_DWORD *)v10 + 24)) = *(_BYTE *)(m + v164[0]); /*0x1015de6a*/
goto LABEL_257; /*0x1015de73*/
case 55: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015de92*/
return v13; /*0x1015de92*/
if ( off_104FEC30[10 * *((_DWORD *)v10 + 1)] == nullptr ) /*0x1015dea7*/
return -1; /*0x1015dea7*/
v169[0] = a1; /*0x1015dead*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, _DWORD *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015ded7*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: v169);
if ( v13 < 0 ) /*0x1015dede*/
return v13; /*0x1015dede*/
v164[0] = 0; /*0x1015deea*/
v165 = 0; /*0x1015def2*/
if ( BYTE1(a5) == 0 ) /*0x1015def7*/
{
sub_10190120(a1: v164); /*0x1015defe*/
if ( v164[0] == 0 ) /*0x1015df0c*/
return -1; /*0x1015df0c*/
for ( n = 0; n < *((_DWORD *)v10 + 25); ++n ) /*0x1015df19*/
*(_BYTE *)(n + v164[0]) = *(_BYTE *)(n + *((_DWORD *)v10 + 24)); /*0x1015df2a*/
}
v13 = sub_10156940(a1: a5, a2: v169[1], a3: -1, a4: v169[3], a5: v169[4], a6: v169[5]); /*0x1015df35*/
if ( BYTE1(a5) != 0 ) /*0x1015df6d*/
return v13; /*0x1015df6d*/
for ( ii = 0; ii < *((_DWORD *)v10 + 25); ++ii ) /*0x1015df7a*/
*(_BYTE *)(ii + *((_DWORD *)v10 + 24)) = *(_BYTE *)(ii + v164[0]); /*0x1015df8a*/
LABEL_257:
sub_10190180(a1: v165); /*0x1015de75*/
return v13; /*0x1015de8f*/
case 56: /*0x1015cd04*/
if ( *((_DWORD *)v10 + 1) != 2 || a6 != 0 && a6 != 20 ) /*0x1015dfc1*/
return v13; /*0x1015dfc1*/
v10[12] = a6; /*0x1015dfc9*/
return 0; /*0x1015dfd8*/
case 64: /*0x1015cd04*/
case 65: /*0x1015cd04*/
case 80: /*0x1015cd04*/
case 81: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015dfdb*/
return v13; /*0x1015dfdb*/
v94 = off_104FEC30[10 * *((_DWORD *)v10 + 1)]; /*0x1015dfe8*/
if ( v94 == nullptr ) /*0x1015dff1*/
return v13; /*0x1015dff1*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))v94)( /*0x1015e017*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6,
a4: a1);
case 96: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e01a*/
return v13; /*0x1015e01a*/
if ( v10[58] != 2 ) /*0x1015e024*/
return -1; /*0x1015e024*/
if ( *a1 != 0 ) /*0x1015e02a*/
{
if ( *a1 == 1 ) /*0x1015e037*/
*a1 = 131390; /*0x1015e039*/
}
else
{
*a1 = 131358; /*0x1015e02c*/
}
return sub_10189500(a1: 0, a2: *a1, a3: a1[1], a4: a1[2]); /*0x1015e060*/
case 97: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e063*/
return v13; /*0x1015e063*/
if ( v10[58] != 2 ) /*0x1015e06d*/
return -1; /*0x1015e06f*/
if ( *a1 != 0 ) /*0x1015e083*/
{
if ( *a1 == 1 ) /*0x1015e090*/
*a1 = 131390; /*0x1015e092*/
}
else
{
*a1 = 131358; /*0x1015e085*/
}
return sub_10189500(a1: 1, a2: *a1, a3: a1[1], a4: a1[2]); /*0x1015e07e*/
case 98: /*0x1015cd04*/
if ( (v10[58] & 2) == 0 && (v10[59] & 2) == 0 ) /*0x1015e0c4*/
return -1; /*0x1015e0c4*/
if ( a6 > 0x7F ) /*0x1015e0cd*/
return v13; /*0x1015e0cd*/
switch ( BYTE1(a5) ) /*0x1015e0e0*/
{
case 0: /*0x1015e0e0*/
case 1: /*0x1015e0e0*/
v95 = 0; /*0x1015e0f0*/
v96 = byte_104FE038[a6 & 0x7F] | 0x80; /*0x1015e0f5*/
v163 = 0; /*0x1015e0f7*/
for ( jj = 0; jj < 0x10; ++jj ) /*0x1015e0ff*/
{
v167[v95] = -117; /*0x1015e101*/
v98 = v95 + 1; /*0x1015e106*/
v167[v98++] = (16 * a5 + jj) | 0x80; /*0x1015e10d*/
v167[v98++] = -105; /*0x1015e116*/
v167[v98] = v96; /*0x1015e11c*/
v95 = v98 + 1; /*0x1015e120*/
}
v99 = sub_10165180(a1: v167, a2: v95); /*0x1015e12d*/
v100 = *(_BYTE **)(v161 + 36); /*0x1015e136*/
v101 = v99; /*0x1015e13e*/
if ( v100 != nullptr ) /*0x1015e140*/
{
if ( (unsigned __int8)v100[24] < 4u && v100[16] == (_BYTE)v159 ) /*0x1015e152*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v100[24]); /*0x1015e15a*/
sub_10165080(a1: 163, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e177*/
}
if ( (unsigned __int8)v100[44] < 4u && v100[36] == (_BYTE)v159 ) /*0x1015e18f*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v100[44]); /*0x1015e197*/
sub_10165080(a1: 163, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e1b4*/
}
}
v10[35] = a6 & 0x7F; /*0x1015e1c9*/
return v101; /*0x1015e1d5*/
case 2: /*0x1015e0e0*/
case 6: /*0x1015e0e0*/
v102 = *(_DWORD *)(v161 + 36); /*0x1015e1da*/
if ( v102 == 0 ) /*0x1015e1df*/
return v13; /*0x1015e1df*/
v103 = *(unsigned __int8 *)(v102 + 24); /*0x1015e1e5*/
if ( v103 >= 4 ) /*0x1015e1ec*/
return v13; /*0x1015e1ec*/
sub_10165080(a1: 160, a2: v103); /*0x1015e1f8*/
sub_10165080(a1: 163, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e215*/
v10[35] = a6 & 0x7F; /*0x1015e22c*/
return 0; /*0x1015e238*/
case 3: /*0x1015e0e0*/
sub_10165080(a1: 167, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e249*/
goto LABEL_312; /*0x1015e249*/
case 4: /*0x1015e0e0*/
if ( (_BYTE)a5 != 0 ) /*0x1015e250*/
sub_10165080(a1: 236, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e26c*/
else
sub_10165080(a1: 99, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e25d*/
LABEL_312:
v10[35] = a6 & 0x7F; /*0x1015e271*/
result = 0; /*0x1015e280*/
break; /*0x1015e28f*/
case 8: /*0x1015e0e0*/
sub_10190F90(a1: 22, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e29e*/
v10[35] = a6 & 0x7F; /*0x1015e2b1*/
result = 0; /*0x1015e2b4*/
break; /*0x1015e2c0*/
default:
return v13;
}
return result; /*0x1015e2c0*/
case 99: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e2c3*/
return v13; /*0x1015e2c3*/
*a1 = (unsigned __int8)v10[35]; /*0x1015e2d3*/
return 0; /*0x1015e2dd*/
case 100: /*0x1015cd04*/
if ( (v10[58] & 2) == 0 ) /*0x1015e2e2*/
return -1; /*0x1015e2e2*/
if ( a6 > 0x7F ) /*0x1015e2eb*/
return v13; /*0x1015e2eb*/
switch ( BYTE1(a5) ) /*0x1015e2fe*/
{
case 0: /*0x1015e2fe*/
case 1: /*0x1015e2fe*/
v104 = 0; /*0x1015e30e*/
v105 = byte_104FE038[a6 & 0x7F] | 0x80; /*0x1015e313*/
v163 = 0; /*0x1015e315*/
for ( kk = 0; kk < 0x10; ++kk ) /*0x1015e31d*/
{
v167[v104] = -117; /*0x1015e320*/
v107 = v104 + 1; /*0x1015e325*/
v167[v107++] = (16 * a5 + kk) | 0x80; /*0x1015e32c*/
v167[v107++] = -107; /*0x1015e335*/
v167[v107] = v105; /*0x1015e33b*/
v104 = v107 + 1; /*0x1015e33f*/
}
v108 = sub_10165180(a1: v167, a2: v104); /*0x1015e34c*/
v109 = *(_BYTE **)(v161 + 36); /*0x1015e355*/
v110 = v108; /*0x1015e35d*/
if ( v109 != nullptr ) /*0x1015e35f*/
{
if ( (unsigned __int8)v109[24] < 4u && v109[16] == (_BYTE)v159 ) /*0x1015e371*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v109[24]); /*0x1015e379*/
sub_10165080(a1: 161, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e396*/
}
if ( (unsigned __int8)v109[44] < 4u && v109[36] == (_BYTE)v159 ) /*0x1015e3ae*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v109[44]); /*0x1015e3b6*/
sub_10165080(a1: 161, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e3d3*/
}
}
v10[36] = a6 & 0x7F; /*0x1015e3e8*/
return v110; /*0x1015e3f4*/
case 2: /*0x1015e2fe*/
case 6: /*0x1015e2fe*/
v111 = *(_DWORD *)(v161 + 36); /*0x1015e3f9*/
if ( v111 == 0 ) /*0x1015e3fe*/
return v13; /*0x1015e3fe*/
v112 = *(unsigned __int8 *)(v111 + 24); /*0x1015e404*/
if ( v112 >= 4 ) /*0x1015e40b*/
return v13; /*0x1015e40b*/
sub_10165080(a1: 160, a2: v112); /*0x1015e417*/
sub_10165080(a1: 161, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e434*/
v10[36] = a6 & 0x7F; /*0x1015e44b*/
return 0; /*0x1015e457*/
case 3: /*0x1015e2fe*/
sub_10165080(a1: 165, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e468*/
goto LABEL_336; /*0x1015e468*/
case 4: /*0x1015e2fe*/
if ( (_BYTE)a5 != 0 ) /*0x1015e46f*/
sub_10165080(a1: 234, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e48b*/
else
sub_10165080(a1: 97, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e47c*/
LABEL_336:
v10[36] = a6 & 0x7F; /*0x1015e490*/
result = 0; /*0x1015e49f*/
break; /*0x1015e4ae*/
case 8: /*0x1015e2fe*/
sub_10190F90(a1: 20, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e4bd*/
v10[36] = a6 & 0x7F; /*0x1015e4d0*/
result = 0; /*0x1015e4d3*/
break; /*0x1015e4df*/
default:
return v13;
}
return result; /*0x1015e4df*/
case 101: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e4e2*/
return v13; /*0x1015e4e2*/
*a1 = (unsigned __int8)v10[36]; /*0x1015e4f2*/
return 0; /*0x1015e4fc*/
case 102: /*0x1015cd04*/
if ( (v10[59] & 2) == 0 ) /*0x1015e501*/
return -1; /*0x1015e501*/
if ( a6 <= 0x7F ) /*0x1015e50a*/
{
switch ( BYTE1(a5) ) /*0x1015e51d*/
{
case 0: /*0x1015e51d*/
case 1: /*0x1015e51d*/
v113 = 0; /*0x1015e52d*/
v114 = byte_104FE038[a6 & 0x7F] | 0x80; /*0x1015e532*/
v163 = 0; /*0x1015e534*/
for ( mm = 0; mm < 0x10; ++mm ) /*0x1015e53c*/
{
v167[v113] = -117; /*0x1015e540*/
v116 = v113 + 1; /*0x1015e545*/
v167[v116++] = (16 * a5 + mm) | 0x80; /*0x1015e54c*/
v167[v116++] = -106; /*0x1015e555*/
v167[v116] = v114; /*0x1015e55b*/
v113 = v116 + 1; /*0x1015e55f*/
}
v117 = sub_10165180(a1: v167, a2: v113); /*0x1015e56c*/
v118 = *(_BYTE **)(v161 + 36); /*0x1015e575*/
v119 = v117; /*0x1015e57d*/
if ( v118 != nullptr ) /*0x1015e57f*/
{
if ( (unsigned __int8)v118[24] < 4u && v118[16] == (_BYTE)v159 ) /*0x1015e591*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v118[24]); /*0x1015e599*/
sub_10165080(a1: 162, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e5b6*/
}
if ( (unsigned __int8)v118[44] < 4u && v118[36] == (_BYTE)v159 ) /*0x1015e5ce*/
{
sub_10165080(a1: 160, a2: (unsigned __int8)v118[44]); /*0x1015e5d6*/
sub_10165080(a1: 162, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e5f3*/
}
}
v10[37] = a6 & 0x7F; /*0x1015e608*/
return v119; /*0x1015e614*/
case 2: /*0x1015e51d*/
case 6: /*0x1015e51d*/
v120 = *(_DWORD *)(v161 + 36); /*0x1015e619*/
if ( v120 == 0 ) /*0x1015e61e*/
return v13; /*0x1015e61e*/
v121 = *(unsigned __int8 *)(v120 + 24); /*0x1015e624*/
if ( v121 >= 4 ) /*0x1015e62b*/
return v13; /*0x1015e62b*/
sub_10165080(a1: 160, a2: v121); /*0x1015e637*/
sub_10165080(a1: 162, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e654*/
v10[37] = a6 & 0x7F; /*0x1015e66b*/
return 0; /*0x1015e677*/
case 3: /*0x1015e51d*/
sub_10165080(a1: 166, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e688*/
goto LABEL_357; /*0x1015e688*/
case 4: /*0x1015e51d*/
if ( (_BYTE)a5 != 0 ) /*0x1015e6b1*/
sub_10165080(a1: 235, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e6cd*/
else
sub_10165080(a1: 98, a2: (unsigned __int8)byte_104FE038[a6]); /*0x1015e6be*/
LABEL_357:
v10[37] = a6 & 0x7F; /*0x1015e68d*/
return 0; /*0x1015e69a*/
case 8: /*0x1015e51d*/
sub_10190F90(a1: 21, a2: (unsigned __int8)byte_104FE038[a6 & 0x7F]); /*0x1015e6dd*/
v10[37] = a6 & 0x7F; /*0x1015e6f0*/
return 0; /*0x1015e6ff*/
default:
return v13;
}
}
return v13; /*0x1015e50a*/
case 103: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e702*/
return v13; /*0x1015e702*/
*a1 = (unsigned __int8)v10[37]; /*0x1015e712*/
return 0; /*0x1015e71c*/
case 104: /*0x1015cd04*/
if ( BYTE1(a5) != 8 || *(_DWORD *)v10 != 2 ) /*0x1015f125*/
return v13; /*0x1015f125*/
return sub_10190F50(a1: a6); /*0x1015f140*/
case 105: /*0x1015cd04*/
if ( BYTE1(a5) != 8 || a1 == nullptr ) /*0x1015f14e*/
return v13; /*0x1015f14e*/
*a1 = sub_10190F70(); /*0x1015f15b*/
return 0; /*0x1015f169*/
case 112: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e71f*/
return v13; /*0x1015e71f*/
if ( BYTE1(a5) == 6 ) /*0x1015e72c*/
{
switch ( *a1 ) /*0x1015e745*/
{
case 1u: /*0x1015e745*/
case 2u: /*0x1015e745*/
case 3u: /*0x1015e745*/
case 4u: /*0x1015e745*/
if ( (a6 & 1) != 0 ) /*0x1015e74e*/
return -1; /*0x1015e74e*/
v122 = a1[2]; /*0x1015e754*/
if ( v122 >= 0xFA0 && v122 <= 0xBB80 ) /*0x1015e767*/
goto LABEL_371; /*0x1015e767*/
return -2; /*0x1015e767*/
case 5u: /*0x1015e745*/
case 6u: /*0x1015e745*/
if ( dword_10782470 != 35 || a6 < 0x4000 ) /*0x1015e786*/
return -1; /*0x1015e786*/
v123 = a1[2]; /*0x1015e78c*/
if ( v123 > 0x5622 ) /*0x1015e794*/
{
if ( v123 > 0xAC44 ) /*0x1015e7bb*/
{
v124 = v123 == 48000; /*0x1015e7cd*/
}
else
{
if ( v123 == 44100 || v123 == 24000 ) /*0x1015e7c4*/
goto LABEL_371; /*0x1015e7c4*/
v124 = v123 == 32000; /*0x1015e7c6*/
}
}
else
{
if ( v123 == 22050 ) /*0x1015e796*/
goto LABEL_371; /*0x1015e796*/
if ( v123 > 0x2EE0 ) /*0x1015e79d*/
{
v124 = v123 == 16000; /*0x1015e7af*/
}
else
{
if ( v123 == 12000 || v123 == 8000 ) /*0x1015e7a6*/
goto LABEL_371; /*0x1015e7a6*/
v124 = v123 == 11025; /*0x1015e7a8*/
}
}
if ( !v124 ) /*0x1015e7d2*/
return -2; /*0x1015e7e5*/
LABEL_371:
v13 = 0; /*0x1015e76d*/
goto LABEL_402; /*0x1015e76f*/
case 7u: /*0x1015e745*/
case 8u: /*0x1015e745*/
case 9u: /*0x1015e745*/
case 0xAu: /*0x1015e745*/
if ( dword_10782470 != 35 || a6 < 0x4000 ) /*0x1015e7f8*/
return -1; /*0x1015e7f8*/
v125 = a1[2]; /*0x1015e7fe*/
if ( v125 > 0x3E80 ) /*0x1015e806*/
{
if ( v125 == 22050 ) /*0x1015e824*/
goto LABEL_399; /*0x1015e824*/
v126 = v125 == 24000; /*0x1015e826*/
}
else
{
if ( v125 == 16000 || v125 == 8000 || v125 == 11025 ) /*0x1015e816*/
goto LABEL_399; /*0x1015e816*/
v126 = v125 == 12000; /*0x1015e818*/
}
if ( !v126 ) /*0x1015e82b*/
{
v13 = -2; /*0x1015e82d*/
goto LABEL_400; /*0x1015e832*/
}
LABEL_399:
v13 = 0; /*0x1015e834*/
LABEL_400:
if ( a1[1] != 0 ) /*0x1015e83b*/
return -2; /*0x1015e83b*/
if ( v13 < 0 ) /*0x1015e83f*/
return v13; /*0x1015e83f*/
LABEL_402:
if ( a1[1] > 1 ) /*0x1015e849*/
return -2; /*0x1015e849*/
return v13; /*0x1015e849*/
default:
return -2;
}
}
if ( BYTE1(a5) != 7 ) /*0x1015e864*/
return -1; /*0x1015e864*/
if ( dword_10782470 == 34 ) /*0x1015e872*/
{
if ( *a1 >= 2 && *a1 <= 4 ) /*0x1015e87e*/
{
if ( a1[1] != 1 ) /*0x1015e884*/
return -2; /*0x1015e897*/
goto LABEL_414; /*0x1015e884*/
}
}
else
{
if ( dword_10782470 != 35 ) /*0x1015e89b*/
return -1; /*0x1015e990*/
if ( *a1 != 0 && *a1 <= 4 && a1[1] <= 1 ) /*0x1015e8b1*/
{
LABEL_414:
v127 = a1[2]; /*0x1015e8b3*/
if ( v127 > 0x5622 ) /*0x1015e8bc*/
{
if ( v127 > 0xAC44 ) /*0x1015e8f4*/
{
v128 = v127 == 48000; /*0x1015e910*/
}
else
{
if ( v127 == 44100 || v127 == 24000 ) /*0x1015e902*/
return 0; /*0x1015e902*/
v128 = v127 == 32000; /*0x1015e908*/
}
}
else
{
if ( v127 == 22050 ) /*0x1015e8be*/
return 0; /*0x1015e8be*/
if ( v127 <= 0x2EE0 ) /*0x1015e8ca*/
{
if ( v127 != 12000 && v127 != 8000 ) /*0x1015e8d8*/
{
v128 = v127 == 11025; /*0x1015e8de*/
goto LABEL_426; /*0x1015e8e4*/
}
return 0; /*0x1015f1dc*/
}
v128 = v127 == 16000; /*0x1015e8e6*/
}
LABEL_426:
if ( !v128 ) /*0x1015e916*/
return -2; /*0x1015e92d*/
return 0; /*0x1015e916*/
}
}
return -2; /*0x1015e860*/
case 113: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e930*/
return v13; /*0x1015e930*/
if ( BYTE1(a5) == 6 ) /*0x1015e93d*/
{
v129 = *(_DWORD *)(v161 + 36); /*0x1015e943*/
if ( v129 == 0 ) /*0x1015e948*/
return -1; /*0x1015e948*/
v130 = *(unsigned __int8 *)(v129 + 24); /*0x1015e94a*/
if ( v130 < 4 ) /*0x1015e951*/
{
result = sub_1018E900(a1: v130, a2: a1); /*0x1015e959*/
v13 = result; /*0x1015e95e*/
if ( result >= 0 ) /*0x1015e965*/
{
v10[43] = *a1 == 2; /*0x1015e974*/
return result; /*0x1015e980*/
}
}
return v13; /*0x1015e965*/
}
if ( BYTE1(a5) != 8 ) /*0x1015e994*/
return v13; /*0x1015e994*/
return sub_10190D80(a1); /*0x1015e9af*/
case 114: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015e9b2*/
return v13; /*0x1015e9b2*/
if ( BYTE1(a5) != 6 ) /*0x1015e9bf*/
{
if ( BYTE1(a5) != 8 ) /*0x1015e9fa*/
return v13; /*0x1015e9fa*/
goto LABEL_443; /*0x1015e9fa*/
}
v131 = *(_DWORD *)(v161 + 36); /*0x1015e9c5*/
if ( v131 == 0 ) /*0x1015e9ca*/
return v13; /*0x1015e9ca*/
v132 = *(unsigned __int8 *)(v131 + 24); /*0x1015e9d0*/
if ( v132 >= 4 ) /*0x1015e9d7*/
return v13; /*0x1015e9d7*/
goto LABEL_441; /*0x1015e9d7*/
case 115: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015ea18*/
return v13; /*0x1015ea18*/
switch ( BYTE1(a5) ) /*0x1015ea25*/
{
case 6u: /*0x1015ea25*/
v133 = *(_DWORD *)(v161 + 36); /*0x1015ea2b*/
if ( v133 != 0 ) /*0x1015ea30*/
{
v132 = *(unsigned __int8 *)(v133 + 24); /*0x1015ea36*/
if ( v132 < 4 ) /*0x1015ea3d*/
{
LABEL_441:
*a1 = sub_1018E960(a1: v132); /*0x1015e9dd*/
return 0; /*0x1015e9f6*/
}
}
break;
case 7u: /*0x1015ea25*/
*a1 = dword_109F5200; /*0x1015ea6e*/
return 0; /*0x1015ea78*/
case 8u: /*0x1015ea25*/
LABEL_443:
*a1 = sub_10190E10(); /*0x1015ea00*/
return 0; /*0x1015ea15*/
default:
break; /*0x1015ea3d*/
}
return v13; /*0x1015ea3d*/
case 116: /*0x1015cd04*/
if ( *(_DWORD *)v10 == 4 || a1 == nullptr ) /*0x1015eaa4*/
return v13; /*0x1015eaa4*/
switch ( BYTE1(a5) ) /*0x1015eab1*/
{
case 6u: /*0x1015eab1*/
v134 = *(_DWORD *)(v161 + 36); /*0x1015eab7*/
if ( v134 != 0 ) /*0x1015eabc*/
{
v135 = *(unsigned __int8 *)(v134 + 24); /*0x1015eac2*/
if ( v135 < 4 ) /*0x1015eac9*/
return sub_1018E980(a1: v135, a2: a1); /*0x1015eae5*/
}
break;
case 7u: /*0x1015eab1*/
return sub_1015B720(a1); /*0x1015eb00*/
case 8u: /*0x1015eab1*/
return sub_10190E30(a1); /*0x1015eb1f*/
default:
break; /*0x1015f259*/
}
return v13; /*0x1015f259*/
case 117: /*0x1015cd04*/
if ( a5 != 1024 || a1 == nullptr ) /*0x1015eb33*/
return v13; /*0x1015eb33*/
if ( *a1 > 1 ) /*0x1015eb42*/
return -2; /*0x1015eb42*/
if ( a1[1] > 2 ) /*0x1015eb52*/
return -2; /*0x1015eb52*/
if ( a1[2] > 2 ) /*0x1015eb5b*/
return -2; /*0x1015eb5b*/
v136 = a1[3]; /*0x1015eb61*/
if ( v136 > 0xA || v136 == 7 || v136 == 3 || a1[4] > 2 || a1[5] > 1 ) /*0x1015eb8b*/
return -2; /*0x1015eb8b*/
if ( *(_DWORD *)v10 != 2 ) /*0x1015eb94*/
return -1; /*0x1015eb94*/
sub_10165080(a1: 90, a2: a1[3] & 0xF | (unsigned __int8)(16 * (a1[2] & 3 | (4 * ((*(_BYTE *)a1 & 1) == 0))))); /*0x1015ebbb*/
sub_10165080(a1: 92, a2: a1[1] & 3); /*0x1015ebcd*/
sub_10165080(a1: 86, a2: (unsigned __int8)byte_104FDEA1[2 * a1[3]]); /*0x1015ebe1*/
sub_10165080(a1: 87, a2: (unsigned __int8)byte_104FDEA0[2 * a1[3]]); /*0x1015ebf5*/
if ( dword_10782470 == 33 || dword_10782470 == 34 || dword_10782470 == 35 ) /*0x1015ec0f*/
{
v137 = sub_10165100(a1: 244); /*0x1015ec16*/
v138 = a1[5]; /*0x1015ec1e*/
v139 = a1[4] | v137 & 0x30; /*0x1015ec27*/
v166 = v139; /*0x1015ec2b*/
if ( v138 == 1 ) /*0x1015ec2f*/
{
v139 |= 4u; /*0x1015ec31*/
v166 = v139; /*0x1015ec34*/
}
sub_10165080(a1: 244, a2: v139); /*0x1015ec3e*/
}
return 0; /*0x1015ec54*/
case 119: /*0x1015cd04*/
if ( BYTE1(a5) != 5 ) /*0x1015ec5a*/
return v13; /*0x1015ec5a*/
if ( a1 == nullptr ) /*0x1015ec62*/
return v13; /*0x1015ec62*/
if ( *a1 < 0x14 ) /*0x1015ec6d*/
return v13; /*0x1015ec6d*/
if ( *a1 > 0x1388 ) /*0x1015ec78*/
return v13; /*0x1015ec78*/
v140 = a1[1]; /*0x1015ec7e*/
if ( v140 < 0x14 || v140 > 0x1388 ) /*0x1015ec8f*/
return v13; /*0x1015ec8f*/
sub_10165080(a1: 77, a2: a1[2] & 0x7C); /*0x1015eca3*/
sub_10165080(a1: 80, a2: a1[3] & 0x7C); /*0x1015ecb5*/
sub_10159E00(a1: 0); /*0x1015ecbe*/
sub_10159E00(a1: 1); /*0x1015ecc8*/
sub_10165080(a1: 85, a2: 64); /*0x1015ecd1*/
return 0; /*0x1015ece7*/
case 120: /*0x1015cd04*/
if ( BYTE1(a5) != 5 ) /*0x1015eced*/
return v13; /*0x1015eced*/
sub_10165080(a1: 85, a2: 0); /*0x1015ecf7*/
return 0; /*0x1015ed0d*/
case 121: /*0x1015cd04*/
if ( BYTE1(a5) != 8 ) /*0x1015f0fe*/
return v13; /*0x1015f0fe*/
return sub_10190D50(); /*0x1015f115*/
case 126: /*0x1015cd04*/
if ( v10[41] < 0 || *(_DWORD *)v10 != 2 && *(_DWORD *)v10 != 3 || BYTE1(a5) != 1 ) /*0x1015edc5*/
return v13; /*0x1015edc5*/
for ( nn = 0; nn < 4; ++nn ) /*0x1015edcb*/
{
if ( nn != (unsigned __int8)a5 && ((1 << nn) & a6) != 0 ) /*0x1015eddf*/
{
v144 = (char *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD524[nn]; /*0x1015edf4*/
if ( *(_DWORD *)v144 != 2 && *(_DWORD *)v144 != 3 ) /*0x1015ee00*/
return -2; /*0x1015ee00*/
if ( *((_DWORD *)v144 + 16) != *((_DWORD *)v10 + 16) ) /*0x1015ee0c*/
return -2; /*0x1015ee0c*/
v160 = v144[41]; /*0x1015ee15*/
if ( v160 != 1 << nn && v160 != ((unsigned __int8)a5 | 0x80) ) /*0x1015ee2e*/
return -2; /*0x1015eef2*/
}
}
for ( i1 = 0; i1 < 4; ++i1 ) /*0x1015ee3a*/
{
if ( i1 != (unsigned __int8)a5 && ((unsigned __int8)(1 << i1) & (unsigned __int8)v10[41]) != 0 ) /*0x1015ee52*/
{
*((_BYTE *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD524[i1] + 41) = 1 << i1; /*0x1015ee6d*/
v8 = a6; /*0x1015ee71*/
}
}
for ( i2 = 0; i2 < 4; ++i2 ) /*0x1015ee7e*/
{
if ( i2 != (unsigned __int8)a5 && ((1 << i2) & v8) != 0 ) /*0x1015ee8f*/
{
v147 = (char *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD524[i2]; /*0x1015eea4*/
v147[41] = a5 | 0x80; /*0x1015eeab*/
v147[13] = v10[13]; /*0x1015eeb1*/
v147[14] = v10[14]; /*0x1015eeb7*/
v8 = a6; /*0x1015eeba*/
}
}
v10[41] = (1 << a5) | v8 & 0xF; /*0x1015eed3*/
return 0; /*0x1015eee2*/
case 127: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015eef5*/
return v13; /*0x1015eef5*/
v148 = v10[41]; /*0x1015eefb*/
if ( v148 < 0 || BYTE1(a5) != 1 ) /*0x1015ef0b*/
return v13; /*0x1015ef0b*/
*a1 = (unsigned __int8)(v148 & ~(1 << a5)); /*0x1015ef27*/
return 0; /*0x1015ef31*/
case 128: /*0x1015cd04*/
v150 = v10[54]; /*0x1015ef65*/
if ( v150 >= 0 ) /*0x1015ef6a*/
return -1; /*0x1015ef6a*/
v13 = sub_1018B260(a1: 1, a2, a3: v150 & 3, a4: &a6); /*0x1015ef84*/
if ( v13 < 0 ) /*0x1015ef8b*/
return v13; /*0x1015ef8b*/
result = sub_1018B260(a1: 1, a2: 161, a3: v10[54] & 3, a4: &v166); /*0x1015efa6*/
v13 = result; /*0x1015efab*/
if ( result < 0 ) /*0x1015efb2*/
return v13; /*0x1015efb2*/
v10[48] = v166; /*0x1015efbd*/
return result; /*0x1015efc9*/
case 129: /*0x1015cd04*/
case 142: /*0x1015cd04*/
case 144: /*0x1015cd04*/
case 146: /*0x1015cd04*/
v149 = v10[54]; /*0x1015ef34*/
if ( v149 >= 0 ) /*0x1015ef39*/
return -1; /*0x1015ef39*/
return sub_1018B260(a1: 1, a2, a3: v149 & 3, a4: &a6); /*0x1015ef62*/
case 130: /*0x1015cd04*/
case 131: /*0x1015cd04*/
case 132: /*0x1015cd04*/
case 133: /*0x1015cd04*/
case 134: /*0x1015cd04*/
case 135: /*0x1015cd04*/
case 136: /*0x1015cd04*/
case 137: /*0x1015cd04*/
case 138: /*0x1015cd04*/
case 139: /*0x1015cd04*/
case 140: /*0x1015cd04*/
case 141: /*0x1015cd04*/
case 143: /*0x1015cd04*/
case 145: /*0x1015cd04*/
case 147: /*0x1015cd04*/
case 148: /*0x1015cd04*/
case 149: /*0x1015cd04*/
case 150: /*0x1015cd04*/
case 151: /*0x1015cd04*/
case 152: /*0x1015cd04*/
case 153: /*0x1015cd04*/
case 154: /*0x1015cd04*/
case 155: /*0x1015cd04*/
case 156: /*0x1015cd04*/
case 157: /*0x1015cd04*/
case 158: /*0x1015cd04*/
case 159: /*0x1015cd04*/
case 161: /*0x1015cd04*/
case 163: /*0x1015cd04*/
case 176: /*0x1015cd04*/
case 178: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015f070*/
return v13; /*0x1015f070*/
v154 = v10[54]; /*0x1015f078*/
if ( v154 >= 0 ) /*0x1015f07d*/
return -1; /*0x1015f07d*/
return sub_1018B260(a1: 1, a2, a3: v154 & 3, a4: a1); /*0x1015f09f*/
case 160: /*0x1015cd04*/
v151 = v10[54]; /*0x1015efcc*/
if ( v151 >= 0 ) /*0x1015efd1*/
return -1; /*0x1015efd1*/
if ( a6 > 3 ) /*0x1015efda*/
return v13; /*0x1015efda*/
result = sub_1018B260(a1: 1, a2, a3: v151 & 3, a4: &a6); /*0x1015efef*/
v13 = result; /*0x1015eff4*/
if ( result < 0 ) /*0x1015effb*/
return v13; /*0x1015effb*/
v10[48] = a6; /*0x1015f009*/
return result; /*0x1015f015*/
case 162: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015f018*/
return v13; /*0x1015f018*/
v152 = v10[54]; /*0x1015f020*/
if ( v152 >= 0 ) /*0x1015f025*/
return -1; /*0x1015f025*/
v13 = sub_1018B260(a1: 1, a2, a3: v152 & 3, a4: a1); /*0x1015f038*/
if ( v13 < 0 ) /*0x1015f03f*/
return v13; /*0x1015f03f*/
if ( (*a1 & 0x800) == 0 ) /*0x1015f04a*/
return v13; /*0x1015f04a*/
v153 = a1[19]; /*0x1015f050*/
if ( v153 > 3 ) /*0x1015f056*/
return v13; /*0x1015f056*/
v10[48] = v153; /*0x1015f061*/
return v13; /*0x1015f06d*/
case 164: /*0x1015cd04*/
if ( v10[54] >= 0 ) /*0x1015f0a5*/
return -1; /*0x1015f0a5*/
if ( *(_DWORD *)v10 == 4 ) /*0x1015f0af*/
{
sub_10159F00(a1: BYTE1(a5), a2: v163); /*0x1015f0ba*/
result = sub_1018B260(a1: 1, a2, a3: v10[54] & 3, a4: 0); /*0x1015f0cd*/
v10[50] = 0; /*0x1015f0d8*/
}
else
{
v10[50] = 1; /*0x1015f0eb*/
return 0; /*0x1015f0e8*/
}
return result; /*0x1015f0e5*/
case 192: /*0x1015cd04*/
if ( a1 != nullptr ) /*0x1015f22d*/
return sub_1018B260(a1: 1, a2: 176, a3: v10[(a6 & 3) + 54] & 3, a4: a1); /*0x1015f24b*/
return v13; /*0x1015f24b*/
case 256: /*0x1015cd04*/
if ( a1 == nullptr ) /*0x1015f16c*/
return v13; /*0x1015f16c*/
if ( a6 >= 0x400 && a6 <= 0x403 ) /*0x1015f17e*/
{
v155 = (unsigned int *)((char *)&unk_109DB418 + 920 * (unsigned __int8)a5 + 20 * a6 - 20480); /*0x1015f18d*/
*a1 = *v155; /*0x1015f19a*/
a1[1] = v155[1]; /*0x1015f19f*/
a1[2] = v155[2]; /*0x1015f1a5*/
a1[3] = v155[3]; /*0x1015f1ab*/
a1[4] = v155[4]; /*0x1015f1b1*/
*a1 |= (v10[(*v155 & 3) + 54] & 3) << 16; /*0x1015f1cc*/
return 0; /*0x1015f1cc*/
}
result = ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_104FEC30[10 * *((_DWORD *)v10 + 1)])( /*0x1015f1f7*/
a1: &dword_109F20F0[2 * v159],
a2,
a3: a6 & 0x3FF,
a4: a1);
*a1 |= (v10[(*a1 & 3) + 54] & 3) << 16; /*0x1015f220*/
return result; /*0x1015f22a*/
default:
return v13;
}
}
}
return -2; /*0x1015ccd7*/
}
