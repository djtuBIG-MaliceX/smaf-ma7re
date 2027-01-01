// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008E340
// address: 0x1008e340
// end: 0x10090d62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008E340@<eax>(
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

v8 = a6; /*0x1008e36d*/
v163 = (unsigned __int8)a5; /*0x1008e374*/
if ( (unsigned __int8)a5 < 4u && BYTE1(a5) < 0xAu && (BYTE1(a5) != 3 || (_BYTE)a5 == 0) ) /*0x1008e392*/
{
v9 = (unsigned __int8)byte_10363D90[4 * BYTE1(a5) + (unsigned __int8)a5]; /*0x1008e398*/
v159 = v9; /*0x1008e3a6*/
if ( v9 != 255 ) /*0x1008e3aa*/
{
v158 = a3; /*0x1008e3b0*/
v10 = (char *)dword_10971C1C + 140 * v9; /*0x1008e3bf*/
v157 = a4; /*0x1008e3cb*/
v161 = dword_10971C18 + 552 * v9; /*0x1008e3d5*/
if ( a1 == 5 || a1 == 10 || a1 == 11 || a1 == 81 ) /*0x1008e3e8*/
{
if ( *(_DWORD *)v10 == 0 ) /*0x1008e41f*/
return -1; /*0x1008e41a*/
}
else if ( a1 != 112 ) /*0x1008e3ed*/
{
v11 = *(_DWORD *)v10; /*0x1008e3ef*/
if ( *(_DWORD *)v10 != 2 && v11 != 3 && v11 != 4 ) /*0x1008e3ff*/
return -1; /*0x1008e3ff*/
}
v13 = -2; /*0x1008e42a*/
switch ( a1 ) /*0x1008e43c*/
{
case 5: /*0x1008e43c*/
if ( BYTE1(a5) == 3 /*0x1008e47f*/
|| BYTE1(a5) == 4
|| BYTE1(a5) == 5
|| BYTE1(a5) == 6
|| BYTE1(a5) == 7
|| BYTE1(a5) == 8
|| a2 == nullptr )
{
return v13; /*0x1008e47f*/
}
*a2 = *((_DWORD *)v10 + 16); /*0x1008e48e*/
return 0; /*0x1008e4a4*/
case 10: /*0x1008e43c*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 || a2 == nullptr ) /*0x1008e4d8*/
return v13; /*0x1008e4d8*/
v14 = a2[2] == 0; /*0x1008e4e1*/
goto LABEL_38; /*0x1008e4e3*/
case 11: /*0x1008e43c*/
if ( BYTE1(a5) == 4 || BYTE1(a5) == 5 || BYTE1(a5) == 6 || BYTE1(a5) == 7 || BYTE1(a5) == 8 ) /*0x1008e510*/
return v13; /*0x1008e510*/
v14 = a2 == nullptr; /*0x1008e516*/
LABEL_38:
if ( v14 ) /*0x1008e518*/
return v13; /*0x1008e518*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008e556*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 17: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090806*/
return v13; /*0x10090806*/
*a2 = (unsigned __int8)v10[13]; /*0x10090810*/
return 0; /*0x10090812*/
case 33: /*0x1008e43c*/
if ( a6 > 0x7F || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x1008e574*/
return v13; /*0x1008e574*/
sub_10096C00(a1: 29, a2: a6 & 0xFFFFFF7C | 3); /*0x1008e58a*/
v10[33] = a6; /*0x1008e59e*/
return 0; /*0x1008e5b6*/
case 34: /*0x1008e43c*/
if ( a2 == nullptr || *(_BYTE *)(v161 + 29) == 0xFF || BYTE1(a5) > 1u ) /*0x1008e5d3*/
return v13; /*0x1008e5d3*/
*a2 = (unsigned __int8)v10[33]; /*0x1008e5e8*/
return 0; /*0x1008e5fe*/
case 35: /*0x1008e43c*/
if ( a6 > 0x7F ) /*0x1008e602*/
return v13; /*0x1008e602*/
if ( BYTE1(a5) == 0 ) /*0x1008e60e*/
{
v15 = *(_BYTE **)(v161 + 36); /*0x1008e618*/
if ( v15 != nullptr ) /*0x1008e61d*/
{
v16 = v15[24]; /*0x1008e623*/
if ( v16 < 4u && v15[16] == (_BYTE)v159 ) /*0x1008e632*/
{
v17 = v16; /*0x1008e634*/
v18 = v10[31]; /*0x1008e637*/
v10[34] = a6; /*0x1008e63b*/
v17 += 168; /*0x1008e646*/
v19 = sub_10087EA0(a1: a6, a2: v18); /*0x1008e652*/
v20 = sub_10096C80(a1: v17); /*0x1008e654*/
v162 = v20; /*0x1008e65c*/
LOBYTE(v19) = v20 & 3 | v19 & 0x7C; /*0x1008e665*/
sub_10096C00(a1: v17, a2: v19); /*0x1008e669*/
LOBYTE(v8) = a6; /*0x1008e66e*/
v13 = 0; /*0x1008e678*/
}
v21 = v15[44]; /*0x1008e67a*/
if ( v21 < 4u && v15[36] == (_BYTE)v159 ) /*0x1008e68d*/
{
v22 = v21; /*0x1008e693*/
v23 = v10[31]; /*0x1008e696*/
v10[34] = v8; /*0x1008e69a*/
v22 += 168; /*0x1008e6a5*/
v24 = sub_10087EA0(a1: a6, a2: v23); /*0x1008e6b1*/
v25 = sub_10096C80(a1: v22); /*0x1008e6b3*/
v162 = v25; /*0x1008e6bb*/
LOBYTE(v24) = v25 & 3 | v24 & 0x7C; /*0x1008e6c4*/
sub_10096C00(a1: v22, a2: v24); /*0x1008e6c8*/
return v13; /*0x1008e6e8*/
}
}
return v13; /*0x1008e68d*/
}
if ( BYTE1(a5) != 8 ) /*0x1008e6ec*/
return v13; /*0x1008e6ec*/
v26 = v10[31]; /*0x1008e6f2*/
v10[34] = a6; /*0x1008e6f6*/
v27 = sub_10087EA0(a1: a6, a2: v26); /*0x1008e701*/
sub_100C2810(a1: v27); /*0x1008e707*/
return 0; /*0x1008e729*/
case 36: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008e72c*/
return v13; /*0x1008e72c*/
if ( BYTE1(a5) == 0 ) /*0x1008e738*/
{
v28 = *(_DWORD *)(v161 + 36); /*0x1008e73e*/
if ( v28 != 0 && *(_BYTE *)(v28 + 24) < 4u && *(_BYTE *)(v28 + 16) == (_BYTE)v159 ) /*0x1008e75a*/
{
*a2 = (unsigned __int8)v10[34]; /*0x1008e76a*/
return 0; /*0x1008e780*/
}
return v13; /*0x1008e75a*/
}
if ( BYTE1(a5) != 8 ) /*0x1008e784*/
return v13; /*0x1008e784*/
*a2 = (unsigned __int8)v10[34]; /*0x1008e790*/
return 0; /*0x1008e7aa*/
case 37: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008e7ad*/
return v13; /*0x1008e7ad*/
if ( BYTE1(a5) != 0 ) /*0x1008e7ba*/
{
if ( BYTE1(a5) == 1 && *(_BYTE *)a2 <= 0xFu ) /*0x1008e7c8*/
{
v29 = *((_BYTE *)a2 + 1); /*0x1008e7ce*/
if ( v29 <= 0x7Fu ) /*0x1008e7d3*/
{
v13 = sub_100B5B20(a1: v163, a2: -1, a3: *(unsigned __int8 *)a2, a4: v29, a5: v169); /*0x1008e7f2*/
if ( v13 >= 0 ) /*0x1008e7f9*/
return sub_10096D00(a1: v169, a2: v13); /*0x1008e825*/
}
}
}
else if ( *(_BYTE *)a2 <= 0xFu && *((_BYTE *)a2 + 1) <= 0x7Fu ) /*0x1008e834*/
{
v10[*(unsigned __int8 *)a2 + 15] = 1; /*0x1008e83d*/
return sub_100B5B20(a1: v163, a2: 0, a3: *(unsigned __int8 *)a2, a4: *((unsigned __int8 *)a2 + 1), a5: v169); /*0x1008e877*/
}
return v13; /*0x1008e7f9*/
case 38: /*0x1008e43c*/
if ( a2 == nullptr || *(_BYTE *)a2 > 0xFu || BYTE1(a5) > 1u ) /*0x1008e88f*/
return v13; /*0x1008e88f*/
*((_BYTE *)a2 + 1) = sub_100B5BB0(a1: v163, a2: *(unsigned __int8 *)a2); /*0x1008e8a8*/
return 0; /*0x1008e8c3*/
case 39: /*0x1008e43c*/
v30 = *((_DWORD *)v10 + 16); /*0x1008e8c4*/
if ( v30 != 0 && a6 > v30 ) /*0x1008e8cd*/
return v13; /*0x1008e8cd*/
if ( a6 != 0 ) /*0x1008e8d5*/
{
if ( (v10[42] & 2) == 0 ) /*0x1008e933*/
{
v10[42] = 3; /*0x1008e935*/
v8 = a6; /*0x1008e939*/
}
*((_DWORD *)v10 + 19) = v8; /*0x1008e940*/
switch ( BYTE1(a5) ) /*0x1008e950*/
{
case 0: /*0x1008e950*/
if ( (v10[42] & 1) == 0 ) /*0x1008e95b*/
return 0; /*0x1008e95b*/
sub_10096C00(a1: 20, a2: 1); /*0x1008e965*/
v31 = *((_DWORD *)v10 + 17); /*0x1008e96a*/
if ( a6 <= v31 ) /*0x1008e979*/
v32 = 1; /*0x1008e984*/
else
v32 = (a6 - v31) / *((_DWORD *)v10 + 15); /*0x1008e97f*/
v162 = v32; /*0x1008e989*/
sub_10096C00(a1: 12, a2: HIBYTE(v32)); /*0x1008e993*/
sub_10096C00(a1: 13, a2: HIWORD(v162)); /*0x1008e9a2*/
sub_10096C00(a1: 14, a2: v162 >> 8); /*0x1008e9b1*/
sub_10096C00(a1: 15, a2: v162); /*0x1008e9bd*/
result = 0; /*0x1008e9c7*/
break; /*0x1008e9df*/
case 1: /*0x1008e950*/
return 0;
case 2: /*0x1008e950*/
case 6: /*0x1008e950*/
v33 = *(_DWORD *)(v161 + 36); /*0x1008e9e4*/
if ( v33 == 0 ) /*0x1008e9e9*/
return v13; /*0x1008e9e9*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x1008e9ef*/
if ( v34 >= 4 ) /*0x1008e9f6*/
return v13; /*0x1008e9f6*/
sub_100C0350(a1: v34, a2: a6); /*0x1008ea05*/
result = 0; /*0x1008ea0f*/
break; /*0x1008ea27*/
case 8: /*0x1008e950*/
result = sub_100C29A0(a1: a6); /*0x1008ea30*/
break; /*0x1008ea50*/
default:
return v13;
}
}
else
{
if ( BYTE1(a5) == 0 ) /*0x1008e8dd*/
{
sub_10096C00(a1: 12, a2: 0); /*0x1008e8e3*/
sub_10096C00(a1: 13, a2: 0); /*0x1008e8ec*/
sub_10096C00(a1: 14, a2: 0); /*0x1008e8f5*/
sub_10096C00(a1: 15, a2: 0); /*0x1008e8fe*/
}
v10[42] = 0; /*0x1008e908*/
*((_DWORD *)v10 + 19) = a6; /*0x1008e916*/
return 0; /*0x1008e913*/
}
return result; /*0x1008e92e*/
case 40: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008ea53*/
return v13; /*0x1008ea53*/
*a2 = *((_DWORD *)v10 + 19); /*0x1008ea5e*/
return 0; /*0x1008ea78*/
case 41: /*0x1008e43c*/
if ( a6 > 0x190 || a6 < 0x19 ) /*0x1008ea87*/
return v13; /*0x1008ea87*/
switch ( BYTE1(a5) ) /*0x1008ea9a*/
{
case 0: /*0x1008ea9a*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008eab6*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
sub_10096C00(a1: 8, a2: 4); /*0x1008eac1*/
if ( *((_DWORD *)v10 + 15) == 4 ) /*0x1008eacf*/
{
v35 = (unsigned __int16)word_103649AE[a6]; /*0x1008eafd*/
}
else if ( *((_DWORD *)v10 + 15) == 5 ) /*0x1008ead2*/
{
v35 = (unsigned __int16)word_10364C9E[a6]; /*0x1008eaec*/
}
else
{
v35 = (unsigned __int16)word_10364F8E[a6]; /*0x1008eadb*/
}
v162 = v35; /*0x1008eb05*/
sub_10096C00(a1: 9, a2: v35 >> 8); /*0x1008eb0f*/
sub_10096C00(a1: 10, a2: v162); /*0x1008eb1b*/
*((_DWORD *)v10 + 20) = a6; /*0x1008eb2f*/
result = 0; /*0x1008eb2c*/
break; /*0x1008eb47*/
case 1: /*0x1008ea9a*/
if ( v10[41] < 0 ) /*0x1008eb4d*/
return v13; /*0x1008eb4d*/
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008eb68*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v162 = (unsigned __int8)byte_10365297[a6]; /*0x1008eb81*/
sub_10097EF0(a1: 32, a2: 0); /*0x1008eb85*/
for ( i = 0; i < 4; ++i ) /*0x1008eb8d*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v10[41]) != 0 ) /*0x1008eb9e*/
{
v37 = 140 * (unsigned __int8)byte_10363D94[i]; /*0x1008ebaf*/
v38 = *(_DWORD *)((char *)dword_10971C1C + v37 + 4); /*0x1008ebb5*/
v39 = (_DWORD *)((char *)dword_10971C1C + v37); /*0x1008ebb9*/
v40 = off_1036549C[10 * v38]; /*0x1008ebbe*/
if ( v40 != nullptr ) /*0x1008ebc7*/
{
((void (__cdecl *)(int *, unsigned int, int, int))v40)( /*0x1008ebd6*/
a1: &dword_10971C20[2 * (unsigned __int8)byte_10363D94[i]],
a2: v162,
a3: v157,
a4: v158);
v39[31] = v39[31] * v39[15] / v162; /*0x1008ebe8*/
v39[15] = v162; /*0x1008ebef*/
v39[20] = a6; /*0x1008ebf9*/
}
}
}
sub_10097E50(a1: 32, a2: 0); /*0x1008ec06*/
result = 0; /*0x1008ec10*/
break; /*0x1008ec28*/
case 2: /*0x1008ea9a*/
case 6: /*0x1008ea9a*/
v41 = *(_DWORD *)(v161 + 36); /*0x1008ec2d*/
if ( v41 == 0 ) /*0x1008ec32*/
return v13; /*0x1008ec32*/
v42 = *(unsigned __int8 *)(v41 + 24); /*0x1008ec38*/
if ( v42 >= 4 ) /*0x1008ec3f*/
return v13; /*0x1008ec3f*/
result = sub_100BFF60(a1: v42, a2: a6); /*0x1008ec47*/
v13 = result; /*0x1008ec4c*/
if ( result < 0 ) /*0x1008ec53*/
return v13; /*0x1008ec53*/
*((_DWORD *)v10 + 20) = a6; /*0x1008ec61*/
break; /*0x1008ec79*/
case 8: /*0x1008ea9a*/
result = sub_100C29F0(a1: a6); /*0x1008ec7b*/
v13 = result; /*0x1008ec80*/
if ( result < 0 ) /*0x1008ec87*/
return v13; /*0x1008ec87*/
*((_DWORD *)v10 + 20) = a6; /*0x1008ec94*/
break; /*0x1008ecaf*/
default:
return v13;
}
return result; /*0x1008ecaf*/
case 42: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008ecb2*/
return v13; /*0x1008ecb2*/
*a2 = *((_DWORD *)v10 + 20); /*0x1008ecc1*/
return 0; /*0x1008ecd7*/
case 43: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008ecda*/
return v13; /*0x1008ecda*/
if ( *(_DWORD *)v10 == 2 ) /*0x1008ece4*/
{
*a2 = 0; /*0x1008ecec*/
return 0; /*0x1008ece8*/
}
else
{
switch ( BYTE1(a5) ) /*0x1008ed14*/
{
case 0: /*0x1008ed14*/
v13 = ((int (__cdecl *)(int *, int, int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008edd6*/
a1: &dword_10971C20[2 * v159],
a2: 5,
a3: 1,
a4: a2);
if ( v13 < 0 ) /*0x1008eddd*/
return v13; /*0x1008eddd*/
v47 = (unsigned __int8)sub_10096C80(a1: 16) << 24; /*0x1008edef*/
v48 = ((unsigned __int8)sub_10096C80(a1: 17) << 16) + v47; /*0x1008edff*/
v49 = ((unsigned __int8)sub_10096C80(a1: 18) << 8) + v48; /*0x1008ee0e*/
v50 = *((_DWORD *)v10 + 17) + ((unsigned __int8)sub_10096C80(a1: 19) + v49) * *((_DWORD *)v10 + 15); /*0x1008ee25*/
if ( *a2 <= v50 ) /*0x1008ee2c*/
return v13; /*0x1008ee2c*/
*a2 = v50; /*0x1008ee32*/
result = v13; /*0x1008ee34*/
break; /*0x1008ee4c*/
case 1: /*0x1008ed14*/
result = ((int (__cdecl *)(int *, int, int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008ed7e*/
a1: &dword_10971C20[2 * v159],
a2: 5,
a3: 1,
a4: a2);
v13 = result; /*0x1008ed85*/
if ( result < 0 ) /*0x1008ed8c*/
return v13; /*0x1008ed8c*/
v46 = *((_DWORD *)v10 + 17); /*0x1008ed92*/
if ( *a2 <= v46 ) /*0x1008ed97*/
return v13; /*0x1008ed97*/
*a2 = v46; /*0x1008eda0*/
break; /*0x1008edb7*/
case 2: /*0x1008ed14*/
case 6: /*0x1008ed14*/
v43 = *(_DWORD *)(v161 + 36); /*0x1008ed1f*/
if ( v43 == 0 ) /*0x1008ed24*/
return v13; /*0x1008ed24*/
v44 = *(unsigned __int8 *)(v43 + 24); /*0x1008ed2a*/
if ( v44 >= 4 ) /*0x1008ed31*/
return v13; /*0x1008ed31*/
v45 = sub_100C0140(a1: v44); /*0x1008ed38*/
v13 = v45; /*0x1008ed3d*/
if ( v45 < 0 ) /*0x1008ed44*/
return v13; /*0x1008ed44*/
*a2 = v45; /*0x1008ed4a*/
result = 0; /*0x1008ed4e*/
break; /*0x1008ed66*/
case 3: /*0x1008ed14*/
case 7: /*0x1008ed14*/
*a2 = *((_DWORD *)v10 + 17); /*0x1008ee52*/
result = 0; /*0x1008ee54*/
break; /*0x1008ee6c*/
case 8: /*0x1008ed14*/
v51 = sub_100C27E0(); /*0x1008ee6d*/
v13 = v51; /*0x1008ee72*/
if ( v51 < 0 ) /*0x1008ee76*/
return v13; /*0x1008ee76*/
*a2 = v51; /*0x1008ee7c*/
result = 0; /*0x1008ee80*/
break; /*0x1008ee98*/
default:
return v13;
}
}
return result; /*0x1008ed06*/
case 44: /*0x1008e43c*/
if ( a6 > 0x7F ) /*0x1008ee9c*/
return v13; /*0x1008ee9c*/
switch ( BYTE1(a5) ) /*0x1008eeaf*/
{
case 0: /*0x1008eeaf*/
case 1: /*0x1008eeaf*/
v55 = sub_100B5990(a1: v163, a2: -1, a3: a6, a4: v169); /*0x1008ef3c*/
v13 = v55; /*0x1008ef41*/
if ( v55 < 0 ) /*0x1008ef48*/
return v13; /*0x1008ef48*/
v13 = sub_10096D00(a1: v169, a2: v55); /*0x1008ef59*/
if ( v13 == 0 ) /*0x1008ef60*/
v10[31] = a6; /*0x1008ef69*/
v163 = *(_DWORD *)(v161 + 36); /*0x1008ef75*/
v56 = v163; /*0x1008ef70*/
if ( v163 != 0 ) /*0x1008ef79*/
{
v57 = *(_BYTE *)(v163 + 24); /*0x1008ef7f*/
if ( v57 < 4u && *(_BYTE *)(v163 + 16) == (_BYTE)v159 ) /*0x1008ef8d*/
{
v58 = v57 + 168; /*0x1008ef9a*/
v59 = sub_10087EA0(a1: v10[34], a2: v10[31]); /*0x1008efa6*/
v60 = sub_10096C80(a1: v58); /*0x1008efa8*/
v162 = v60; /*0x1008efb0*/
LOBYTE(v59) = v60 & 3 | v59 & 0x7C; /*0x1008efb9*/
sub_10096C00(a1: v58, a2: v59); /*0x1008efbd*/
v56 = v163; /*0x1008efc2*/
}
v61 = *(_BYTE *)(v56 + 44); /*0x1008efc9*/
if ( v61 < 4u && *(_BYTE *)(v56 + 36) == (_BYTE)v159 ) /*0x1008efdb*/
{
v62 = v61 + 168; /*0x1008efec*/
v63 = sub_10087EA0(a1: v10[34], a2: v10[31]); /*0x1008eff8*/
v64 = sub_10096C80(a1: v62); /*0x1008effa*/
v162 = v64; /*0x1008f002*/
LOBYTE(v63) = v64 & 3 | v63 & 0x7C; /*0x1008f00b*/
sub_10096C00(a1: v62, a2: v63); /*0x1008f00f*/
}
}
goto LABEL_147; /*0x1008f017*/
case 2: /*0x1008eeaf*/
case 6: /*0x1008eeaf*/
v52 = *(_DWORD *)(v161 + 36); /*0x1008eeba*/
if ( v52 == 0 ) /*0x1008eebf*/
return v13; /*0x1008eebf*/
v53 = *(unsigned __int8 *)(v52 + 24); /*0x1008eec5*/
if ( v53 >= 4 ) /*0x1008eecc*/
return v13; /*0x1008eecc*/
v13 = sub_100C0020(a1: v53, a2: a6); /*0x1008eedc*/
goto LABEL_147; /*0x1008eedc*/
case 3: /*0x1008eeaf*/
v65 = sub_100B5990(a1: 8, a2: -1, a3: a6, a4: v169); /*0x1008f026*/
v13 = v65; /*0x1008f02b*/
if ( v65 < 0 ) /*0x1008f032*/
return v13; /*0x1008f032*/
v13 = sub_10096D00(a1: v169, a2: v65); /*0x1008f043*/
if ( v13 != 0 ) /*0x1008f04a*/
return v13; /*0x1008f04a*/
v10[31] = a6; /*0x1008f057*/
goto LABEL_147; /*0x1008f05a*/
case 4: /*0x1008eeaf*/
if ( (_BYTE)a5 != 0 ) /*0x1008f061*/
v66 = sub_100B5990(a1: 11, a2: -1, a3: a6, a4: v169); /*0x1008f079*/
else
v66 = sub_100B5990(a1: 9, a2: -1, a3: a6, a4: v169); /*0x1008f06d*/
v13 = v66; /*0x1008f07e*/
if ( v66 < 0 ) /*0x1008f085*/
return v13; /*0x1008f085*/
v13 = sub_10096D00(a1: v169, a2: v66); /*0x1008f096*/
if ( v13 != 0 ) /*0x1008f09d*/
return v13; /*0x1008f09d*/
v10[31] = a6; /*0x1008f0aa*/
LABEL_147:
if ( v13 == 0 ) /*0x1008eee0*/
goto LABEL_148; /*0x1008eee0*/
return v13; /*0x1008eee0*/
case 5: /*0x1008eeaf*/
sub_10096C00(a1: 84, a2: a6 & 0xFFFFFF7C); /*0x1008f0ba*/
v10[31] = a6; /*0x1008f0c9*/
v13 = 0; /*0x1008f0cc*/
goto LABEL_148; /*0x1008f0ce*/
case 8: /*0x1008eeaf*/
v10[31] = a6; /*0x1008f0d3*/
v67 = sub_10087EA0(a1: v10[34], a2: a6); /*0x1008f0e2*/
sub_100C2810(a1: v67); /*0x1008f0e8*/
v13 = 0; /*0x1008f0f0*/
LABEL_148:
v54 = v10[59]; /*0x1008eee6*/
if ( v54 != 1 && v54 != 2 ) /*0x1008eeef*/
return v13; /*0x1008eeef*/
v162 = (unsigned __int8)byte_10364928[a6]; /*0x1008ef0a*/
result = sub_100B8C50(a1: 0, a2: &v162); /*0x1008ef0e*/
break; /*0x1008ef2e*/
default:
return v13;
}
return result; /*0x1008ef2e*/
case 45: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f0f9*/
return v13; /*0x1008f0f9*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x1008f10b*/
{
*a2 = (unsigned __int8)v10[31]; /*0x1008f113*/
return 0; /*0x1008f12d*/
}
v68 = *(_DWORD *)(v161 + 36); /*0x1008f132*/
if ( v68 == 0 ) /*0x1008f137*/
return v13; /*0x1008f137*/
v69 = *(unsigned __int8 *)(v68 + 24); /*0x1008f13d*/
if ( v69 >= 4 ) /*0x1008f144*/
return v13; /*0x1008f144*/
v70 = sub_100C0070(a1: v69); /*0x1008f14b*/
v13 = v70; /*0x1008f150*/
if ( v70 < 0 ) /*0x1008f157*/
return v13; /*0x1008f157*/
*a2 = v70; /*0x1008f15d*/
return 0; /*0x1008f179*/
case 46: /*0x1008e43c*/
switch ( BYTE1(a5) ) /*0x1008f187*/
{
case 0: /*0x1008f187*/
case 1: /*0x1008f187*/
if ( a6 > 0x7F ) /*0x1008f1e0*/
return v13; /*0x1008f1e0*/
v13 = sub_100B5AC0(a1: v163, a2: a6, a3: v169); /*0x1008f1f6*/
if ( v13 < 0 ) /*0x1008f1fd*/
return v13; /*0x1008f1fd*/
v73 = *(_BYTE **)(v161 + 36); /*0x1008f207*/
v74 = v13; /*0x1008f20c*/
if ( v73 == nullptr ) /*0x1008f20e*/
goto LABEL_197; /*0x1008f20e*/
v75 = (unsigned __int8)v73[24]; /*0x1008f210*/
if ( v75 < 4 && v73[16] == (_BYTE)v159 ) /*0x1008f220*/
{
v76 = sub_100B5AC0(a1: v75 + 4, a2: a6, a3: &v169[v13]); /*0x1008f233*/
v13 = v76; /*0x1008f238*/
if ( v76 < 0 ) /*0x1008f23f*/
return v13; /*0x1008f23f*/
v74 += v76; /*0x1008f245*/
}
v77 = (unsigned __int8)v73[44]; /*0x1008f247*/
if ( v77 < 4 && v73[36] == (_BYTE)v159 ) /*0x1008f257*/
{
v78 = sub_100B5AC0(a1: v77 + 4, a2: a6, a3: &v169[v74]); /*0x1008f26a*/
v13 = v78; /*0x1008f26f*/
if ( v78 < 0 ) /*0x1008f276*/
return v13; /*0x1008f276*/
v74 += v78; /*0x1008f27c*/
}
LABEL_197:
if ( v74 == 0 ) /*0x1008f280*/
return v13; /*0x1008f280*/
result = sub_10096D00(a1: v169, a2: v74); /*0x1008f287*/
LABEL_202:
v13 = result; /*0x1008f2b7*/
if ( result != 0 ) /*0x1008f2be*/
return v13; /*0x1008f2be*/
v10[32] = a6; /*0x1008f2cc*/
break; /*0x1008f2e4*/
case 2: /*0x1008f187*/
case 6: /*0x1008f187*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1008f198*/
return v13; /*0x1008f198*/
v71 = *(_DWORD *)(v161 + 36); /*0x1008f1a2*/
if ( v71 == 0 ) /*0x1008f1a7*/
return v13; /*0x1008f1a7*/
v72 = *(unsigned __int8 *)(v71 + 24); /*0x1008f1ad*/
if ( v72 >= 4 ) /*0x1008f1b4*/
return v13; /*0x1008f1b4*/
return sub_100C00A0(a1: v72, a2: a6); /*0x1008f1dc*/
case 3: /*0x1008f187*/
if ( a6 > 0x7F ) /*0x1008f28c*/
return v13; /*0x1008f28c*/
v79 = sub_100B5AC0(a1: 8, a2: a6, a3: v169); /*0x1008f29a*/
v13 = v79; /*0x1008f29f*/
if ( v79 < 0 ) /*0x1008f2a6*/
return v13; /*0x1008f2a6*/
result = sub_10096D00(a1: v169, a2: v79); /*0x1008f2b2*/
goto LABEL_202; /*0x1008f2b2*/
case 4: /*0x1008f187*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1008f2ef*/
return v13; /*0x1008f2ef*/
v156 = a6 & 0xFFFFFFFC; /*0x1008f2fa*/
if ( (_BYTE)a5 != 0 ) /*0x1008f2fb*/
sub_10096C00(a1: 232, a2: v156); /*0x1008f331*/
else
sub_10096C00(a1: 95, a2: v156); /*0x1008f2ff*/
v10[32] = a6; /*0x1008f313*/
return 0; /*0x1008f32b*/
case 5: /*0x1008f187*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1008f368*/
return v13; /*0x1008f368*/
sub_10096C00(a1: 83, a2: a6 & 0xFFFFFFFC); /*0x1008f374*/
v10[32] = a6; /*0x1008f385*/
return 0; /*0x1008f3a0*/
case 8: /*0x1008f187*/
if ( a6 > 0x7F && a6 != 255 ) /*0x1008f3ab*/
return v13; /*0x1008f3ab*/
sub_100C2820(a1: a6); /*0x1008f3b2*/
v10[32] = a6; /*0x1008f3c6*/
return 0; /*0x1008f3de*/
default:
return v13;
}
return result; /*0x1008f2e4*/
case 47: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f3e1*/
return v13; /*0x1008f3e1*/
if ( BYTE1(a5) != 2 && BYTE1(a5) != 6 ) /*0x1008f3f3*/
{
*a2 = (unsigned __int8)v10[32]; /*0x1008f3ff*/
return 0; /*0x1008f415*/
}
v80 = *(_DWORD *)(v161 + 36); /*0x1008f41a*/
if ( v80 == 0 ) /*0x1008f41f*/
return v13; /*0x1008f41f*/
v81 = *(unsigned __int8 *)(v80 + 24); /*0x1008f425*/
if ( v81 >= 4 ) /*0x1008f42c*/
return v13; /*0x1008f42c*/
v82 = sub_100C0110(a1: v81); /*0x1008f433*/
v13 = v82; /*0x1008f438*/
if ( v82 < 0 ) /*0x1008f43f*/
return v13; /*0x1008f43f*/
*a2 = v82; /*0x1008f445*/
return 0; /*0x1008f461*/
case 48: /*0x1008e43c*/
if ( (int)a6 > 12 || (int)a6 < -12 ) /*0x1008f46e*/
return v13; /*0x1008f46e*/
if ( BYTE1(a5) <= 1u ) /*0x1008f47b*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008f526*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v84 = sub_10259C70(a1: v163, a2: byte_103649C0[2 * a6], a3: byte_103649C1[2 * a6], a4: v169); /*0x1008f550*/
v13 = v84; /*0x1008f555*/
if ( v84 >= 0 ) /*0x1008f55c*/
{
v13 = sub_10096D00(a1: v169, a2: v84); /*0x1008f56d*/
if ( v13 == 0 ) /*0x1008f574*/
{
v10[38] = a6; /*0x1008f581*/
return 0; /*0x1008f59c*/
}
}
}
else if ( BYTE1(a5) == 3 ) /*0x1008f484*/
{
((void (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008f49f*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
v83 = sub_10259C70(a1: 8, a2: byte_103649C0[2 * a6], a3: byte_103649C1[2 * a6], a4: v169); /*0x1008f4c6*/
v13 = v83; /*0x1008f4cb*/
if ( v83 >= 0 ) /*0x1008f4d2*/
{
result = sub_10096D00(a1: v169, a2: v83); /*0x1008f4de*/
v13 = result; /*0x1008f4e3*/
if ( result == 0 ) /*0x1008f4ea*/
{
v10[38] = a6; /*0x1008f4f8*/
return result; /*0x1008f510*/
}
}
}
return v13; /*0x1008f4ea*/
case 49: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f59f*/
return v13; /*0x1008f59f*/
*a2 = v10[38]; /*0x1008f5af*/
return 0; /*0x1008f5c5*/
case 50: /*0x1008e43c*/
case 51: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f5c8*/
return v13; /*0x1008f5c8*/
v85 = off_103654A0[10 * *((_DWORD *)v10 + 1)]; /*0x1008f5d5*/
if ( v85 == nullptr ) /*0x1008f5de*/
return v13; /*0x1008f5de*/
return ((int (__cdecl *)(int *, int, _DWORD, unsigned int *))v85)( /*0x1008f611*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: 0,
a4: a2);
case 52: /*0x1008e43c*/
if ( v10[41] < 0 && BYTE1(a5) == 1 ) /*0x100907a8*/
return v13; /*0x100907a8*/
v10[13] = a6; /*0x100907ae*/
v10[14] = a6; /*0x100907bc*/
if ( BYTE1(a5) == 1 ) /*0x100907bf*/
{
for ( j = 0; j < 4; ++j ) /*0x100907c5*/
{
if ( j != (unsigned __int8)a5 && ((unsigned __int8)(1 << j) & (unsigned __int8)v10[41]) != 0 ) /*0x100907d6*/
{
v142 = (char *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D94[j]; /*0x100907eb*/
v142[13] = v10[13]; /*0x100907f0*/
v142[14] = v10[14]; /*0x100907f6*/
}
}
}
return 0; /*0x100907fd*/
case 53: /*0x1008e43c*/
switch ( BYTE1(a5) ) /*0x1008f626*/
{
case 0: /*0x1008f626*/
case 1: /*0x1008f626*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x1008f630*/
return v13; /*0x1008f630*/
v86 = off_103654A0[10 * *((_DWORD *)v10 + 1)]; /*0x1008f63d*/
if ( v86 == nullptr ) /*0x1008f646*/
return v13; /*0x1008f646*/
result = ((int (__cdecl *)(int *, int, unsigned int, _DWORD))v86)( /*0x1008f65c*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: 0);
break; /*0x1008f679*/
case 2: /*0x1008f626*/
if ( *((_DWORD *)v10 + 16) < a6 ) /*0x1008f67d*/
return v13; /*0x1008f67d*/
v87 = *(_DWORD *)(v161 + 36); /*0x1008f687*/
if ( v87 == 0 ) /*0x1008f68c*/
return v13; /*0x1008f68c*/
v88 = *(unsigned __int8 *)(v87 + 24); /*0x1008f692*/
if ( v88 >= 4 ) /*0x1008f699*/
return v13; /*0x1008f699*/
sub_100C0370(a1: v88, a2: a6); /*0x1008f6a1*/
result = 0; /*0x1008f6ab*/
break; /*0x1008f6c3*/
case 8: /*0x1008f626*/
result = sub_100C29C0(a1: a6); /*0x1008f6c5*/
break; /*0x1008f6e5*/
default:
return v13;
}
return result; /*0x1008f6e5*/
case 54: /*0x1008e43c*/
v89 = off_103654A0[10 * *((_DWORD *)v10 + 1)]; /*0x1008f6ec*/
if ( v89 == nullptr ) /*0x1008f6f5*/
return -1; /*0x1008f6f5*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, int *))v89)( /*0x1008f710*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: v167);
if ( v13 < 0 ) /*0x1008f717*/
return v13; /*0x1008f717*/
v164[0] = 0; /*0x1008f723*/
v165 = 0; /*0x1008f72b*/
if ( BYTE1(a5) == 0 ) /*0x1008f730*/
{
sub_100C1BD0(a1: v164); /*0x1008f737*/
if ( v164[0] == 0 ) /*0x1008f745*/
return -1; /*0x1008f745*/
for ( k = 0; k < *((_DWORD *)v10 + 25); ++k ) /*0x1008f752*/
*(_BYTE *)(k + v164[0]) = *(_BYTE *)(k + *((_DWORD *)v10 + 24)); /*0x1008f75e*/
}
v13 = sub_10088040(a1: a5, a2: v167[0], a3: -1, a4: v167[2], a5: v167[3], a6: v167[4]); /*0x1008f769*/
if ( BYTE1(a5) != 0 ) /*0x1008f795*/
return v13; /*0x1008f795*/
for ( m = 0; m < *((_DWORD *)v10 + 25); ++m ) /*0x1008f7a2*/
*(_BYTE *)(m + *((_DWORD *)v10 + 24)) = *(_BYTE *)(m + v164[0]); /*0x1008f7ae*/
goto LABEL_257; /*0x1008f7b7*/
case 55: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f7e2*/
return v13; /*0x1008f7e2*/
if ( off_103654A0[10 * *((_DWORD *)v10 + 1)] == nullptr ) /*0x1008f7f7*/
return -1; /*0x1008f7f7*/
v168[0] = a2; /*0x1008f7fd*/
v13 = ((int (__cdecl *)(int *, int, unsigned int, _DWORD *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x1008f821*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: v168);
if ( v13 < 0 ) /*0x1008f828*/
return v13; /*0x1008f828*/
v164[0] = 0; /*0x1008f834*/
v165 = 0; /*0x1008f83c*/
if ( BYTE1(a5) == 0 ) /*0x1008f841*/
{
sub_100C1BD0(a1: v164); /*0x1008f848*/
if ( v164[0] == 0 ) /*0x1008f856*/
return -1; /*0x1008f856*/
for ( n = 0; n < *((_DWORD *)v10 + 25); ++n ) /*0x1008f863*/
*(_BYTE *)(n + v164[0]) = *(_BYTE *)(n + *((_DWORD *)v10 + 24)); /*0x1008f86f*/
}
v13 = sub_10088040(a1: a5, a2: v168[1], a3: -1, a4: v168[3], a5: v168[4], a6: v168[5]); /*0x1008f87a*/
if ( BYTE1(a5) != 0 ) /*0x1008f8a6*/
return v13; /*0x1008f8a6*/
for ( ii = 0; ii < *((_DWORD *)v10 + 25); ++ii ) /*0x1008f8b3*/
*(_BYTE *)(ii + *((_DWORD *)v10 + 24)) = *(_BYTE *)(ii + v164[0]); /*0x1008f8bf*/
LABEL_257:
sub_100C1C30(a1: v165); /*0x1008f7b9*/
return v13; /*0x1008f7df*/
case 56: /*0x1008e43c*/
if ( *((_DWORD *)v10 + 1) != 2 || a6 != 0 && a6 != 20 ) /*0x1008f902*/
return v13; /*0x1008f902*/
v10[12] = a6; /*0x1008f90a*/
return 0; /*0x1008f925*/
case 64: /*0x1008e43c*/
case 65: /*0x1008e43c*/
case 80: /*0x1008e43c*/
case 81: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f928*/
return v13; /*0x1008f928*/
v94 = off_103654A0[10 * *((_DWORD *)v10 + 1)]; /*0x1008f935*/
if ( v94 == nullptr ) /*0x1008f93e*/
return v13; /*0x1008f93e*/
return ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))v94)( /*0x1008f970*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6,
a4: a2);
case 96: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f973*/
return v13; /*0x1008f973*/
if ( v10[58] != 2 ) /*0x1008f97d*/
return -1; /*0x1008f97d*/
if ( *a2 != 0 ) /*0x1008f983*/
{
if ( *a2 == 1 ) /*0x1008f990*/
*a2 = 131390; /*0x1008f992*/
}
else
{
*a2 = 131358; /*0x1008f985*/
}
return sub_100BACA0(a1: 0, a2: *a2, a3: a2[1], a4: a2[2]); /*0x1008f9c5*/
case 97: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008f9c8*/
return v13; /*0x1008f9c8*/
if ( v10[58] != 2 ) /*0x1008f9d2*/
return -1; /*0x1008f9d4*/
if ( *a2 != 0 ) /*0x1008f9f4*/
{
if ( *a2 == 1 ) /*0x1008fa01*/
*a2 = 131390; /*0x1008fa03*/
}
else
{
*a2 = 131358; /*0x1008f9f6*/
}
return sub_100BACA0(a1: 1, a2: *a2, a3: a2[1], a4: a2[2]); /*0x1008f9ef*/
case 98: /*0x1008e43c*/
if ( (v10[58] & 2) == 0 && (v10[59] & 2) == 0 ) /*0x1008fa41*/
return -1; /*0x1008fa41*/
if ( a6 > 0x7F ) /*0x1008fa4a*/
return v13; /*0x1008fa4a*/
switch ( BYTE1(a5) ) /*0x1008fa5d*/
{
case 0: /*0x1008fa5d*/
case 1: /*0x1008fa5d*/
v95 = 0; /*0x1008fa6d*/
v96 = byte_103648A8[a6 & 0x7F] | 0x80; /*0x1008fa72*/
v163 = 0; /*0x1008fa74*/
for ( jj = 0; jj < 0x10; ++jj ) /*0x1008fa7c*/
{
v169[v95] = -117; /*0x1008fa80*/
v98 = v95 + 1; /*0x1008fa85*/
v169[v98++] = (16 * a5 + jj) | 0x80; /*0x1008fa8c*/
v169[v98++] = -105; /*0x1008fa95*/
v169[v98] = v96; /*0x1008fa9b*/
v95 = v98 + 1; /*0x1008fa9f*/
}
v99 = sub_10096D00(a1: v169, a2: v95); /*0x1008faac*/
v100 = *(_BYTE **)(v161 + 36); /*0x1008fab5*/
v101 = v99; /*0x1008fabd*/
if ( v100 != nullptr ) /*0x1008fabf*/
{
if ( (unsigned __int8)v100[24] < 4u && v100[16] == (_BYTE)v159 ) /*0x1008fad1*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v100[24]); /*0x1008fad9*/
sub_10096C00(a1: 163, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008faf6*/
}
if ( (unsigned __int8)v100[44] < 4u && v100[36] == (_BYTE)v159 ) /*0x1008fb0e*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v100[44]); /*0x1008fb16*/
sub_10096C00(a1: 163, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fb33*/
}
}
v10[35] = a6 & 0x7F; /*0x1008fb48*/
return v101; /*0x1008fb60*/
case 2: /*0x1008fa5d*/
case 6: /*0x1008fa5d*/
v102 = *(_DWORD *)(v161 + 36); /*0x1008fb65*/
if ( v102 == 0 ) /*0x1008fb6a*/
return v13; /*0x1008fb6a*/
v103 = *(unsigned __int8 *)(v102 + 24); /*0x1008fb70*/
if ( v103 >= 4 ) /*0x1008fb77*/
return v13; /*0x1008fb77*/
sub_10096C00(a1: 160, a2: v103); /*0x1008fb83*/
sub_10096C00(a1: 163, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fba0*/
v10[35] = a6 & 0x7F; /*0x1008fbb7*/
return 0; /*0x1008fbcf*/
case 3: /*0x1008fa5d*/
sub_10096C00(a1: 167, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fbe0*/
goto LABEL_312; /*0x1008fbe0*/
case 4: /*0x1008fa5d*/
if ( (_BYTE)a5 != 0 ) /*0x1008fbe7*/
sub_10096C00(a1: 236, a2: (unsigned __int8)byte_103648A8[a6]); /*0x1008fc03*/
else
sub_10096C00(a1: 99, a2: (unsigned __int8)byte_103648A8[a6]); /*0x1008fbf4*/
LABEL_312:
v10[35] = a6 & 0x7F; /*0x1008fc08*/
result = 0; /*0x1008fc17*/
break; /*0x1008fc32*/
case 8: /*0x1008fa5d*/
sub_100C2A40(a1: 22, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fc41*/
v10[35] = a6 & 0x7F; /*0x1008fc54*/
result = 0; /*0x1008fc57*/
break; /*0x1008fc6f*/
default:
return v13;
}
return result; /*0x1008fc6f*/
case 99: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008fc72*/
return v13; /*0x1008fc72*/
*a2 = (unsigned __int8)v10[35]; /*0x1008fc82*/
return 0; /*0x1008fc98*/
case 100: /*0x1008e43c*/
if ( (v10[58] & 2) == 0 ) /*0x1008fc9d*/
return -1; /*0x1008fc9d*/
if ( a6 > 0x7F ) /*0x1008fca6*/
return v13; /*0x1008fca6*/
switch ( BYTE1(a5) ) /*0x1008fcb9*/
{
case 0: /*0x1008fcb9*/
case 1: /*0x1008fcb9*/
v104 = 0; /*0x1008fcc9*/
v105 = byte_103648A8[a6 & 0x7F] | 0x80; /*0x1008fcce*/
v163 = 0; /*0x1008fcd0*/
for ( kk = 0; kk < 0x10; ++kk ) /*0x1008fcd8*/
{
v169[v104] = -117; /*0x1008fce0*/
v107 = v104 + 1; /*0x1008fce5*/
v169[v107++] = (16 * a5 + kk) | 0x80; /*0x1008fcec*/
v169[v107++] = -107; /*0x1008fcf5*/
v169[v107] = v105; /*0x1008fcfb*/
v104 = v107 + 1; /*0x1008fcff*/
}
v108 = sub_10096D00(a1: v169, a2: v104); /*0x1008fd0c*/
v109 = *(_BYTE **)(v161 + 36); /*0x1008fd15*/
v110 = v108; /*0x1008fd1d*/
if ( v109 != nullptr ) /*0x1008fd1f*/
{
if ( (unsigned __int8)v109[24] < 4u && v109[16] == (_BYTE)v159 ) /*0x1008fd31*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v109[24]); /*0x1008fd39*/
sub_10096C00(a1: 161, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fd56*/
}
if ( (unsigned __int8)v109[44] < 4u && v109[36] == (_BYTE)v159 ) /*0x1008fd6e*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v109[44]); /*0x1008fd76*/
sub_10096C00(a1: 161, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fd93*/
}
}
v10[36] = a6 & 0x7F; /*0x1008fda8*/
return v110; /*0x1008fdc0*/
case 2: /*0x1008fcb9*/
case 6: /*0x1008fcb9*/
v111 = *(_DWORD *)(v161 + 36); /*0x1008fdc5*/
if ( v111 == 0 ) /*0x1008fdca*/
return v13; /*0x1008fdca*/
v112 = *(unsigned __int8 *)(v111 + 24); /*0x1008fdd0*/
if ( v112 >= 4 ) /*0x1008fdd7*/
return v13; /*0x1008fdd7*/
sub_10096C00(a1: 160, a2: v112); /*0x1008fde3*/
sub_10096C00(a1: 161, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fe00*/
v10[36] = a6 & 0x7F; /*0x1008fe17*/
return 0; /*0x1008fe2f*/
case 3: /*0x1008fcb9*/
sub_10096C00(a1: 165, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fe40*/
goto LABEL_336; /*0x1008fe40*/
case 4: /*0x1008fcb9*/
if ( (_BYTE)a5 != 0 ) /*0x1008fe47*/
sub_10096C00(a1: 234, a2: (unsigned __int8)byte_103648A8[a6]); /*0x1008fe63*/
else
sub_10096C00(a1: 97, a2: (unsigned __int8)byte_103648A8[a6]); /*0x1008fe54*/
LABEL_336:
v10[36] = a6 & 0x7F; /*0x1008fe68*/
result = 0; /*0x1008fe77*/
break; /*0x1008fe92*/
case 8: /*0x1008fcb9*/
sub_100C2A40(a1: 20, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fea1*/
v10[36] = a6 & 0x7F; /*0x1008feb4*/
result = 0; /*0x1008feb7*/
break; /*0x1008fecf*/
default:
return v13;
}
return result; /*0x1008fecf*/
case 101: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1008fed2*/
return v13; /*0x1008fed2*/
*a2 = (unsigned __int8)v10[36]; /*0x1008fee2*/
return 0; /*0x1008fef8*/
case 102: /*0x1008e43c*/
if ( (v10[59] & 2) == 0 ) /*0x1008fefd*/
return -1; /*0x1008fefd*/
if ( a6 > 0x7F ) /*0x1008ff06*/
return v13; /*0x1008ff06*/
switch ( BYTE1(a5) ) /*0x1008ff19*/
{
case 0: /*0x1008ff19*/
case 1: /*0x1008ff19*/
v113 = 0; /*0x1008ff29*/
v114 = byte_103648A8[a6 & 0x7F] | 0x80; /*0x1008ff2e*/
v163 = 0; /*0x1008ff30*/
for ( mm = 0; mm < 0x10; ++mm ) /*0x1008ff38*/
{
v169[v113] = -117; /*0x1008ff40*/
v116 = v113 + 1; /*0x1008ff45*/
v169[v116++] = (16 * a5 + mm) | 0x80; /*0x1008ff4c*/
v169[v116++] = -106; /*0x1008ff55*/
v169[v116] = v114; /*0x1008ff5b*/
v113 = v116 + 1; /*0x1008ff5f*/
}
v117 = sub_10096D00(a1: v169, a2: v113); /*0x1008ff6c*/
v118 = *(_BYTE **)(v161 + 36); /*0x1008ff75*/
v119 = v117; /*0x1008ff7d*/
if ( v118 != nullptr ) /*0x1008ff7f*/
{
if ( (unsigned __int8)v118[24] < 4u && v118[16] == (_BYTE)v159 ) /*0x1008ff91*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v118[24]); /*0x1008ff99*/
sub_10096C00(a1: 162, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008ffb6*/
}
if ( (unsigned __int8)v118[44] < 4u && v118[36] == (_BYTE)v159 ) /*0x1008ffce*/
{
sub_10096C00(a1: 160, a2: (unsigned __int8)v118[44]); /*0x1008ffd6*/
sub_10096C00(a1: 162, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x1008fff3*/
}
}
v10[37] = a6 & 0x7F; /*0x10090008*/
return v119; /*0x10090020*/
case 2: /*0x1008ff19*/
case 6: /*0x1008ff19*/
v120 = *(_DWORD *)(v161 + 36); /*0x10090025*/
if ( v120 == 0 ) /*0x1009002a*/
return v13; /*0x1009002a*/
v121 = *(unsigned __int8 *)(v120 + 24); /*0x10090030*/
if ( v121 >= 4 ) /*0x10090037*/
return v13; /*0x10090037*/
sub_10096C00(a1: 160, a2: v121); /*0x10090043*/
sub_10096C00(a1: 162, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x10090060*/
v10[37] = a6 & 0x7F; /*0x10090077*/
return 0; /*0x1009008f*/
case 3: /*0x1008ff19*/
sub_10096C00(a1: 166, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x100900a0*/
goto LABEL_357; /*0x100900a0*/
case 4: /*0x1008ff19*/
if ( (_BYTE)a5 != 0 ) /*0x100900d5*/
sub_10096C00(a1: 235, a2: (unsigned __int8)byte_103648A8[a6]); /*0x100900f1*/
else
sub_10096C00(a1: 98, a2: (unsigned __int8)byte_103648A8[a6]); /*0x100900e2*/
LABEL_357:
v10[37] = a6 & 0x7F; /*0x100900a5*/
break; /*0x100900b2*/
case 8: /*0x1008ff19*/
sub_100C2A40(a1: 21, a2: (unsigned __int8)byte_103648A8[a6 & 0x7F]); /*0x10090101*/
v10[37] = a6 & 0x7F; /*0x10090112*/
return 0; /*0x10090115*/
default:
return v13;
}
return 0; /*0x100900b2*/
case 103: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090119*/
return v13; /*0x10090119*/
*a2 = (unsigned __int8)v10[37]; /*0x10090123*/
return 0; /*0x10090125*/
case 104: /*0x1008e43c*/
if ( BYTE1(a5) != 8 || *(_DWORD *)v10 != 2 ) /*0x10090bed*/
return v13; /*0x10090bed*/
return sub_100C2A00(a1: a6); /*0x10090c14*/
case 105: /*0x1008e43c*/
if ( BYTE1(a5) != 8 || a2 == nullptr ) /*0x10090c22*/
return v13; /*0x10090c22*/
*a2 = sub_100C2A20(); /*0x10090c2d*/
return 0; /*0x10090c2f*/
case 112: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090129*/
return v13; /*0x10090129*/
if ( BYTE1(a5) == 6 ) /*0x10090136*/
{
switch ( *a2 ) /*0x1009014f*/
{
case 1u: /*0x1009014f*/
case 2u: /*0x1009014f*/
case 3u: /*0x1009014f*/
case 4u: /*0x1009014f*/
if ( (a6 & 1) != 0 ) /*0x10090158*/
return -1; /*0x10090158*/
v122 = a2[2]; /*0x1009015e*/
if ( v122 >= 0xFA0 && v122 <= 0xBB80 ) /*0x10090171*/
goto LABEL_371; /*0x10090171*/
return -2; /*0x10090171*/
case 5u: /*0x1009014f*/
case 6u: /*0x1009014f*/
if ( dword_10771EC0 != 35 || a6 < 0x4000 ) /*0x10090190*/
return -1; /*0x10090190*/
v123 = a2[2]; /*0x10090196*/
if ( v123 > 0x5622 ) /*0x1009019e*/
{
if ( v123 > 0xAC44 ) /*0x100901c5*/
{
v124 = v123 == 48000; /*0x100901d7*/
}
else
{
if ( v123 == 44100 || v123 == 24000 ) /*0x100901ce*/
goto LABEL_371; /*0x100901ce*/
v124 = v123 == 32000; /*0x100901d0*/
}
}
else
{
if ( v123 == 22050 ) /*0x100901a0*/
goto LABEL_371; /*0x100901a0*/
if ( v123 > 0x2EE0 ) /*0x100901a7*/
{
v124 = v123 == 16000; /*0x100901b9*/
}
else
{
if ( v123 == 12000 || v123 == 8000 ) /*0x100901b0*/
goto LABEL_371; /*0x100901b0*/
v124 = v123 == 11025; /*0x100901b2*/
}
}
if ( !v124 ) /*0x100901dc*/
return -2; /*0x100901fb*/
LABEL_371:
v13 = 0; /*0x10090177*/
goto LABEL_402; /*0x10090179*/
case 7u: /*0x1009014f*/
case 8u: /*0x1009014f*/
case 9u: /*0x1009014f*/
case 0xAu: /*0x1009014f*/
if ( dword_10771EC0 != 35 || a6 < 0x4000 ) /*0x1009020e*/
return -1; /*0x1009020e*/
v125 = a2[2]; /*0x10090214*/
if ( v125 > 0x3E80 ) /*0x1009021c*/
{
if ( v125 == 22050 ) /*0x1009023a*/
goto LABEL_399; /*0x1009023a*/
v126 = v125 == 24000; /*0x1009023c*/
}
else
{
if ( v125 == 16000 || v125 == 8000 || v125 == 11025 ) /*0x1009022c*/
goto LABEL_399; /*0x1009022c*/
v126 = v125 == 12000; /*0x1009022e*/
}
if ( !v126 ) /*0x10090241*/
{
v13 = -2; /*0x10090243*/
goto LABEL_400; /*0x10090248*/
}
LABEL_399:
v13 = 0; /*0x1009024a*/
LABEL_400:
if ( a2[1] != 0 ) /*0x10090251*/
return -2; /*0x10090251*/
if ( v13 < 0 ) /*0x10090255*/
return v13; /*0x10090255*/
LABEL_402:
if ( a2[1] > 1 ) /*0x1009025f*/
return -2; /*0x1009025f*/
return v13; /*0x1009025f*/
default:
return -2;
}
}
if ( BYTE1(a5) != 7 ) /*0x10090286*/
return -1; /*0x10090286*/
if ( dword_10771EC0 == 34 ) /*0x10090294*/
{
if ( *a2 >= 2 && *a2 <= 4 ) /*0x100902a0*/
{
if ( a2[1] != 1 ) /*0x100902a6*/
return -2; /*0x100902c5*/
goto LABEL_414; /*0x100902a6*/
}
}
else
{
if ( dword_10771EC0 != 35 ) /*0x100902c9*/
return -1; /*0x100903e2*/
if ( *a2 != 0 && *a2 <= 4 && a2[1] <= 1 ) /*0x100902df*/
{
LABEL_414:
v127 = a2[2]; /*0x100902e1*/
if ( v127 > 0x5622 ) /*0x100902ea*/
{
if ( v127 > 0xAC44 ) /*0x10090322*/
{
v128 = v127 == 48000; /*0x1009033e*/
}
else
{
if ( v127 == 44100 || v127 == 24000 ) /*0x10090330*/
return 0; /*0x10090330*/
v128 = v127 == 32000; /*0x10090336*/
}
}
else
{
if ( v127 == 22050 ) /*0x100902ec*/
return 0; /*0x100902ec*/
if ( v127 <= 0x2EE0 ) /*0x100902f8*/
{
if ( v127 != 12000 && v127 != 8000 ) /*0x10090306*/
{
v128 = v127 == 11025; /*0x1009030c*/
goto LABEL_426; /*0x10090312*/
}
return 0; /*0x10090cb2*/
}
v128 = v127 == 16000; /*0x10090314*/
}
LABEL_426:
if ( !v128 ) /*0x10090344*/
return -2; /*0x10090367*/
return 0; /*0x10090344*/
}
}
return -2; /*0x10090282*/
case 113: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x1009036a*/
return v13; /*0x1009036a*/
if ( BYTE1(a5) == 6 ) /*0x10090377*/
{
v129 = *(_DWORD *)(v161 + 36); /*0x1009037d*/
if ( v129 == 0 ) /*0x10090382*/
return -1; /*0x10090382*/
v130 = *(unsigned __int8 *)(v129 + 24); /*0x10090384*/
if ( v130 < 4 ) /*0x1009038b*/
{
result = sub_100C03A0(a1: v130, a2); /*0x10090393*/
v13 = result; /*0x10090398*/
if ( result >= 0 ) /*0x1009039f*/
{
v10[43] = *a2 == 2; /*0x100903ae*/
return result; /*0x100903c6*/
}
}
return v13; /*0x1009039f*/
}
if ( BYTE1(a5) != 8 ) /*0x100903e6*/
return v13; /*0x100903e6*/
return sub_100C2830(a1: a2); /*0x1009040d*/
case 114: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090410*/
return v13; /*0x10090410*/
if ( BYTE1(a5) != 6 ) /*0x1009041d*/
{
if ( BYTE1(a5) != 8 ) /*0x10090464*/
return v13; /*0x10090464*/
goto LABEL_443; /*0x10090464*/
}
v131 = *(_DWORD *)(v161 + 36); /*0x10090423*/
if ( v131 == 0 ) /*0x10090428*/
return v13; /*0x10090428*/
v132 = *(unsigned __int8 *)(v131 + 24); /*0x1009042e*/
if ( v132 >= 4 ) /*0x10090435*/
return v13; /*0x10090435*/
goto LABEL_441; /*0x10090435*/
case 115: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090478*/
return v13; /*0x10090478*/
switch ( BYTE1(a5) ) /*0x10090485*/
{
case 6u: /*0x10090485*/
v133 = *(_DWORD *)(v161 + 36); /*0x1009048b*/
if ( v133 != 0 ) /*0x10090490*/
{
v132 = *(unsigned __int8 *)(v133 + 24); /*0x10090496*/
if ( v132 < 4 ) /*0x1009049d*/
{
LABEL_441:
*a2 = sub_100C0400(a1: v132); /*0x1009043b*/
return 0; /*0x10090460*/
}
}
break;
case 7u: /*0x10090485*/
*a2 = dword_10974D30; /*0x100904da*/
return 0; /*0x100904f0*/
case 8u: /*0x10090485*/
LABEL_443:
*a2 = sub_100C28C0(); /*0x1009046a*/
return 0; /*0x10090471*/
default:
break; /*0x1009049d*/
}
return v13; /*0x1009049d*/
case 116: /*0x1008e43c*/
if ( *(_DWORD *)v10 == 4 || a2 == nullptr ) /*0x10090512*/
return v13; /*0x10090512*/
switch ( BYTE1(a5) ) /*0x1009051f*/
{
case 6u: /*0x1009051f*/
v134 = *(_DWORD *)(v161 + 36); /*0x10090525*/
if ( v134 != 0 ) /*0x1009052a*/
{
v135 = *(unsigned __int8 *)(v134 + 24); /*0x10090530*/
if ( v135 < 4 ) /*0x10090537*/
return sub_100C0420(a1: v135, a2); /*0x1009055f*/
}
break;
case 7u: /*0x1009051f*/
return sub_1008CE30(a1: a2); /*0x10090586*/
case 8u: /*0x1009051f*/
return sub_100C28E0(a1: a2); /*0x100905b1*/
default:
break; /*0x10090d47*/
}
return v13; /*0x10090d47*/
case 117: /*0x1008e43c*/
if ( a5 != 1024 || a2 == nullptr ) /*0x100905c5*/
return v13; /*0x100905c5*/
if ( *a2 > 1 ) /*0x100905d4*/
return -2; /*0x100905d4*/
if ( a2[1] > 2 ) /*0x100905e4*/
return -2; /*0x100905e4*/
if ( a2[2] > 2 ) /*0x100905ed*/
return -2; /*0x100905ed*/
v136 = a2[3]; /*0x100905f3*/
if ( v136 > 0xA || v136 == 7 || v136 == 3 || a2[4] > 2 || a2[5] > 1 ) /*0x1009061d*/
return -2; /*0x1009061d*/
if ( *(_DWORD *)v10 != 2 ) /*0x10090626*/
return -1; /*0x10090626*/
sub_10096C00(a1: 90, a2: a2[3] & 0xF | (unsigned __int8)(16 * (a2[2] & 3 | (4 * ((*(_BYTE *)a2 & 1) == 0))))); /*0x1009064d*/
sub_10096C00(a1: 92, a2: a2[1] & 3); /*0x1009065f*/
sub_10096C00(a1: 86, a2: (unsigned __int8)byte_10364711[2 * a2[3]]); /*0x10090673*/
sub_10096C00(a1: 87, a2: (unsigned __int8)byte_10364710[2 * a2[3]]); /*0x10090687*/
if ( dword_10771EC0 == 33 || dword_10771EC0 == 34 || dword_10771EC0 == 35 ) /*0x100906a1*/
{
v137 = sub_10096C80(a1: 244); /*0x100906a8*/
v138 = a2[5]; /*0x100906b0*/
v139 = a2[4] | v137 & 0x30; /*0x100906b9*/
v166 = v139; /*0x100906bd*/
if ( v138 == 1 ) /*0x100906c1*/
{
v139 |= 4u; /*0x100906c3*/
v166 = v139; /*0x100906c6*/
}
sub_10096C00(a1: 244, a2: v139); /*0x100906d0*/
}
return 0; /*0x100906f2*/
case 119: /*0x1008e43c*/
if ( BYTE1(a5) != 5 ) /*0x100906f8*/
return v13; /*0x100906f8*/
if ( a2 == nullptr ) /*0x10090700*/
return v13; /*0x10090700*/
if ( *a2 < 0x14 ) /*0x1009070b*/
return v13; /*0x1009070b*/
if ( *a2 > 0x1388 ) /*0x10090716*/
return v13; /*0x10090716*/
v140 = a2[1]; /*0x1009071c*/
if ( v140 < 0x14 || v140 > 0x1388 ) /*0x1009072d*/
return v13; /*0x1009072d*/
sub_10096C00(a1: 77, a2: a2[2] & 0x7C); /*0x10090741*/
sub_10096C00(a1: 80, a2: a2[3] & 0x7C); /*0x10090753*/
sub_1008B550(a1: 0); /*0x1009075c*/
sub_1008B550(a1: 1); /*0x10090766*/
sub_10096C00(a1: 85, a2: 64); /*0x1009076f*/
return 0; /*0x10090777*/
case 120: /*0x1008e43c*/
if ( BYTE1(a5) != 5 ) /*0x10090781*/
return v13; /*0x10090781*/
sub_10096C00(a1: 85, a2: 0); /*0x1009078b*/
return 0; /*0x10090793*/
case 121: /*0x1008e43c*/
if ( BYTE1(a5) != 8 ) /*0x10090bba*/
return v13; /*0x10090bba*/
return sub_100C2800(); /*0x10090bdd*/
case 126: /*0x1008e43c*/
if ( v10[41] < 0 || *(_DWORD *)v10 != 2 && *(_DWORD *)v10 != 3 || BYTE1(a5) != 1 ) /*0x10090838*/
return v13; /*0x10090838*/
for ( nn = 0; nn < 4; ++nn ) /*0x1009083e*/
{
if ( nn != (unsigned __int8)a5 && ((1 << nn) & a6) != 0 ) /*0x1009084f*/
{
v144 = (char *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D94[nn]; /*0x10090864*/
if ( *(_DWORD *)v144 != 2 && *(_DWORD *)v144 != 3 ) /*0x10090870*/
return -2; /*0x10090870*/
if ( *((_DWORD *)v144 + 16) != *((_DWORD *)v10 + 16) ) /*0x1009087c*/
return -2; /*0x1009087c*/
v160 = v144[41]; /*0x10090885*/
if ( v160 != 1 << nn && v160 != ((unsigned __int8)a5 | 0x80) ) /*0x1009089e*/
return -2; /*0x10090964*/
}
}
for ( i1 = 0; i1 < 4; ++i1 ) /*0x100908aa*/
{
if ( i1 != (unsigned __int8)a5 && ((unsigned __int8)(1 << i1) & (unsigned __int8)v10[41]) != 0 ) /*0x100908c2*/
{
*((_BYTE *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D94[i1] + 41) = 1 << i1; /*0x100908dd*/
v8 = a6; /*0x100908e1*/
}
}
for ( i2 = 0; i2 < 4; ++i2 ) /*0x100908ee*/
{
if ( i2 != (unsigned __int8)a5 && ((1 << i2) & v8) != 0 ) /*0x100908ff*/
{
v147 = (char *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D94[i2]; /*0x10090914*/
v147[41] = a5 | 0x80; /*0x1009091b*/
v147[13] = v10[13]; /*0x10090921*/
v147[14] = v10[14]; /*0x10090927*/
v8 = a6; /*0x1009092a*/
}
}
v10[41] = (1 << a5) | v8 & 0xF; /*0x10090941*/
return 0; /*0x100900cf*/
case 127: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090967*/
return v13; /*0x10090967*/
v148 = v10[41]; /*0x1009096d*/
if ( v148 < 0 || BYTE1(a5) != 1 ) /*0x1009097d*/
return v13; /*0x1009097d*/
*a2 = (unsigned __int8)(v148 & ~(1 << a5)); /*0x10090993*/
return 0; /*0x10090995*/
case 128: /*0x1008e43c*/
v150 = v10[54]; /*0x100909d9*/
if ( v150 >= 0 ) /*0x100909de*/
return -1; /*0x100909de*/
v13 = sub_100BCA40(a1: 1, a2: a1, a3: v150 & 3, a4: &a6); /*0x100909f8*/
if ( v13 < 0 ) /*0x100909ff*/
return v13; /*0x100909ff*/
result = sub_100BCA40(a1: 1, a2: 161, a3: v10[54] & 3, a4: &v166); /*0x10090a1a*/
v13 = result; /*0x10090a1f*/
if ( result < 0 ) /*0x10090a26*/
return v13; /*0x10090a26*/
v10[48] = v166; /*0x10090a31*/
return result; /*0x10090a49*/
case 129: /*0x1008e43c*/
case 142: /*0x1008e43c*/
case 144: /*0x1008e43c*/
case 146: /*0x1008e43c*/
v149 = v10[54]; /*0x1009099c*/
if ( v149 >= 0 ) /*0x100909a1*/
return -1; /*0x100909a1*/
return sub_100BCA40(a1: 1, a2: a1, a3: v149 & 3, a4: &a6); /*0x100909d6*/
case 130: /*0x1008e43c*/
case 131: /*0x1008e43c*/
case 132: /*0x1008e43c*/
case 133: /*0x1008e43c*/
case 134: /*0x1008e43c*/
case 135: /*0x1008e43c*/
case 136: /*0x1008e43c*/
case 137: /*0x1008e43c*/
case 138: /*0x1008e43c*/
case 139: /*0x1008e43c*/
case 140: /*0x1008e43c*/
case 141: /*0x1008e43c*/
case 143: /*0x1008e43c*/
case 145: /*0x1008e43c*/
case 147: /*0x1008e43c*/
case 148: /*0x1008e43c*/
case 149: /*0x1008e43c*/
case 150: /*0x1008e43c*/
case 151: /*0x1008e43c*/
case 152: /*0x1008e43c*/
case 153: /*0x1008e43c*/
case 154: /*0x1008e43c*/
case 155: /*0x1008e43c*/
case 156: /*0x1008e43c*/
case 157: /*0x1008e43c*/
case 158: /*0x1008e43c*/
case 159: /*0x1008e43c*/
case 161: /*0x1008e43c*/
case 163: /*0x1008e43c*/
case 176: /*0x1008e43c*/
case 178: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090b08*/
return v13; /*0x10090b08*/
v154 = v10[54]; /*0x10090b10*/
if ( v154 >= 0 ) /*0x10090b15*/
return -1; /*0x10090b15*/
return sub_100BCA40(a1: 1, a2: a1, a3: v154 & 3, a4: a2); /*0x10090b43*/
case 160: /*0x1008e43c*/
v151 = v10[54]; /*0x10090a4c*/
if ( v151 >= 0 ) /*0x10090a51*/
return -1; /*0x10090a51*/
if ( a6 > 3 ) /*0x10090a5a*/
return v13; /*0x10090a5a*/
result = sub_100BCA40(a1: 1, a2: a1, a3: v151 & 3, a4: &a6); /*0x10090a6f*/
v13 = result; /*0x10090a74*/
if ( result < 0 ) /*0x10090a7b*/
return v13; /*0x10090a7b*/
v10[48] = a6; /*0x10090a89*/
return result; /*0x10090aa1*/
case 162: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090aa4*/
return v13; /*0x10090aa4*/
v152 = v10[54]; /*0x10090aac*/
if ( v152 >= 0 ) /*0x10090ab1*/
return -1; /*0x10090ab1*/
v13 = sub_100BCA40(a1: 1, a2: a1, a3: v152 & 3, a4: a2); /*0x10090ac4*/
if ( v13 < 0 ) /*0x10090acb*/
return v13; /*0x10090acb*/
if ( (*a2 & 0x800) == 0 ) /*0x10090ad6*/
return v13; /*0x10090ad6*/
v153 = a2[19]; /*0x10090adc*/
if ( v153 > 3 ) /*0x10090ae2*/
return v13; /*0x10090ae2*/
v10[48] = v153; /*0x10090aed*/
return v13; /*0x10090b05*/
case 164: /*0x1008e43c*/
if ( v10[54] >= 0 ) /*0x10090b49*/
return -1; /*0x10090b49*/
if ( *(_DWORD *)v10 == 4 ) /*0x10090b53*/
{
sub_1008B5F0(a1: v163); /*0x10090b5e*/
result = sub_100BCA40(a1: 1, a2: a1, a3: v10[54] & 3, a4: 0); /*0x10090b71*/
v10[50] = 0; /*0x10090b7c*/
}
else
{
v10[50] = 1; /*0x10090b9b*/
return 0; /*0x10090b98*/
}
return result; /*0x10090b95*/
case 192: /*0x1008e43c*/
if ( a2 != nullptr ) /*0x10090d0f*/
return sub_100BCA40(a1: 1, a2: 176, a3: v10[(a6 & 3) + 54] & 3, a4: a2); /*0x10090d2d*/
return v13; /*0x10090d2d*/
case 256: /*0x1008e43c*/
if ( a2 == nullptr ) /*0x10090c36*/
return v13; /*0x10090c36*/
if ( a6 >= 0x400 && a6 <= 0x403 ) /*0x10090c48*/
{
v155 = (unsigned int *)((char *)&unk_1095AF48 + 920 * (unsigned __int8)a5 + 20 * a6 - 20480); /*0x10090c57*/
*a2 = *v155; /*0x10090c64*/
a2[1] = v155[1]; /*0x10090c69*/
a2[2] = v155[2]; /*0x10090c6f*/
a2[3] = v155[3]; /*0x10090c75*/
a2[4] = v155[4]; /*0x10090c7b*/
*a2 |= (v10[(*v155 & 3) + 54] & 3) << 16; /*0x10090c96*/
return 0; /*0x10090c96*/
}
result = ((int (__cdecl *)(int *, int, unsigned int, unsigned int *))off_103654A0[10 * *((_DWORD *)v10 + 1)])( /*0x10090ccd*/
a1: &dword_10971C20[2 * v159],
a2: a1,
a3: a6 & 0x3FF,
a4: a2);
*a2 |= (v10[(*a2 & 3) + 54] & 3) << 16; /*0x10090cf6*/
return result; /*0x10090d0c*/
default:
return v13;
}
}
}
return -2; /*0x1008e403*/
}
