// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001BD80
// address: 0x1001bd80
// end: 0x1001e5b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001BD80@<eax>(int *a1@<eax>, __int16 *a2@<ecx>, int a3@<ebp>, int a4, unsigned int a5)
{
unsigned int v7; // eax
int v8; // edx
char *v9; // ebp
int v10; // edx
int result; // eax
int v12; // esi
_BYTE *v13; // edi
unsigned __int8 v14; // cl
int v15; // esi
char v16; // cl
int v17; // ebx
unsigned __int8 v18; // al
unsigned __int8 v19; // cl
int v20; // edi
char v21; // cl
int v22; // ebx
unsigned __int8 v23; // al
char v24; // cl
__int16 v25; // ax
int v26; // eax
unsigned __int8 v27; // al
unsigned int v28; // edx
unsigned int v29; // ecx
unsigned int v30; // eax
int v31; // eax
unsigned int v32; // eax
unsigned int v33; // eax
unsigned int i; // edi
int v35; // esi
int v36; // eax
_DWORD *v37; // esi
int (*v38)(); // eax
int v39; // ecx
unsigned int v40; // ecx
int v41; // eax
unsigned int v42; // eax
int v43; // eax
unsigned int v44; // ebp
int v45; // ebx
int v46; // ebx
int v47; // ebx
unsigned int v48; // eax
int v49; // eax
int v50; // ecx
unsigned int v51; // ecx
char v52; // al
int v53; // eax
unsigned int v54; // ecx
unsigned __int8 v55; // al
int v56; // edi
int v57; // ebx
unsigned __int8 v58; // al
unsigned __int8 v59; // al
int v60; // edi
int v61; // ebx
unsigned __int8 v62; // al
int v63; // eax
int v64; // eax
__int16 v65; // ax
int v66; // eax
unsigned int v67; // eax
int v68; // eax
int v69; // ecx
unsigned int v70; // ecx
_BYTE *v71; // edi
int v72; // ebx
unsigned int v73; // eax
int v74; // eax
unsigned int v75; // eax
int v76; // eax
int v77; // eax
int v78; // eax
unsigned int v79; // eax
int v80; // eax
int v81; // eax
int v82; // eax
int (*v83)(); // eax
int (*v84)(); // ecx
int v85; // ecx
unsigned int v86; // ecx
int (*v87)(); // ecx
unsigned int k; // eax
unsigned int m; // eax
unsigned int n; // eax
unsigned int ii; // eax
int (*v92)(); // ecx
int v93; // ecx
unsigned int v94; // edx
int v95; // ecx
int v96; // eax
_BYTE *v97; // edi
int v98; // esi
int v99; // eax
unsigned int v100; // eax
int v101; // ecx
unsigned int v102; // edx
int v103; // ecx
int v104; // eax
_BYTE *v105; // edi
int v106; // esi
int v107; // eax
unsigned int v108; // eax
int v109; // ecx
unsigned int v110; // edx
int v111; // ecx
int v112; // eax
_BYTE *v113; // edi
int v114; // esi
int v115; // eax
unsigned int v116; // eax
CWnd *v117; // esi
unsigned int j; // ecx
char *v119; // eax
unsigned int v120; // eax
unsigned int v121; // eax
bool v122; // zf
unsigned int v123; // eax
bool v124; // zf
unsigned int v125; // edi
bool v126; // zf
int v127; // eax
unsigned int v128; // eax
int v129; // eax
unsigned int v130; // eax
int v131; // eax
int v132; // eax
unsigned int v133; // eax
unsigned int v134; // eax
char v135; // al
int v136; // ecx
int v137; // eax
unsigned int v138; // eax
int v139; // ebx
unsigned int jj; // edi
int v141; // esi
int v142; // ecx
char *v143; // esi
char v144; // dl
unsigned int kk; // esi
unsigned int mm; // ecx
char *v147; // eax
char v148; // al
char v149; // al
char v150; // al
char v151; // cl
char v152; // al
unsigned int v153; // eax
char v154; // al
int *v155; // eax
unsigned int v156; // ecx
int v157; // eax
int v158; // ebx
unsigned int v159; // [esp-8h] [ebp-A8h]
int v160; // [esp-4h] [ebp-A4h]
int v161; // [esp+0h] [ebp-A0h]
int v162; // [esp+Ch] [ebp-94h]
int v163; // [esp+14h] [ebp-8Ch]
char v164; // [esp+1Bh] [ebp-85h]
char v165; // [esp+1Bh] [ebp-85h]
char v166; // [esp+1Bh] [ebp-85h]
unsigned int v167; // [esp+1Ch] [ebp-84h] BYREF
unsigned int v168; // [esp+20h] [ebp-80h]
_DWORD v169[2]; // [esp+24h] [ebp-7Ch] BYREF
unsigned __int8 v170; // [esp+2Ch] [ebp-74h]
int v171; // [esp+30h] [ebp-70h] BYREF
_BYTE v172[64]; // [esp+34h] [ebp-6Ch] BYREF
int v173[5]; // [esp+74h] [ebp-2Ch] BYREF
_DWORD v174[6]; // [esp+88h] [ebp-18h] BYREF

v7 = a5; /*0x1001bda2*/
v168 = BYTE1(a4); /*0x1001bdad*/
if ( (unsigned __int8)a4 >= 4u || BYTE1(a4) >= 0xAu || BYTE1(a4) == 3 && (_BYTE)a4 != 0 ) /*0x1001bdc9*/
return -2; /*0x1001bdc9*/
v8 = (unsigned __int8)byte_10295B20[4 * BYTE1(a4) + (unsigned __int8)a4]; /*0x1001bdd3*/
v162 = v8; /*0x1001bde1*/
if ( v8 == 255 ) /*0x1001bde5*/
return -2; /*0x1001e5a8*/
v160 = a3; /*0x1001bdf1*/
v9 = (char *)dword_107CBBA4 + 140 * v8; /*0x1001be00*/
v163 = dword_107CBBA0 + 552 * v8; /*0x1001be11*/
if ( a2 == (__int16 *)5 || a2 == (__int16 *)10 || a2 == (__int16 *)11 || a2 == (__int16 *)81 ) /*0x1001be24*/
{
if ( *(_DWORD *)v9 == 0 ) /*0x1001be4f*/
return -1; /*0x1001be4a*/
}
else if ( a2 != (__int16 *)112 ) /*0x1001be29*/
{
v10 = *(_DWORD *)v9; /*0x1001be2b*/
if ( *(_DWORD *)v9 != 2 && v10 != 3 && v10 != 4 ) /*0x1001be3b*/
return -1; /*0x1001be3b*/
}
v12 = -2; /*0x1001be54*/
if ( (unsigned int)a2 <= 0x67 ) /*0x1001be59*/
{
if ( a2 == (__int16 *)103 ) /*0x1001be5f*/
{
if ( a1 != nullptr ) /*0x1001d8c1*/
{
*a1 = (unsigned __int8)v9[37]; /*0x1001d8ce*/
return 0; /*0x1001d8db*/
}
}
else
{
switch ( (unsigned int)a2 ) /*0x1001be78*/
{
case 5u: /*0x1001be78*/
if ( BYTE1(a4) == 3 /*0x1001beb7*/
|| BYTE1(a4) == 4
|| BYTE1(a4) == 5
|| BYTE1(a4) == 6
|| BYTE1(a4) == 7
|| BYTE1(a4) == 8
|| a1 == nullptr )
{
return v12; /*0x1001beb7*/
}
*a1 = *((_DWORD *)v9 + 16); /*0x1001bec1*/
return 0; /*0x1001bed0*/
case 0xAu: /*0x1001be78*/
if ( BYTE1(a4) != 4 /*0x1001bf0b*/
&& BYTE1(a4) != 5
&& BYTE1(a4) != 6
&& BYTE1(a4) != 7
&& BYTE1(a4) != 8
&& a1 != nullptr
&& a1[2] != 0 )
{
return ((int (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001bf0b*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
}
return v12; /*0x1001bf0b*/
case 0xBu: /*0x1001be78*/
if ( BYTE1(a4) != 4 && BYTE1(a4) != 5 && BYTE1(a4) != 6 && BYTE1(a4) != 7 && BYTE1(a4) != 8 && a1 != nullptr ) /*0x1001bf48*/
return ((int (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001bf48*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
return v12; /*0x1001bf48*/
case 0x11u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d8a4*/
return v12; /*0x1001d8a4*/
*a1 = (unsigned __int8)v9[13]; /*0x1001d8af*/
return 0; /*0x1001d8be*/
case 0x21u: /*0x1001be78*/
if ( a5 > 0x7F || *(_BYTE *)(v163 + 29) == 0xFF || BYTE1(a4) != 0 && BYTE1(a4) != 1 ) /*0x1001bf74*/
return v12; /*0x1001bf74*/
sub_10024430(a1: 29, a2: a5 & 0xFFFFFF7C | 3); /*0x1001bf85*/
v9[33] = a5; /*0x1001bf94*/
return 0; /*0x1001bfa5*/
case 0x22u: /*0x1001be78*/
if ( a1 == nullptr || *(_BYTE *)(v163 + 29) == 0xFF || BYTE1(a4) != 0 && BYTE1(a4) != 1 ) /*0x1001bfc3*/
return v12; /*0x1001bfc3*/
*a1 = (unsigned __int8)v9[33]; /*0x1001bfce*/
return 0; /*0x1001bfdd*/
case 0x23u: /*0x1001be78*/
if ( a5 > 0x7F ) /*0x1001bfe1*/
return v12; /*0x1001bfe1*/
if ( BYTE1(a4) == 0 ) /*0x1001bfe9*/
{
v13 = *(_BYTE **)(v163 + 36); /*0x1001bff3*/
if ( v13 != nullptr ) /*0x1001bff8*/
{
v14 = v13[24]; /*0x1001bffe*/
if ( v14 < 4u && v13[16] == (_BYTE)v162 ) /*0x1001c00d*/
{
v15 = v14; /*0x1001c00f*/
v16 = v9[31]; /*0x1001c012*/
v9[34] = a5; /*0x1001c016*/
v15 += 168; /*0x1001c021*/
v17 = sub_100156E0(a1: a5, a2: v16); /*0x1001c02d*/
v18 = sub_100244B0(a1: v15); /*0x1001c02f*/
v167 = v18; /*0x1001c037*/
LOBYTE(v17) = v18 & 3 | v17 & 0x7C; /*0x1001c040*/
sub_10024430(a1: v15, a2: v17); /*0x1001c044*/
LOBYTE(v7) = a5; /*0x1001c049*/
v12 = 0; /*0x1001c053*/
}
v19 = v13[44]; /*0x1001c055*/
if ( v19 < 4u && v13[36] == (_BYTE)v162 ) /*0x1001c068*/
{
v20 = v19; /*0x1001c06e*/
v21 = v9[31]; /*0x1001c071*/
v9[34] = v7; /*0x1001c075*/
v20 += 168; /*0x1001c080*/
v22 = sub_100156E0(a1: a5, a2: v21); /*0x1001c08c*/
v23 = sub_100244B0(a1: v20); /*0x1001c08e*/
v167 = v23; /*0x1001c096*/
LOBYTE(v22) = v23 & 3 | v22 & 0x7C; /*0x1001c09f*/
sub_10024430(a1: v20, a2: v22); /*0x1001c0a3*/
return v12; /*0x1001c0b7*/
}
}
return v12; /*0x1001c068*/
}
if ( BYTE1(a4) != 8 ) /*0x1001c0bb*/
return v12; /*0x1001c0bb*/
v24 = v9[31]; /*0x1001c0c1*/
v9[34] = a5; /*0x1001c0c5*/
v25 = sub_100156E0(a1: a5, a2: v24); /*0x1001c0d0*/
sub_1005AA40(a1: v25); /*0x1001c0d6*/
return 0; /*0x1001c0ec*/
case 0x24u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c0ef*/
return v12; /*0x1001c0ef*/
if ( BYTE1(a4) == 0 ) /*0x1001c0f7*/
{
v26 = *(_DWORD *)(v163 + 36); /*0x1001c0fd*/
if ( v26 != 0 && *(_BYTE *)(v26 + 24) < 4u && *(_BYTE *)(v26 + 16) == (_BYTE)v162 ) /*0x1001c119*/
{
*a1 = (unsigned __int8)v9[34]; /*0x1001c126*/
return 0; /*0x1001c133*/
}
return v12; /*0x1001c119*/
}
if ( BYTE1(a4) != 8 ) /*0x1001c137*/
return v12; /*0x1001c137*/
*a1 = (unsigned __int8)v9[34]; /*0x1001c142*/
return 0; /*0x1001c151*/
case 0x25u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c154*/
return v12; /*0x1001c154*/
if ( BYTE1(a4) != 0 ) /*0x1001c15d*/
{
if ( BYTE1(a4) == 1 && *(_BYTE *)a1 <= 0xFu ) /*0x1001c16b*/
{
v27 = *((_BYTE *)a1 + 1); /*0x1001c171*/
if ( v27 <= 0x7Fu ) /*0x1001c176*/
{
v12 = sub_1004E000(a1: (unsigned __int8)a4, a2: -1, a3: *(unsigned __int8 *)a1, a4: v27, a5: v172); /*0x1001c195*/
if ( v12 >= 0 ) /*0x1001c19c*/
return sub_10024530(a1: v172, a2: v12); /*0x1001c1bc*/
}
}
}
else if ( *(_BYTE *)a1 <= 0xFu && *((_BYTE *)a1 + 1) <= 0x7Fu ) /*0x1001c1cb*/
{
v9[*(unsigned __int8 *)a1 + 15] = 1; /*0x1001c1d4*/
return sub_1004E000( /*0x1001c202*/
a1: (unsigned __int8)a4,
a2: 0,
a3: *(unsigned __int8 *)a1,
a4: *((unsigned __int8 *)a1 + 1),
a5: v172);
}
return v12; /*0x1001c19c*/
case 0x26u: /*0x1001be78*/
if ( a1 == nullptr || *(_BYTE *)a1 > 0xFu || BYTE1(a4) > 1u ) /*0x1001c218*/
return v12; /*0x1001c218*/
*((_BYTE *)a1 + 1) = sub_1004E090(a1: (unsigned __int8)a4, a2: *(unsigned __int8 *)a1); /*0x1001c230*/
return 0; /*0x1001c240*/
case 0x27u: /*0x1001be78*/
v28 = *((_DWORD *)v9 + 16); /*0x1001c241*/
if ( v28 != 0 && a5 > v28 ) /*0x1001c24a*/
return v12; /*0x1001c24a*/
if ( a5 != 0 ) /*0x1001c252*/
{
if ( (v9[42] & 2) == 0 ) /*0x1001c29f*/
{
v9[42] = 3; /*0x1001c2a1*/
v7 = a5; /*0x1001c2a5*/
}
*((_DWORD *)v9 + 19) = v7; /*0x1001c2af*/
switch ( BYTE1(a4) ) /*0x1001c2b8*/
{
case 0: /*0x1001c2b8*/
if ( (v9[42] & 1) == 0 ) /*0x1001c2c3*/
return 0; /*0x1001c2c3*/
sub_10024430(a1: 20, a2: 1); /*0x1001c2cd*/
v29 = *((_DWORD *)v9 + 17); /*0x1001c2d2*/
if ( a5 <= v29 ) /*0x1001c2e1*/
v30 = 1; /*0x1001c2ec*/
else
v30 = (a5 - v29) / *((_DWORD *)v9 + 15); /*0x1001c2e7*/
v167 = v30; /*0x1001c2f1*/
sub_10024430(a1: 12, a2: HIBYTE(v30)); /*0x1001c2fb*/
sub_10024430(a1: 13, a2: HIWORD(v167)); /*0x1001c30a*/
sub_10024430(a1: 14, a2: v167 >> 8); /*0x1001c319*/
sub_10024430(a1: 15, a2: v167); /*0x1001c325*/
result = 0; /*0x1001c331*/
break; /*0x1001c33b*/
case 1: /*0x1001c2b8*/
return 0;
case 2: /*0x1001c2b8*/
case 6: /*0x1001c2b8*/
v31 = *(_DWORD *)(v163 + 36); /*0x1001c340*/
if ( v31 == 0 ) /*0x1001c345*/
return v12; /*0x1001c345*/
v32 = *(unsigned __int8 *)(v31 + 24); /*0x1001c34b*/
if ( v32 >= 4 ) /*0x1001c352*/
return v12; /*0x1001c352*/
sub_10058590(a1: v32, a2: a5); /*0x1001c361*/
result = 0; /*0x1001c36d*/
break; /*0x1001c377*/
case 8: /*0x1001c2b8*/
result = sub_1005ABD0(a1: a5); /*0x1001c380*/
break; /*0x1001c394*/
default:
return v12;
}
}
else
{
if ( BYTE1(a4) == 0 ) /*0x1001c256*/
{
sub_10024430(a1: 12, a2: 0); /*0x1001c25b*/
sub_10024430(a1: 13, a2: 0); /*0x1001c264*/
sub_10024430(a1: 14, a2: 0); /*0x1001c26d*/
sub_10024430(a1: 15, a2: 0); /*0x1001c276*/
}
v9[42] = 0; /*0x1001c27e*/
*((_DWORD *)v9 + 19) = a5; /*0x1001c289*/
return 0; /*0x1001c290*/
}
return result; /*0x1001c29a*/
case 0x28u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c397*/
return v12; /*0x1001c397*/
*a1 = *((_DWORD *)v9 + 19); /*0x1001c3a1*/
return 0; /*0x1001c3b0*/
case 0x29u: /*0x1001be78*/
if ( a5 > 0x190 || a5 < 0x19 ) /*0x1001c3bf*/
return v12; /*0x1001c3bf*/
switch ( BYTE1(a4) ) /*0x1001c3ce*/
{
case 0: /*0x1001c3ce*/
((void (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001c3ea*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
sub_10024430(a1: 8, a2: 4); /*0x1001c3f5*/
if ( *((_DWORD *)v9 + 15) == 4 ) /*0x1001c403*/
{
v33 = (unsigned __int16)word_1029673E[a5]; /*0x1001c431*/
}
else if ( *((_DWORD *)v9 + 15) == 5 ) /*0x1001c406*/
{
v33 = (unsigned __int16)word_10296A2E[a5]; /*0x1001c420*/
}
else
{
v33 = (unsigned __int16)word_10296D1E[a5]; /*0x1001c40f*/
}
v167 = v33; /*0x1001c439*/
sub_10024430(a1: 9, a2: v33 >> 8); /*0x1001c443*/
sub_10024430(a1: 10, a2: v167); /*0x1001c44f*/
*((_DWORD *)v9 + 20) = a5; /*0x1001c45e*/
result = 0; /*0x1001c465*/
break; /*0x1001c46f*/
case 1: /*0x1001c3ce*/
if ( v9[41] < 0 ) /*0x1001c475*/
return v12; /*0x1001c475*/
((void (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001c490*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
v167 = (unsigned __int8)byte_10297027[a5]; /*0x1001c4a9*/
sub_10025610(a1: 32, a2: 0); /*0x1001c4ad*/
for ( i = 0; i < 4; ++i ) /*0x1001c4b5*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v9[41]) != 0 ) /*0x1001c4c5*/
{
v35 = 140 * (unsigned __int8)byte_10295B24[i]; /*0x1001c4d6*/
v36 = *(_DWORD *)((char *)dword_107CBBA4 + v35 + 4); /*0x1001c4dc*/
v37 = (_DWORD *)((char *)dword_107CBBA4 + v35); /*0x1001c4e0*/
v38 = off_102972AC[10 * v36]; /*0x1001c4e5*/
if ( v38 != nullptr ) /*0x1001c4ee*/
{
((void (__cdecl *)(int *, unsigned int, int, int))v38)( /*0x1001c4fd*/
a1: &dword_107CBBA8[2 * (unsigned __int8)byte_10295B24[i]],
a2: v167,
a3: v160,
a4: v161);
v37[31] = v37[15] * v37[31] / v167; /*0x1001c50f*/
v37[15] = v167; /*0x1001c516*/
v37[20] = a5; /*0x1001c520*/
}
}
}
sub_10025570(a1: 32, a2: 0); /*0x1001c52d*/
result = 0; /*0x1001c539*/
break; /*0x1001c543*/
case 2: /*0x1001c3ce*/
case 6: /*0x1001c3ce*/
v39 = *(_DWORD *)(v163 + 36); /*0x1001c548*/
if ( v39 == 0 ) /*0x1001c54d*/
return v12; /*0x1001c54d*/
v40 = *(unsigned __int8 *)(v39 + 24); /*0x1001c553*/
if ( v40 >= 4 ) /*0x1001c55a*/
return v12; /*0x1001c55a*/
result = sub_100581D0(a1: v40, a2: a5); /*0x1001c562*/
v12 = result; /*0x1001c567*/
if ( result < 0 ) /*0x1001c56e*/
return v12; /*0x1001c56e*/
*((_DWORD *)v9 + 20) = a5; /*0x1001c57b*/
break; /*0x1001c588*/
case 8: /*0x1001c3ce*/
result = sub_1005AC20(a1: a5); /*0x1001c58a*/
v12 = result; /*0x1001c58f*/
if ( result < 0 ) /*0x1001c596*/
return v12; /*0x1001c596*/
*((_DWORD *)v9 + 20) = a5; /*0x1001c5a3*/
break; /*0x1001c5b2*/
default:
return v12;
}
return result; /*0x1001c5b2*/
case 0x2Au: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c5b5*/
return v12; /*0x1001c5b5*/
*a1 = *((_DWORD *)v9 + 20); /*0x1001c5c1*/
return 0; /*0x1001c5ce*/
case 0x2Bu: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c5d1*/
return v12; /*0x1001c5d1*/
if ( *(_DWORD *)v9 == 2 ) /*0x1001c5db*/
{
*a1 = 0; /*0x1001c5e0*/
return 0; /*0x1001c5e7*/
}
else
{
switch ( BYTE1(a4) ) /*0x1001c5fb*/
{
case 0: /*0x1001c5fb*/
v12 = ((int (__cdecl *)(int *, int, int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001c6a5*/
a1: &dword_107CBBA8[2 * v162],
a2: 5,
a3: 1,
a4: a1);
if ( v12 < 0 ) /*0x1001c6ac*/
return v12; /*0x1001c6ac*/
v45 = (unsigned __int8)sub_100244B0(a1: 16) << 24; /*0x1001c6be*/
v46 = ((unsigned __int8)sub_100244B0(a1: 17) << 16) + v45; /*0x1001c6ce*/
v47 = ((unsigned __int8)sub_100244B0(a1: 18) << 8) + v46; /*0x1001c6dd*/
v48 = *((_DWORD *)v9 + 17) + ((unsigned __int8)sub_100244B0(a1: 19) + v47) * *((_DWORD *)v9 + 15); /*0x1001c6f4*/
if ( *a1 <= v48 ) /*0x1001c6fb*/
return v12; /*0x1001c6fb*/
*a1 = v48; /*0x1001c702*/
result = v12; /*0x1001c705*/
break; /*0x1001c70f*/
case 1: /*0x1001c5fb*/
result = ((int (__cdecl *)(int *, int, int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001c659*/
a1: &dword_107CBBA8[2 * v162],
a2: 5,
a3: 1,
a4: a1);
v12 = result; /*0x1001c660*/
if ( result < 0 ) /*0x1001c667*/
return v12; /*0x1001c667*/
v44 = *((_DWORD *)v9 + 17); /*0x1001c66d*/
if ( *a1 <= v44 ) /*0x1001c672*/
return v12; /*0x1001c672*/
*a1 = v44; /*0x1001c678*/
break; /*0x1001c686*/
case 2: /*0x1001c5fb*/
case 6: /*0x1001c5fb*/
v41 = *(_DWORD *)(v163 + 36); /*0x1001c606*/
if ( v41 == 0 ) /*0x1001c60b*/
return v12; /*0x1001c60b*/
v42 = *(unsigned __int8 *)(v41 + 24); /*0x1001c611*/
if ( v42 >= 4 ) /*0x1001c618*/
return v12; /*0x1001c618*/
v43 = sub_10058390(a1: v42); /*0x1001c61f*/
v12 = v43; /*0x1001c624*/
if ( v43 < 0 ) /*0x1001c62b*/
return v12; /*0x1001c62b*/
*a1 = v43; /*0x1001c631*/
result = 0; /*0x1001c637*/
break; /*0x1001c641*/
case 3: /*0x1001c5fb*/
case 7: /*0x1001c5fb*/
*a1 = *((_DWORD *)v9 + 17); /*0x1001c714*/
result = 0; /*0x1001c719*/
break; /*0x1001c723*/
case 8: /*0x1001c5fb*/
v49 = sub_1005AA10(); /*0x1001c724*/
v12 = v49; /*0x1001c729*/
if ( v49 < 0 ) /*0x1001c72d*/
return v12; /*0x1001c72d*/
*a1 = v49; /*0x1001c733*/
result = 0; /*0x1001c739*/
break; /*0x1001c743*/
default:
return v12;
}
}
return result; /*0x1001c5f1*/
case 0x2Cu: /*0x1001be78*/
if ( a5 > 0x7F ) /*0x1001c747*/
return v12; /*0x1001c747*/
switch ( BYTE1(a4) ) /*0x1001c756*/
{
case 0: /*0x1001c756*/
case 1: /*0x1001c756*/
v53 = sub_1004DEA0(a1: (unsigned __int8)a4, a2: -1, a3: a5, a4: v172); /*0x1001c7d7*/
v12 = v53; /*0x1001c7dc*/
if ( v53 < 0 ) /*0x1001c7e3*/
return v12; /*0x1001c7e3*/
v12 = sub_10024530(a1: v172, a2: v53); /*0x1001c7f4*/
if ( v12 == 0 ) /*0x1001c7fb*/
v9[31] = a5; /*0x1001c804*/
v168 = *(_DWORD *)(v163 + 36); /*0x1001c810*/
v54 = v168; /*0x1001c80b*/
if ( v168 != 0 ) /*0x1001c814*/
{
v55 = *(_BYTE *)(v168 + 24); /*0x1001c81a*/
if ( v55 < 4u && *(_BYTE *)(v168 + 16) == (_BYTE)v162 ) /*0x1001c828*/
{
v56 = v55 + 168; /*0x1001c835*/
v57 = sub_100156E0(a1: v9[34], a2: v9[31]); /*0x1001c841*/
v58 = sub_100244B0(a1: v56); /*0x1001c843*/
v167 = v58; /*0x1001c84b*/
LOBYTE(v57) = v58 & 3 | v57 & 0x7C; /*0x1001c854*/
sub_10024430(a1: v56, a2: v57); /*0x1001c858*/
v54 = v168; /*0x1001c85d*/
}
v59 = *(_BYTE *)(v54 + 44); /*0x1001c864*/
if ( v59 < 4u && *(_BYTE *)(v54 + 36) == (_BYTE)v162 ) /*0x1001c876*/
{
v60 = v59 + 168; /*0x1001c887*/
v61 = sub_100156E0(a1: v9[34], a2: v9[31]); /*0x1001c893*/
v62 = sub_100244B0(a1: v60); /*0x1001c895*/
v167 = v62; /*0x1001c89d*/
LOBYTE(v61) = v62 & 3 | v61 & 0x7C; /*0x1001c8a6*/
sub_10024430(a1: v60, a2: v61); /*0x1001c8aa*/
}
}
goto LABEL_151; /*0x1001c8b2*/
case 2: /*0x1001c756*/
case 6: /*0x1001c756*/
v50 = *(_DWORD *)(v163 + 36); /*0x1001c761*/
if ( v50 == 0 ) /*0x1001c766*/
return v12; /*0x1001c766*/
v51 = *(unsigned __int8 *)(v50 + 24); /*0x1001c76c*/
if ( v51 >= 4 ) /*0x1001c773*/
return v12; /*0x1001c773*/
v12 = sub_10058270(a1: v51, a2: a5); /*0x1001c783*/
goto LABEL_151; /*0x1001c783*/
case 3: /*0x1001c756*/
v63 = sub_1004DEA0(a1: 8, a2: -1, a3: a5, a4: v172); /*0x1001c8c1*/
v12 = v63; /*0x1001c8c6*/
if ( v63 < 0 ) /*0x1001c8cd*/
return v12; /*0x1001c8cd*/
v12 = sub_10024530(a1: v172, a2: v63); /*0x1001c8de*/
if ( v12 != 0 ) /*0x1001c8e5*/
return v12; /*0x1001c8e5*/
v9[31] = a5; /*0x1001c8f2*/
goto LABEL_151; /*0x1001c8f5*/
case 4: /*0x1001c756*/
if ( (_BYTE)a4 != 0 ) /*0x1001c900*/
v64 = sub_1004DEA0(a1: 11, a2: -1, a3: a5, a4: v172); /*0x1001c918*/
else
v64 = sub_1004DEA0(a1: 9, a2: -1, a3: a5, a4: v172); /*0x1001c90c*/
v12 = v64; /*0x1001c91d*/
if ( v64 < 0 ) /*0x1001c924*/
return v12; /*0x1001c924*/
v12 = sub_10024530(a1: v172, a2: v64); /*0x1001c935*/
if ( v12 != 0 ) /*0x1001c93c*/
return v12; /*0x1001c93c*/
v9[31] = a5; /*0x1001c949*/
LABEL_151:
if ( v12 == 0 ) /*0x1001c787*/
goto LABEL_152; /*0x1001c787*/
return v12; /*0x1001c787*/
case 5: /*0x1001c756*/
sub_10024430(a1: 84, a2: a5 & 0xFFFFFF7C); /*0x1001c959*/
v9[31] = a5; /*0x1001c968*/
v12 = 0; /*0x1001c96b*/
goto LABEL_152; /*0x1001c96d*/
case 8: /*0x1001c756*/
v9[31] = a5; /*0x1001c972*/
v65 = sub_100156E0(a1: v9[34], a2: a5); /*0x1001c981*/
sub_1005AA40(a1: v65); /*0x1001c987*/
v12 = 0; /*0x1001c98f*/
LABEL_152:
v52 = v9[59]; /*0x1001c78d*/
if ( v52 != 1 && v52 != 2 ) /*0x1001c796*/
return v12; /*0x1001c796*/
v167 = (unsigned __int8)byte_102966B8[a5]; /*0x1001c7b1*/
result = sub_10051130(a1: 0, a2: &v167); /*0x1001c7b5*/
break; /*0x1001c7c9*/
default:
return v12;
}
return result; /*0x1001c7c9*/
case 0x2Du: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001c998*/
return v12; /*0x1001c998*/
if ( BYTE1(a4) != 2 && BYTE1(a4) != 6 ) /*0x1001c9a6*/
{
*a1 = (unsigned __int8)v9[31]; /*0x1001c9ad*/
return 0; /*0x1001c9bc*/
}
v66 = *(_DWORD *)(v163 + 36); /*0x1001c9c1*/
if ( v66 == 0 ) /*0x1001c9c6*/
return v12; /*0x1001c9c6*/
v67 = *(unsigned __int8 *)(v66 + 24); /*0x1001c9cc*/
if ( v67 >= 4 ) /*0x1001c9d3*/
return v12; /*0x1001c9d3*/
v68 = sub_100582C0(a1: v67); /*0x1001c9da*/
v12 = v68; /*0x1001c9df*/
if ( v68 < 0 ) /*0x1001c9e6*/
return v12; /*0x1001c9e6*/
*a1 = v68; /*0x1001c9ec*/
return 0; /*0x1001c9fc*/
case 0x2Eu: /*0x1001be78*/
switch ( BYTE1(a4) ) /*0x1001ca06*/
{
case 0: /*0x1001ca06*/
case 1: /*0x1001ca06*/
if ( a5 > 0x7F ) /*0x1001ca53*/
return v12; /*0x1001ca53*/
v12 = sub_100B5AC0(a1: a4, a2: a5, a3: v172); /*0x1001ca69*/
if ( v12 < 0 ) /*0x1001ca70*/
return v12; /*0x1001ca70*/
v71 = *(_BYTE **)(v163 + 36); /*0x1001ca7a*/
v72 = v12; /*0x1001ca7f*/
if ( v71 == nullptr ) /*0x1001ca81*/
goto LABEL_201; /*0x1001ca81*/
v73 = (unsigned __int8)v71[24]; /*0x1001ca83*/
if ( v73 < 4 && v71[16] == (_BYTE)v162 ) /*0x1001ca93*/
{
v74 = sub_100B5AC0(a1: v73 + 4, a2: a5, a3: &v172[v12]); /*0x1001caa6*/
v12 = v74; /*0x1001caab*/
if ( v74 < 0 ) /*0x1001cab2*/
return v12; /*0x1001cab2*/
v72 += v74; /*0x1001cab8*/
}
v75 = (unsigned __int8)v71[44]; /*0x1001caba*/
if ( v75 < 4 && v71[36] == (_BYTE)v162 ) /*0x1001caca*/
{
v76 = sub_100B5AC0(a1: v75 + 4, a2: a5, a3: &v172[v72]); /*0x1001cadd*/
v12 = v76; /*0x1001cae2*/
if ( v76 < 0 ) /*0x1001cae9*/
return v12; /*0x1001cae9*/
v72 += v76; /*0x1001caef*/
}
LABEL_201:
if ( v72 == 0 ) /*0x1001caf3*/
return v12; /*0x1001caf3*/
result = sub_10024530(a1: v172, a2: v72); /*0x1001cafa*/
LABEL_206:
v12 = result; /*0x1001cb2a*/
if ( result != 0 ) /*0x1001cb31*/
return v12; /*0x1001cb31*/
v9[32] = a5; /*0x1001cb3e*/
break; /*0x1001cb4b*/
case 2: /*0x1001ca06*/
case 6: /*0x1001ca06*/
if ( a5 > 0x7F && a5 != 255 ) /*0x1001ca17*/
return v12; /*0x1001ca17*/
v69 = *(_DWORD *)(v163 + 36); /*0x1001ca21*/
if ( v69 == 0 ) /*0x1001ca26*/
return v12; /*0x1001ca26*/
v70 = *(unsigned __int8 *)(v69 + 24); /*0x1001ca2c*/
if ( v70 >= 4 ) /*0x1001ca33*/
return v12; /*0x1001ca33*/
return sub_100582F0(a1: v70, a2: a5); /*0x1001ca4f*/
case 3: /*0x1001ca06*/
if ( a5 > 0x7F ) /*0x1001caff*/
return v12; /*0x1001caff*/
v77 = sub_100B5AC0(a1: 8, a2: a5, a3: v172); /*0x1001cb0d*/
v12 = v77; /*0x1001cb12*/
if ( v77 < 0 ) /*0x1001cb19*/
return v12; /*0x1001cb19*/
result = sub_10024530(a1: v172, a2: v77); /*0x1001cb25*/
goto LABEL_206; /*0x1001cb25*/
case 4: /*0x1001ca06*/
if ( a5 > 0x7F && a5 != 255 ) /*0x1001cb56*/
return v12; /*0x1001cb56*/
v159 = a5 & 0xFFFFFFFC; /*0x1001cb65*/
if ( (_BYTE)a4 != 0 ) /*0x1001cb66*/
sub_10024430(a1: 232, a2: v159); /*0x1001cb90*/
else
sub_10024430(a1: 95, a2: v159); /*0x1001cb6a*/
v9[32] = a5; /*0x1001cb79*/
return 0; /*0x1001cb8a*/
case 5: /*0x1001ca06*/
if ( a5 > 0x7F && a5 != 255 ) /*0x1001cbbb*/
return v12; /*0x1001cbbb*/
sub_10024430(a1: 83, a2: a5 & 0xFFFFFFFC); /*0x1001cbc7*/
v9[32] = a5; /*0x1001cbd6*/
return 0; /*0x1001cbe7*/
case 8: /*0x1001ca06*/
if ( a5 > 0x7F && a5 != 255 ) /*0x1001cbf2*/
return v12; /*0x1001cbf2*/
sub_1005AA50(a1: a5); /*0x1001cbf9*/
v9[32] = a5; /*0x1001cc08*/
return 0; /*0x1001cc19*/
default:
return v12;
}
return result; /*0x1001cb4b*/
case 0x2Fu: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001cc1c*/
return v12; /*0x1001cc1c*/
if ( BYTE1(a4) != 2 && BYTE1(a4) != 6 ) /*0x1001cc2a*/
{
*a1 = (unsigned __int8)v9[32]; /*0x1001cc33*/
return 0; /*0x1001cc40*/
}
v78 = *(_DWORD *)(v163 + 36); /*0x1001cc45*/
if ( v78 == 0 ) /*0x1001cc4a*/
return v12; /*0x1001cc4a*/
v79 = *(unsigned __int8 *)(v78 + 24); /*0x1001cc50*/
if ( v79 >= 4 ) /*0x1001cc57*/
return v12; /*0x1001cc57*/
v80 = sub_10058360(a1: v79); /*0x1001cc5e*/
v12 = v80; /*0x1001cc63*/
if ( v80 < 0 ) /*0x1001cc6a*/
return v12; /*0x1001cc6a*/
*a1 = v80; /*0x1001cc70*/
return 0; /*0x1001cc80*/
case 0x30u: /*0x1001be78*/
if ( (int)a5 > 12 || (int)a5 < -12 ) /*0x1001cc8d*/
return v12; /*0x1001cc8d*/
if ( BYTE1(a4) <= 1u ) /*0x1001cc96*/
{
((void (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001cd35*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
v82 = sub_10259C70(a1: a4, a2: byte_10296750[2 * a5], a3: byte_10296751[2 * a5], a4: v172); /*0x1001cd5f*/
v12 = v82; /*0x1001cd64*/
if ( v82 >= 0 ) /*0x1001cd6b*/
{
v12 = sub_10024530(a1: v172, a2: v82); /*0x1001cd7c*/
if ( v12 == 0 ) /*0x1001cd83*/
{
v9[38] = a5; /*0x1001cd90*/
return 0; /*0x1001cd9f*/
}
}
}
else if ( BYTE1(a4) == 3 ) /*0x1001cc9f*/
{
((void (__cdecl *)(int *, __int16 *, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001ccba*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
v81 = sub_10259C70(a1: 8, a2: byte_10296750[2 * a5], a3: byte_10296751[2 * a5], a4: v172); /*0x1001cce1*/
v12 = v81; /*0x1001cce6*/
if ( v81 >= 0 ) /*0x1001cced*/
{
result = sub_10024530(a1: v172, a2: v81); /*0x1001ccf9*/
v12 = result; /*0x1001ccfe*/
if ( result == 0 ) /*0x1001cd05*/
{
v9[38] = a5; /*0x1001cd12*/
return result; /*0x1001cd1f*/
}
}
}
break; /*0x1001cd1f*/
case 0x31u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001cda2*/
return v12; /*0x1001cda2*/
*a1 = v9[38]; /*0x1001cdaf*/
return 0; /*0x1001cdbc*/
case 0x32u: /*0x1001be78*/
case 0x33u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001cdbf*/
return v12; /*0x1001cdbf*/
v83 = off_102972B0[10 * *((_DWORD *)v9 + 1)]; /*0x1001cdcc*/
if ( v83 == nullptr ) /*0x1001cdd5*/
return v12; /*0x1001cdd5*/
return ((int (__cdecl *)(int *, __int16 *, _DWORD, int *))v83)( /*0x1001cdfc*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: 0,
a4: a1);
case 0x34u: /*0x1001be78*/
if ( v9[41] < 0 && BYTE1(a4) == 1 ) /*0x1001d836*/
return v12; /*0x1001d836*/
v9[13] = a5; /*0x1001d83f*/
v9[14] = a5; /*0x1001d849*/
if ( BYTE1(a4) != 1 ) /*0x1001d84c*/
return 0; /*0x1001d7c5*/
v117 = dword_107CBBA4; /*0x1001d856*/
for ( j = 0; j < 4; ++j ) /*0x1001d85c*/
{
if ( j != (unsigned __int8)a4 && ((unsigned __int8)(1 << j) & (unsigned __int8)v9[41]) != 0 ) /*0x1001d870*/
{
v119 = (char *)v117 + 140 * (unsigned __int8)byte_10295B24[j]; /*0x1001d882*/
v119[13] = v9[13]; /*0x1001d884*/
v119[14] = v9[14]; /*0x1001d88a*/
}
}
return 0; /*0x1001d8a1*/
case 0x35u: /*0x1001be78*/
switch ( BYTE1(a4) ) /*0x1001ce0d*/
{
case 0: /*0x1001ce0d*/
case 1: /*0x1001ce0d*/
if ( *((_DWORD *)v9 + 16) < a5 ) /*0x1001ce17*/
return v12; /*0x1001ce17*/
v84 = off_102972B0[10 * *((_DWORD *)v9 + 1)]; /*0x1001ce24*/
if ( v84 == nullptr ) /*0x1001ce2d*/
return v12; /*0x1001ce2d*/
result = ((int (__cdecl *)(int *, __int16 *, unsigned int, _DWORD))v84)( /*0x1001ce43*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: 0);
break; /*0x1001ce54*/
case 2: /*0x1001ce0d*/
if ( *((_DWORD *)v9 + 16) < a5 ) /*0x1001ce58*/
return v12; /*0x1001ce58*/
v85 = *(_DWORD *)(v163 + 36); /*0x1001ce62*/
if ( v85 == 0 ) /*0x1001ce67*/
return v12; /*0x1001ce67*/
v86 = *(unsigned __int8 *)(v85 + 24); /*0x1001ce6d*/
if ( v86 >= 4 ) /*0x1001ce74*/
return v12; /*0x1001ce74*/
sub_100585B0(a1: v86, a2: a5); /*0x1001ce7c*/
result = 0; /*0x1001ce88*/
break; /*0x1001ce92*/
case 8: /*0x1001ce0d*/
result = sub_1005ABF0(a1: a5); /*0x1001ce94*/
break; /*0x1001cea8*/
default:
return v12;
}
return result; /*0x1001cea8*/
case 0x36u: /*0x1001be78*/
v87 = off_102972B0[10 * *((_DWORD *)v9 + 1)]; /*0x1001ceaf*/
if ( v87 == nullptr ) /*0x1001ceb8*/
return -1; /*0x1001ceb8*/
v12 = ((int (__cdecl *)(int *, __int16 *, unsigned int, int *))v87)( /*0x1001ced3*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: v173);
if ( v12 < 0 ) /*0x1001ceda*/
return v12; /*0x1001ceda*/
v169[0] = 0; /*0x1001cee6*/
v170 = 0; /*0x1001ceee*/
if ( v168 == 0 ) /*0x1001cef3*/
{
sub_10059E00(a1: v169); /*0x1001cefa*/
if ( v169[0] == 0 ) /*0x1001cf08*/
return -1; /*0x1001cf08*/
for ( k = 0; k < *((_DWORD *)v9 + 25); ++k ) /*0x1001cf15*/
*(_BYTE *)(k + v169[0]) = *(_BYTE *)(k + *((_DWORD *)v9 + 24)); /*0x1001cf2a*/
}
v12 = sub_10015880(a1: a4, a2: v173[0], a3: -1, a4: v173[2], a5: v173[3], a6: v173[4]); /*0x1001cf35*/
if ( v168 != 0 ) /*0x1001cf6a*/
return v12; /*0x1001cf6a*/
for ( m = 0; m < *((_DWORD *)v9 + 25); ++m ) /*0x1001cf77*/
*(_BYTE *)(m + *((_DWORD *)v9 + 24)) = *(_BYTE *)(m + v169[0]); /*0x1001cf8a*/
goto LABEL_261; /*0x1001cf93*/
case 0x37u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001cfb2*/
return v12; /*0x1001cfb2*/
if ( off_102972B0[10 * *((_DWORD *)v9 + 1)] == nullptr ) /*0x1001cfc7*/
return -1; /*0x1001cfc7*/
v174[0] = a1; /*0x1001cfcd*/
v12 = ((int (__cdecl *)(int *, __int16 *, unsigned int, _DWORD *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001cff7*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: v174);
if ( v12 < 0 ) /*0x1001cffe*/
return v12; /*0x1001cffe*/
v169[0] = 0; /*0x1001d00a*/
v170 = 0; /*0x1001d012*/
if ( v168 == 0 ) /*0x1001d017*/
{
sub_10059E00(a1: v169); /*0x1001d01e*/
if ( v169[0] == 0 ) /*0x1001d02c*/
return -1; /*0x1001d02c*/
for ( n = 0; n < *((_DWORD *)v9 + 25); ++n ) /*0x1001d039*/
*(_BYTE *)(n + v169[0]) = *(_BYTE *)(n + *((_DWORD *)v9 + 24)); /*0x1001d04a*/
}
v12 = sub_10015880(a1: a4, a2: v174[1], a3: -1, a4: v174[3], a5: v174[4], a6: v174[5]); /*0x1001d055*/
if ( v168 != 0 ) /*0x1001d08d*/
return v12; /*0x1001d08d*/
for ( ii = 0; ii < *((_DWORD *)v9 + 25); ++ii ) /*0x1001d09a*/
*(_BYTE *)(ii + *((_DWORD *)v9 + 24)) = *(_BYTE *)(ii + v169[0]); /*0x1001d0aa*/
LABEL_261:
sub_10059E60(a1: v170); /*0x1001cf95*/
return v12; /*0x1001cfaf*/
case 0x38u: /*0x1001be78*/
if ( *((_DWORD *)v9 + 1) != 2 || a5 != 0 && a5 != 20 ) /*0x1001d0e1*/
return v12; /*0x1001d0e1*/
v9[12] = a5; /*0x1001d0e7*/
return 0; /*0x1001d0f8*/
case 0x40u: /*0x1001be78*/
case 0x41u: /*0x1001be78*/
case 0x50u: /*0x1001be78*/
case 0x51u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d0fb*/
return v12; /*0x1001d0fb*/
v92 = off_102972B0[10 * *((_DWORD *)v9 + 1)]; /*0x1001d108*/
if ( v92 == nullptr ) /*0x1001d111*/
return v12; /*0x1001d111*/
return ((int (__cdecl *)(int *, __int16 *, unsigned int, int *))v92)( /*0x1001d137*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
case 0x60u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d13a*/
return v12; /*0x1001d13a*/
if ( v9[58] != 2 ) /*0x1001d144*/
return -1; /*0x1001d144*/
if ( *a1 != 0 ) /*0x1001d15a*/
{
if ( *a1 == 1 ) /*0x1001d167*/
*a1 = 131390; /*0x1001d169*/
}
else
{
*a1 = 131358; /*0x1001d15c*/
}
return sub_10053100(a1: 0, a2: *a1, a3: a1[1], a4: a1[2]); /*0x1001d190*/
case 0x61u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d193*/
return v12; /*0x1001d193*/
if ( v9[58] != 2 ) /*0x1001d19d*/
return -1; /*0x1001d146*/
if ( *a1 != 0 ) /*0x1001d1a3*/
{
if ( *a1 == 1 ) /*0x1001d1b0*/
*a1 = 131390; /*0x1001d1b2*/
}
else
{
*a1 = 131358; /*0x1001d1a5*/
}
return sub_10053100(a1: 1, a2: *a1, a3: a1[1], a4: a1[2]); /*0x1001d1d9*/
case 0x62u: /*0x1001be78*/
if ( (v9[58] & 2) == 0 && (v9[59] & 2) == 0 ) /*0x1001d1e4*/
return -1; /*0x1001d1e4*/
if ( a5 > 0x7F ) /*0x1001d1ed*/
return v12; /*0x1001d1ed*/
switch ( BYTE1(a4) ) /*0x1001d1fc*/
{
case 0: /*0x1001d1fc*/
case 1: /*0x1001d1fc*/
v93 = 0; /*0x1001d210*/
v94 = 0; /*0x1001d212*/
v164 = byte_10296638[a5 & 0x7F] | 0x80; /*0x1001d219*/
do /*0x1001d244*/
{
v172[v93] = -117; /*0x1001d220*/
v95 = v93 + 1; /*0x1001d225*/
v172[v95++] = (16 * a4 + v94) | 0x80; /*0x1001d22c*/
v172[v95++] = -105; /*0x1001d235*/
v172[v95] = v164; /*0x1001d23b*/
v93 = v95 + 1; /*0x1001d23f*/
++v94; /*0x1001d240*/
}
while ( v94 < 0x10 ); /*0x1001d244*/
v96 = sub_10024530(a1: v172, a2: v93); /*0x1001d24c*/
v97 = *(_BYTE **)(v163 + 36); /*0x1001d255*/
v98 = v96; /*0x1001d25d*/
if ( v97 != nullptr ) /*0x1001d25f*/
{
if ( (unsigned __int8)v97[24] < 4u && v97[16] == (_BYTE)v162 ) /*0x1001d275*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v97[24]); /*0x1001d27d*/
sub_10024430(a1: 163, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d29a*/
}
if ( (unsigned __int8)v97[44] < 4u && v97[36] == (_BYTE)v162 ) /*0x1001d2b2*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v97[44]); /*0x1001d2ba*/
sub_10024430(a1: 163, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d2d7*/
}
}
v9[35] = a5 & 0x7F; /*0x1001d2e9*/
return v98; /*0x1001d2f8*/
case 2: /*0x1001d1fc*/
case 6: /*0x1001d1fc*/
v99 = *(_DWORD *)(v163 + 36); /*0x1001d2fd*/
if ( v99 == 0 ) /*0x1001d302*/
return v12; /*0x1001d302*/
v100 = *(unsigned __int8 *)(v99 + 24); /*0x1001d308*/
if ( v100 >= 4 ) /*0x1001d30f*/
return v12; /*0x1001d30f*/
sub_10024430(a1: 160, a2: v100); /*0x1001d31b*/
sub_10024430(a1: 163, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d338*/
v9[35] = a5 & 0x7F; /*0x1001d34a*/
return 0; /*0x1001d35b*/
case 3: /*0x1001d1fc*/
sub_10024430(a1: 167, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d36c*/
goto LABEL_316; /*0x1001d36c*/
case 4: /*0x1001d1fc*/
if ( (_BYTE)a4 != 0 ) /*0x1001d377*/
sub_10024430(a1: 236, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d393*/
else
sub_10024430(a1: 99, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d384*/
LABEL_316:
v9[35] = a5 & 0x7F; /*0x1001d398*/
result = 0; /*0x1001d3ac*/
break; /*0x1001d3b6*/
case 8: /*0x1001d1fc*/
sub_1005AC70(a1: 22, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d3c5*/
v9[35] = a5 & 0x7F; /*0x1001d3d6*/
result = 0; /*0x1001d3dd*/
break; /*0x1001d3e7*/
default:
return v12;
}
return result; /*0x1001d3e7*/
case 0x63u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d3ea*/
return v12; /*0x1001d3ea*/
*a1 = (unsigned __int8)v9[35]; /*0x1001d3f7*/
return 0; /*0x1001d404*/
case 0x64u: /*0x1001be78*/
if ( (v9[58] & 2) == 0 ) /*0x1001d409*/
return -1; /*0x1001d409*/
if ( a5 > 0x7F ) /*0x1001d412*/
return v12; /*0x1001d412*/
switch ( BYTE1(a4) ) /*0x1001d421*/
{
case 0: /*0x1001d421*/
case 1: /*0x1001d421*/
v101 = 0; /*0x1001d435*/
v102 = 0; /*0x1001d437*/
v165 = byte_10296638[a5 & 0x7F] | 0x80; /*0x1001d43e*/
do /*0x1001d466*/
{
v172[v101] = -117; /*0x1001d442*/
v103 = v101 + 1; /*0x1001d447*/
v172[v103++] = (16 * a4 + v102) | 0x80; /*0x1001d44e*/
v172[v103++] = -107; /*0x1001d457*/
v172[v103] = v165; /*0x1001d45d*/
v101 = v103 + 1; /*0x1001d461*/
++v102; /*0x1001d462*/
}
while ( v102 < 0x10 ); /*0x1001d466*/
v104 = sub_10024530(a1: v172, a2: v101); /*0x1001d46e*/
v105 = *(_BYTE **)(v163 + 36); /*0x1001d477*/
v106 = v104; /*0x1001d47f*/
if ( v105 != nullptr ) /*0x1001d481*/
{
if ( (unsigned __int8)v105[24] < 4u && v105[16] == (_BYTE)v162 ) /*0x1001d497*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v105[24]); /*0x1001d49f*/
sub_10024430(a1: 161, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d4bc*/
}
if ( (unsigned __int8)v105[44] < 4u && v105[36] == (_BYTE)v162 ) /*0x1001d4d4*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v105[44]); /*0x1001d4dc*/
sub_10024430(a1: 161, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d4f9*/
}
}
v9[36] = a5 & 0x7F; /*0x1001d50b*/
return v106; /*0x1001d51a*/
case 2: /*0x1001d421*/
case 6: /*0x1001d421*/
v107 = *(_DWORD *)(v163 + 36); /*0x1001d51f*/
if ( v107 == 0 ) /*0x1001d524*/
return v12; /*0x1001d524*/
v108 = *(unsigned __int8 *)(v107 + 24); /*0x1001d52a*/
if ( v108 >= 4 ) /*0x1001d531*/
return v12; /*0x1001d531*/
sub_10024430(a1: 160, a2: v108); /*0x1001d53d*/
sub_10024430(a1: 161, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d55a*/
v9[36] = a5 & 0x7F; /*0x1001d56c*/
return 0; /*0x1001d57d*/
case 3: /*0x1001d421*/
sub_10024430(a1: 165, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d58e*/
goto LABEL_340; /*0x1001d58e*/
case 4: /*0x1001d421*/
if ( (_BYTE)a4 != 0 ) /*0x1001d599*/
sub_10024430(a1: 234, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d5b5*/
else
sub_10024430(a1: 97, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d5a6*/
LABEL_340:
v9[36] = a5 & 0x7F; /*0x1001d5ba*/
result = 0; /*0x1001d5ce*/
break; /*0x1001d5d8*/
case 8: /*0x1001d421*/
sub_1005AC70(a1: 20, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d5e7*/
v9[36] = a5 & 0x7F; /*0x1001d5f8*/
result = 0; /*0x1001d5ff*/
break; /*0x1001d609*/
default:
return v12;
}
return result; /*0x1001d609*/
case 0x65u: /*0x1001be78*/
if ( a1 == nullptr ) /*0x1001d60c*/
return v12; /*0x1001d60c*/
*a1 = (unsigned __int8)v9[36]; /*0x1001d619*/
return 0; /*0x1001d626*/
case 0x66u: /*0x1001be78*/
if ( (v9[59] & 2) == 0 ) /*0x1001d62b*/
return -1; /*0x1001d62b*/
if ( a5 <= 0x7F ) /*0x1001d634*/
{
switch ( BYTE1(a4) ) /*0x1001d643*/
{
case 0: /*0x1001d643*/
case 1: /*0x1001d643*/
v109 = 0; /*0x1001d657*/
v110 = 0; /*0x1001d659*/
v166 = byte_10296638[a5 & 0x7F] | 0x80; /*0x1001d660*/
do /*0x1001d688*/
{
v172[v109] = -117; /*0x1001d664*/
v111 = v109 + 1; /*0x1001d669*/
v172[v111++] = (16 * a4 + v110) | 0x80; /*0x1001d670*/
v172[v111++] = -106; /*0x1001d679*/
v172[v111] = v166; /*0x1001d67f*/
v109 = v111 + 1; /*0x1001d683*/
++v110; /*0x1001d684*/
}
while ( v110 < 0x10 ); /*0x1001d688*/
v112 = sub_10024530(a1: v172, a2: v109); /*0x1001d690*/
v113 = *(_BYTE **)(v163 + 36); /*0x1001d699*/
v114 = v112; /*0x1001d6a1*/
if ( v113 != nullptr ) /*0x1001d6a3*/
{
if ( (unsigned __int8)v113[24] < 4u && v113[16] == (_BYTE)v162 ) /*0x1001d6b9*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v113[24]); /*0x1001d6c1*/
sub_10024430(a1: 162, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d6de*/
}
if ( (unsigned __int8)v113[44] < 4u && v113[36] == (_BYTE)v162 ) /*0x1001d6f6*/
{
sub_10024430(a1: 160, a2: (unsigned __int8)v113[44]); /*0x1001d6fe*/
sub_10024430(a1: 162, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d71b*/
}
}
v9[37] = a5 & 0x7F; /*0x1001d72d*/
return v114; /*0x1001d73c*/
case 2: /*0x1001d643*/
case 6: /*0x1001d643*/
v115 = *(_DWORD *)(v163 + 36); /*0x1001d741*/
if ( v115 == 0 ) /*0x1001d746*/
return v12; /*0x1001d746*/
v116 = *(unsigned __int8 *)(v115 + 24); /*0x1001d74c*/
if ( v116 >= 4 ) /*0x1001d753*/
return v12; /*0x1001d753*/
sub_10024430(a1: 160, a2: v116); /*0x1001d75f*/
sub_10024430(a1: 162, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d77c*/
v9[37] = a5 & 0x7F; /*0x1001d78e*/
return 0; /*0x1001d79f*/
case 3: /*0x1001d643*/
sub_10024430(a1: 166, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d7b0*/
goto LABEL_361; /*0x1001d7b0*/
case 4: /*0x1001d643*/
if ( (_BYTE)a4 != 0 ) /*0x1001d7dd*/
sub_10024430(a1: 235, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d7f9*/
else
sub_10024430(a1: 98, a2: (unsigned __int8)byte_10296638[a5]); /*0x1001d7ea*/
LABEL_361:
v9[37] = a5 & 0x7F; /*0x1001d7b5*/
return 0; /*0x1001d7c2*/
case 8: /*0x1001d643*/
sub_1005AC70(a1: 21, a2: (unsigned __int8)byte_10296638[a5 & 0x7F]); /*0x1001d809*/
v9[37] = a5 & 0x7F; /*0x1001d81a*/
return 0; /*0x1001d82b*/
default:
return v12;
}
}
return v12; /*0x1001d634*/
default:
return v12;
}
}
return v12; /*0x1001cd05*/
}
if ( (unsigned int)a2 <= 0x90 ) /*0x1001d8e2*/
{
if ( a2 == (__int16 *)144 ) /*0x1001d8e8*/
{
LABEL_552:
v150 = v9[54]; /*0x1001e171*/
if ( v150 < 0 ) /*0x1001e178*/
return sub_10054E60(a1: 1, a2, a3: v150 & 3, a4: &a5); /*0x1001e1a1*/
}
else
{
switch ( (unsigned int)a2 ) /*0x1001d901*/
{
case 0x68u: /*0x1001d901*/
if ( BYTE1(a4) != 8 || *(_DWORD *)v9 != 2 ) /*0x1001e0ff*/
return v12; /*0x1001e0ff*/
return sub_1005AC30(a1: a5); /*0x1001e11a*/
case 0x69u: /*0x1001d901*/
if ( BYTE1(a4) != 8 || a1 == nullptr ) /*0x1001e126*/
return v12; /*0x1001e126*/
*a1 = sub_1005AC50(); /*0x1001e132*/
return 0; /*0x1001e141*/
case 0x70u: /*0x1001d901*/
if ( a1 == nullptr ) /*0x1001d90a*/
return v12; /*0x1001d90a*/
if ( BYTE1(a4) == 6 ) /*0x1001d913*/
{
switch ( *a1 ) /*0x1001d92c*/
{
case 1: /*0x1001d92c*/
case 2: /*0x1001d92c*/
case 3: /*0x1001d92c*/
case 4: /*0x1001d92c*/
if ( (a5 & 1) != 0 ) /*0x1001d935*/
return -1; /*0x1001d935*/
v120 = a1[2]; /*0x1001d93b*/
if ( v120 >= 0xFA0 && v120 <= 0xBB80 ) /*0x1001d94e*/
goto LABEL_389; /*0x1001d94e*/
return -2; /*0x1001d94e*/
case 5: /*0x1001d92c*/
case 6: /*0x1001d92c*/
if ( dword_10769BE8 != 35 || a5 < 0x4000 ) /*0x1001d96d*/
return -1; /*0x1001d96d*/
v121 = a1[2]; /*0x1001d973*/
if ( v121 > 0x5622 ) /*0x1001d97b*/
{
if ( v121 > 0xAC44 ) /*0x1001d9a2*/
{
v122 = v121 == 48000; /*0x1001d9b4*/
}
else
{
if ( v121 == 44100 || v121 == 24000 ) /*0x1001d9ab*/
goto LABEL_389; /*0x1001d9ab*/
v122 = v121 == 32000; /*0x1001d9ad*/
}
}
else
{
if ( v121 == 22050 ) /*0x1001d97d*/
goto LABEL_389; /*0x1001d97d*/
if ( v121 > 0x2EE0 ) /*0x1001d984*/
{
v122 = v121 == 16000; /*0x1001d996*/
}
else
{
if ( v121 == 12000 || v121 == 8000 ) /*0x1001d98d*/
goto LABEL_389; /*0x1001d98d*/
v122 = v121 == 11025; /*0x1001d98f*/
}
}
if ( !v122 ) /*0x1001d9b9*/
return -2; /*0x1001d9cc*/
LABEL_389:
v12 = 0; /*0x1001d954*/
goto LABEL_420; /*0x1001d956*/
case 7: /*0x1001d92c*/
case 8: /*0x1001d92c*/
case 9: /*0x1001d92c*/
case 10: /*0x1001d92c*/
if ( dword_10769BE8 != 35 || a5 < 0x4000 ) /*0x1001d9df*/
return -1; /*0x1001d9df*/
v123 = a1[2]; /*0x1001d9e5*/
if ( v123 > 0x3E80 ) /*0x1001d9ed*/
{
if ( v123 == 22050 ) /*0x1001da0b*/
goto LABEL_417; /*0x1001da0b*/
v124 = v123 == 24000; /*0x1001da0d*/
}
else
{
if ( v123 == 16000 || v123 == 8000 || v123 == 11025 ) /*0x1001d9fd*/
goto LABEL_417; /*0x1001d9fd*/
v124 = v123 == 12000; /*0x1001d9ff*/
}
if ( !v124 ) /*0x1001da12*/
{
v12 = -2; /*0x1001da14*/
goto LABEL_418; /*0x1001da19*/
}
LABEL_417:
v12 = 0; /*0x1001da1b*/
LABEL_418:
if ( a1[1] != 0 ) /*0x1001da22*/
return -2; /*0x1001da22*/
if ( v12 < 0 ) /*0x1001da26*/
return v12; /*0x1001da26*/
LABEL_420:
if ( (unsigned int)a1[1] > 1 ) /*0x1001da30*/
return -2; /*0x1001da30*/
return v12; /*0x1001da30*/
default:
return -2;
}
}
if ( BYTE1(a4) != 7 ) /*0x1001da4b*/
return -1; /*0x1001da4b*/
if ( dword_10769BE8 == 34 ) /*0x1001da59*/
{
if ( (unsigned int)*a1 >= 2 && (unsigned int)*a1 <= 4 ) /*0x1001da65*/
{
if ( a1[1] != 1 ) /*0x1001da6b*/
return -2; /*0x1001da7e*/
LABEL_432:
v125 = a1[2]; /*0x1001da9a*/
if ( v125 > 0x5622 ) /*0x1001daa3*/
{
if ( v125 > 0xAC44 ) /*0x1001dadb*/
{
v126 = v125 == 48000; /*0x1001daf7*/
}
else
{
if ( v125 == 44100 || v125 == 24000 ) /*0x1001dae9*/
return 0; /*0x1001dae9*/
v126 = v125 == 32000; /*0x1001daef*/
}
}
else
{
if ( v125 == 22050 ) /*0x1001daa5*/
return 0; /*0x1001daa5*/
if ( v125 <= 0x2EE0 ) /*0x1001dab1*/
{
if ( v125 != 12000 && v125 != 8000 ) /*0x1001dabf*/
{
v126 = v125 == 11025; /*0x1001dac5*/
goto LABEL_444; /*0x1001dacb*/
}
return 0; /*0x1001e3ae*/
}
v126 = v125 == 16000; /*0x1001dacd*/
}
LABEL_444:
if ( !v126 ) /*0x1001dafd*/
return -2; /*0x1001db14*/
return 0; /*0x1001dafd*/
}
return -2; /*0x1001da47*/
}
if ( dword_10769BE8 == 35 ) /*0x1001da82*/
{
if ( *a1 != 0 && (unsigned int)*a1 <= 4 && (unsigned int)a1[1] <= 1 ) /*0x1001da98*/
goto LABEL_432; /*0x1001da98*/
return -2; /*0x1001da98*/
}
break; /*0x1001da98*/
case 0x71u: /*0x1001d901*/
if ( a1 == nullptr ) /*0x1001db17*/
return v12; /*0x1001db17*/
if ( BYTE1(a4) == 6 ) /*0x1001db20*/
{
v127 = *(_DWORD *)(v163 + 36); /*0x1001db26*/
if ( v127 == 0 ) /*0x1001db2b*/
return -1; /*0x1001db2b*/
v128 = *(unsigned __int8 *)(v127 + 24); /*0x1001db2d*/
if ( v128 < 4 ) /*0x1001db34*/
{
result = sub_100585E0(a1: v128, a2: a1); /*0x1001db3c*/
v12 = result; /*0x1001db41*/
if ( result >= 0 ) /*0x1001db48*/
{
v9[43] = *a1 == 2; /*0x1001db54*/
return result; /*0x1001db63*/
}
}
return v12; /*0x1001db48*/
}
if ( BYTE1(a4) != 8 ) /*0x1001db77*/
return v12; /*0x1001db77*/
return sub_1005AA60(a1); /*0x1001db92*/
case 0x72u: /*0x1001d901*/
if ( a1 == nullptr ) /*0x1001db95*/
return v12; /*0x1001db95*/
if ( BYTE1(a4) != 6 ) /*0x1001db9e*/
{
if ( BYTE1(a4) != 8 ) /*0x1001dbd9*/
return v12; /*0x1001dbd9*/
goto LABEL_461; /*0x1001dbd9*/
}
v129 = *(_DWORD *)(v163 + 36); /*0x1001dba4*/
if ( v129 == 0 ) /*0x1001dba9*/
return v12; /*0x1001dba9*/
v130 = *(unsigned __int8 *)(v129 + 24); /*0x1001dbaf*/
if ( v130 >= 4 ) /*0x1001dbb6*/
return v12; /*0x1001dbb6*/
goto LABEL_459; /*0x1001dbb6*/
case 0x73u: /*0x1001d901*/
if ( a1 == nullptr ) /*0x1001dbf7*/
return v12; /*0x1001dbf7*/
switch ( BYTE1(a4) ) /*0x1001dc00*/
{
case 6u: /*0x1001dc00*/
v131 = *(_DWORD *)(v163 + 36); /*0x1001dc06*/
if ( v131 != 0 ) /*0x1001dc0b*/
{
v130 = *(unsigned __int8 *)(v131 + 24); /*0x1001dc11*/
if ( v130 < 4 ) /*0x1001dc18*/
{
LABEL_459:
*a1 = sub_10058640(a1: v130); /*0x1001dbbc*/
return 0; /*0x1001dbd5*/
}
}
break;
case 7u: /*0x1001dc00*/
*a1 = dword_107CECB8; /*0x1001dc43*/
return 0; /*0x1001dc52*/
case 8u: /*0x1001dc00*/
LABEL_461:
*a1 = sub_1005AAF0(); /*0x1001dbdf*/
return 0; /*0x1001dbf4*/
default:
break; /*0x1001dc18*/
}
return v12; /*0x1001dc18*/
case 0x74u: /*0x1001d901*/
if ( *(_DWORD *)v9 == 4 || a1 == nullptr ) /*0x1001dc7e*/
return v12; /*0x1001dc7e*/
switch ( BYTE1(a4) ) /*0x1001dc87*/
{
case 6u: /*0x1001dc87*/
v132 = *(_DWORD *)(v163 + 36); /*0x1001dc8d*/
if ( v132 != 0 ) /*0x1001dc92*/
{
v133 = *(unsigned __int8 *)(v132 + 24); /*0x1001dc98*/
if ( v133 < 4 ) /*0x1001dc9f*/
return sub_10058660(a1: v133, a2: a1); /*0x1001dcbb*/
}
break;
case 7u: /*0x1001dc87*/
return sub_1001A880((unsigned int *)a1); /*0x1001dcd6*/
case 8u: /*0x1001dc87*/
return sub_1005AB10(a1); /*0x1001dcf5*/
default:
break; /*0x1001dc9f*/
}
return v12; /*0x1001dc9f*/
case 0x75u: /*0x1001d901*/
if ( a4 != 1024 || a1 == nullptr ) /*0x1001dd09*/
return v12; /*0x1001dd09*/
if ( (unsigned int)*a1 > 1 ) /*0x1001dd18*/
return -2; /*0x1001dd18*/
if ( (unsigned int)a1[1] > 2 ) /*0x1001dd28*/
return -2; /*0x1001dd28*/
if ( (unsigned int)a1[2] > 2 ) /*0x1001dd31*/
return -2; /*0x1001dd31*/
v134 = a1[3]; /*0x1001dd37*/
if ( v134 > 0xA || v134 == 7 || v134 == 3 || (unsigned int)a1[4] > 2 || (unsigned int)a1[5] > 1 ) /*0x1001dd61*/
return -2; /*0x1001dd61*/
if ( *(_DWORD *)v9 != 2 ) /*0x1001dd6a*/
return -1; /*0x1001dd6a*/
sub_10024430(a1: 90, a2: a1[3] & 0xF | (unsigned __int8)(16 * (a1[2] & 3 | (4 * ((*(_BYTE *)a1 & 1) == 0))))); /*0x1001dd91*/
sub_10024430(a1: 92, a2: a1[1] & 3); /*0x1001dda4*/
sub_10024430(a1: 86, a2: (unsigned __int8)byte_102964A1[2 * a1[3]]); /*0x1001ddb8*/
sub_10024430(a1: 87, a2: (unsigned __int8)byte_102964A0[2 * a1[3]]); /*0x1001ddcc*/
if ( dword_10769BE8 == 33 || dword_10769BE8 == 34 || dword_10769BE8 == 35 ) /*0x1001dde6*/
{
v135 = sub_100244B0(a1: 244); /*0x1001dded*/
v136 = a1[5]; /*0x1001ddf5*/
v137 = a1[4] | v135 & 0x30; /*0x1001ddfe*/
v171 = v137; /*0x1001de02*/
if ( v136 == 1 ) /*0x1001de06*/
{
v137 |= 4u; /*0x1001de08*/
v171 = v137; /*0x1001de0b*/
}
sub_10024430(a1: 244, a2: v137); /*0x1001de15*/
}
return 0; /*0x1001de2b*/
case 0x77u: /*0x1001d901*/
if ( BYTE1(a4) != 5 ) /*0x1001de3f*/
return v12; /*0x1001de3f*/
if ( a1 == nullptr ) /*0x1001de47*/
return v12; /*0x1001de47*/
if ( (unsigned int)*a1 < 0x14 ) /*0x1001de52*/
return v12; /*0x1001de52*/
if ( (unsigned int)*a1 > 0x1388 ) /*0x1001de5d*/
return v12; /*0x1001de5d*/
v138 = a1[1]; /*0x1001de63*/
if ( v138 < 0x14 || v138 > 0x1388 ) /*0x1001de74*/
return v12; /*0x1001de74*/
sub_10024430(a1: 77, a2: a1[2] & 0x7C); /*0x1001de88*/
sub_10024430(a1: 80, a2: a1[3] & 0x7C); /*0x1001de9b*/
sub_10018DA0(a1: 0); /*0x1001dea4*/
sub_10018DA0(a1: 1); /*0x1001deae*/
sub_10024430(a1: 85, a2: 64); /*0x1001deb7*/
return 0; /*0x1001decd*/
case 0x78u: /*0x1001d901*/
if ( BYTE1(a4) != 5 ) /*0x1001ded1*/
return v12; /*0x1001ded1*/
sub_10024430(a1: 85, a2: 0); /*0x1001dedb*/
return 0; /*0x1001def1*/
case 0x79u: /*0x1001d901*/
if ( BYTE1(a4) != 8 ) /*0x1001e0da*/
return v12; /*0x1001e0da*/
return sub_1005AA30(); /*0x1001e0f1*/
case 0x7Eu: /*0x1001d901*/
if ( v9[41] < 0 || *(_DWORD *)v9 != 2 && *(_DWORD *)v9 != 3 || BYTE1(a4) != 1 ) /*0x1001df11*/
return v12; /*0x1001df11*/
v139 = (unsigned __int8)a4; /*0x1001df17*/
for ( jj = 0; jj < 4; ++jj ) /*0x1001df1b*/
{
if ( jj != v139 && ((1 << jj) & a5) != 0 ) /*0x1001df2f*/
{
v141 = 140 * (unsigned __int8)byte_10295B24[jj]; /*0x1001df3e*/
v142 = *(_DWORD *)((char *)dword_107CBBA4 + v141); /*0x1001df44*/
v143 = (char *)dword_107CBBA4 + v141; /*0x1001df47*/
if ( v142 != 2 && v142 != 3 ) /*0x1001df51*/
return -2; /*0x1001df51*/
if ( *((_DWORD *)v143 + 16) != *((_DWORD *)v9 + 16) ) /*0x1001df5d*/
return -2; /*0x1001df5d*/
v144 = v143[41]; /*0x1001df63*/
v139 = (unsigned __int8)a4; /*0x1001df6e*/
if ( v144 != 1 << jj && v144 != ((unsigned __int8)a4 | 0x80) ) /*0x1001df7b*/
return -2; /*0x1001de3b*/
}
}
for ( kk = 0; kk < 4; ++kk ) /*0x1001df87*/
{
if ( kk != v139 && ((unsigned __int8)(1 << kk) & (unsigned __int8)v9[41]) != 0 ) /*0x1001dfa2*/
{
*((_BYTE *)dword_107CBBA4 + 140 * (unsigned __int8)byte_10295B24[kk] + 41) = 1 << kk; /*0x1001dfbd*/
v7 = a5; /*0x1001dfc1*/
}
}
for ( mm = 0; mm < 4; ++mm ) /*0x1001dfce*/
{
if ( mm != v139 && ((1 << mm) & v7) != 0 ) /*0x1001dfdd*/
{
v147 = (char *)dword_107CBBA4 + 140 * (unsigned __int8)byte_10295B24[mm]; /*0x1001dff2*/
v147[41] = v139 | 0x80; /*0x1001dff9*/
v147[13] = v9[13]; /*0x1001dfff*/
v147[14] = v9[14]; /*0x1001e005*/
v7 = a5; /*0x1001e008*/
}
}
v9[41] = (1 << v139) | v7 & 0xF; /*0x1001e01f*/
return 0; /*0x1001e030*/
case 0x7Fu: /*0x1001d901*/
if ( a1 == nullptr ) /*0x1001e033*/
return v12; /*0x1001e033*/
v148 = v9[41]; /*0x1001e039*/
if ( v148 < 0 || BYTE1(a4) != 1 ) /*0x1001e047*/
return v12; /*0x1001e047*/
*a1 = (unsigned __int8)(v148 & ~(1 << a4)); /*0x1001e062*/
return 0; /*0x1001e06f*/
case 0x80u: /*0x1001d901*/
v149 = v9[54]; /*0x1001e072*/
if ( v149 >= 0 ) /*0x1001e077*/
return -1; /*0x1001e077*/
v12 = sub_10054E60(a1: 1, a2, a3: v149 & 3, a4: &a5); /*0x1001e091*/
if ( v12 < 0 ) /*0x1001e098*/
return v12; /*0x1001e098*/
result = sub_10054E60(a1: 1, a2: 161, a3: v9[54] & 3, a4: &v171); /*0x1001e0b3*/
v12 = result; /*0x1001e0b8*/
if ( result < 0 ) /*0x1001e0bf*/
return v12; /*0x1001e0bf*/
v9[48] = v171; /*0x1001e0c9*/
return result; /*0x1001e0d6*/
case 0x81u: /*0x1001d901*/
case 0x8Eu: /*0x1001d901*/
goto LABEL_552;
case 0x82u: /*0x1001d901*/
case 0x83u: /*0x1001d901*/
case 0x84u: /*0x1001d901*/
case 0x85u: /*0x1001d901*/
case 0x86u: /*0x1001d901*/
case 0x87u: /*0x1001d901*/
case 0x88u: /*0x1001d901*/
case 0x89u: /*0x1001d901*/
case 0x8Au: /*0x1001d901*/
case 0x8Bu: /*0x1001d901*/
case 0x8Cu: /*0x1001d901*/
case 0x8Du: /*0x1001d901*/
case 0x8Fu: /*0x1001d901*/
goto LABEL_576;
default:
return v12;
}
}
return -1; /*0x1001db73*/
}
if ( (unsigned int)a2 > 0xB0 ) /*0x1001e148*/
{
if ( (unsigned int)a2 > 0x20000000 ) /*0x1001e2a7*/
{
if ( a2 == (__int16 *)805306368 ) /*0x1001e4bd*/
{
v158 = *a1 & 3; /*0x1001e535*/
v12 = sub_10054E60(a1: 1, a2: 134, a3: v9[v158 + 54] & 3, a4: a1 + 2); /*0x1001e550*/
if ( v12 >= 0 ) /*0x1001e557*/
{
v12 = sub_10054E60(a1: 1, a2: 129, a3: v9[v158 + 54] & 3, a4: a1 + 1); /*0x1001e573*/
if ( v12 >= 0 ) /*0x1001e57a*/
return sub_10054E60(a1: 1, a2: 164, a3: v9[v158 + 54] & 3, a4: 0); /*0x1001e597*/
}
}
else
{
if ( a2 == (__int16 *)0x40000000 ) /*0x1001e4c5*/
return sub_10015880(a1: a4, a2: 35, a3: -1, a4: 0, a5: (a5 >> 8) & 0x1F, a6: (unsigned __int8)a5); /*0x1001e530*/
if ( a2 == (__int16 *)1342177280 ) /*0x1001e4cd*/
return sub_10019BA0(a1: (int)&dword_107CBBA8[2 * v162], a2: a5, a3: (unsigned __int8 *)*a1, a4: a1[1]); /*0x1001e4fb*/
}
return v12; /*0x1001e4cd*/
}
if ( a2 == (__int16 *)0x20000000 ) /*0x1001e2ad*/
{
v156 = HIWORD(a5); /*0x1001e43c*/
v12 = 0; /*0x1001e444*/
if ( (_WORD)a5 != 0 ) /*0x1001e449*/
{
if ( (unsigned __int16)a5 <= 1u || (unsigned __int16)a5 > 5u ) /*0x1001e457*/
return v12; /*0x1001e457*/
v157 = sub_1004D8B0(a1: (unsigned __int8)a4, a2: -1, a3: v156, a4: v9[(unsigned __int16)a5 + 52] & 3, a5: v172); /*0x1001e473*/
}
else
{
v157 = sub_1004D7D0(a1: (unsigned __int8)a4, a2: -1, a3: v156, a4: v172); /*0x1001e48a*/
}
v12 = v157; /*0x1001e492*/
if ( v157 > 0 ) /*0x1001e496*/
return sub_10024530(a1: v172, a2: v157); /*0x1001e4b6*/
return v12; /*0x1001e496*/
}
if ( (unsigned int)a2 > 0x100 ) /*0x1001e2b9*/
{
if ( a2 == &_ImageBase ) /*0x1001e407*/
return ((int (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001e439*/
a1: &dword_107CBBA8[2 * v162],
a2,
a3: a5,
a4: a1);
return v12; /*0x1001e407*/
}
if ( a2 == (__int16 *)256 ) /*0x1001e2bf*/
{
if ( a1 != nullptr ) /*0x1001e33a*/
{
if ( a5 < 0x400 || a5 > 0x403 ) /*0x1001e34c*/
{
result = ((int (__cdecl *)(int *, int, unsigned int, int *))off_102972B0[10 * *((_DWORD *)v9 + 1)])( /*0x1001e3cd*/
a1: &dword_107CBBA8[2 * v162],
a2: 256,
a3: a5 & 0x3FF,
a4: a1);
*a1 |= (v9[(*a1 & 3) + 54] & 3) << 16; /*0x1001e3f5*/
return result; /*0x1001e400*/
}
v155 = (int *)((char *)&unk_1079AD40 + 920 * (unsigned __int8)a4 + 20 * a5 - 20480); /*0x1001e35f*/
*a1 = *v155; /*0x1001e36c*/
a1[1] = v155[1]; /*0x1001e371*/
a1[2] = v155[2]; /*0x1001e377*/
a1[3] = v155[3]; /*0x1001e37d*/
a1[4] = v155[4]; /*0x1001e383*/
*a1 |= (v9[(*v155 & 3) + 54] & 3) << 16; /*0x1001e39e*/
return 0; /*0x1001e39e*/
}
return v12; /*0x1001e33a*/
}
if ( a2 != (__int16 *)178 ) /*0x1001e2c9*/
{
if ( a2 == (__int16 *)192 && a1 != nullptr ) /*0x1001e2d6*/
return sub_10054E60(a1: 1, a2: 176, a3: v9[(a5 & 3) + 54] & 3, a4: a1); /*0x1001e305*/
return v12; /*0x1001e2d6*/
}
LABEL_576:
if ( a1 != nullptr ) /*0x1001e308*/
{
v154 = v9[54]; /*0x1001e310*/
if ( v154 < 0 ) /*0x1001e315*/
return sub_10054E60(a1: 1, a2, a3: v154 & 3, a4: a1); /*0x1001e337*/
return -1; /*0x1001e315*/
}
return v12; /*0x1001e5a5*/
}
if ( a2 == (__int16 *)176 ) /*0x1001e14e*/
goto LABEL_576; /*0x1001e14e*/
switch ( (unsigned int)a2 ) /*0x1001e16a*/
{
case 0x91u: /*0x1001e16a*/
case 0x93u: /*0x1001e16a*/
case 0x94u: /*0x1001e16a*/
case 0x95u: /*0x1001e16a*/
case 0x96u: /*0x1001e16a*/
case 0x97u: /*0x1001e16a*/
case 0x98u: /*0x1001e16a*/
case 0x99u: /*0x1001e16a*/
case 0x9Au: /*0x1001e16a*/
case 0x9Bu: /*0x1001e16a*/
case 0x9Cu: /*0x1001e16a*/
case 0x9Du: /*0x1001e16a*/
case 0x9Eu: /*0x1001e16a*/
case 0x9Fu: /*0x1001e16a*/
case 0xA1u: /*0x1001e16a*/
case 0xA3u: /*0x1001e16a*/
goto LABEL_576;
case 0x92u: /*0x1001e16a*/
goto LABEL_552;
case 0xA0u: /*0x1001e16a*/
v151 = v9[54]; /*0x1001e1a4*/
if ( v151 >= 0 ) /*0x1001e1a9*/
return -1; /*0x1001e1a9*/
if ( a5 > 3 ) /*0x1001e1b2*/
return v12; /*0x1001e1b2*/
result = sub_10054E60(a1: 1, a2, a3: v151 & 3, a4: &a5); /*0x1001e1c7*/
v12 = result; /*0x1001e1cc*/
if ( result < 0 ) /*0x1001e1d3*/
return v12; /*0x1001e1d3*/
v9[48] = a5; /*0x1001e1e0*/
return result; /*0x1001e1ef*/
case 0xA2u: /*0x1001e16a*/
if ( a1 == nullptr ) /*0x1001e1f2*/
return v12; /*0x1001e1f2*/
v152 = v9[54]; /*0x1001e1fa*/
if ( v152 >= 0 ) /*0x1001e1ff*/
return -1; /*0x1001e1ff*/
v12 = sub_10054E60(a1: 1, a2, a3: v152 & 3, a4: a1); /*0x1001e212*/
if ( v12 < 0 ) /*0x1001e219*/
return v12; /*0x1001e219*/
if ( (*a1 & 0x800) == 0 ) /*0x1001e224*/
return v12; /*0x1001e224*/
v153 = a1[19]; /*0x1001e22a*/
if ( v153 > 3 ) /*0x1001e230*/
return v12; /*0x1001e230*/
v9[48] = v153; /*0x1001e238*/
result = v12; /*0x1001e23d*/
break; /*0x1001e247*/
case 0xA4u: /*0x1001e16a*/
if ( v9[54] >= 0 ) /*0x1001e24d*/
return -1; /*0x1001e24d*/
if ( *(_DWORD *)v9 == 4 ) /*0x1001e257*/
{
sub_10018E40(a1: v168, a2: (unsigned __int8)a4); /*0x1001e262*/
result = sub_10054E60(a1: 1, a2, a3: v9[54] & 3, a4: 0); /*0x1001e275*/
v9[50] = 0; /*0x1001e27d*/
}
else
{
v9[50] = 1; /*0x1001e28e*/
return 0; /*0x1001e296*/
}
return result; /*0x1001e28d*/
default:
return v12;
}
return result; /*0x1001be3e*/
}
