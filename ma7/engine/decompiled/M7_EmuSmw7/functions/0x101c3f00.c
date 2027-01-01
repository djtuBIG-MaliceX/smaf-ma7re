// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C3F00
// address: 0x101c3f00
// end: 0x101c6922
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C3F00@<eax>(
int a1@<edx>,
unsigned int *a2@<ecx>,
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
unsigned int v156; // [esp-Ch] [ebp-ACh]
int v157; // [esp-8h] [ebp-A8h]
int v158; // [esp-4h] [ebp-A4h]
int v159; // [esp+Ch] [ebp-94h]
char v160; // [esp+13h] [ebp-8Dh]
int v161; // [esp+14h] [ebp-8Ch]
unsigned int v162; // [esp+18h] [ebp-88h] BYREF
int v163; // [esp+1Ch] [ebp-84h]
_DWORD v164[2]; // [esp+20h] [ebp-80h] BYREF
unsigned __int8 v165; // [esp+28h] [ebp-78h]
int v166; // [esp+2Ch] [ebp-74h] BYREF
int v167[5]; // [esp+30h] [ebp-70h] BYREF
_DWORD v168[6]; // [esp+44h] [ebp-5Ch] BYREF
_BYTE v169[64]; // [esp+5Ch] [ebp-44h] BYREF

v8 = a6; /*0x101c3f2d*/
v163 = (unsigned __int8)a5; /*0x101c3f34*/
if ( (unsigned __int8)a5 < 4u && BYTE1(a5) < 0xAu && (BYTE1(a5) != 3 || (_BYTE)a5 == 0) ) /*0x101c3f52*/
{
v9 = (unsigned __int8)byte_105CA0E8[4 * BYTE1(a5) + (unsigned __int8)a5]; /*0x101c3f58*/
v159 = v9; /*0x101c3f66*/
if ( v9 != 255 ) /*0x101c3f6a*/
{
v158 = a3; /*0x101c3f70*/
v10 = (char *)dword_10A4C4E4 + 140 * v9; /*0x101c3f7f*/
v157 = a4; /*0x101c3f8b*/
v161 = dword_10A4C4E0 + 552 * v9; /*0x101c3f95*/
if ( a1 == 5 || a1 == 10 || a1 == 11 || a1 == 81 ) /*0x101c3fa8*/
{
if ( *(_DWORD *)v10 == 0 ) /*0x101c3fdf*/
return -1; /*0x101c3fda*/
}
else if ( a1 != 112 ) /*0x101c3fad*/
{
v11 = *(_DWORD *)v10; /*0x101c3faf*/
if ( *(_DWORD *)v10 != 2 && v11 != 3 && v11 != 4 ) /*0x101c3fbf*/
return -1; /*0x101c3fbf*/
}
v13 = -2; /*0x101c3fea*/
switch ( a1 ) /*0x101c3ffc*/
{
case 5: /*0x101c3ffc*/
if ( BYTE1(a5) == 3 /*0x101c403f*/
|| BYTE1(a5) == 4
|| BYTE1(a5) == 5
|| BYTE1(a5) == 6
|| BYTE1(a5) == 7
|| BYTE1(a5) == 8
|| a2 == nullptr )
{
return v13; /*0x101c403f*/
}
*a2 = *((_DWORD *)v10 + 16); /*0x101c404e*/
return 0; /*0x101c4064*/
case 10: /*0x101c3ffc*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 || a2 == nullptr ) /*0x101c4098*/
return v13; /*0x101c4098*/
v14 = a2[2] == 0; /*0x101c40a1*/
goto LABEL_38; /*0x101c40a3*/
case 11: /*0x101c3ffc*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 ) /*0x101c40d0*/
return v13; /*0x101c40d0*/
v14 = a2 == nullptr; /*0x101c40d6*/
LABEL_38:
if ( v14 ) /*0x101c40d8*/
return v13; /*0x101c40d8*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c4116*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 17: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c63c6*/
return v13; /*0x101c63c6*/
*a2 = (unsigned __int8)v10[13]; /*0x101c63d0*/
return 0; /*0x101c63d2*/
case 33: /*0x101c3ffc*/
if ( a6 > 0x7F || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x101c4134*/
return v13; /*0x101c4134*/
sub_101CC7D0(a1: 29, a2: a6 & 0xFFFFFF7C | 3); /*0x101c414a*/
v10[33] = a6; /*0x101c415e*/
return 0; /*0x101c4176*/
case 34: /*0x101c3ffc*/
if ( a2 == nullptr || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x101c4193*/
return v13; /*0x101c4193*/
*a2 = (unsigned __int8)v10[33]; /*0x101c41a8*/
return 0; /*0x101c41be*/
case 35: /*0x101c3ffc*/
if ( a6 > 0x7F ) /*0x101c41c2*/
return v13; /*0x101c41c2*/
if ( BYTE1(a5) == 0 ) /*0x101c41ce*/
{
v15 = *(_BYTE **)(v161 + 36); /*0x101c41d8*/
if ( v15 != nullptr ) /*0x101c41dd*/
{
v16 = v15[24]; /*0x101c41e3*/
if ( v16 < 4u && v15[16] == (_BYTE)v159 ) /*0x101c41f2*/
{
v17 = v16; /*0x101c41f4*/
v18 = v10[31]; /*0x101c41f7*/
v10[34] = a6; /*0x101c41fb*/
v17 += 168; /*0x101c4206*/
v19 = sub_101BD800(a1: a6, a2: v18); /*0x101c4212*/
v20 = sub_101CC850(a1: v17); /*0x101c4214*/
v162 = v20; /*0x101c421c*/
LOBYTE(v19) = v20 & 3 | v19 & 0x7C; /*0x101c4225*/
sub_101CC7D0(a1: v17, a2: v19); /*0x101c4229*/
LOBYTE(v8) = a6; /*0x101c422e*/
v13 = 0; /*0x101c4238*/
}
v21 = v15[44]; /*0x101c423a*/
if ( v21 < 4u && v15[36] == (_BYTE)v159 ) /*0x101c424d*/
{
v22 = v21; /*0x101c4253*/
v23 = v10[31]; /*0x101c4256*/
v10[34] = v8; /*0x101c425a*/
v22 += 168; /*0x101c4265*/
v24 = sub_101BD800(a1: a6, a2: v23); /*0x101c4271*/
v25 = sub_101CC850(a1: v22); /*0x101c4273*/
v162 = v25; /*0x101c427b*/
LOBYTE(v24) = v25 & 3 | v24 & 0x7C; /*0x101c4284*/
sub_101CC7D0(a1: v22, a2: v24); /*0x101c4288*/
return v13; /*0x101c42a8*/
}
}
return v13; /*0x101c424d*/
}
if ( BYTE1(a5) != 8 ) /*0x101c42ac*/
return v13; /*0x101c42ac*/
v26 = v10[31]; /*0x101c42b2*/
v10[34] = a6; /*0x101c42b6*/
v27 = sub_101BD800(a1: a6, a2: v26); /*0x101c42c1*/
sub_102015F0(a1: v27); /*0x101c42c7*/
return 0; /*0x101c42e9*/
case 36: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c42ec*/
return v13; /*0x101c42ec*/
if ( BYTE1(a5) == 0 ) /*0x101c42f8*/
{
v28 = *(_DWORD *)(v161 + 36); /*0x101c42fe*/
if ( v28 != 0 && *(_BYTE *)(v28 + 24) < 4u && *(_BYTE *)(v28 + 16) == (_BYTE)v159 ) /*0x101c431a*/
{
*a2 = (unsigned __int8)v10[34]; /*0x101c432a*/
return 0; /*0x101c4340*/
}
return v13; /*0x101c431a*/
}
if ( BYTE1(a5) != 8 ) /*0x101c4344*/
return v13; /*0x101c4344*/
*a2 = (unsigned __int8)v10[34]; /*0x101c4350*/
return 0; /*0x101c436a*/
case 37: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c436d*/
return v13; /*0x101c436d*/
if ( BYTE1(a5) != 0 ) /*0x101c437a*/
{
if ( BYTE1(a5) == 1 && *(_BYTE *)a2 <= 0xFu ) /*0x101c4388*/
{
v29 = *((_BYTE *)a2 + 1); /*0x101c438e*/
if ( v29 <= 0x7Fu ) /*0x101c4393*/
{
v13 = sub_101F47A0(a1: v163, a2: -1, a3: *(unsigned __int8 *)a2, a4: v29, a5: v169); /*0x101c43b2*/
if ( v13 >= 0 ) /*0x101c43b9*/
return sub_101CC8D0(a1: v169, a2: v13); /*0x101c43e5*/
}
}
}
else if ( *(_BYTE *)a2 <= 0xFu && *((_BYTE *)a2 + 1) <= 0x7Fu ) /*0x101c43f4*/
{
v10[*(unsigned __int8 *)a2 + 15] = 1; /*0x101c43fd*/
return sub_101F47A0(a1: v163, a2: 0, a3: *(unsigned __int8 *)a2, a4: *((unsigned __int8 *)a2 + 1), a5: v169); /*0x101c4437*/
}
return v13; /*0x101c43b9*/
case 38: /*0x101c3ffc*/
if ( a2 == nullptr || *(_BYTE *)a2 > 0xFu || BYTE1(a5) > 1u ) /*0x101c444f*/
return v13; /*0x101c444f*/
*((_BYTE *)a2 + 1) = sub_101F4830(a1: v163, a2: *(unsigned __int8 *)a2); /*0x101c4468*/
return 0; /*0x101c4483*/
case 39: /*0x101c3ffc*/
v30 = *((_DWORD *)v10 + 16); /*0x101c4484*/
if ( v30 != 0 && a6 > v30 ) /*0x101c448d*/
return v13; /*0x101c448d*/
if ( a6 != 0 ) /*0x101c4495*/
{
if ( (v10[42] & 2) == 0 ) /*0x101c44f3*/
{
v10[42] = 3; /*0x101c44f5*/
v8 = a6; /*0x101c44f9*/
}
*((_DWORD *)v10 + 19) = v8; /*0x101c4500*/
switch ( BYTE1(a5) ) /*0x101c4510*/
{
case 0: /*0x101c4510*/
if ( (v10[42] & 1) == 0 ) /*0x101c451b*/
return 0; /*0x101c451b*/
sub_101CC7D0(a1: 20, a2: 1); /*0x101c4525*/
v31 = *((_DWORD *)v10 + 17); /*0x101c452a*/
if ( a6 <= v31 ) /*0x101c4539*/
v32 = 1; /*0x101c4544*/
else
v32 = (a6 - v31) / *((_DWORD *)v10 + 15); /*0x101c453f*/
v162 = v32; /*0x101c4549*/
sub_101CC7D0(a1: 12, a2: HIBYTE(v32)); /*0x101c4553*/
sub_101CC7D0(a1: 13, a2: HIWORD(v162)); /*0x101c4562*/
sub_101CC7D0(a1: 14, a2: v162 >> 8); /*0x101c4571*/
sub_101CC7D0(a1: 15, a2: v162); /*0x101c457d*/
result = 0; /*0x101c4587*/
break; /*0x101c459f*/
case 1: /*0x101c4510*/
return 0;
case 2: /*0x101c4510*/
case 6: /*0x101c4510*/
v33 = *(_DWORD *)(v161 + 36); /*0x101c45a4*/
if ( v33 == 0 ) /*0x101c45a9*/
return v13; /*0x101c45a9*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x101c45af*/
if ( v34 >= 4 ) /*0x101c45b6*/
return v13; /*0x101c45b6*/
sub_101FF130(a1: v34, a2: a6); /*0x101c45c5*/
result = 0; /*0x101c45cf*/
break; /*0x101c45e7*/
case 8: /*0x101c4510*/
result = sub_10201780(a1: a6); /*0x101c45f0*/
break; /*0x101c4610*/
default:
return v13;
}
}
else
{
if ( BYTE1(a5) == 0 ) /*0x101c449d*/
{
sub_101CC7D0(a1: 12, a2: 0); /*0x101c44a3*/
sub_101CC7D0(a1: 13, a2: 0); /*0x101c44ac*/
sub_101CC7D0(a1: 14, a2: 0); /*0x101c44b5*/
sub_101CC7D0(a1: 15, a2: 0); /*0x101c44be*/
}
v10[42] = 0; /*0x101c44c8*/
*((_DWORD *)v10 + 19) = a6; /*0x101c44d6*/
return 0; /*0x101c44d3*/
}
return result; /*0x101c44ee*/
case 40: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c4613*/
return v13; /*0x101c4613*/
*a2 = *((_DWORD *)v10 + 19); /*0x101c461e*/
return 0; /*0x101c4638*/
case 41: /*0x101c3ffc*/
if ( a6 > 0x190 || a6 < 0x19 ) /*0x101c4647*/
return v13; /*0x101c4647*/
switch ( BYTE1(a5) ) /*0x101c465a*/
{
case 0: /*0x101c465a*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c4676*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
sub_101CC7D0(a1: 8, a2: 4); /*0x101c4681*/
if ( *((_DWORD *)v10 + 15) == 4 ) /*0x101c468f*/
{
v35 = (unsigned __int16)word_105CAD06[a6]; /*0x101c46bd*/
}
else if ( *((_DWORD *)v10 + 15) == 5 ) /*0x101c4692*/
{
v35 = (unsigned __int16)word_105CAFF6[a6]; /*0x101c46ac*/
}
else
{
v35 = (unsigned __int16)word_105CB2E6[a6]; /*0x101c469b*/
}
v162 = v35; /*0x101c46c5*/
sub_101CC7D0(a1: 9, a2: v35 >> 8); /*0x101c46cf*/
sub_101CC7D0(a1: 10, a2: v162); /*0x101c46db*/
*((_DWORD *)v10 + 20) = a6; /*0x101c46ef*/
result = 0; /*0x101c46ec*/
break; /*0x101c4707*/
case 1: /*0x101c465a*/
if ( v10[41] < 0 ) /*0x101c470d*/
return v13; /*0x101c470d*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c4728*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v162 = (unsigned __int8)byte_105CB5EF[a6]; /*0x101c4741*/
sub_101CDAD0(a1: 32, a2: 0); /*0x101c4745*/
for ( i = 0; i < 4; ++i ) /*0x101c474d*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v10[41]) != 0 ) /*0x101c475e*/
{
v37 = 140 * (unsigned __int8)byte_105CA0EC[i]; /*0x101c476f*/
v38 = *(_DWORD *)((char *)dword_10A4C4E4 + v37 + 4); /*0x101c4775*/
v39 = (_DWORD *)((char *)dword_10A4C4E4 + v37); /*0x101c4779*/
v40 = off_105CB874[10 * v38]; /*0x101c477e*/
if ( v40 != nullptr ) /*0x101c4787*/
{
((void (__cdecl *)(int *, unsigned int, int, int))v40)( /*0x101c4796*/
a1: &dword_10A4C4E8[2 * (unsigned __int8)byte_105CA0EC[i]],
a2: v162,
a3: v157,
a4: v158);
v39[31] = v39[31] * v39[15] / v162; /*0x101c47a8*/
v39[15] = v162; /*0x101c47af*/
v39[20] = a6; /*0x101c47b9*/
}
}
}
sub_101CDA30(a1: 32, a2: 0); /*0x101c47c6*/
result = 0; /*0x101c47d0*/
break; /*0x101c47e8*/
case 2: /*0x101c465a*/
case 6: /*0x101c465a*/
v41 = *(_DWORD *)(v161 + 36); /*0x101c47ed*/
if ( v41 == 0 ) /*0x101c47f2*/
return v13; /*0x101c47f2*/
v42 = *(unsigned __int8 *)(v41 + 24); /*0x101c47f8*/
if ( v42 >= 4 ) /*0x101c47ff*/
return v13; /*0x101c47ff*/
result = sub_101FED40(a1: v42, a2: a6); /*0x101c4807*/
v13 = result; /*0x101c480c*/
if ( result < 0 ) /*0x101c4813*/
return v13; /*0x101c4813*/
*((_DWORD *)v10 + 20) = a6; /*0x101c4821*/
break; /*0x101c4839*/
case 8: /*0x101c465a*/
result = sub_102017D0(a1: a6); /*0x101c483b*/
v13 = result; /*0x101c4840*/
if ( result < 0 ) /*0x101c4847*/
return v13; /*0x101c4847*/
*((_DWORD *)v10 + 20) = a6; /*0x101c4854*/
break; /*0x101c486f*/
default:
return v13;
}
return result; /*0x101c486f*/
case 42: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c4872*/
return v13; /*0x101c4872*/
*a2 = *((_DWORD *)v10 + 20); /*0x101c4881*/
return 0; /*0x101c4897*/
case 43: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c489a*/
return v13; /*0x101c489a*/
if ( *(_DWORD *)v10 == 2 ) /*0x101c48a4*/
{
*a2 = 0; /*0x101c48ac*/
return 0; /*0x101c48a8*/
}
else
{
switch ( BYTE1(a5) ) /*0x101c48d4*/
{
case 0: /*0x101c48d4*/
v13 = ((int (__cdecl *)(int *, int, int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c4996*/
a1: &dword_10A4C4E8[2 * v159],
a2: 5,
a3: 1,
a4: a2);
if ( v13 < 0 ) /*0x101c499d*/
return v13; /*0x101c499d*/
v47 = (unsigned __int8)sub_101CC850(a1: 16) << 24; /*0x101c49af*/
v48 = ((unsigned __int8)sub_101CC850(a1: 17) << 16) + v47; /*0x101c49bf*/
v49 = ((unsigned __int8)sub_101CC850(a1: 18) << 8) + v48; /*0x101c49ce*/
v50 = *((_DWORD *)v10 + 17) + ((unsigned __int8)sub_101CC850(a1: 19) + v49) * *((_DWORD *)v10 + 15); /*0x101c49e5*/
if ( *a2 <= v50 ) /*0x101c49ec*/
return v13; /*0x101c49ec*/
*a2 = v50; /*0x101c49f2*/
result = v13; /*0x101c49f4*/
break; /*0x101c4a0c*/
case 1: /*0x101c48d4*/
result = ((int (__cdecl *)(int *, int, int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c493e*/
a1: &dword_10A4C4E8[2 * v159],
a2: 5,
a3: 1,
a4: a2);
v13 = result; /*0x101c4945*/
if ( result < 0 ) /*0x101c494c*/
return v13; /*0x101c494c*/
v46 = *((_DWORD *)v10 + 17); /*0x101c4952*/
if ( *a2 <= v46 ) /*0x101c4957*/
return v13; /*0x101c4957*/
*a2 = v46; /*0x101c4960*/
break; /*0x101c4977*/
case 2: /*0x101c48d4*/
case 6: /*0x101c48d4*/
v43 = *(_DWORD *)(v161 + 36); /*0x101c48df*/
if ( v43 == 0 ) /*0x101c48e4*/
return v13; /*0x101c48e4*/
v44 = *(unsigned __int8 *)(v43 + 24); /*0x101c48ea*/
if ( v44 >= 4 ) /*0x101c48f1*/
return v13; /*0x101c48f1*/
v45 = sub_101FEF20(a1: v44); /*0x101c48f8*/
v13 = v45; /*0x101c48fd*/
if ( v45 < 0 ) /*0x101c4904*/
return v13; /*0x101c4904*/
*a2 = v45; /*0x101c490a*/
result = 0; /*0x101c490e*/
break; /*0x101c4926*/
case 3: /*0x101c48d4*/
case 7: /*0x101c48d4*/
*a2 = *((_DWORD *)v10 + 17); /*0x101c4a12*/
result = 0; /*0x101c4a14*/
break; /*0x101c4a2c*/
case 8: /*0x101c48d4*/
v51 = sub_102015C0(); /*0x101c4a2d*/
v13 = v51; /*0x101c4a32*/
if ( v51 < 0 ) /*0x101c4a36*/
return v13; /*0x101c4a36*/
*a2 = v51; /*0x101c4a3c*/
result = 0; /*0x101c4a40*/
break; /*0x101c4a58*/
default:
return v13;
}
}
return result; /*0x101c48c6*/
case 44: /*0x101c3ffc*/
if ( a6 > 0x7F ) /*0x101c4a5c*/
return v13; /*0x101c4a5c*/
switch ( BYTE1(a5) ) /*0x101c4a6f*/
{
case 0: /*0x101c4a6f*/
case 1: /*0x101c4a6f*/
v55 = sub_101F4640(a1: v163, a2: -1, a3: a6, a4: v169); /*0x101c4afc*/
v13 = v55; /*0x101c4b01*/
if ( v55 < 0 ) /*0x101c4b08*/
return v13; /*0x101c4b08*/
v13 = sub_101CC8D0(a1: v169, a2: v55); /*0x101c4b19*/
if ( v13 == 0 ) /*0x101c4b20*/
v10[31] = a6; /*0x101c4b29*/
v163 = *(_DWORD *)(v161 + 36); /*0x101c4b35*/
v56 = v163; /*0x101c4b30*/
if ( v163 != 0 ) /*0x101c4b39*/
{
v57 = *(_BYTE *)(v163 + 24); /*0x101c4b3f*/
if ( v57 < 4u && *(_BYTE *)(v163 + 16) == (_BYTE)v159 ) /*0x101c4b4d*/
{
v58 = v57 + 168; /*0x101c4b5a*/
v59 = sub_101BD800(a1: v10[34], a2: v10[31]); /*0x101c4b66*/
v60 = sub_101CC850(a1: v58); /*0x101c4b68*/
v162 = v60; /*0x101c4b70*/
LOBYTE(v59) = v60 & 3 | v59 & 0x7C; /*0x101c4b79*/
sub_101CC7D0(a1: v58, a2: v59); /*0x101c4b7d*/
v56 = v163; /*0x101c4b82*/
}
v61 = *(_BYTE *)(v56 + 44); /*0x101c4b89*/
if ( v61 < 4u && *(_BYTE *)(v56 + 36) == (_BYTE)v159 ) /*0x101c4b9b*/
{
v62 = v61 + 168; /*0x101c4bac*/
v63 = sub_101BD800(a1: v10[34], a2: v10[31]); /*0x101c4bb8*/
v64 = sub_101CC850(a1: v62); /*0x101c4bba*/
v162 = v64; /*0x101c4bc2*/
LOBYTE(v63) = v64 & 3 | v63 & 0x7C; /*0x101c4bcb*/
sub_101CC7D0(a1: v62, a2: v63); /*0x101c4bcf*/
}
}
goto LABEL_147; /*0x101c4bd7*/
case 2: /*0x101c4a6f*/
case 6: /*0x101c4a6f*/
v52 = *(_DWORD *)(v161 + 36); /*0x101c4a7a*/
if ( v52 == 0 ) /*0x101c4a7f*/
return v13; /*0x101c4a7f*/
v53 = *(unsigned __int8 *)(v52 + 24); /*0x101c4a85*/
if ( v53 >= 4 ) /*0x101c4a8c*/
return v13; /*0x101c4a8c*/
v13 = sub_101FEE00(a1: v53, a2: a6); /*0x101c4a9c*/
goto LABEL_147; /*0x101c4a9c*/
case 3: /*0x101c4a6f*/
v65 = sub_101F4640(a1: 8, a2: -1, a3: a6, a4: v169); /*0x101c4be6*/
v13 = v65; /*0x101c4beb*/
if ( v65 < 0 ) /*0x101c4bf2*/
return v13; /*0x101c4bf2*/
v13 = sub_101CC8D0(a1: v169, a2: v65); /*0x101c4c03*/
if ( v13 != 0 ) /*0x101c4c0a*/
return v13; /*0x101c4c0a*/
v10[31] = a6; /*0x101c4c17*/
goto LABEL_147; /*0x101c4c1a*/
case 4: /*0x101c4a6f*/
if ( (_BYTE)a5 != 0 ) /*0x101c4c21*/
v66 = sub_101F4640(a1: 11, a2: -1, a3: a6, a4: v169); /*0x101c4c39*/
else
v66 = sub_101F4640(a1: 9, a2: -1, a3: a6, a4: v169); /*0x101c4c2d*/
v13 = v66; /*0x101c4c3e*/
if ( v66 < 0 ) /*0x101c4c45*/
return v13; /*0x101c4c45*/
v13 = sub_101CC8D0(a1: v169, a2: v66); /*0x101c4c56*/
if ( v13 != 0 ) /*0x101c4c5d*/
return v13; /*0x101c4c5d*/
v10[31] = a6; /*0x101c4c6a*/
LABEL_147:
if ( v13 == 0 ) /*0x101c4aa0*/
goto LABEL_148; /*0x101c4aa0*/
return v13; /*0x101c4aa0*/
case 5: /*0x101c4a6f*/
sub_101CC7D0(a1: 84, a2: a6 & 0xFFFFFF7C); /*0x101c4c7a*/
v10[31] = a6; /*0x101c4c89*/
v13 = 0; /*0x101c4c8c*/
goto LABEL_148; /*0x101c4c8e*/
case 8: /*0x101c4a6f*/
v10[31] = a6; /*0x101c4c93*/
v67 = sub_101BD800(a1: v10[34], a2: a6); /*0x101c4ca2*/
sub_102015F0(a1: v67); /*0x101c4ca8*/
v13 = 0; /*0x101c4cb0*/
LABEL_148:
v54 = v10[59]; /*0x101c4aa6*/
if ( v54 != 1 && v54 != 2 ) /*0x101c4aaf*/
return v13; /*0x101c4aaf*/
v162 = (unsigned __int8)byte_105CAC80[a6]; /*0x101c4aca*/
result = sub_101F7950(a1: 0, a2: &v162); /*0x101c4ace*/
break; /*0x101c4aee*/
default:
return v13;
}
return result; /*0x101c4aee*/
case 45: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c4cb9*/
return v13; /*0x101c4cb9*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x101c4ccb*/
{
*a2 = (unsigned __int8)v10[31]; /*0x101c4cd3*/
return 0; /*0x101c4ced*/
}
v68 = *(_DWORD *)(v161 + 36); /*0x101c4cf2*/
if ( v68 == 0 ) /*0x101c4cf7*/
return v13; /*0x101c4cf7*/
v69 = *(unsigned __int8 *)(v68 + 24); /*0x101c4cfd*/
if ( v69 >= 4 ) /*0x101c4d04*/
return v13; /*0x101c4d04*/
v70 = sub_101FEE50(a1: v69); /*0x101c4d0b*/
v13 = v70; /*0x101c4d10*/
if ( v70 < 0 ) /*0x101c4d17*/
return v13; /*0x101c4d17*/
*a2 = v70; /*0x101c4d1d*/
return 0; /*0x101c4d39*/
case 46: /*0x101c3ffc*/
switch ( BYTE1(a5) ) /*0x101c4d47*/
{
case 0: /*0x101c4d47*/
case 1: /*0x101c4d47*/
if ( a6 > 0x7F ) /*0x101c4da0*/
return v13; /*0x101c4da0*/
v13 = sub_100B5AC0(a1: v163, a2: a6, a3: v169); /*0x101c4db6*/
if ( v13 < 0 ) /*0x101c4dbd*/
return v13; /*0x101c4dbd*/
v73 = *(_BYTE **)(v161 + 36); /*0x101c4dc7*/
v74 = v13; /*0x101c4dcc*/
if ( v73 == nullptr ) /*0x101c4dce*/
goto LABEL_197; /*0x101c4dce*/
v75 = (unsigned __int8)v73[24]; /*0x101c4dd0*/
if ( v75 < 4 && v73[16] == (_BYTE)v159 ) /*0x101c4de0*/
{
v76 = sub_100B5AC0(a1: v75 + 4, a2: a6, a3: &v169[v13]); /*0x101c4df3*/
v13 = v76; /*0x101c4df8*/
if ( v76 < 0 ) /*0x101c4dff*/
return v13; /*0x101c4dff*/
v74 += v76; /*0x101c4e05*/
}
v77 = (unsigned __int8)v73[44]; /*0x101c4e07*/
if ( v77 < 4 && v73[36] == (_BYTE)v159 ) /*0x101c4e17*/
{
v78 = sub_100B5AC0(a1: v77 + 4, a2: a6, a3: &v169[v74]); /*0x101c4e2a*/
v13 = v78; /*0x101c4e2f*/
if ( v78 < 0 ) /*0x101c4e36*/
return v13; /*0x101c4e36*/
v74 += v78; /*0x101c4e3c*/
}
LABEL_197:
if ( v74 == 0 ) /*0x101c4e40*/
return v13; /*0x101c4e40*/
result = sub_101CC8D0(a1: v169, a2: v74); /*0x101c4e47*/
LABEL_202:
v13 = result; /*0x101c4e77*/
if ( result != 0 ) /*0x101c4e7e*/
return v13; /*0x101c4e7e*/
v10[32] = a6; /*0x101c4e8c*/
break; /*0x101c4ea4*/
case 2: /*0x101c4d47*/
case 6: /*0x101c4d47*/
if ( a6 > 0x7F && a6 != 255 ) /*0x101c4d58*/
return v13; /*0x101c4d58*/
v71 = *(_DWORD *)(v161 + 36); /*0x101c4d62*/
if ( v71 == 0 ) /*0x101c4d67*/
return v13; /*0x101c4d67*/
v72 = *(unsigned __int8 *)(v71 + 24); /*0x101c4d6d*/
if ( v72 >= 4 ) /*0x101c4d74*/
return v13; /*0x101c4d74*/
return sub_101FEE80(a1: v72, a2: a6); /*0x101c4d9c*/
case 3: /*0x101c4d47*/
if ( a6 > 0x7F ) /*0x101c4e4c*/
return v13; /*0x101c4e4c*/
v79 = sub_100B5AC0(a1: 8, a2: a6, a3: v169); /*0x101c4e5a*/
v13 = v79; /*0x101c4e5f*/
if ( v79 < 0 ) /*0x101c4e66*/
return v13; /*0x101c4e66*/
result = sub_101CC8D0(a1: v169, a2: v79); /*0x101c4e72*/
goto LABEL_202; /*0x101c4e72*/
case 4: /*0x101c4d47*/
if ( a6 > 0x7F && a6 != 255 ) /*0x101c4eaf*/
return v13; /*0x101c4eaf*/
v156 = a6 & 0xFFFFFFFC; /*0x101c4eba*/
if ( (_BYTE)a5 != 0 ) /*0x101c4ebb*/
sub_101CC7D0(a1: 232, a2: v156); /*0x101c4ef1*/
else
sub_101CC7D0(a1: 95, a2: v156); /*0x101c4ebf*/
v10[32] = a6; /*0x101c4ed3*/
return 0; /*0x101c4eeb*/
case 5: /*0x101c4d47*/
if ( a6 > 0x7F && a6 != 255 ) /*0x101c4f28*/
return v13; /*0x101c4f28*/
sub_101CC7D0(a1: 83, a2: a6 & 0xFFFFFFFC); /*0x101c4f34*/
v10[32] = a6; /*0x101c4f45*/
return 0; /*0x101c4f60*/
case 8: /*0x101c4d47*/
if ( a6 > 0x7F && a6 != 255 ) /*0x101c4f6b*/
return v13; /*0x101c4f6b*/
sub_10201600(a1: a6); /*0x101c4f72*/
v10[32] = a6; /*0x101c4f86*/
return 0; /*0x101c4f9e*/
default:
return v13;
}
return result; /*0x101c4ea4*/
case 47: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c4fa1*/
return v13; /*0x101c4fa1*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x101c4fb3*/
{
*a2 = (unsigned __int8)v10[32]; /*0x101c4fbf*/
return 0; /*0x101c4fd5*/
}
v80 = *(_DWORD *)(v161 + 36); /*0x101c4fda*/
if ( v80 == 0 ) /*0x101c4fdf*/
return v13; /*0x101c4fdf*/
v81 = *(unsigned __int8 *)(v80 + 24); /*0x101c4fe5*/
if ( v81 >= 4 ) /*0x101c4fec*/
return v13; /*0x101c4fec*/
v82 = sub_101FEEF0(a1: v81); /*0x101c4ff3*/
v13 = v82; /*0x101c4ff8*/
if ( v82 < 0 ) /*0x101c4fff*/
return v13; /*0x101c4fff*/
*a2 = v82; /*0x101c5005*/
return 0; /*0x101c5021*/
case 48: /*0x101c3ffc*/
if ( (int)a6 > 12 || (int)a6 < -12 ) /*0x101c502e*/
return v13; /*0x101c502e*/
if ( BYTE1(a5) <= 1u ) /*0x101c503b*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c50e6*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v84 = sub_10259C70(a1: v163, a2: byte_105CAD18[2 * a6], a3: byte_105CAD19[2 * a6], a4: v169); /*0x101c5110*/
v13 = v84; /*0x101c5115*/
if ( v84 >= 0 ) /*0x101c511c*/
{
v13 = sub_101CC8D0(a1: v169, a2: v84); /*0x101c512d*/
if ( v13 == 0 ) /*0x101c5134*/
{
v10[38] = a6; /*0x101c5141*/
return 0; /*0x101c515c*/
}
}
}
else if ( BYTE1(a5) == 3 ) /*0x101c5044*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c505f*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v83 = sub_10259C70(a1: 8, a2: byte_105CAD18[2 * a6], a3: byte_105CAD19[2 * a6], a4: v169); /*0x101c5086*/
v13 = v83; /*0x101c508b*/
if ( v83 >= 0 ) /*0x101c5092*/
{
result = sub_101CC8D0(a1: v169, a2: v83); /*0x101c509e*/
v13 = result; /*0x101c50a3*/
if ( result == 0 ) /*0x101c50aa*/
{
v10[38] = a6; /*0x101c50b8*/
return result; /*0x101c50d0*/
}
}
}
return v13; /*0x101c50aa*/
case 49: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c515f*/
return v13; /*0x101c515f*/
*a2 = v10[38]; /*0x101c516f*/
return 0; /*0x101c5185*/
case 50: /*0x101c3ffc*/
case 51: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5188*/
return v13; /*0x101c5188*/
v85 = off_105CB878[10 * *((_DWORD *)v10 + 1)]; /*0x101c5195*/
if ( v85 == nullptr ) /*0x101c519e*/
return v13; /*0x101c519e*/
return ((int (__cdecl *)(int *, int, _DWORD, unsigned int *))v85)( /*0x101c51d1*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: 0,
a4: a2);
case 52: /*0x101c3ffc*/
if ( v10[41] < 0 && BYTE1(a5) == 1 ) /*0x101c6368*/
return v13; /*0x101c6368*/
v10[13] = a6; /*0x101c636e*/
v10[14] = a6; /*0x101c637c*/
if ( BYTE1(a5) == 1 ) /*0x101c637f*/
{
for ( j = 0; j < 4; ++j ) /*0x101c6385*/
{
if ( j != (unsigned __int8)a5 && ((unsigned __int8)(1 << j) & (unsigned __int8)v10[41]) != 0 ) /*0x101c6396*/
{
v142 = (char *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0EC[j]; /*0x101c63ab*/
v142[13] = v10[13]; /*0x101c63b0*/
v142[14] = v10[14]; /*0x101c63b6*/
}
}
}
return 0; /*0x101c63bd*/
case 53: /*0x101c3ffc*/
switch ( BYTE1(a5) ) /*0x101c51e6*/
{
case 0: /*0x101c51e6*/
case 1: /*0x101c51e6*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x101c51f0*/
return v13; /*0x101c51f0*/
v86 = off_105CB878[10 * *((_DWORD *)v10 + 1)]; /*0x101c51fd*/
if ( v86 == nullptr ) /*0x101c5206*/
return v13; /*0x101c5206*/
result = ((int (__cdecl *)(int *, int, unsigned int, _DWORD))v86)( /*0x101c521c*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: 0);
break; /*0x101c5239*/
case 2: /*0x101c51e6*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x101c523d*/
return v13; /*0x101c523d*/
v87 = *(_DWORD *)(v161 + 36); /*0x101c5247*/
if ( v87 == 0 ) /*0x101c524c*/
return v13; /*0x101c524c*/
v88 = *(unsigned __int8 *)(v87 + 24); /*0x101c5252*/
if ( v88 >= 4 ) /*0x101c5259*/
return v13; /*0x101c5259*/
sub_101FF150(a1: v88, a2: a6); /*0x101c5261*/
result = 0; /*0x101c526b*/
break; /*0x101c5283*/
case 8: /*0x101c51e6*/
result = sub_102017A0(a1: a6); /*0x101c5285*/
break; /*0x101c52a5*/
default:
return v13;
}
return result; /*0x101c52a5*/
case 54: /*0x101c3ffc*/
v89 = off_105CB878[10 * *((_DWORD *)v10 + 1)]; /*0x101c52ac*/
if ( v89 == nullptr ) /*0x101c52b5*/
return -1; /*0x101c52b5*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, int *))v89)( /*0x101c52d0*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: v167);
if ( v13 < 0 ) /*0x101c52d7*/
return v13; /*0x101c52d7*/
v164[0] = 0; /*0x101c52e3*/
v165 = 0; /*0x101c52eb*/
if ( BYTE1(a5) == 0 ) /*0x101c52f0*/
{
sub_102009B0(a1: v164); /*0x101c52f7*/
if ( v164[0] == 0 ) /*0x101c5305*/
return -1; /*0x101c5305*/
for ( k = 0; k < *((_DWORD *)v10 + 25); ++k ) /*0x101c5312*/
*(_BYTE *)(k + v164[0]) = *(_BYTE *)(k + *((_DWORD *)v10 + 24)); /*0x101c531e*/
}
v13 = sub_101BD9A0(a1: a5, a2: v167[0], a3: -1, a4: v167[2], a5: v167[3], a6: v167[4]); /*0x101c5329*/
if ( BYTE1(a5) != 0 ) /*0x101c5355*/
return v13; /*0x101c5355*/
for ( m = 0; m < *((_DWORD *)v10 + 25); ++m ) /*0x101c5362*/
*(_BYTE *)(m + *((_DWORD *)v10 + 24)) = *(_BYTE *)(m + v164[0]); /*0x101c536e*/
goto LABEL_257; /*0x101c5377*/
case 55: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c53a2*/
return v13; /*0x101c53a2*/
if ( off_105CB878[10 * *((_DWORD *)v10 + 1)] == nullptr ) /*0x101c53b7*/
return -1; /*0x101c53b7*/
v168[0] = a2; /*0x101c53bd*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, _DWORD *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c53e1*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: v168);
if ( v13 < 0 ) /*0x101c53e8*/
return v13; /*0x101c53e8*/
v164[0] = 0; /*0x101c53f4*/
v165 = 0; /*0x101c53fc*/
if ( BYTE1(a5) == 0 ) /*0x101c5401*/
{
sub_102009B0(a1: v164); /*0x101c5408*/
if ( v164[0] == 0 ) /*0x101c5416*/
return -1; /*0x101c5416*/
for ( n = 0; n < *((_DWORD *)v10 + 25); ++n ) /*0x101c5423*/
*(_BYTE *)(n + v164[0]) = *(_BYTE *)(n + *((_DWORD *)v10 + 24)); /*0x101c542f*/
}
v13 = sub_101BD9A0(a1: a5, a2: v168[1], a3: -1, a4: v168[3], a5: v168[4], a6: v168[5]); /*0x101c543a*/
if ( BYTE1(a5) != 0 ) /*0x101c5466*/
return v13; /*0x101c5466*/
for ( ii = 0; ii < *((_DWORD *)v10 + 25); ++ii ) /*0x101c5473*/
*(_BYTE *)(ii + *((_DWORD *)v10 + 24)) = *(_BYTE *)(ii + v164[0]); /*0x101c547f*/
LABEL_257:
sub_10200A10(a1: v165); /*0x101c5379*/
return v13; /*0x101c539f*/
case 56: /*0x101c3ffc*/
if ( *((_DWORD *)v10 + 1) != 2 || a6 != 0 && a6 != 20 ) /*0x101c54c2*/
return v13; /*0x101c54c2*/
v10[12] = a6; /*0x101c54ca*/
return 0; /*0x101c54e5*/
case 64: /*0x101c3ffc*/
case 65: /*0x101c3ffc*/
case 80: /*0x101c3ffc*/
case 81: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c54e8*/
return v13; /*0x101c54e8*/
v94 = off_105CB878[10 * *((_DWORD *)v10 + 1)]; /*0x101c54f5*/
if ( v94 == nullptr ) /*0x101c54fe*/
return v13; /*0x101c54fe*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))v94)( /*0x101c5530*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 96: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5533*/
return v13; /*0x101c5533*/
if ( v10[58] != 2 ) /*0x101c553d*/
return -1; /*0x101c553d*/
if ( *a2 != 0 ) /*0x101c5543*/
{
if ( *a2 == 1 ) /*0x101c5550*/
*a2 = 131390; /*0x101c5552*/
}
else
{
*a2 = 131358; /*0x101c5545*/
}
return sub_101F99A0(a1: 0, a2: *a2, a3: a2[1], a4: a2[2]); /*0x101c5585*/
case 97: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5588*/
return v13; /*0x101c5588*/
if ( v10[58] != 2 ) /*0x101c5592*/
return -1; /*0x101c5594*/
if ( *a2 != 0 ) /*0x101c55b4*/
{
if ( *a2 == 1 ) /*0x101c55c1*/
*a2 = 131390; /*0x101c55c3*/
}
else
{
*a2 = 131358; /*0x101c55b6*/
}
return sub_101F99A0(a1: 1, a2: *a2, a3: a2[1], a4: a2[2]); /*0x101c55af*/
case 98: /*0x101c3ffc*/
if ( (v10[58] & 2) == 0 && (v10[59] & 2) == 0 ) /*0x101c5601*/
return -1; /*0x101c5601*/
if ( a6 > 0x7F ) /*0x101c560a*/
return v13; /*0x101c560a*/
switch ( BYTE1(a5) ) /*0x101c561d*/
{
case 0: /*0x101c561d*/
case 1: /*0x101c561d*/
v95 = 0; /*0x101c562d*/
v96 = byte_105CAC00[a6 & 0x7F] | 0x80; /*0x101c5632*/
v163 = 0; /*0x101c5634*/
for ( jj = 0; jj < 0x10; ++jj ) /*0x101c563c*/
{
v169[v95] = -117; /*0x101c5640*/
v98 = v95 + 1; /*0x101c5645*/
v169[v98++] = (16 * a5 + jj) | 0x80; /*0x101c564c*/
v169[v98++] = -105; /*0x101c5655*/
v169[v98] = v96; /*0x101c565b*/
v95 = v98 + 1; /*0x101c565f*/
}
v99 = sub_101CC8D0(a1: v169, a2: v95); /*0x101c566c*/
v100 = *(_BYTE **)(v161 + 36); /*0x101c5675*/
v101 = v99; /*0x101c567d*/
if ( v100 != nullptr ) /*0x101c567f*/
{
if ( (unsigned __int8)v100[24] < 4u && v100[16] == (_BYTE)v159 ) /*0x101c5691*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v100[24]); /*0x101c5699*/
sub_101CC7D0(a1: 163, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c56b6*/
}
if ( (unsigned __int8)v100[44] < 4u && v100[36] == (_BYTE)v159 ) /*0x101c56ce*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v100[44]); /*0x101c56d6*/
sub_101CC7D0(a1: 163, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c56f3*/
}
}
v10[35] = a6 & 0x7F; /*0x101c5708*/
return v101; /*0x101c5720*/
case 2: /*0x101c561d*/
case 6: /*0x101c561d*/
v102 = *(_DWORD *)(v161 + 36); /*0x101c5725*/
if ( v102 == 0 ) /*0x101c572a*/
return v13; /*0x101c572a*/
v103 = *(unsigned __int8 *)(v102 + 24); /*0x101c5730*/
if ( v103 >= 4 ) /*0x101c5737*/
return v13; /*0x101c5737*/
sub_101CC7D0(a1: 160, a2: v103); /*0x101c5743*/
sub_101CC7D0(a1: 163, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5760*/
v10[35] = a6 & 0x7F; /*0x101c5777*/
return 0; /*0x101c578f*/
case 3: /*0x101c561d*/
sub_101CC7D0(a1: 167, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c57a0*/
goto LABEL_312; /*0x101c57a0*/
case 4: /*0x101c561d*/
if ( (_BYTE)a5 != 0 ) /*0x101c57a7*/
sub_101CC7D0(a1: 236, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c57c3*/
else
sub_101CC7D0(a1: 99, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c57b4*/
LABEL_312:
v10[35] = a6 & 0x7F; /*0x101c57c8*/
result = 0; /*0x101c57d7*/
break; /*0x101c57f2*/
case 8: /*0x101c561d*/
sub_10201820(a1: 22, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5801*/
v10[35] = a6 & 0x7F; /*0x101c5814*/
result = 0; /*0x101c5817*/
break; /*0x101c582f*/
default:
return v13;
}
return result; /*0x101c582f*/
case 99: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5832*/
return v13; /*0x101c5832*/
*a2 = (unsigned __int8)v10[35]; /*0x101c5842*/
return 0; /*0x101c5858*/
case 100: /*0x101c3ffc*/
if ( (v10[58] & 2) == 0 ) /*0x101c585d*/
return -1; /*0x101c585d*/
if ( a6 > 0x7F ) /*0x101c5866*/
return v13; /*0x101c5866*/
switch ( BYTE1(a5) ) /*0x101c5879*/
{
case 0: /*0x101c5879*/
case 1: /*0x101c5879*/
v104 = 0; /*0x101c5889*/
v105 = byte_105CAC00[a6 & 0x7F] | 0x80; /*0x101c588e*/
v163 = 0; /*0x101c5890*/
for ( kk = 0; kk < 0x10; ++kk ) /*0x101c5898*/
{
v169[v104] = -117; /*0x101c58a0*/
v107 = v104 + 1; /*0x101c58a5*/
v169[v107++] = (16 * a5 + kk) | 0x80; /*0x101c58ac*/
v169[v107++] = -107; /*0x101c58b5*/
v169[v107] = v105; /*0x101c58bb*/
v104 = v107 + 1; /*0x101c58bf*/
}
v108 = sub_101CC8D0(a1: v169, a2: v104); /*0x101c58cc*/
v109 = *(_BYTE **)(v161 + 36); /*0x101c58d5*/
v110 = v108; /*0x101c58dd*/
if ( v109 != nullptr ) /*0x101c58df*/
{
if ( (unsigned __int8)v109[24] < 4u && v109[16] == (_BYTE)v159 ) /*0x101c58f1*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v109[24]); /*0x101c58f9*/
sub_101CC7D0(a1: 161, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5916*/
}
if ( (unsigned __int8)v109[44] < 4u && v109[36] == (_BYTE)v159 ) /*0x101c592e*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v109[44]); /*0x101c5936*/
sub_101CC7D0(a1: 161, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5953*/
}
}
v10[36] = a6 & 0x7F; /*0x101c5968*/
return v110; /*0x101c5980*/
case 2: /*0x101c5879*/
case 6: /*0x101c5879*/
v111 = *(_DWORD *)(v161 + 36); /*0x101c5985*/
if ( v111 == 0 ) /*0x101c598a*/
return v13; /*0x101c598a*/
v112 = *(unsigned __int8 *)(v111 + 24); /*0x101c5990*/
if ( v112 >= 4 ) /*0x101c5997*/
return v13; /*0x101c5997*/
sub_101CC7D0(a1: 160, a2: v112); /*0x101c59a3*/
sub_101CC7D0(a1: 161, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c59c0*/
v10[36] = a6 & 0x7F; /*0x101c59d7*/
return 0; /*0x101c59ef*/
case 3: /*0x101c5879*/
sub_101CC7D0(a1: 165, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5a00*/
goto LABEL_336; /*0x101c5a00*/
case 4: /*0x101c5879*/
if ( (_BYTE)a5 != 0 ) /*0x101c5a07*/
sub_101CC7D0(a1: 234, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c5a23*/
else
sub_101CC7D0(a1: 97, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c5a14*/
LABEL_336:
v10[36] = a6 & 0x7F; /*0x101c5a28*/
result = 0; /*0x101c5a37*/
break; /*0x101c5a52*/
case 8: /*0x101c5879*/
sub_10201820(a1: 20, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5a61*/
v10[36] = a6 & 0x7F; /*0x101c5a74*/
result = 0; /*0x101c5a77*/
break; /*0x101c5a8f*/
default:
return v13;
}
return result; /*0x101c5a8f*/
case 101: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5a92*/
return v13; /*0x101c5a92*/
*a2 = (unsigned __int8)v10[36]; /*0x101c5aa2*/
return 0; /*0x101c5ab8*/
case 102: /*0x101c3ffc*/
if ( (v10[59] & 2) == 0 ) /*0x101c5abd*/
return -1; /*0x101c5abd*/
if ( a6 > 0x7F ) /*0x101c5ac6*/
return v13; /*0x101c5ac6*/
switch ( BYTE1(a5) ) /*0x101c5ad9*/
{
case 0: /*0x101c5ad9*/
case 1: /*0x101c5ad9*/
v113 = 0; /*0x101c5ae9*/
v114 = byte_105CAC00[a6 & 0x7F] | 0x80; /*0x101c5aee*/
v163 = 0; /*0x101c5af0*/
for ( mm = 0; mm < 0x10; ++mm ) /*0x101c5af8*/
{
v169[v113] = -117; /*0x101c5b00*/
v116 = v113 + 1; /*0x101c5b05*/
v169[v116++] = (16 * a5 + mm) | 0x80; /*0x101c5b0c*/
v169[v116++] = -106; /*0x101c5b15*/
v169[v116] = v114; /*0x101c5b1b*/
v113 = v116 + 1; /*0x101c5b1f*/
}
v117 = sub_101CC8D0(a1: v169, a2: v113); /*0x101c5b2c*/
v118 = *(_BYTE **)(v161 + 36); /*0x101c5b35*/
v119 = v117; /*0x101c5b3d*/
if ( v118 != nullptr ) /*0x101c5b3f*/
{
if ( (unsigned __int8)v118[24] < 4u && v118[16] == (_BYTE)v159 ) /*0x101c5b51*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v118[24]); /*0x101c5b59*/
sub_101CC7D0(a1: 162, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5b76*/
}
if ( (unsigned __int8)v118[44] < 4u && v118[36] == (_BYTE)v159 ) /*0x101c5b8e*/
{
sub_101CC7D0(a1: 160, a2: (unsigned __int8)v118[44]); /*0x101c5b96*/
sub_101CC7D0(a1: 162, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5bb3*/
}
}
v10[37] = a6 & 0x7F; /*0x101c5bc8*/
return v119; /*0x101c5be0*/
case 2: /*0x101c5ad9*/
case 6: /*0x101c5ad9*/
v120 = *(_DWORD *)(v161 + 36); /*0x101c5be5*/
if ( v120 == 0 ) /*0x101c5bea*/
return v13; /*0x101c5bea*/
v121 = *(unsigned __int8 *)(v120 + 24); /*0x101c5bf0*/
if ( v121 >= 4 ) /*0x101c5bf7*/
return v13; /*0x101c5bf7*/
sub_101CC7D0(a1: 160, a2: v121); /*0x101c5c03*/
sub_101CC7D0(a1: 162, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5c20*/
v10[37] = a6 & 0x7F; /*0x101c5c37*/
return 0; /*0x101c5c4f*/
case 3: /*0x101c5ad9*/
sub_101CC7D0(a1: 166, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5c60*/
goto LABEL_357; /*0x101c5c60*/
case 4: /*0x101c5ad9*/
if ( (_BYTE)a5 != 0 ) /*0x101c5c95*/
sub_101CC7D0(a1: 235, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c5cb1*/
else
sub_101CC7D0(a1: 98, a2: (unsigned __int8)byte_105CAC00[a6]); /*0x101c5ca2*/
LABEL_357:
v10[37] = a6 & 0x7F; /*0x101c5c65*/
break; /*0x101c5c72*/
case 8: /*0x101c5ad9*/
sub_10201820(a1: 21, a2: (unsigned __int8)byte_105CAC00[a6 & 0x7F]); /*0x101c5cc1*/
v10[37] = a6 & 0x7F; /*0x101c5cd2*/
return 0; /*0x101c5cd5*/
default:
return v13;
}
return 0; /*0x101c5c72*/
case 103: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5cd9*/
return v13; /*0x101c5cd9*/
*a2 = (unsigned __int8)v10[37]; /*0x101c5ce3*/
return 0; /*0x101c5ce5*/
case 104: /*0x101c3ffc*/
if ( BYTE1(a5) != 8 || *(_DWORD *)v10 != 2 ) /*0x101c67ad*/
return v13; /*0x101c67ad*/
return sub_102017E0(a1: a6); /*0x101c67d4*/
case 105: /*0x101c3ffc*/
if ( BYTE1(a5) != 8 || a2 == nullptr ) /*0x101c67e2*/
return v13; /*0x101c67e2*/
*a2 = sub_10201800(); /*0x101c67ed*/
return 0; /*0x101c67ef*/
case 112: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5ce9*/
return v13; /*0x101c5ce9*/
if ( BYTE1(a5) == 6 ) /*0x101c5cf6*/
{
switch ( *a2 ) /*0x101c5d0f*/
{
case 1u: /*0x101c5d0f*/
case 2u: /*0x101c5d0f*/
case 3u: /*0x101c5d0f*/
case 4u: /*0x101c5d0f*/
if ( (a6 & 1) != 0 ) /*0x101c5d18*/
return -1; /*0x101c5d18*/
v122 = a2[2]; /*0x101c5d1e*/
if ( v122 >= 0xFA0 && v122 <= 0xBB80 ) /*0x101c5d31*/
goto LABEL_371; /*0x101c5d31*/
return -2; /*0x101c5d31*/
case 5u: /*0x101c5d0f*/
case 6u: /*0x101c5d0f*/
if ( dword_1078A748 != 35 || a6 < 0x4000 ) /*0x101c5d50*/
return -1; /*0x101c5d50*/
v123 = a2[2]; /*0x101c5d56*/
if ( v123 > 0x5622 ) /*0x101c5d5e*/
{
if ( v123 > 0xAC44 ) /*0x101c5d85*/
{
v124 = v123 == 48000; /*0x101c5d97*/
}
else
{
if ( v123 == 44100 || v123 == 24000 ) /*0x101c5d8e*/
goto LABEL_371; /*0x101c5d8e*/
v124 = v123 == 32000; /*0x101c5d90*/
}
}
else
{
if ( v123 == 22050 ) /*0x101c5d60*/
goto LABEL_371; /*0x101c5d60*/
if ( v123 > 0x2EE0 ) /*0x101c5d67*/
{
v124 = v123 == 16000; /*0x101c5d79*/
}
else
{
if ( v123 == 12000 || v123 == 8000 ) /*0x101c5d70*/
goto LABEL_371; /*0x101c5d70*/
v124 = v123 == 11025; /*0x101c5d72*/
}
}
if ( !v124 ) /*0x101c5d9c*/
return -2; /*0x101c5dbb*/
LABEL_371:
v13 = 0; /*0x101c5d37*/
goto LABEL_402; /*0x101c5d39*/
case 7u: /*0x101c5d0f*/
case 8u: /*0x101c5d0f*/
case 9u: /*0x101c5d0f*/
case 0xAu: /*0x101c5d0f*/
if ( dword_1078A748 != 35 || a6 < 0x4000 ) /*0x101c5dce*/
return -1; /*0x101c5dce*/
v125 = a2[2]; /*0x101c5dd4*/
if ( v125 > 0x3E80 ) /*0x101c5ddc*/
{
if ( v125 == 22050 ) /*0x101c5dfa*/
goto LABEL_399; /*0x101c5dfa*/
v126 = v125 == 24000; /*0x101c5dfc*/
}
else
{
if ( v125 == 16000 || v125 == 8000 || v125 == 11025 ) /*0x101c5dec*/
goto LABEL_399; /*0x101c5dec*/
v126 = v125 == 12000; /*0x101c5dee*/
}
if ( !v126 ) /*0x101c5e01*/
{
v13 = -2; /*0x101c5e03*/
goto LABEL_400; /*0x101c5e08*/
}
LABEL_399:
v13 = 0; /*0x101c5e0a*/
LABEL_400:
if ( a2[1] != 0 ) /*0x101c5e11*/
return -2; /*0x101c5e11*/
if ( v13 < 0 ) /*0x101c5e15*/
return v13; /*0x101c5e15*/
LABEL_402:
if ( a2[1] > 1 ) /*0x101c5e1f*/
return -2; /*0x101c5e1f*/
return v13; /*0x101c5e1f*/
default:
return -2;
}
}
if ( BYTE1(a5) != 7 ) /*0x101c5e46*/
return -1; /*0x101c5e46*/
if ( dword_1078A748 == 34 ) /*0x101c5e54*/
{
if ( *a2 >= 2 && *a2 <= 4 ) /*0x101c5e60*/
{
if ( a2[1] != 1 ) /*0x101c5e66*/
return -2; /*0x101c5e85*/
goto LABEL_414; /*0x101c5e66*/
}
}
else
{
if ( dword_1078A748 != 35 ) /*0x101c5e89*/
return -1; /*0x101c5fa2*/
if ( *a2 != 0 && *a2 <= 4 && a2[1] <= 1 ) /*0x101c5e9f*/
{
LABEL_414:
v127 = a2[2]; /*0x101c5ea1*/
if ( v127 > 0x5622 ) /*0x101c5eaa*/
{
if ( v127 > 0xAC44 ) /*0x101c5ee2*/
{
v128 = v127 == 48000; /*0x101c5efe*/
}
else
{
if ( v127 == 44100 || v127 == 24000 ) /*0x101c5ef0*/
return 0; /*0x101c5ef0*/
v128 = v127 == 32000; /*0x101c5ef6*/
}
}
else
{
if ( v127 == 22050 ) /*0x101c5eac*/
return 0; /*0x101c5eac*/
if ( v127 <= 0x2EE0 ) /*0x101c5eb8*/
{
if ( v127 != 12000 && v127 != 8000 ) /*0x101c5ec6*/
{
v128 = v127 == 11025; /*0x101c5ecc*/
goto LABEL_426; /*0x101c5ed2*/
}
return 0; /*0x101c6872*/
}
v128 = v127 == 16000; /*0x101c5ed4*/
}
LABEL_426:
if ( !v128 ) /*0x101c5f04*/
return -2; /*0x101c5f27*/
return 0; /*0x101c5f04*/
}
}
return -2; /*0x101c5e42*/
case 113: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5f2a*/
return v13; /*0x101c5f2a*/
if ( BYTE1(a5) == 6 ) /*0x101c5f37*/
{
v129 = *(_DWORD *)(v161 + 36); /*0x101c5f3d*/
if ( v129 == 0 ) /*0x101c5f42*/
return -1; /*0x101c5f42*/
v130 = *(unsigned __int8 *)(v129 + 24); /*0x101c5f44*/
if ( v130 < 4 ) /*0x101c5f4b*/
{
result = sub_101FF180(a1: v130, a2); /*0x101c5f53*/
v13 = result; /*0x101c5f58*/
if ( result >= 0 ) /*0x101c5f5f*/
{
v10[43] = *a2 == 2; /*0x101c5f6e*/
return result; /*0x101c5f86*/
}
}
return v13; /*0x101c5f5f*/
}
if ( BYTE1(a5) != 8 ) /*0x101c5fa6*/
return v13; /*0x101c5fa6*/
return sub_10201610(a1: a2); /*0x101c5fcd*/
case 114: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c5fd0*/
return v13; /*0x101c5fd0*/
if ( BYTE1(a5) != 6 ) /*0x101c5fdd*/
{
if ( BYTE1(a5) != 8 ) /*0x101c6024*/
return v13; /*0x101c6024*/
goto LABEL_443; /*0x101c6024*/
}
v131 = *(_DWORD *)(v161 + 36); /*0x101c5fe3*/
if ( v131 == 0 ) /*0x101c5fe8*/
return v13; /*0x101c5fe8*/
v132 = *(unsigned __int8 *)(v131 + 24); /*0x101c5fee*/
if ( v132 >= 4 ) /*0x101c5ff5*/
return v13; /*0x101c5ff5*/
goto LABEL_441; /*0x101c5ff5*/
case 115: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c6038*/
return v13; /*0x101c6038*/
switch ( BYTE1(a5) ) /*0x101c6045*/
{
case 6u: /*0x101c6045*/
v133 = *(_DWORD *)(v161 + 36); /*0x101c604b*/
if ( v133 != 0 ) /*0x101c6050*/
{
v132 = *(unsigned __int8 *)(v133 + 24); /*0x101c6056*/
if ( v132 < 4 ) /*0x101c605d*/
{
LABEL_441:
*a2 = sub_101FF1E0(a1: v132); /*0x101c5ffb*/
return 0; /*0x101c6020*/
}
}
break;
case 7u: /*0x101c6045*/
*a2 = dword_10A4F5F8; /*0x101c609a*/
return 0; /*0x101c60b0*/
case 8u: /*0x101c6045*/
LABEL_443:
*a2 = sub_102016A0(); /*0x101c602a*/
return 0; /*0x101c6031*/
default:
break; /*0x101c605d*/
}
return v13; /*0x101c605d*/
case 116: /*0x101c3ffc*/
if ( *(_DWORD *)v10 == 4 || a2 == nullptr ) /*0x101c60d2*/
return v13; /*0x101c60d2*/
switch ( BYTE1(a5) ) /*0x101c60df*/
{
case 6u: /*0x101c60df*/
v134 = *(_DWORD *)(v161 + 36); /*0x101c60e5*/
if ( v134 != 0 ) /*0x101c60ea*/
{
v135 = *(unsigned __int8 *)(v134 + 24); /*0x101c60f0*/
if ( v135 < 4 ) /*0x101c60f7*/
return sub_101FF200(a1: v135, a2); /*0x101c611f*/
}
break;
case 7u: /*0x101c60df*/
return sub_101C29F0(a1: a2); /*0x101c6146*/
case 8u: /*0x101c60df*/
return sub_102016C0(a1: a2); /*0x101c6171*/
default:
break; /*0x101c6907*/
}
return v13; /*0x101c6907*/
case 117: /*0x101c3ffc*/
if ( a5 != 1024 || a2 == nullptr ) /*0x101c6185*/
return v13; /*0x101c6185*/
if ( *a2 > 1 ) /*0x101c6194*/
return -2; /*0x101c6194*/
if ( a2[1] > 2 ) /*0x101c61a4*/
return -2; /*0x101c61a4*/
if ( a2[2] > 2 ) /*0x101c61ad*/
return -2; /*0x101c61ad*/
v136 = a2[3]; /*0x101c61b3*/
if ( v136 > 0xA || v136 == 7 || v136 == 3 || a2[4] > 2 || a2[5] > 1 ) /*0x101c61dd*/
return -2; /*0x101c61dd*/
if ( *(_DWORD *)v10 != 2 ) /*0x101c61e6*/
return -1; /*0x101c61e6*/
sub_101CC7D0(a1: 90, a2: a2[3] & 0xF | (unsigned __int8)(16 * (a2[2] & 3 | (4 * ((*(_BYTE *)a2 & 1) == 0))))); /*0x101c620d*/
sub_101CC7D0(a1: 92, a2: a2[1] & 3); /*0x101c621f*/
sub_101CC7D0(a1: 86, a2: (unsigned __int8)byte_105CAA69[2 * a2[3]]); /*0x101c6233*/
sub_101CC7D0(a1: 87, a2: (unsigned __int8)byte_105CAA68[2 * a2[3]]); /*0x101c6247*/
if ( dword_1078A748 == 33 || dword_1078A748 == 34 || dword_1078A748 == 35 ) /*0x101c6261*/
{
v137 = sub_101CC850(a1: 244); /*0x101c6268*/
v138 = a2[5]; /*0x101c6270*/
v139 = a2[4] | v137 & 0x30; /*0x101c6279*/
v166 = v139; /*0x101c627d*/
if ( v138 == 1 ) /*0x101c6281*/
{
v139 |= 4u; /*0x101c6283*/
v166 = v139; /*0x101c6286*/
}
sub_101CC7D0(a1: 244, a2: v139); /*0x101c6290*/
}
return 0; /*0x101c62b2*/
case 119: /*0x101c3ffc*/
if ( BYTE1(a5) != 5 ) /*0x101c62b8*/
return v13; /*0x101c62b8*/
if ( a2 == nullptr ) /*0x101c62c0*/
return v13; /*0x101c62c0*/
if ( *a2 < 0x14 ) /*0x101c62cb*/
return v13; /*0x101c62cb*/
if ( *a2 > 0x1388 ) /*0x101c62d6*/
return v13; /*0x101c62d6*/
v140 = a2[1]; /*0x101c62dc*/
if ( v140 < 0x14 || v140 > 0x1388 ) /*0x101c62ed*/
return v13; /*0x101c62ed*/
sub_101CC7D0(a1: 77, a2: a2[2] & 0x7C); /*0x101c6301*/
sub_101CC7D0(a1: 80, a2: a2[3] & 0x7C); /*0x101c6313*/
sub_101C0EF0(a1: 0); /*0x101c631c*/
sub_101C0EF0(a1: 1); /*0x101c6326*/
sub_101CC7D0(a1: 85, a2: 64); /*0x101c632f*/
return 0; /*0x101c6337*/
case 120: /*0x101c3ffc*/
if ( BYTE1(a5) != 5 ) /*0x101c6341*/
return v13; /*0x101c6341*/
sub_101CC7D0(a1: 85, a2: 0); /*0x101c634b*/
return 0; /*0x101c6353*/
case 121: /*0x101c3ffc*/
if ( BYTE1(a5) != 8 ) /*0x101c677a*/
return v13; /*0x101c677a*/
return sub_102015E0(); /*0x101c679d*/
case 126: /*0x101c3ffc*/
if ( v10[41] < 0 || *(_DWORD *)v10 != 2 && *(_DWORD *)v10 != 3 || BYTE1(a5) != 1 ) /*0x101c63f8*/
return v13; /*0x101c63f8*/
for ( nn = 0; nn < 4; ++nn ) /*0x101c63fe*/
{
if ( nn != (unsigned __int8)a5 && ((1 << nn) & a6) != 0 ) /*0x101c640f*/
{
v144 = (char *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0EC[nn]; /*0x101c6424*/
if ( *(_DWORD *)v144 != 2 && *(_DWORD *)v144 != 3 ) /*0x101c6430*/
return -2; /*0x101c6430*/
if ( *((_DWORD *)v144 + 16) != *((_DWORD *)v10 + 16) ) /*0x101c643c*/
return -2; /*0x101c643c*/
v160 = v144[41]; /*0x101c6445*/
if ( v160 != 1 << nn && v160 != ((unsigned __int8)a5 | 0x80) ) /*0x101c645e*/
return -2; /*0x101c6524*/
}
}
for ( i1 = 0; i1 < 4; ++i1 ) /*0x101c646a*/
{
if ( i1 != (unsigned __int8)a5 && ((unsigned __int8)(1 << i1) & (unsigned __int8)v10[41]) != 0 ) /*0x101c6482*/
{
*((_BYTE *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0EC[i1] + 41) = 1 << i1; /*0x101c649d*/
v8 = a6; /*0x101c64a1*/
}
}
for ( i2 = 0; i2 < 4; ++i2 ) /*0x101c64ae*/
{
if ( i2 != (unsigned __int8)a5 && ((1 << i2) & v8) != 0 ) /*0x101c64bf*/
{
v147 = (char *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0EC[i2]; /*0x101c64d4*/
v147[41] = a5 | 0x80; /*0x101c64db*/
v147[13] = v10[13]; /*0x101c64e1*/
v147[14] = v10[14]; /*0x101c64e7*/
v8 = a6; /*0x101c64ea*/
}
}
v10[41] = (1 << a5) | v8 & 0xF; /*0x101c6501*/
return 0; /*0x101c5c8f*/
case 127: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c6527*/
return v13; /*0x101c6527*/
v148 = v10[41]; /*0x101c652d*/
if ( v148 < 0 || BYTE1(a5) != 1 ) /*0x101c653d*/
return v13; /*0x101c653d*/
*a2 = (unsigned __int8)(v148 & ~(1 << a5)); /*0x101c6553*/
return 0; /*0x101c6555*/
case 128: /*0x101c3ffc*/
v150 = v10[54]; /*0x101c6599*/
if ( v150 >= 0 ) /*0x101c659e*/
return -1; /*0x101c659e*/
v13 = sub_101FB740(a1: 1, a2: a1, a3: v150 & 3, a4: &a6); /*0x101c65b8*/
if ( v13 < 0 ) /*0x101c65bf*/
return v13; /*0x101c65bf*/
result = sub_101FB740(a1: 1, a2: 161, a3: v10[54] & 3, a4: &v166); /*0x101c65da*/
v13 = result; /*0x101c65df*/
if ( result < 0 ) /*0x101c65e6*/
return v13; /*0x101c65e6*/
v10[48] = v166; /*0x101c65f1*/
return result; /*0x101c6609*/
case 129: /*0x101c3ffc*/
case 142: /*0x101c3ffc*/
case 144: /*0x101c3ffc*/
case 146: /*0x101c3ffc*/
v149 = v10[54]; /*0x101c655c*/
if ( v149 >= 0 ) /*0x101c6561*/
return -1; /*0x101c6561*/
return sub_101FB740(a1: 1, a2: a1, a3: v149 & 3, a4: &a6); /*0x101c6596*/
case 130: /*0x101c3ffc*/
case 131: /*0x101c3ffc*/
case 132: /*0x101c3ffc*/
case 133: /*0x101c3ffc*/
case 134: /*0x101c3ffc*/
case 135: /*0x101c3ffc*/
case 136: /*0x101c3ffc*/
case 137: /*0x101c3ffc*/
case 138: /*0x101c3ffc*/
case 139: /*0x101c3ffc*/
case 140: /*0x101c3ffc*/
case 141: /*0x101c3ffc*/
case 143: /*0x101c3ffc*/
case 145: /*0x101c3ffc*/
case 147: /*0x101c3ffc*/
case 148: /*0x101c3ffc*/
case 149: /*0x101c3ffc*/
case 150: /*0x101c3ffc*/
case 151: /*0x101c3ffc*/
case 152: /*0x101c3ffc*/
case 153: /*0x101c3ffc*/
case 154: /*0x101c3ffc*/
case 155: /*0x101c3ffc*/
case 156: /*0x101c3ffc*/
case 157: /*0x101c3ffc*/
case 158: /*0x101c3ffc*/
case 159: /*0x101c3ffc*/
case 161: /*0x101c3ffc*/
case 163: /*0x101c3ffc*/
case 176: /*0x101c3ffc*/
case 178: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c66c8*/
return v13; /*0x101c66c8*/
v154 = v10[54]; /*0x101c66d0*/
if ( v154 >= 0 ) /*0x101c66d5*/
return -1; /*0x101c66d5*/
return sub_101FB740(a1: 1, a2: a1, a3: v154 & 3, a4: a2); /*0x101c6703*/
case 160: /*0x101c3ffc*/
v151 = v10[54]; /*0x101c660c*/
if ( v151 >= 0 ) /*0x101c6611*/
return -1; /*0x101c6611*/
if ( a6 > 3 ) /*0x101c661a*/
return v13; /*0x101c661a*/
result = sub_101FB740(a1: 1, a2: a1, a3: v151 & 3, a4: &a6); /*0x101c662f*/
v13 = result; /*0x101c6634*/
if ( result < 0 ) /*0x101c663b*/
return v13; /*0x101c663b*/
v10[48] = a6; /*0x101c6649*/
return result; /*0x101c6661*/
case 162: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c6664*/
return v13; /*0x101c6664*/
v152 = v10[54]; /*0x101c666c*/
if ( v152 >= 0 ) /*0x101c6671*/
return -1; /*0x101c6671*/
v13 = sub_101FB740(a1: 1, a2: a1, a3: v152 & 3, a4: a2); /*0x101c6684*/
if ( v13 < 0 ) /*0x101c668b*/
return v13; /*0x101c668b*/
if ( (*a2 & 0x800) == 0 ) /*0x101c6696*/
return v13; /*0x101c6696*/
v153 = a2[19]; /*0x101c669c*/
if ( v153 > 3 ) /*0x101c66a2*/
return v13; /*0x101c66a2*/
v10[48] = v153; /*0x101c66ad*/
return v13; /*0x101c66c5*/
case 164: /*0x101c3ffc*/
if ( v10[54] >= 0 ) /*0x101c6709*/
return -1; /*0x101c6709*/
if ( *(_DWORD *)v10 == 4 ) /*0x101c6713*/
{
sub_101C0F90(a1: v163); /*0x101c671e*/
result = sub_101FB740(a1: 1, a2: a1, a3: v10[54] & 3, a4: 0); /*0x101c6731*/
v10[50] = 0; /*0x101c673c*/
}
else
{
v10[50] = 1; /*0x101c675b*/
return 0; /*0x101c6758*/
}
return result; /*0x101c6755*/
case 192: /*0x101c3ffc*/
if ( a2 != nullptr ) /*0x101c68cf*/
return sub_101FB740(a1: 1, a2: 176, a3: v10[(a6 & 3) + 54] & 3, a4: a2); /*0x101c68ed*/
return v13; /*0x101c68ed*/
case 256: /*0x101c3ffc*/
if ( a2 == nullptr ) /*0x101c67f6*/
return v13; /*0x101c67f6*/
if ( a6 >= 0x400 && a6 <= 0x403 ) /*0x101c6808*/
{
v155 = (unsigned int *)((char *)&unk_10A1B680 + 920 * (unsigned __int8)a5 + 20 * a6 - 20480); /*0x101c6817*/
*a2 = *v155; /*0x101c6824*/
a2[1] = v155[1]; /*0x101c6829*/
a2[2] = v155[2]; /*0x101c682f*/
a2[3] = v155[3]; /*0x101c6835*/
a2[4] = v155[4]; /*0x101c683b*/
*a2 |= (v10[(*v155 & 3) + 54] & 3) << 16; /*0x101c6856*/
return 0; /*0x101c6856*/
}
result = ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_105CB878[10 * *((_DWORD *)v10 + 1)])( /*0x101c688d*/
a1: &dword_10A4C4E8[2 * v159],
a2: a1,
a3: a6 & 0x3FF,
a4: a2);
*a2 |= (v10[(*a2 & 3) + 54] & 3) << 16; /*0x101c68b6*/
return result; /*0x101c68cc*/
default:
return v13;
}
}
}
return -2; /*0x101c3fc3*/
}
