// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F55E0
// address: 0x100f55e0
// end: 0x100f8002
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F55E0@<eax>(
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

v8 = a6; /*0x100f560d*/
v163 = (unsigned __int8)a5; /*0x100f5614*/
if ( (unsigned __int8)a5 < 4u && BYTE1(a5) < 0xAu && (BYTE1(a5) != 3 || (_BYTE)a5 == 0) ) /*0x100f5632*/
{
v9 = (unsigned __int8)byte_10430958[4 * BYTE1(a5) + (unsigned __int8)a5]; /*0x100f5638*/
v159 = v9; /*0x100f5646*/
if ( v9 != 255 ) /*0x100f564a*/
{
v158 = a3; /*0x100f5650*/
v10 = (char *)dword_109B1E84 + 140 * v9; /*0x100f565f*/
v157 = a4; /*0x100f566b*/
v161 = dword_109B1E80 + 552 * v9; /*0x100f5675*/
if ( a1 == 5 || a1 == 10 || a1 == 11 || a1 == 81 ) /*0x100f5688*/
{
if ( *(_DWORD *)v10 == 0 ) /*0x100f56bf*/
return -1; /*0x100f56ba*/
}
else if ( a1 != 112 ) /*0x100f568d*/
{
v11 = *(_DWORD *)v10; /*0x100f568f*/
if ( *(_DWORD *)v10 != 2 && v11 != 3 && v11 != 4 ) /*0x100f569f*/
return -1; /*0x100f569f*/
}
v13 = -2; /*0x100f56ca*/
switch ( a1 ) /*0x100f56dc*/
{
case 5: /*0x100f56dc*/
if ( BYTE1(a5) == 3 /*0x100f571f*/
|| BYTE1(a5) == 4
|| BYTE1(a5) == 5
|| BYTE1(a5) == 6
|| BYTE1(a5) == 7
|| BYTE1(a5) == 8
|| a2 == nullptr )
{
return v13; /*0x100f571f*/
}
*a2 = *((_DWORD *)v10 + 16); /*0x100f572e*/
return 0; /*0x100f5744*/
case 10: /*0x100f56dc*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 || a2 == nullptr ) /*0x100f5778*/
return v13; /*0x100f5778*/
v14 = a2[2] == 0; /*0x100f5781*/
goto LABEL_38; /*0x100f5783*/
case 11: /*0x100f56dc*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 ) /*0x100f57b0*/
return v13; /*0x100f57b0*/
v14 = a2 == nullptr; /*0x100f57b6*/
LABEL_38:
if ( v14 ) /*0x100f57b8*/
return v13; /*0x100f57b8*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f57f6*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 17: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7aa6*/
return v13; /*0x100f7aa6*/
*a2 = (unsigned __int8)v10[13]; /*0x100f7ab0*/
return 0; /*0x100f7ab2*/
case 33: /*0x100f56dc*/
if ( a6 > 0x7F || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x100f5814*/
return v13; /*0x100f5814*/
sub_100FDEA0(a1: 29, a2: a6 & 0xFFFFFF7C | 3); /*0x100f582a*/
v10[33] = a6; /*0x100f583e*/
return 0; /*0x100f5856*/
case 34: /*0x100f56dc*/
if ( a2 == nullptr || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x100f5873*/
return v13; /*0x100f5873*/
*a2 = (unsigned __int8)v10[33]; /*0x100f5888*/
return 0; /*0x100f589e*/
case 35: /*0x100f56dc*/
if ( a6 > 0x7F ) /*0x100f58a2*/
return v13; /*0x100f58a2*/
if ( BYTE1(a5) == 0 ) /*0x100f58ae*/
{
v15 = *(_BYTE **)(v161 + 36); /*0x100f58b8*/
if ( v15 != nullptr ) /*0x100f58bd*/
{
v16 = v15[24]; /*0x100f58c3*/
if ( v16 < 4u && v15[16] == (_BYTE)v159 ) /*0x100f58d2*/
{
v17 = v16; /*0x100f58d4*/
v18 = v10[31]; /*0x100f58d7*/
v10[34] = a6; /*0x100f58db*/
v17 += 168; /*0x100f58e6*/
v19 = sub_100EF140(a1: a6, a2: v18); /*0x100f58f2*/
v20 = sub_100FDF20(a1: v17); /*0x100f58f4*/
v162 = v20; /*0x100f58fc*/
LOBYTE(v19) = v20 & 3 | v19 & 0x7C; /*0x100f5905*/
sub_100FDEA0(a1: v17, a2: v19); /*0x100f5909*/
LOBYTE(v8) = a6; /*0x100f590e*/
v13 = 0; /*0x100f5918*/
}
v21 = v15[44]; /*0x100f591a*/
if ( v21 < 4u && v15[36] == (_BYTE)v159 ) /*0x100f592d*/
{
v22 = v21; /*0x100f5933*/
v23 = v10[31]; /*0x100f5936*/
v10[34] = v8; /*0x100f593a*/
v22 += 168; /*0x100f5945*/
v24 = sub_100EF140(a1: a6, a2: v23); /*0x100f5951*/
v25 = sub_100FDF20(a1: v22); /*0x100f5953*/
v162 = v25; /*0x100f595b*/
LOBYTE(v24) = v25 & 3 | v24 & 0x7C; /*0x100f5964*/
sub_100FDEA0(a1: v22, a2: v24); /*0x100f5968*/
return v13; /*0x100f5988*/
}
}
return v13; /*0x100f592d*/
}
if ( BYTE1(a5) != 8 ) /*0x100f598c*/
return v13; /*0x100f598c*/
v26 = v10[31]; /*0x100f5992*/
v10[34] = a6; /*0x100f5996*/
v27 = sub_100EF140(a1: a6, a2: v26); /*0x100f59a1*/
sub_10129BC0(a1: v27); /*0x100f59a7*/
return 0; /*0x100f59c9*/
case 36: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f59cc*/
return v13; /*0x100f59cc*/
if ( BYTE1(a5) == 0 ) /*0x100f59d8*/
{
v28 = *(_DWORD *)(v161 + 36); /*0x100f59de*/
if ( v28 != 0 && *(_BYTE *)(v28 + 24) < 4u && *(_BYTE *)(v28 + 16) == (_BYTE)v159 ) /*0x100f59fa*/
{
*a2 = (unsigned __int8)v10[34]; /*0x100f5a0a*/
return 0; /*0x100f5a20*/
}
return v13; /*0x100f59fa*/
}
if ( BYTE1(a5) != 8 ) /*0x100f5a24*/
return v13; /*0x100f5a24*/
*a2 = (unsigned __int8)v10[34]; /*0x100f5a30*/
return 0; /*0x100f5a4a*/
case 37: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f5a4d*/
return v13; /*0x100f5a4d*/
if ( BYTE1(a5) != 0 ) /*0x100f5a5a*/
{
if ( BYTE1(a5) == 1 && *(_BYTE *)a2 <= 0xFu ) /*0x100f5a68*/
{
v29 = *((_BYTE *)a2 + 1); /*0x100f5a6e*/
if ( v29 <= 0x7Fu ) /*0x100f5a73*/
{
v13 = sub_1011CED0(a1: v163, a2: -1, a3: *(unsigned __int8 *)a2, a4: v29, a5: v169); /*0x100f5a92*/
if ( v13 >= 0 ) /*0x100f5a99*/
return sub_100FDFA0(a1: v169, a2: v13); /*0x100f5ac5*/
}
}
}
else if ( *(_BYTE *)a2 <= 0xFu && *((_BYTE *)a2 + 1) <= 0x7Fu ) /*0x100f5ad4*/
{
v10[*(unsigned __int8 *)a2 + 15] = 1; /*0x100f5add*/
return sub_1011CED0(a1: v163, a2: 0, a3: *(unsigned __int8 *)a2, a4: *((unsigned __int8 *)a2 + 1), a5: v169); /*0x100f5b17*/
}
return v13; /*0x100f5a99*/
case 38: /*0x100f56dc*/
if ( a2 == nullptr || *(_BYTE *)a2 > 0xFu || BYTE1(a5) > 1u ) /*0x100f5b2f*/
return v13; /*0x100f5b2f*/
*((_BYTE *)a2 + 1) = sub_1011CF60(a1: v163, a2: *(unsigned __int8 *)a2); /*0x100f5b48*/
return 0; /*0x100f5b63*/
case 39: /*0x100f56dc*/
v30 = *((_DWORD *)v10 + 16); /*0x100f5b64*/
if ( v30 != 0 && a6 > v30 ) /*0x100f5b6d*/
return v13; /*0x100f5b6d*/
if ( a6 != 0 ) /*0x100f5b75*/
{
if ( (v10[42] & 2) == 0 ) /*0x100f5bd3*/
{
v10[42] = 3; /*0x100f5bd5*/
v8 = a6; /*0x100f5bd9*/
}
*((_DWORD *)v10 + 19) = v8; /*0x100f5be0*/
switch ( BYTE1(a5) ) /*0x100f5bf0*/
{
case 0: /*0x100f5bf0*/
if ( (v10[42] & 1) == 0 ) /*0x100f5bfb*/
return 0; /*0x100f5bfb*/
sub_100FDEA0(a1: 20, a2: 1); /*0x100f5c05*/
v31 = *((_DWORD *)v10 + 17); /*0x100f5c0a*/
if ( a6 <= v31 ) /*0x100f5c19*/
v32 = 1; /*0x100f5c24*/
else
v32 = (a6 - v31) / *((_DWORD *)v10 + 15); /*0x100f5c1f*/
v162 = v32; /*0x100f5c29*/
sub_100FDEA0(a1: 12, a2: HIBYTE(v32)); /*0x100f5c33*/
sub_100FDEA0(a1: 13, a2: HIWORD(v162)); /*0x100f5c42*/
sub_100FDEA0(a1: 14, a2: v162 >> 8); /*0x100f5c51*/
sub_100FDEA0(a1: 15, a2: v162); /*0x100f5c5d*/
result = 0; /*0x100f5c67*/
break; /*0x100f5c7f*/
case 1: /*0x100f5bf0*/
return 0;
case 2: /*0x100f5bf0*/
case 6: /*0x100f5bf0*/
v33 = *(_DWORD *)(v161 + 36); /*0x100f5c84*/
if ( v33 == 0 ) /*0x100f5c89*/
return v13; /*0x100f5c89*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x100f5c8f*/
if ( v34 >= 4 ) /*0x100f5c96*/
return v13; /*0x100f5c96*/
sub_10127700(a1: v34, a2: a6); /*0x100f5ca5*/
result = 0; /*0x100f5caf*/
break; /*0x100f5cc7*/
case 8: /*0x100f5bf0*/
result = sub_10129D50(a1: a6); /*0x100f5cd0*/
break; /*0x100f5cf0*/
default:
return v13;
}
}
else
{
if ( BYTE1(a5) == 0 ) /*0x100f5b7d*/
{
sub_100FDEA0(a1: 12, a2: 0); /*0x100f5b83*/
sub_100FDEA0(a1: 13, a2: 0); /*0x100f5b8c*/
sub_100FDEA0(a1: 14, a2: 0); /*0x100f5b95*/
sub_100FDEA0(a1: 15, a2: 0); /*0x100f5b9e*/
}
v10[42] = 0; /*0x100f5ba8*/
*((_DWORD *)v10 + 19) = a6; /*0x100f5bb6*/
return 0; /*0x100f5bb3*/
}
return result; /*0x100f5bce*/
case 40: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f5cf3*/
return v13; /*0x100f5cf3*/
*a2 = *((_DWORD *)v10 + 19); /*0x100f5cfe*/
return 0; /*0x100f5d18*/
case 41: /*0x100f56dc*/
if ( a6 > 0x190 || a6 < 0x19 ) /*0x100f5d27*/
return v13; /*0x100f5d27*/
switch ( BYTE1(a5) ) /*0x100f5d3a*/
{
case 0: /*0x100f5d3a*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f5d56*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
sub_100FDEA0(a1: 8, a2: 4); /*0x100f5d61*/
if ( *((_DWORD *)v10 + 15) == 4 ) /*0x100f5d6f*/
{
v35 = (unsigned __int16)word_10431576[a6]; /*0x100f5d9d*/
}
else if ( *((_DWORD *)v10 + 15) == 5 ) /*0x100f5d72*/
{
v35 = (unsigned __int16)word_10431866[a6]; /*0x100f5d8c*/
}
else
{
v35 = (unsigned __int16)word_10431B56[a6]; /*0x100f5d7b*/
}
v162 = v35; /*0x100f5da5*/
sub_100FDEA0(a1: 9, a2: v35 >> 8); /*0x100f5daf*/
sub_100FDEA0(a1: 10, a2: v162); /*0x100f5dbb*/
*((_DWORD *)v10 + 20) = a6; /*0x100f5dcf*/
result = 0; /*0x100f5dcc*/
break; /*0x100f5de7*/
case 1: /*0x100f5d3a*/
if ( v10[41] < 0 ) /*0x100f5ded*/
return v13; /*0x100f5ded*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f5e08*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v162 = (unsigned __int8)byte_10431E5F[a6]; /*0x100f5e21*/
sub_100FF210(a1: 32, a2: 0); /*0x100f5e25*/
for ( i = 0; i < 4; ++i ) /*0x100f5e2d*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v10[41]) != 0 ) /*0x100f5e3e*/
{
v37 = 140 * (unsigned __int8)byte_1043095C[i]; /*0x100f5e4f*/
v38 = *(_DWORD *)((char *)dword_109B1E84 + v37 + 4); /*0x100f5e55*/
v39 = (_DWORD *)((char *)dword_109B1E84 + v37); /*0x100f5e59*/
v40 = off_10432064[10 * v38]; /*0x100f5e5e*/
if ( v40 != nullptr ) /*0x100f5e67*/
{
((void (__cdecl *)(int *, unsigned int, int, int))v40)( /*0x100f5e76*/
a1: &dword_109B1E88[2 * (unsigned __int8)byte_1043095C[i]],
a2: v162,
a3: v157,
a4: v158);
v39[31] = v39[31] * v39[15] / v162; /*0x100f5e88*/
v39[15] = v162; /*0x100f5e8f*/
v39[20] = a6; /*0x100f5e99*/
}
}
}
sub_100FF170(a1: 32, a2: 0); /*0x100f5ea6*/
result = 0; /*0x100f5eb0*/
break; /*0x100f5ec8*/
case 2: /*0x100f5d3a*/
case 6: /*0x100f5d3a*/
v41 = *(_DWORD *)(v161 + 36); /*0x100f5ecd*/
if ( v41 == 0 ) /*0x100f5ed2*/
return v13; /*0x100f5ed2*/
v42 = *(unsigned __int8 *)(v41 + 24); /*0x100f5ed8*/
if ( v42 >= 4 ) /*0x100f5edf*/
return v13; /*0x100f5edf*/
result = sub_10127310(a1: v42, a2: a6); /*0x100f5ee7*/
v13 = result; /*0x100f5eec*/
if ( result < 0 ) /*0x100f5ef3*/
return v13; /*0x100f5ef3*/
*((_DWORD *)v10 + 20) = a6; /*0x100f5f01*/
break; /*0x100f5f19*/
case 8: /*0x100f5d3a*/
result = sub_10129DA0(a1: a6); /*0x100f5f1b*/
v13 = result; /*0x100f5f20*/
if ( result < 0 ) /*0x100f5f27*/
return v13; /*0x100f5f27*/
*((_DWORD *)v10 + 20) = a6; /*0x100f5f34*/
break; /*0x100f5f4f*/
default:
return v13;
}
return result; /*0x100f5f4f*/
case 42: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f5f52*/
return v13; /*0x100f5f52*/
*a2 = *((_DWORD *)v10 + 20); /*0x100f5f61*/
return 0; /*0x100f5f77*/
case 43: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f5f7a*/
return v13; /*0x100f5f7a*/
if ( *(_DWORD *)v10 == 2 ) /*0x100f5f84*/
{
*a2 = 0; /*0x100f5f8c*/
return 0; /*0x100f5f88*/
}
else
{
switch ( BYTE1(a5) ) /*0x100f5fb4*/
{
case 0: /*0x100f5fb4*/
v13 = ((int (__cdecl *)(int *, int, int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f6076*/
a1: &dword_109B1E88[2 * v159],
a2: 5,
a3: 1,
a4: a2);
if ( v13 < 0 ) /*0x100f607d*/
return v13; /*0x100f607d*/
v47 = (unsigned __int8)sub_100FDF20(a1: 16) << 24; /*0x100f608f*/
v48 = ((unsigned __int8)sub_100FDF20(a1: 17) << 16) + v47; /*0x100f609f*/
v49 = ((unsigned __int8)sub_100FDF20(a1: 18) << 8) + v48; /*0x100f60ae*/
v50 = *((_DWORD *)v10 + 17) + ((unsigned __int8)sub_100FDF20(a1: 19) + v49) * *((_DWORD *)v10 + 15); /*0x100f60c5*/
if ( *a2 <= v50 ) /*0x100f60cc*/
return v13; /*0x100f60cc*/
*a2 = v50; /*0x100f60d2*/
result = v13; /*0x100f60d4*/
break; /*0x100f60ec*/
case 1: /*0x100f5fb4*/
result = ((int (__cdecl *)(int *, int, int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f601e*/
a1: &dword_109B1E88[2 * v159],
a2: 5,
a3: 1,
a4: a2);
v13 = result; /*0x100f6025*/
if ( result < 0 ) /*0x100f602c*/
return v13; /*0x100f602c*/
v46 = *((_DWORD *)v10 + 17); /*0x100f6032*/
if ( *a2 <= v46 ) /*0x100f6037*/
return v13; /*0x100f6037*/
*a2 = v46; /*0x100f6040*/
break; /*0x100f6057*/
case 2: /*0x100f5fb4*/
case 6: /*0x100f5fb4*/
v43 = *(_DWORD *)(v161 + 36); /*0x100f5fbf*/
if ( v43 == 0 ) /*0x100f5fc4*/
return v13; /*0x100f5fc4*/
v44 = *(unsigned __int8 *)(v43 + 24); /*0x100f5fca*/
if ( v44 >= 4 ) /*0x100f5fd1*/
return v13; /*0x100f5fd1*/
v45 = sub_101274F0(a1: v44); /*0x100f5fd8*/
v13 = v45; /*0x100f5fdd*/
if ( v45 < 0 ) /*0x100f5fe4*/
return v13; /*0x100f5fe4*/
*a2 = v45; /*0x100f5fea*/
result = 0; /*0x100f5fee*/
break; /*0x100f6006*/
case 3: /*0x100f5fb4*/
case 7: /*0x100f5fb4*/
*a2 = *((_DWORD *)v10 + 17); /*0x100f60f2*/
result = 0; /*0x100f60f4*/
break; /*0x100f610c*/
case 8: /*0x100f5fb4*/
v51 = sub_10129B90(); /*0x100f610d*/
v13 = v51; /*0x100f6112*/
if ( v51 < 0 ) /*0x100f6116*/
return v13; /*0x100f6116*/
*a2 = v51; /*0x100f611c*/
result = 0; /*0x100f6120*/
break; /*0x100f6138*/
default:
return v13;
}
}
return result; /*0x100f5fa6*/
case 44: /*0x100f56dc*/
if ( a6 > 0x7F ) /*0x100f613c*/
return v13; /*0x100f613c*/
switch ( BYTE1(a5) ) /*0x100f614f*/
{
case 0: /*0x100f614f*/
case 1: /*0x100f614f*/
v55 = sub_1011CD70(a1: v163, a2: -1, a3: a6, a4: v169); /*0x100f61dc*/
v13 = v55; /*0x100f61e1*/
if ( v55 < 0 ) /*0x100f61e8*/
return v13; /*0x100f61e8*/
v13 = sub_100FDFA0(a1: v169, a2: v55); /*0x100f61f9*/
if ( v13 == 0 ) /*0x100f6200*/
v10[31] = a6; /*0x100f6209*/
v163 = *(_DWORD *)(v161 + 36); /*0x100f6215*/
v56 = v163; /*0x100f6210*/
if ( v163 != 0 ) /*0x100f6219*/
{
v57 = *(_BYTE *)(v163 + 24); /*0x100f621f*/
if ( v57 < 4u && *(_BYTE *)(v163 + 16) == (_BYTE)v159 ) /*0x100f622d*/
{
v58 = v57 + 168; /*0x100f623a*/
v59 = sub_100EF140(a1: v10[34], a2: v10[31]); /*0x100f6246*/
v60 = sub_100FDF20(a1: v58); /*0x100f6248*/
v162 = v60; /*0x100f6250*/
LOBYTE(v59) = v60 & 3 | v59 & 0x7C; /*0x100f6259*/
sub_100FDEA0(a1: v58, a2: v59); /*0x100f625d*/
v56 = v163; /*0x100f6262*/
}
v61 = *(_BYTE *)(v56 + 44); /*0x100f6269*/
if ( v61 < 4u && *(_BYTE *)(v56 + 36) == (_BYTE)v159 ) /*0x100f627b*/
{
v62 = v61 + 168; /*0x100f628c*/
v63 = sub_100EF140(a1: v10[34], a2: v10[31]); /*0x100f6298*/
v64 = sub_100FDF20(a1: v62); /*0x100f629a*/
v162 = v64; /*0x100f62a2*/
LOBYTE(v63) = v64 & 3 | v63 & 0x7C; /*0x100f62ab*/
sub_100FDEA0(a1: v62, a2: v63); /*0x100f62af*/
}
}
goto LABEL_147; /*0x100f62b7*/
case 2: /*0x100f614f*/
case 6: /*0x100f614f*/
v52 = *(_DWORD *)(v161 + 36); /*0x100f615a*/
if ( v52 == 0 ) /*0x100f615f*/
return v13; /*0x100f615f*/
v53 = *(unsigned __int8 *)(v52 + 24); /*0x100f6165*/
if ( v53 >= 4 ) /*0x100f616c*/
return v13; /*0x100f616c*/
v13 = sub_101273D0(a1: v53, a2: a6); /*0x100f617c*/
goto LABEL_147; /*0x100f617c*/
case 3: /*0x100f614f*/
v65 = sub_1011CD70(a1: 8, a2: -1, a3: a6, a4: v169); /*0x100f62c6*/
v13 = v65; /*0x100f62cb*/
if ( v65 < 0 ) /*0x100f62d2*/
return v13; /*0x100f62d2*/
v13 = sub_100FDFA0(a1: v169, a2: v65); /*0x100f62e3*/
if ( v13 != 0 ) /*0x100f62ea*/
return v13; /*0x100f62ea*/
v10[31] = a6; /*0x100f62f7*/
goto LABEL_147; /*0x100f62fa*/
case 4: /*0x100f614f*/
if ( (_BYTE)a5 != 0 ) /*0x100f6301*/
v66 = sub_1011CD70(a1: 11, a2: -1, a3: a6, a4: v169); /*0x100f6319*/
else
v66 = sub_1011CD70(a1: 9, a2: -1, a3: a6, a4: v169); /*0x100f630d*/
v13 = v66; /*0x100f631e*/
if ( v66 < 0 ) /*0x100f6325*/
return v13; /*0x100f6325*/
v13 = sub_100FDFA0(a1: v169, a2: v66); /*0x100f6336*/
if ( v13 != 0 ) /*0x100f633d*/
return v13; /*0x100f633d*/
v10[31] = a6; /*0x100f634a*/
LABEL_147:
if ( v13 == 0 ) /*0x100f6180*/
goto LABEL_148; /*0x100f6180*/
return v13; /*0x100f6180*/
case 5: /*0x100f614f*/
sub_100FDEA0(a1: 84, a2: a6 & 0xFFFFFF7C); /*0x100f635a*/
v10[31] = a6; /*0x100f6369*/
v13 = 0; /*0x100f636c*/
goto LABEL_148; /*0x100f636e*/
case 8: /*0x100f614f*/
v10[31] = a6; /*0x100f6373*/
v67 = sub_100EF140(a1: v10[34], a2: a6); /*0x100f6382*/
sub_10129BC0(a1: v67); /*0x100f6388*/
v13 = 0; /*0x100f6390*/
LABEL_148:
v54 = v10[59]; /*0x100f6186*/
if ( v54 != 1 && v54 != 2 ) /*0x100f618f*/
return v13; /*0x100f618f*/
v162 = (unsigned __int8)byte_104314F0[a6]; /*0x100f61aa*/
result = sub_10120000(a1: 0, a2: &v162); /*0x100f61ae*/
break; /*0x100f61ce*/
default:
return v13;
}
return result; /*0x100f61ce*/
case 45: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6399*/
return v13; /*0x100f6399*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x100f63ab*/
{
*a2 = (unsigned __int8)v10[31]; /*0x100f63b3*/
return 0; /*0x100f63cd*/
}
v68 = *(_DWORD *)(v161 + 36); /*0x100f63d2*/
if ( v68 == 0 ) /*0x100f63d7*/
return v13; /*0x100f63d7*/
v69 = *(unsigned __int8 *)(v68 + 24); /*0x100f63dd*/
if ( v69 >= 4 ) /*0x100f63e4*/
return v13; /*0x100f63e4*/
v70 = sub_10127420(a1: v69); /*0x100f63eb*/
v13 = v70; /*0x100f63f0*/
if ( v70 < 0 ) /*0x100f63f7*/
return v13; /*0x100f63f7*/
*a2 = v70; /*0x100f63fd*/
return 0; /*0x100f6419*/
case 46: /*0x100f56dc*/
switch ( BYTE1(a5) ) /*0x100f6427*/
{
case 0: /*0x100f6427*/
case 1: /*0x100f6427*/
if ( a6 > 0x7F ) /*0x100f6480*/
return v13; /*0x100f6480*/
v13 = sub_100B5AC0(a1: v163, a2: a6, a3: v169); /*0x100f6496*/
if ( v13 < 0 ) /*0x100f649d*/
return v13; /*0x100f649d*/
v73 = *(_BYTE **)(v161 + 36); /*0x100f64a7*/
v74 = v13; /*0x100f64ac*/
if ( v73 == nullptr ) /*0x100f64ae*/
goto LABEL_197; /*0x100f64ae*/
v75 = (unsigned __int8)v73[24]; /*0x100f64b0*/
if ( v75 < 4 && v73[16] == (_BYTE)v159 ) /*0x100f64c0*/
{
v76 = sub_100B5AC0(a1: v75 + 4, a2: a6, a3: &v169[v13]); /*0x100f64d3*/
v13 = v76; /*0x100f64d8*/
if ( v76 < 0 ) /*0x100f64df*/
return v13; /*0x100f64df*/
v74 += v76; /*0x100f64e5*/
}
v77 = (unsigned __int8)v73[44]; /*0x100f64e7*/
if ( v77 < 4 && v73[36] == (_BYTE)v159 ) /*0x100f64f7*/
{
v78 = sub_100B5AC0(a1: v77 + 4, a2: a6, a3: &v169[v74]); /*0x100f650a*/
v13 = v78; /*0x100f650f*/
if ( v78 < 0 ) /*0x100f6516*/
return v13; /*0x100f6516*/
v74 += v78; /*0x100f651c*/
}
LABEL_197:
if ( v74 == 0 ) /*0x100f6520*/
return v13; /*0x100f6520*/
result = sub_100FDFA0(a1: v169, a2: v74); /*0x100f6527*/
LABEL_202:
v13 = result; /*0x100f6557*/
if ( result != 0 ) /*0x100f655e*/
return v13; /*0x100f655e*/
v10[32] = a6; /*0x100f656c*/
break; /*0x100f6584*/
case 2: /*0x100f6427*/
case 6: /*0x100f6427*/
if ( a6 > 0x7F && a6 != 255 ) /*0x100f6438*/
return v13; /*0x100f6438*/
v71 = *(_DWORD *)(v161 + 36); /*0x100f6442*/
if ( v71 == 0 ) /*0x100f6447*/
return v13; /*0x100f6447*/
v72 = *(unsigned __int8 *)(v71 + 24); /*0x100f644d*/
if ( v72 >= 4 ) /*0x100f6454*/
return v13; /*0x100f6454*/
return sub_10127450(a1: v72, a2: a6); /*0x100f647c*/
case 3: /*0x100f6427*/
if ( a6 > 0x7F ) /*0x100f652c*/
return v13; /*0x100f652c*/
v79 = sub_100B5AC0(a1: 8, a2: a6, a3: v169); /*0x100f653a*/
v13 = v79; /*0x100f653f*/
if ( v79 < 0 ) /*0x100f6546*/
return v13; /*0x100f6546*/
result = sub_100FDFA0(a1: v169, a2: v79); /*0x100f6552*/
goto LABEL_202; /*0x100f6552*/
case 4: /*0x100f6427*/
if ( a6 > 0x7F && a6 != 255 ) /*0x100f658f*/
return v13; /*0x100f658f*/
v156 = a6 & 0xFFFFFFFC; /*0x100f659a*/
if ( (_BYTE)a5 != 0 ) /*0x100f659b*/
sub_100FDEA0(a1: 232, a2: v156); /*0x100f65d1*/
else
sub_100FDEA0(a1: 95, a2: v156); /*0x100f659f*/
v10[32] = a6; /*0x100f65b3*/
return 0; /*0x100f65cb*/
case 5: /*0x100f6427*/
if ( a6 > 0x7F && a6 != 255 ) /*0x100f6608*/
return v13; /*0x100f6608*/
sub_100FDEA0(a1: 83, a2: a6 & 0xFFFFFFFC); /*0x100f6614*/
v10[32] = a6; /*0x100f6625*/
return 0; /*0x100f6640*/
case 8: /*0x100f6427*/
if ( a6 > 0x7F && a6 != 255 ) /*0x100f664b*/
return v13; /*0x100f664b*/
sub_10129BD0(a1: a6); /*0x100f6652*/
v10[32] = a6; /*0x100f6666*/
return 0; /*0x100f667e*/
default:
return v13;
}
return result; /*0x100f6584*/
case 47: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6681*/
return v13; /*0x100f6681*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x100f6693*/
{
*a2 = (unsigned __int8)v10[32]; /*0x100f669f*/
return 0; /*0x100f66b5*/
}
v80 = *(_DWORD *)(v161 + 36); /*0x100f66ba*/
if ( v80 == 0 ) /*0x100f66bf*/
return v13; /*0x100f66bf*/
v81 = *(unsigned __int8 *)(v80 + 24); /*0x100f66c5*/
if ( v81 >= 4 ) /*0x100f66cc*/
return v13; /*0x100f66cc*/
v82 = sub_101274C0(a1: v81); /*0x100f66d3*/
v13 = v82; /*0x100f66d8*/
if ( v82 < 0 ) /*0x100f66df*/
return v13; /*0x100f66df*/
*a2 = v82; /*0x100f66e5*/
return 0; /*0x100f6701*/
case 48: /*0x100f56dc*/
if ( (int)a6 > 12 || (int)a6 < -12 ) /*0x100f670e*/
return v13; /*0x100f670e*/
if ( BYTE1(a5) <= 1u ) /*0x100f671b*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f67c6*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v84 = sub_10259C70(a1: v163, a2: byte_10431588[2 * a6], a3: byte_10431589[2 * a6], a4: v169); /*0x100f67f0*/
v13 = v84; /*0x100f67f5*/
if ( v84 >= 0 ) /*0x100f67fc*/
{
v13 = sub_100FDFA0(a1: v169, a2: v84); /*0x100f680d*/
if ( v13 == 0 ) /*0x100f6814*/
{
v10[38] = a6; /*0x100f6821*/
return 0; /*0x100f683c*/
}
}
}
else if ( BYTE1(a5) == 3 ) /*0x100f6724*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f673f*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v83 = sub_10259C70(a1: 8, a2: byte_10431588[2 * a6], a3: byte_10431589[2 * a6], a4: v169); /*0x100f6766*/
v13 = v83; /*0x100f676b*/
if ( v83 >= 0 ) /*0x100f6772*/
{
result = sub_100FDFA0(a1: v169, a2: v83); /*0x100f677e*/
v13 = result; /*0x100f6783*/
if ( result == 0 ) /*0x100f678a*/
{
v10[38] = a6; /*0x100f6798*/
return result; /*0x100f67b0*/
}
}
}
return v13; /*0x100f678a*/
case 49: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f683f*/
return v13; /*0x100f683f*/
*a2 = v10[38]; /*0x100f684f*/
return 0; /*0x100f6865*/
case 50: /*0x100f56dc*/
case 51: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6868*/
return v13; /*0x100f6868*/
v85 = off_10432068[10 * *((_DWORD *)v10 + 1)]; /*0x100f6875*/
if ( v85 == nullptr ) /*0x100f687e*/
return v13; /*0x100f687e*/
return ((int (__cdecl *)(int *, int, _DWORD, unsigned int *))v85)( /*0x100f68b1*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: 0,
a4: a2);
case 52: /*0x100f56dc*/
if ( v10[41] < 0 && BYTE1(a5) == 1 ) /*0x100f7a48*/
return v13; /*0x100f7a48*/
v10[13] = a6; /*0x100f7a4e*/
v10[14] = a6; /*0x100f7a5c*/
if ( BYTE1(a5) == 1 ) /*0x100f7a5f*/
{
for ( j = 0; j < 4; ++j ) /*0x100f7a65*/
{
if ( j != (unsigned __int8)a5 && ((unsigned __int8)(1 << j) & (unsigned __int8)v10[41]) != 0 ) /*0x100f7a76*/
{
v142 = (char *)dword_109B1E84 + 140 * (unsigned __int8)byte_1043095C[j]; /*0x100f7a8b*/
v142[13] = v10[13]; /*0x100f7a90*/
v142[14] = v10[14]; /*0x100f7a96*/
}
}
}
return 0; /*0x100f7a9d*/
case 53: /*0x100f56dc*/
switch ( BYTE1(a5) ) /*0x100f68c6*/
{
case 0: /*0x100f68c6*/
case 1: /*0x100f68c6*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x100f68d0*/
return v13; /*0x100f68d0*/
v86 = off_10432068[10 * *((_DWORD *)v10 + 1)]; /*0x100f68dd*/
if ( v86 == nullptr ) /*0x100f68e6*/
return v13; /*0x100f68e6*/
result = ((int (__cdecl *)(int *, int, unsigned int, _DWORD))v86)( /*0x100f68fc*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: 0);
break; /*0x100f6919*/
case 2: /*0x100f68c6*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x100f691d*/
return v13; /*0x100f691d*/
v87 = *(_DWORD *)(v161 + 36); /*0x100f6927*/
if ( v87 == 0 ) /*0x100f692c*/
return v13; /*0x100f692c*/
v88 = *(unsigned __int8 *)(v87 + 24); /*0x100f6932*/
if ( v88 >= 4 ) /*0x100f6939*/
return v13; /*0x100f6939*/
sub_10127720(a1: v88, a2: a6); /*0x100f6941*/
result = 0; /*0x100f694b*/
break; /*0x100f6963*/
case 8: /*0x100f68c6*/
result = sub_10129D70(a1: a6); /*0x100f6965*/
break; /*0x100f6985*/
default:
return v13;
}
return result; /*0x100f6985*/
case 54: /*0x100f56dc*/
v89 = off_10432068[10 * *((_DWORD *)v10 + 1)]; /*0x100f698c*/
if ( v89 == nullptr ) /*0x100f6995*/
return -1; /*0x100f6995*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, int *))v89)( /*0x100f69b0*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: v167);
if ( v13 < 0 ) /*0x100f69b7*/
return v13; /*0x100f69b7*/
v164[0] = 0; /*0x100f69c3*/
v165 = 0; /*0x100f69cb*/
if ( BYTE1(a5) == 0 ) /*0x100f69d0*/
{
sub_10128F80(a1: v164); /*0x100f69d7*/
if ( v164[0] == 0 ) /*0x100f69e5*/
return -1; /*0x100f69e5*/
for ( k = 0; k < *((_DWORD *)v10 + 25); ++k ) /*0x100f69f2*/
*(_BYTE *)(k + v164[0]) = *(_BYTE *)(k + *((_DWORD *)v10 + 24)); /*0x100f69fe*/
}
v13 = sub_100EF2E0(a1: a5, a2: v167[0], a3: -1, a4: v167[2], a5: v167[3], a6: v167[4]); /*0x100f6a09*/
if ( BYTE1(a5) != 0 ) /*0x100f6a35*/
return v13; /*0x100f6a35*/
for ( m = 0; m < *((_DWORD *)v10 + 25); ++m ) /*0x100f6a42*/
*(_BYTE *)(m + *((_DWORD *)v10 + 24)) = *(_BYTE *)(m + v164[0]); /*0x100f6a4e*/
goto LABEL_257; /*0x100f6a57*/
case 55: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6a82*/
return v13; /*0x100f6a82*/
if ( off_10432068[10 * *((_DWORD *)v10 + 1)] == nullptr ) /*0x100f6a97*/
return -1; /*0x100f6a97*/
v168[0] = a2; /*0x100f6a9d*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, _DWORD *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f6ac1*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: v168);
if ( v13 < 0 ) /*0x100f6ac8*/
return v13; /*0x100f6ac8*/
v164[0] = 0; /*0x100f6ad4*/
v165 = 0; /*0x100f6adc*/
if ( BYTE1(a5) == 0 ) /*0x100f6ae1*/
{
sub_10128F80(a1: v164); /*0x100f6ae8*/
if ( v164[0] == 0 ) /*0x100f6af6*/
return -1; /*0x100f6af6*/
for ( n = 0; n < *((_DWORD *)v10 + 25); ++n ) /*0x100f6b03*/
*(_BYTE *)(n + v164[0]) = *(_BYTE *)(n + *((_DWORD *)v10 + 24)); /*0x100f6b0f*/
}
v13 = sub_100EF2E0(a1: a5, a2: v168[1], a3: -1, a4: v168[3], a5: v168[4], a6: v168[5]); /*0x100f6b1a*/
if ( BYTE1(a5) != 0 ) /*0x100f6b46*/
return v13; /*0x100f6b46*/
for ( ii = 0; ii < *((_DWORD *)v10 + 25); ++ii ) /*0x100f6b53*/
*(_BYTE *)(ii + *((_DWORD *)v10 + 24)) = *(_BYTE *)(ii + v164[0]); /*0x100f6b5f*/
LABEL_257:
sub_10128FE0(a1: v165); /*0x100f6a59*/
return v13; /*0x100f6a7f*/
case 56: /*0x100f56dc*/
if ( *((_DWORD *)v10 + 1) != 2 || a6 != 0 && a6 != 20 ) /*0x100f6ba2*/
return v13; /*0x100f6ba2*/
v10[12] = a6; /*0x100f6baa*/
return 0; /*0x100f6bc5*/
case 64: /*0x100f56dc*/
case 65: /*0x100f56dc*/
case 80: /*0x100f56dc*/
case 81: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6bc8*/
return v13; /*0x100f6bc8*/
v94 = off_10432068[10 * *((_DWORD *)v10 + 1)]; /*0x100f6bd5*/
if ( v94 == nullptr ) /*0x100f6bde*/
return v13; /*0x100f6bde*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))v94)( /*0x100f6c10*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 96: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6c13*/
return v13; /*0x100f6c13*/
if ( v10[58] != 2 ) /*0x100f6c1d*/
return -1; /*0x100f6c1d*/
if ( *a2 != 0 ) /*0x100f6c23*/
{
if ( *a2 == 1 ) /*0x100f6c30*/
*a2 = 131390; /*0x100f6c32*/
}
else
{
*a2 = 131358; /*0x100f6c25*/
}
return sub_10122050(a1: 0, a2: *a2, a3: a2[1], a4: a2[2]); /*0x100f6c65*/
case 97: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6c68*/
return v13; /*0x100f6c68*/
if ( v10[58] != 2 ) /*0x100f6c72*/
return -1; /*0x100f6c74*/
if ( *a2 != 0 ) /*0x100f6c94*/
{
if ( *a2 == 1 ) /*0x100f6ca1*/
*a2 = 131390; /*0x100f6ca3*/
}
else
{
*a2 = 131358; /*0x100f6c96*/
}
return sub_10122050(a1: 1, a2: *a2, a3: a2[1], a4: a2[2]); /*0x100f6c8f*/
case 98: /*0x100f56dc*/
if ( (v10[58] & 2) == 0 && (v10[59] & 2) == 0 ) /*0x100f6ce1*/
return -1; /*0x100f6ce1*/
if ( a6 > 0x7F ) /*0x100f6cea*/
return v13; /*0x100f6cea*/
switch ( BYTE1(a5) ) /*0x100f6cfd*/
{
case 0: /*0x100f6cfd*/
case 1: /*0x100f6cfd*/
v95 = 0; /*0x100f6d0d*/
v96 = byte_10431470[a6 & 0x7F] | 0x80; /*0x100f6d12*/
v163 = 0; /*0x100f6d14*/
for ( jj = 0; jj < 0x10; ++jj ) /*0x100f6d1c*/
{
v169[v95] = -117; /*0x100f6d20*/
v98 = v95 + 1; /*0x100f6d25*/
v169[v98++] = (16 * a5 + jj) | 0x80; /*0x100f6d2c*/
v169[v98++] = -105; /*0x100f6d35*/
v169[v98] = v96; /*0x100f6d3b*/
v95 = v98 + 1; /*0x100f6d3f*/
}
v99 = sub_100FDFA0(a1: v169, a2: v95); /*0x100f6d4c*/
v100 = *(_BYTE **)(v161 + 36); /*0x100f6d55*/
v101 = v99; /*0x100f6d5d*/
if ( v100 != nullptr ) /*0x100f6d5f*/
{
if ( (unsigned __int8)v100[24] < 4u && v100[16] == (_BYTE)v159 ) /*0x100f6d71*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v100[24]); /*0x100f6d79*/
sub_100FDEA0(a1: 163, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6d96*/
}
if ( (unsigned __int8)v100[44] < 4u && v100[36] == (_BYTE)v159 ) /*0x100f6dae*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v100[44]); /*0x100f6db6*/
sub_100FDEA0(a1: 163, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6dd3*/
}
}
v10[35] = a6 & 0x7F; /*0x100f6de8*/
return v101; /*0x100f6e00*/
case 2: /*0x100f6cfd*/
case 6: /*0x100f6cfd*/
v102 = *(_DWORD *)(v161 + 36); /*0x100f6e05*/
if ( v102 == 0 ) /*0x100f6e0a*/
return v13; /*0x100f6e0a*/
v103 = *(unsigned __int8 *)(v102 + 24); /*0x100f6e10*/
if ( v103 >= 4 ) /*0x100f6e17*/
return v13; /*0x100f6e17*/
sub_100FDEA0(a1: 160, a2: v103); /*0x100f6e23*/
sub_100FDEA0(a1: 163, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6e40*/
v10[35] = a6 & 0x7F; /*0x100f6e57*/
return 0; /*0x100f6e6f*/
case 3: /*0x100f6cfd*/
sub_100FDEA0(a1: 167, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6e80*/
goto LABEL_312; /*0x100f6e80*/
case 4: /*0x100f6cfd*/
if ( (_BYTE)a5 != 0 ) /*0x100f6e87*/
sub_100FDEA0(a1: 236, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f6ea3*/
else
sub_100FDEA0(a1: 99, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f6e94*/
LABEL_312:
v10[35] = a6 & 0x7F; /*0x100f6ea8*/
result = 0; /*0x100f6eb7*/
break; /*0x100f6ed2*/
case 8: /*0x100f6cfd*/
sub_10129DF0(a1: 22, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6ee1*/
v10[35] = a6 & 0x7F; /*0x100f6ef4*/
result = 0; /*0x100f6ef7*/
break; /*0x100f6f0f*/
default:
return v13;
}
return result; /*0x100f6f0f*/
case 99: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f6f12*/
return v13; /*0x100f6f12*/
*a2 = (unsigned __int8)v10[35]; /*0x100f6f22*/
return 0; /*0x100f6f38*/
case 100: /*0x100f56dc*/
if ( (v10[58] & 2) == 0 ) /*0x100f6f3d*/
return -1; /*0x100f6f3d*/
if ( a6 > 0x7F ) /*0x100f6f46*/
return v13; /*0x100f6f46*/
switch ( BYTE1(a5) ) /*0x100f6f59*/
{
case 0: /*0x100f6f59*/
case 1: /*0x100f6f59*/
v104 = 0; /*0x100f6f69*/
v105 = byte_10431470[a6 & 0x7F] | 0x80; /*0x100f6f6e*/
v163 = 0; /*0x100f6f70*/
for ( kk = 0; kk < 0x10; ++kk ) /*0x100f6f78*/
{
v169[v104] = -117; /*0x100f6f80*/
v107 = v104 + 1; /*0x100f6f85*/
v169[v107++] = (16 * a5 + kk) | 0x80; /*0x100f6f8c*/
v169[v107++] = -107; /*0x100f6f95*/
v169[v107] = v105; /*0x100f6f9b*/
v104 = v107 + 1; /*0x100f6f9f*/
}
v108 = sub_100FDFA0(a1: v169, a2: v104); /*0x100f6fac*/
v109 = *(_BYTE **)(v161 + 36); /*0x100f6fb5*/
v110 = v108; /*0x100f6fbd*/
if ( v109 != nullptr ) /*0x100f6fbf*/
{
if ( (unsigned __int8)v109[24] < 4u && v109[16] == (_BYTE)v159 ) /*0x100f6fd1*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v109[24]); /*0x100f6fd9*/
sub_100FDEA0(a1: 161, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f6ff6*/
}
if ( (unsigned __int8)v109[44] < 4u && v109[36] == (_BYTE)v159 ) /*0x100f700e*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v109[44]); /*0x100f7016*/
sub_100FDEA0(a1: 161, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7033*/
}
}
v10[36] = a6 & 0x7F; /*0x100f7048*/
return v110; /*0x100f7060*/
case 2: /*0x100f6f59*/
case 6: /*0x100f6f59*/
v111 = *(_DWORD *)(v161 + 36); /*0x100f7065*/
if ( v111 == 0 ) /*0x100f706a*/
return v13; /*0x100f706a*/
v112 = *(unsigned __int8 *)(v111 + 24); /*0x100f7070*/
if ( v112 >= 4 ) /*0x100f7077*/
return v13; /*0x100f7077*/
sub_100FDEA0(a1: 160, a2: v112); /*0x100f7083*/
sub_100FDEA0(a1: 161, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f70a0*/
v10[36] = a6 & 0x7F; /*0x100f70b7*/
return 0; /*0x100f70cf*/
case 3: /*0x100f6f59*/
sub_100FDEA0(a1: 165, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f70e0*/
goto LABEL_336; /*0x100f70e0*/
case 4: /*0x100f6f59*/
if ( (_BYTE)a5 != 0 ) /*0x100f70e7*/
sub_100FDEA0(a1: 234, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f7103*/
else
sub_100FDEA0(a1: 97, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f70f4*/
LABEL_336:
v10[36] = a6 & 0x7F; /*0x100f7108*/
result = 0; /*0x100f7117*/
break; /*0x100f7132*/
case 8: /*0x100f6f59*/
sub_10129DF0(a1: 20, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7141*/
v10[36] = a6 & 0x7F; /*0x100f7154*/
result = 0; /*0x100f7157*/
break; /*0x100f716f*/
default:
return v13;
}
return result; /*0x100f716f*/
case 101: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7172*/
return v13; /*0x100f7172*/
*a2 = (unsigned __int8)v10[36]; /*0x100f7182*/
return 0; /*0x100f7198*/
case 102: /*0x100f56dc*/
if ( (v10[59] & 2) == 0 ) /*0x100f719d*/
return -1; /*0x100f719d*/
if ( a6 > 0x7F ) /*0x100f71a6*/
return v13; /*0x100f71a6*/
switch ( BYTE1(a5) ) /*0x100f71b9*/
{
case 0: /*0x100f71b9*/
case 1: /*0x100f71b9*/
v113 = 0; /*0x100f71c9*/
v114 = byte_10431470[a6 & 0x7F] | 0x80; /*0x100f71ce*/
v163 = 0; /*0x100f71d0*/
for ( mm = 0; mm < 0x10; ++mm ) /*0x100f71d8*/
{
v169[v113] = -117; /*0x100f71e0*/
v116 = v113 + 1; /*0x100f71e5*/
v169[v116++] = (16 * a5 + mm) | 0x80; /*0x100f71ec*/
v169[v116++] = -106; /*0x100f71f5*/
v169[v116] = v114; /*0x100f71fb*/
v113 = v116 + 1; /*0x100f71ff*/
}
v117 = sub_100FDFA0(a1: v169, a2: v113); /*0x100f720c*/
v118 = *(_BYTE **)(v161 + 36); /*0x100f7215*/
v119 = v117; /*0x100f721d*/
if ( v118 != nullptr ) /*0x100f721f*/
{
if ( (unsigned __int8)v118[24] < 4u && v118[16] == (_BYTE)v159 ) /*0x100f7231*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v118[24]); /*0x100f7239*/
sub_100FDEA0(a1: 162, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7256*/
}
if ( (unsigned __int8)v118[44] < 4u && v118[36] == (_BYTE)v159 ) /*0x100f726e*/
{
sub_100FDEA0(a1: 160, a2: (unsigned __int8)v118[44]); /*0x100f7276*/
sub_100FDEA0(a1: 162, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7293*/
}
}
v10[37] = a6 & 0x7F; /*0x100f72a8*/
return v119; /*0x100f72c0*/
case 2: /*0x100f71b9*/
case 6: /*0x100f71b9*/
v120 = *(_DWORD *)(v161 + 36); /*0x100f72c5*/
if ( v120 == 0 ) /*0x100f72ca*/
return v13; /*0x100f72ca*/
v121 = *(unsigned __int8 *)(v120 + 24); /*0x100f72d0*/
if ( v121 >= 4 ) /*0x100f72d7*/
return v13; /*0x100f72d7*/
sub_100FDEA0(a1: 160, a2: v121); /*0x100f72e3*/
sub_100FDEA0(a1: 162, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7300*/
v10[37] = a6 & 0x7F; /*0x100f7317*/
return 0; /*0x100f732f*/
case 3: /*0x100f71b9*/
sub_100FDEA0(a1: 166, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f7340*/
goto LABEL_357; /*0x100f7340*/
case 4: /*0x100f71b9*/
if ( (_BYTE)a5 != 0 ) /*0x100f7375*/
sub_100FDEA0(a1: 235, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f7391*/
else
sub_100FDEA0(a1: 98, a2: (unsigned __int8)byte_10431470[a6]); /*0x100f7382*/
LABEL_357:
v10[37] = a6 & 0x7F; /*0x100f7345*/
break; /*0x100f7352*/
case 8: /*0x100f71b9*/
sub_10129DF0(a1: 21, a2: (unsigned __int8)byte_10431470[a6 & 0x7F]); /*0x100f73a1*/
v10[37] = a6 & 0x7F; /*0x100f73b2*/
return 0; /*0x100f73b5*/
default:
return v13;
}
return 0; /*0x100f7352*/
case 103: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f73b9*/
return v13; /*0x100f73b9*/
*a2 = (unsigned __int8)v10[37]; /*0x100f73c3*/
return 0; /*0x100f73c5*/
case 104: /*0x100f56dc*/
if ( BYTE1(a5) != 8 || *(_DWORD *)v10 != 2 ) /*0x100f7e8d*/
return v13; /*0x100f7e8d*/
return sub_10129DB0(a1: a6); /*0x100f7eb4*/
case 105: /*0x100f56dc*/
if ( BYTE1(a5) != 8 || a2 == nullptr ) /*0x100f7ec2*/
return v13; /*0x100f7ec2*/
*a2 = sub_10129DD0(); /*0x100f7ecd*/
return 0; /*0x100f7ecf*/
case 112: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f73c9*/
return v13; /*0x100f73c9*/
if ( BYTE1(a5) == 6 ) /*0x100f73d6*/
{
switch ( *a2 ) /*0x100f73ef*/
{
case 1u: /*0x100f73ef*/
case 2u: /*0x100f73ef*/
case 3u: /*0x100f73ef*/
case 4u: /*0x100f73ef*/
if ( (a6 & 1) != 0 ) /*0x100f73f8*/
return -1; /*0x100f73f8*/
v122 = a2[2]; /*0x100f73fe*/
if ( v122 >= 0xFA0 && v122 <= 0xBB80 ) /*0x100f7411*/
goto LABEL_371; /*0x100f7411*/
return -2; /*0x100f7411*/
case 5u: /*0x100f73ef*/
case 6u: /*0x100f73ef*/
if ( dword_1077A198 != 35 || a6 < 0x4000 ) /*0x100f7430*/
return -1; /*0x100f7430*/
v123 = a2[2]; /*0x100f7436*/
if ( v123 > 0x5622 ) /*0x100f743e*/
{
if ( v123 > 0xAC44 ) /*0x100f7465*/
{
v124 = v123 == 48000; /*0x100f7477*/
}
else
{
if ( v123 == 44100 || v123 == 24000 ) /*0x100f746e*/
goto LABEL_371; /*0x100f746e*/
v124 = v123 == 32000; /*0x100f7470*/
}
}
else
{
if ( v123 == 22050 ) /*0x100f7440*/
goto LABEL_371; /*0x100f7440*/
if ( v123 > 0x2EE0 ) /*0x100f7447*/
{
v124 = v123 == 16000; /*0x100f7459*/
}
else
{
if ( v123 == 12000 || v123 == 8000 ) /*0x100f7450*/
goto LABEL_371; /*0x100f7450*/
v124 = v123 == 11025; /*0x100f7452*/
}
}
if ( !v124 ) /*0x100f747c*/
return -2; /*0x100f749b*/
LABEL_371:
v13 = 0; /*0x100f7417*/
goto LABEL_402; /*0x100f7419*/
case 7u: /*0x100f73ef*/
case 8u: /*0x100f73ef*/
case 9u: /*0x100f73ef*/
case 0xAu: /*0x100f73ef*/
if ( dword_1077A198 != 35 || a6 < 0x4000 ) /*0x100f74ae*/
return -1; /*0x100f74ae*/
v125 = a2[2]; /*0x100f74b4*/
if ( v125 > 0x3E80 ) /*0x100f74bc*/
{
if ( v125 == 22050 ) /*0x100f74da*/
goto LABEL_399; /*0x100f74da*/
v126 = v125 == 24000; /*0x100f74dc*/
}
else
{
if ( v125 == 16000 || v125 == 8000 || v125 == 11025 ) /*0x100f74cc*/
goto LABEL_399; /*0x100f74cc*/
v126 = v125 == 12000; /*0x100f74ce*/
}
if ( !v126 ) /*0x100f74e1*/
{
v13 = -2; /*0x100f74e3*/
goto LABEL_400; /*0x100f74e8*/
}
LABEL_399:
v13 = 0; /*0x100f74ea*/
LABEL_400:
if ( a2[1] != 0 ) /*0x100f74f1*/
return -2; /*0x100f74f1*/
if ( v13 < 0 ) /*0x100f74f5*/
return v13; /*0x100f74f5*/
LABEL_402:
if ( a2[1] > 1 ) /*0x100f74ff*/
return -2; /*0x100f74ff*/
return v13; /*0x100f74ff*/
default:
return -2;
}
}
if ( BYTE1(a5) != 7 ) /*0x100f7526*/
return -1; /*0x100f7526*/
if ( dword_1077A198 == 34 ) /*0x100f7534*/
{
if ( *a2 >= 2 && *a2 <= 4 ) /*0x100f7540*/
{
if ( a2[1] != 1 ) /*0x100f7546*/
return -2; /*0x100f7565*/
goto LABEL_414; /*0x100f7546*/
}
}
else
{
if ( dword_1077A198 != 35 ) /*0x100f7569*/
return -1; /*0x100f7682*/
if ( *a2 != 0 && *a2 <= 4 && a2[1] <= 1 ) /*0x100f757f*/
{
LABEL_414:
v127 = a2[2]; /*0x100f7581*/
if ( v127 > 0x5622 ) /*0x100f758a*/
{
if ( v127 > 0xAC44 ) /*0x100f75c2*/
{
v128 = v127 == 48000; /*0x100f75de*/
}
else
{
if ( v127 == 44100 || v127 == 24000 ) /*0x100f75d0*/
return 0; /*0x100f75d0*/
v128 = v127 == 32000; /*0x100f75d6*/
}
}
else
{
if ( v127 == 22050 ) /*0x100f758c*/
return 0; /*0x100f758c*/
if ( v127 <= 0x2EE0 ) /*0x100f7598*/
{
if ( v127 != 12000 && v127 != 8000 ) /*0x100f75a6*/
{
v128 = v127 == 11025; /*0x100f75ac*/
goto LABEL_426; /*0x100f75b2*/
}
return 0; /*0x100f7f52*/
}
v128 = v127 == 16000; /*0x100f75b4*/
}
LABEL_426:
if ( !v128 ) /*0x100f75e4*/
return -2; /*0x100f7607*/
return 0; /*0x100f75e4*/
}
}
return -2; /*0x100f7522*/
case 113: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f760a*/
return v13; /*0x100f760a*/
if ( BYTE1(a5) == 6 ) /*0x100f7617*/
{
v129 = *(_DWORD *)(v161 + 36); /*0x100f761d*/
if ( v129 == 0 ) /*0x100f7622*/
return -1; /*0x100f7622*/
v130 = *(unsigned __int8 *)(v129 + 24); /*0x100f7624*/
if ( v130 < 4 ) /*0x100f762b*/
{
result = sub_10127750(a1: v130, a2); /*0x100f7633*/
v13 = result; /*0x100f7638*/
if ( result >= 0 ) /*0x100f763f*/
{
v10[43] = *a2 == 2; /*0x100f764e*/
return result; /*0x100f7666*/
}
}
return v13; /*0x100f763f*/
}
if ( BYTE1(a5) != 8 ) /*0x100f7686*/
return v13; /*0x100f7686*/
return sub_10129BE0(a1: a2); /*0x100f76ad*/
case 114: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f76b0*/
return v13; /*0x100f76b0*/
if ( BYTE1(a5) != 6 ) /*0x100f76bd*/
{
if ( BYTE1(a5) != 8 ) /*0x100f7704*/
return v13; /*0x100f7704*/
goto LABEL_443; /*0x100f7704*/
}
v131 = *(_DWORD *)(v161 + 36); /*0x100f76c3*/
if ( v131 == 0 ) /*0x100f76c8*/
return v13; /*0x100f76c8*/
v132 = *(unsigned __int8 *)(v131 + 24); /*0x100f76ce*/
if ( v132 >= 4 ) /*0x100f76d5*/
return v13; /*0x100f76d5*/
goto LABEL_441; /*0x100f76d5*/
case 115: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7718*/
return v13; /*0x100f7718*/
switch ( BYTE1(a5) ) /*0x100f7725*/
{
case 6u: /*0x100f7725*/
v133 = *(_DWORD *)(v161 + 36); /*0x100f772b*/
if ( v133 != 0 ) /*0x100f7730*/
{
v132 = *(unsigned __int8 *)(v133 + 24); /*0x100f7736*/
if ( v132 < 4 ) /*0x100f773d*/
{
LABEL_441:
*a2 = sub_101277B0(a1: v132); /*0x100f76db*/
return 0; /*0x100f7700*/
}
}
break;
case 7u: /*0x100f7725*/
*a2 = dword_109B4F98; /*0x100f777a*/
return 0; /*0x100f7790*/
case 8u: /*0x100f7725*/
LABEL_443:
*a2 = sub_10129C70(); /*0x100f770a*/
return 0; /*0x100f7711*/
default:
break; /*0x100f773d*/
}
return v13; /*0x100f773d*/
case 116: /*0x100f56dc*/
if ( *(_DWORD *)v10 == 4 || a2 == nullptr ) /*0x100f77b2*/
return v13; /*0x100f77b2*/
switch ( BYTE1(a5) ) /*0x100f77bf*/
{
case 6u: /*0x100f77bf*/
v134 = *(_DWORD *)(v161 + 36); /*0x100f77c5*/
if ( v134 != 0 ) /*0x100f77ca*/
{
v135 = *(unsigned __int8 *)(v134 + 24); /*0x100f77d0*/
if ( v135 < 4 ) /*0x100f77d7*/
return sub_101277D0(a1: v135, a2); /*0x100f77ff*/
}
break;
case 7u: /*0x100f77bf*/
return sub_100F40D0(a1: a2); /*0x100f7826*/
case 8u: /*0x100f77bf*/
return sub_10129C90(a1: a2); /*0x100f7851*/
default:
break; /*0x100f7fe7*/
}
return v13; /*0x100f7fe7*/
case 117: /*0x100f56dc*/
if ( a5 != 1024 || a2 == nullptr ) /*0x100f7865*/
return v13; /*0x100f7865*/
if ( *a2 > 1 ) /*0x100f7874*/
return -2; /*0x100f7874*/
if ( a2[1] > 2 ) /*0x100f7884*/
return -2; /*0x100f7884*/
if ( a2[2] > 2 ) /*0x100f788d*/
return -2; /*0x100f788d*/
v136 = a2[3]; /*0x100f7893*/
if ( v136 > 0xA || v136 == 7 || v136 == 3 || a2[4] > 2 || a2[5] > 1 ) /*0x100f78bd*/
return -2; /*0x100f78bd*/
if ( *(_DWORD *)v10 != 2 ) /*0x100f78c6*/
return -1; /*0x100f78c6*/
sub_100FDEA0(a1: 90, a2: a2[3] & 0xF | (unsigned __int8)(16 * (a2[2] & 3 | (4 * ((*(_BYTE *)a2 & 1) == 0))))); /*0x100f78ed*/
sub_100FDEA0(a1: 92, a2: a2[1] & 3); /*0x100f78ff*/
sub_100FDEA0(a1: 86, a2: (unsigned __int8)byte_104312D9[2 * a2[3]]); /*0x100f7913*/
sub_100FDEA0(a1: 87, a2: (unsigned __int8)byte_104312D8[2 * a2[3]]); /*0x100f7927*/
if ( dword_1077A198 == 33 || dword_1077A198 == 34 || dword_1077A198 == 35 ) /*0x100f7941*/
{
v137 = sub_100FDF20(a1: 244); /*0x100f7948*/
v138 = a2[5]; /*0x100f7950*/
v139 = a2[4] | v137 & 0x30; /*0x100f7959*/
v166 = v139; /*0x100f795d*/
if ( v138 == 1 ) /*0x100f7961*/
{
v139 |= 4u; /*0x100f7963*/
v166 = v139; /*0x100f7966*/
}
sub_100FDEA0(a1: 244, a2: v139); /*0x100f7970*/
}
return 0; /*0x100f7992*/
case 119: /*0x100f56dc*/
if ( BYTE1(a5) != 5 ) /*0x100f7998*/
return v13; /*0x100f7998*/
if ( a2 == nullptr ) /*0x100f79a0*/
return v13; /*0x100f79a0*/
if ( *a2 < 0x14 ) /*0x100f79ab*/
return v13; /*0x100f79ab*/
if ( *a2 > 0x1388 ) /*0x100f79b6*/
return v13; /*0x100f79b6*/
v140 = a2[1]; /*0x100f79bc*/
if ( v140 < 0x14 || v140 > 0x1388 ) /*0x100f79cd*/
return v13; /*0x100f79cd*/
sub_100FDEA0(a1: 77, a2: a2[2] & 0x7C); /*0x100f79e1*/
sub_100FDEA0(a1: 80, a2: a2[3] & 0x7C); /*0x100f79f3*/
sub_100F27F0(a1: 0); /*0x100f79fc*/
sub_100F27F0(a1: 1); /*0x100f7a06*/
sub_100FDEA0(a1: 85, a2: 64); /*0x100f7a0f*/
return 0; /*0x100f7a17*/
case 120: /*0x100f56dc*/
if ( BYTE1(a5) != 5 ) /*0x100f7a21*/
return v13; /*0x100f7a21*/
sub_100FDEA0(a1: 85, a2: 0); /*0x100f7a2b*/
return 0; /*0x100f7a33*/
case 121: /*0x100f56dc*/
if ( BYTE1(a5) != 8 ) /*0x100f7e5a*/
return v13; /*0x100f7e5a*/
return sub_10129BB0(); /*0x100f7e7d*/
case 126: /*0x100f56dc*/
if ( v10[41] < 0 || *(_DWORD *)v10 != 2 && *(_DWORD *)v10 != 3 || BYTE1(a5) != 1 ) /*0x100f7ad8*/
return v13; /*0x100f7ad8*/
for ( nn = 0; nn < 4; ++nn ) /*0x100f7ade*/
{
if ( nn != (unsigned __int8)a5 && ((1 << nn) & a6) != 0 ) /*0x100f7aef*/
{
v144 = (char *)dword_109B1E84 + 140 * (unsigned __int8)byte_1043095C[nn]; /*0x100f7b04*/
if ( *(_DWORD *)v144 != 2 && *(_DWORD *)v144 != 3 ) /*0x100f7b10*/
return -2; /*0x100f7b10*/
if ( *((_DWORD *)v144 + 16) != *((_DWORD *)v10 + 16) ) /*0x100f7b1c*/
return -2; /*0x100f7b1c*/
v160 = v144[41]; /*0x100f7b25*/
if ( v160 != 1 << nn && v160 != ((unsigned __int8)a5 | 0x80) ) /*0x100f7b3e*/
return -2; /*0x100f7c04*/
}
}
for ( i1 = 0; i1 < 4; ++i1 ) /*0x100f7b4a*/
{
if ( i1 != (unsigned __int8)a5 && ((unsigned __int8)(1 << i1) & (unsigned __int8)v10[41]) != 0 ) /*0x100f7b62*/
{
*((_BYTE *)dword_109B1E84 + 140 * (unsigned __int8)byte_1043095C[i1] + 41) = 1 << i1; /*0x100f7b7d*/
v8 = a6; /*0x100f7b81*/
}
}
for ( i2 = 0; i2 < 4; ++i2 ) /*0x100f7b8e*/
{
if ( i2 != (unsigned __int8)a5 && ((1 << i2) & v8) != 0 ) /*0x100f7b9f*/
{
v147 = (char *)dword_109B1E84 + 140 * (unsigned __int8)byte_1043095C[i2]; /*0x100f7bb4*/
v147[41] = a5 | 0x80; /*0x100f7bbb*/
v147[13] = v10[13]; /*0x100f7bc1*/
v147[14] = v10[14]; /*0x100f7bc7*/
v8 = a6; /*0x100f7bca*/
}
}
v10[41] = (1 << a5) | v8 & 0xF; /*0x100f7be1*/
return 0; /*0x100f736f*/
case 127: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7c07*/
return v13; /*0x100f7c07*/
v148 = v10[41]; /*0x100f7c0d*/
if ( v148 < 0 || BYTE1(a5) != 1 ) /*0x100f7c1d*/
return v13; /*0x100f7c1d*/
*a2 = (unsigned __int8)(v148 & ~(1 << a5)); /*0x100f7c33*/
return 0; /*0x100f7c35*/
case 128: /*0x100f56dc*/
v150 = v10[54]; /*0x100f7c79*/
if ( v150 >= 0 ) /*0x100f7c7e*/
return -1; /*0x100f7c7e*/
v13 = sub_10123DF0(a1: 1, a2: a1, a3: v150 & 3, a4: &a6); /*0x100f7c98*/
if ( v13 < 0 ) /*0x100f7c9f*/
return v13; /*0x100f7c9f*/
result = sub_10123DF0(a1: 1, a2: 161, a3: v10[54] & 3, a4: &v166); /*0x100f7cba*/
v13 = result; /*0x100f7cbf*/
if ( result < 0 ) /*0x100f7cc6*/
return v13; /*0x100f7cc6*/
v10[48] = v166; /*0x100f7cd1*/
return result; /*0x100f7ce9*/
case 129: /*0x100f56dc*/
case 142: /*0x100f56dc*/
case 144: /*0x100f56dc*/
case 146: /*0x100f56dc*/
v149 = v10[54]; /*0x100f7c3c*/
if ( v149 >= 0 ) /*0x100f7c41*/
return -1; /*0x100f7c41*/
return sub_10123DF0(a1: 1, a2: a1, a3: v149 & 3, a4: &a6); /*0x100f7c76*/
case 130: /*0x100f56dc*/
case 131: /*0x100f56dc*/
case 132: /*0x100f56dc*/
case 133: /*0x100f56dc*/
case 134: /*0x100f56dc*/
case 135: /*0x100f56dc*/
case 136: /*0x100f56dc*/
case 137: /*0x100f56dc*/
case 138: /*0x100f56dc*/
case 139: /*0x100f56dc*/
case 140: /*0x100f56dc*/
case 141: /*0x100f56dc*/
case 143: /*0x100f56dc*/
case 145: /*0x100f56dc*/
case 147: /*0x100f56dc*/
case 148: /*0x100f56dc*/
case 149: /*0x100f56dc*/
case 150: /*0x100f56dc*/
case 151: /*0x100f56dc*/
case 152: /*0x100f56dc*/
case 153: /*0x100f56dc*/
case 154: /*0x100f56dc*/
case 155: /*0x100f56dc*/
case 156: /*0x100f56dc*/
case 157: /*0x100f56dc*/
case 158: /*0x100f56dc*/
case 159: /*0x100f56dc*/
case 161: /*0x100f56dc*/
case 163: /*0x100f56dc*/
case 176: /*0x100f56dc*/
case 178: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7da8*/
return v13; /*0x100f7da8*/
v154 = v10[54]; /*0x100f7db0*/
if ( v154 >= 0 ) /*0x100f7db5*/
return -1; /*0x100f7db5*/
return sub_10123DF0(a1: 1, a2: a1, a3: v154 & 3, a4: a2); /*0x100f7de3*/
case 160: /*0x100f56dc*/
v151 = v10[54]; /*0x100f7cec*/
if ( v151 >= 0 ) /*0x100f7cf1*/
return -1; /*0x100f7cf1*/
if ( a6 > 3 ) /*0x100f7cfa*/
return v13; /*0x100f7cfa*/
result = sub_10123DF0(a1: 1, a2: a1, a3: v151 & 3, a4: &a6); /*0x100f7d0f*/
v13 = result; /*0x100f7d14*/
if ( result < 0 ) /*0x100f7d1b*/
return v13; /*0x100f7d1b*/
v10[48] = a6; /*0x100f7d29*/
return result; /*0x100f7d41*/
case 162: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7d44*/
return v13; /*0x100f7d44*/
v152 = v10[54]; /*0x100f7d4c*/
if ( v152 >= 0 ) /*0x100f7d51*/
return -1; /*0x100f7d51*/
v13 = sub_10123DF0(a1: 1, a2: a1, a3: v152 & 3, a4: a2); /*0x100f7d64*/
if ( v13 < 0 ) /*0x100f7d6b*/
return v13; /*0x100f7d6b*/
if ( (*a2 & 0x800) == 0 ) /*0x100f7d76*/
return v13; /*0x100f7d76*/
v153 = a2[19]; /*0x100f7d7c*/
if ( v153 > 3 ) /*0x100f7d82*/
return v13; /*0x100f7d82*/
v10[48] = v153; /*0x100f7d8d*/
return v13; /*0x100f7da5*/
case 164: /*0x100f56dc*/
if ( v10[54] >= 0 ) /*0x100f7de9*/
return -1; /*0x100f7de9*/
if ( *(_DWORD *)v10 == 4 ) /*0x100f7df3*/
{
sub_100F2890(a1: v163); /*0x100f7dfe*/
result = sub_10123DF0(a1: 1, a2: a1, a3: v10[54] & 3, a4: 0); /*0x100f7e11*/
v10[50] = 0; /*0x100f7e1c*/
}
else
{
v10[50] = 1; /*0x100f7e3b*/
return 0; /*0x100f7e38*/
}
return result; /*0x100f7e35*/
case 192: /*0x100f56dc*/
if ( a2 != nullptr ) /*0x100f7faf*/
return sub_10123DF0(a1: 1, a2: 176, a3: v10[(a6 & 3) + 54] & 3, a4: a2); /*0x100f7fcd*/
return v13; /*0x100f7fcd*/
case 256: /*0x100f56dc*/
if ( a2 == nullptr ) /*0x100f7ed6*/
return v13; /*0x100f7ed6*/
if ( a6 >= 0x400 && a6 <= 0x403 ) /*0x100f7ee8*/
{
v155 = (unsigned int *)((char *)&unk_1099B1B0 + 920 * (unsigned __int8)a5 + 20 * a6 - 20480); /*0x100f7ef7*/
*a2 = *v155; /*0x100f7f04*/
a2[1] = v155[1]; /*0x100f7f09*/
a2[2] = v155[2]; /*0x100f7f0f*/
a2[3] = v155[3]; /*0x100f7f15*/
a2[4] = v155[4]; /*0x100f7f1b*/
*a2 |= (v10[(*v155 & 3) + 54] & 3) << 16; /*0x100f7f36*/
return 0; /*0x100f7f36*/
}
result = ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_10432068[10 * *((_DWORD *)v10 + 1)])( /*0x100f7f6d*/
a1: &dword_109B1E88[2 * v159],
a2: a1,
a3: a6 & 0x3FF,
a4: a2);
*a2 |= (v10[(*a2 & 3) + 54] & 3) << 16; /*0x100f7f96*/
return result; /*0x100f7fac*/
default:
return v13;
}
}
}
return -2; /*0x100f56a3*/
}
