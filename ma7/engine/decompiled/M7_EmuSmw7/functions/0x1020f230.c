// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020F230
// address: 0x1020f230
// end: 0x10210258
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_1020F230(int a1, __int16 a2)
{
int v2; // edx
int v3; // ebx
int v4; // ebp
int v5; // esi
int v6; // edx
int v7; // ebp
__int16 v8; // ax
unsigned int v9; // ebx
__int16 *v10; // edi
__int16 v11; // ax
__int16 v12; // bx
__int16 v13; // ax
__int16 v14; // ax
__int16 v15; // di
__int16 v16; // ax
__int16 v17; // ax
int v18; // eax
__int16 v19; // ax
__int16 v20; // ax
__int16 v21; // ax
int v22; // eax
int v23; // eax
__int16 v24; // ax
char *v25; // ebp
__int16 *v26; // edi
__int16 v27; // dx
int v28; // ecx
__int16 v29; // dx
__int16 v30; // ax
__int16 v31; // ax
int v32; // ebx
__int16 v33; // ax
__int16 v34; // ax
__int16 v35; // ax
__int16 v36; // ax
__int16 *v37; // edi
__int16 v38; // ax
__int16 v39; // ax
__int16 v40; // bx
__int16 *v41; // edi
__int16 v42; // ax
__int16 v43; // bp
__int16 v44; // ax
__int16 v45; // bp
int v46; // ecx
__int16 *v47; // edi
__int16 v48; // ax
__int16 v49; // bx
__int16 v50; // ax
__int16 v51; // ax
__int16 v52; // ax
__int16 v53; // ax
int v54; // ecx
char *v55; // ebp
int v56; // ecx
char *v57; // eax
int v58; // edi
int v59; // edx
int k; // edi
int v61; // ebx
_DWORD *v62; // ecx
int v63; // eax
int j; // edx
char *v65; // eax
__int16 *v66; // edi
int v67; // edx
int v68; // ecx
int v69; // edx
int v70; // ebp
int v71; // ebx
__int16 v72; // ax
__int16 v73; // ax
BOOL v74; // eax
unsigned __int16 v75; // cx
unsigned __int16 v76; // ax
unsigned __int16 v77; // dx
__int16 v78; // di
char *v79; // eax
char *v80; // ebp
int v81; // edx
int n; // edi
int v83; // ebx
int v84; // eax
int *v85; // edi
int ii; // ebx
int v87; // ebx
char *v88; // eax
__int16 *v89; // edi
int v90; // ecx
int v91; // edx
int v92; // ecx
int v93; // ebp
int v94; // ebx
__int16 v95; // ax
__int16 v96; // ax
int v97; // ebp
__int16 v98; // ax
__int16 v99; // cx
__int16 v100; // ax
__int16 v101; // dx
__int16 v102; // ax
__int16 v103; // ax
__int16 v104; // ax
int v105; // ecx
__int16 v106; // ax
__int16 v107; // ax
int v108; // ebx
int v109; // eax
int v110; // eax
_WORD *result; // eax
int v112; // [esp-Ch] [ebp-5Ch]
__int16 v113; // [esp-4h] [ebp-54h]
__int16 v114; // [esp-4h] [ebp-54h]
__int16 v115; // [esp-4h] [ebp-54h]
__int16 v116; // [esp-4h] [ebp-54h]
__int16 v117; // [esp-4h] [ebp-54h]
__int16 v118; // [esp-4h] [ebp-54h]
__int16 v119; // [esp-4h] [ebp-54h]
__int16 v120; // [esp-4h] [ebp-54h]
__int16 v121; // [esp-4h] [ebp-54h]
__int16 v122; // [esp-4h] [ebp-54h]
__int16 v123; // [esp-4h] [ebp-54h]
__int16 v124; // [esp-4h] [ebp-54h]
__int16 v125; // [esp-4h] [ebp-54h]
__int16 v126; // [esp-4h] [ebp-54h]
__int16 v127; // [esp-4h] [ebp-54h]
int v128; // [esp+10h] [ebp-40h]
__int16 v129; // [esp+14h] [ebp-3Ch]
__int16 v130; // [esp+14h] [ebp-3Ch]
int v131; // [esp+18h] [ebp-38h]
int v132; // [esp+18h] [ebp-38h]
int v133; // [esp+1Ch] [ebp-34h]
__int16 v134; // [esp+1Ch] [ebp-34h]
int v135; // [esp+20h] [ebp-30h]
char v136; // [esp+24h] [ebp-2Ch]
int v137; // [esp+28h] [ebp-28h]
int v138; // [esp+2Ch] [ebp-24h]
int v139; // [esp+30h] [ebp-20h]
int v140; // [esp+34h] [ebp-1Ch]
int v141; // [esp+34h] [ebp-1Ch]
int v142; // [esp+34h] [ebp-1Ch]
int i; // [esp+34h] [ebp-1Ch]
int v144; // [esp+34h] [ebp-1Ch]
int m; // [esp+34h] [ebp-1Ch]
int jj; // [esp+34h] [ebp-1Ch]
int v147; // [esp+38h] [ebp-18h]
int v148; // [esp+3Ch] [ebp-14h]
int v149; // [esp+40h] [ebp-10h]
int v150; // [esp+44h] [ebp-Ch]
int v151; // [esp+48h] [ebp-8h]
int v152; // [esp+4Ch] [ebp-4h]

v2 = 472 * a2; /*0x1020f23e*/
v3 = *(_DWORD *)(v2 + a1 + 1732); /*0x1020f245*/
v4 = *(_DWORD *)(v2 + a1 + 1928); /*0x1020f24d*/
v5 = v2 + a1 + 1556; /*0x1020f258*/
v6 = a1 + 24 * a2; /*0x1020f25f*/
v128 = *(_DWORD *)v5; /*0x1020f264*/
v137 = *(_DWORD *)v5; /*0x1020f268*/
v152 = v4; /*0x1020f275*/
v133 = *(_DWORD *)(v5 + 292); /*0x1020f27f*/
v147 = v6; /*0x1020f289*/
v136 = v3; /*0x1020f28d*/
v148 = 0; /*0x1020f291*/
v135 = 0; /*0x1020f295*/
v139 = 0; /*0x1020f299*/
v138 = 0; /*0x1020f29d*/
if ( *(_DWORD *)(a1 + 4408) != 0 ) /*0x1020f2a1*/
v137 |= 0xFu; /*0x1020f2a3*/
v140 = *(unsigned __int16 *)(*(_DWORD *)(v5 + 288) + 102); /*0x1020f2ac*/
v7 = (*(_BYTE *)(v5 + 76) & 1) == 0 && (*(_BYTE *)(a1 + 4400) & 1) == 0; /*0x1020f2c8*/
v8 = *(_WORD *)(v6 + 10); /*0x1020f2cf*/
if ( v8 == 0 || (v3 & 4) != 0 || (v128 & 0x20001) != 0 ) /*0x1020f2e7*/
{
v136 = -1; /*0x1020f304*/
v128 = -1; /*0x1020f308*/
}
else if ( (v128 & 0x8000) != 0 ) /*0x1020f2eb*/
{
v136 = -1; /*0x1020f2f3*/
v128 |= 0xFFFFFFFD; /*0x1020f2fb*/
}
v9 = v128; /*0x1020f314*/
if ( v8 == 0 ) /*0x1020f318*/
{
*(_WORD *)(v6 + 10) = 1; /*0x1020f31a*/
*(_WORD *)(v6 + 12) = 1; /*0x1020f31e*/
*(_WORD *)(v5 + 174) = 2; /*0x1020f322*/
}
if ( (v128 & 0x2000) != 0 ) /*0x1020f32e*/
v138 = 1; /*0x1020f330*/
if ( (v128 & 1) != 0 ) /*0x1020f337*/
*(_DWORD *)(v5 + 132) = *(unsigned __int16 *)(v5 + 10); /*0x1020f33d*/
if ( v140 != v7 ) /*0x1020f347*/
{
*(_WORD *)(v133 + 102) = v7; /*0x1020f34d*/
v139 = 1; /*0x1020f351*/
}
if ( v7 == 0 ) /*0x1020f357*/
{
v148 = 1; /*0x1020f359*/
v135 = 1; /*0x1020f35d*/
}
if ( (v128 & 0x3C000E) != 0 ) /*0x1020f36c*/
{
v10 = (__int16 *)(v5 + 380); /*0x1020f387*/
v11 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: *(_WORD *)(v5 + 376)); /*0x1020f38f*/
v131 = 3; /*0x1020f3ae*/
v129 = sub_100D0F70(a1: v11, a2: *(_WORD *)(v5 + 378)); /*0x1020f3b6*/
v12 = 0x4000 - v129; /*0x1020f3ba*/
do /*0x1020f46a*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v10) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v10 + 3)) > 0x7FFF ) /*0x1020f3e7*/
{
v114 = sub_100D0F70(a1: *((int *)v10 + 3) >> 8, a2: v12); /*0x1020f43d*/
v14 = sub_100D0F70(a1: *(int *)v10 >> 8, a2: v129); /*0x1020f440*/
*(_DWORD *)v10 = (__int16)sub_10274D10(a1: v14, a2: v114) << 9; /*0x1020f45b*/
}
else
{
v113 = sub_100D0F70(a1: v10[6], a2: v12); /*0x1020f3fd*/
v13 = sub_100D0F70(a1: *v10, a2: v129); /*0x1020f405*/
*(_DWORD *)v10 = 2 * (__int16)sub_10274D10(a1: v13, a2: v113); /*0x1020f41f*/
}
v10 += 2; /*0x1020f462*/
--v131; /*0x1020f466*/
}
while ( v131 != 0 ); /*0x1020f46a*/
v9 = v128; /*0x1020f470*/
}
if ( (v128 & 0x3C000E) != 0 ) /*0x1020f47a*/
{
if ( (v9 & 2) != 0 && *(_DWORD *)(v5 + 24) == 0 ) /*0x1020f48c*/
{
v9 = v9 & 0xFFC3FFF1 | 0x3C000C; /*0x1020f491*/
v128 = v9; /*0x1020f497*/
LABEL_43:
*(_DWORD *)(v5 + 372) = 0; /*0x1020f5b0*/
goto LABEL_44; /*0x1020f5b0*/
}
if ( (v9 & 2) != 0 ) /*0x1020f4a2*/
{
v15 = sub_10138780(a1: *(_DWORD *)(v5 + 24)); /*0x1020f4b0*/
v16 = sub_1019F820(a1: *(_DWORD *)(v5 + 24), a2: v15 - 16); /*0x1020f4b7*/
v17 = sub_100D0F70(a1: v16, a2: *(_WORD *)(a1 + 4444)); /*0x1020f4d6*/
v18 = sub_1019F820(a1: v17, a2: 17 - v15); /*0x1020f4e2*/
*(_DWORD *)(v5 + 372) = v18; /*0x1020f4e7*/
*(_DWORD *)(v5 + 368) = v18; /*0x1020f4f0*/
}
else
{
v19 = sub_10138780(a1: *(_DWORD *)(v5 + 372)); /*0x1020f4ff*/
v20 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: v19 - 16); /*0x1020f50f*/
*(_DWORD *)(v5 + 24) = 32 * sub_100D0F70(a1: v20, a2: *(_WORD *)(a1 + 4442)); /*0x1020f531*/
*(_DWORD *)(v5 + 368) = *(_DWORD *)(v5 + 372); /*0x1020f53a*/
}
if ( *(_DWORD *)(v5 + 368) != 0 ) /*0x1020f548*/
{
v9 |= 2u; /*0x1020f54a*/
v128 = v9; /*0x1020f54e*/
v21 = sub_10138780(a1: *(_DWORD *)(v5 + 368)); /*0x1020f552*/
v112 = *(_DWORD *)(v5 + 368); /*0x1020f561*/
*(_WORD *)(v5 + 376) = v21 - 16; /*0x1020f562*/
*(_WORD *)(v5 + 378) = 536854528 / sub_1019F820(a1: v112, a2: v21 - 16); /*0x1020f57b*/
}
}
v22 = *(_DWORD *)(v5 + 372); /*0x1020f582*/
if ( v22 != 0 ) /*0x1020f58a*/
{
v23 = v22 - 15 * *(unsigned __int16 *)(a1 + 4446); /*0x1020f59a*/
*(_DWORD *)(v5 + 372) = v23; /*0x1020f59e*/
if ( v23 > 0 ) /*0x1020f5a4*/
{
v24 = sub_1019F820(a1: v23, a2: *(_WORD *)(v5 + 376)); /*0x1020f5cf*/
v130 = sub_100D0F70(a1: v24, a2: *(_WORD *)(v5 + 378)); /*0x1020f5e7*/
goto LABEL_46; /*0x1020f5e7*/
}
v9 |= 0x3C000Cu; /*0x1020f5a6*/
v128 = v9; /*0x1020f5ac*/
goto LABEL_43; /*0x1020f5ac*/
}
LABEL_44:
v130 = 0; /*0x1020f5ba*/
LABEL_46:
v134 = 0x4000 - v130; /*0x1020f5eb*/
if ( (v9 & 0x300000) != 0 || *(_DWORD *)(v5 + 372) != 0 )
{
v25 = (char *)(v5 + 410); /*0x1020f613*/
v26 = (__int16 *)(v5 + 404); /*0x1020f619*/
if ( (v9 & 0x300000) != 0 ) /*0x1020f625*/
{
if ( (v128 & 0x100000) != 0 ) /*0x1020f62f*/
{
sub_101388F0(a1: (_WORD *)(v5 + 410), a2: v5 + 108); /*0x1020f636*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 410)) ) /*0x1020f63c*/
*(_WORD *)(v5 + 414) = 0x7FFF; /*0x1020f648*/
}
if ( (v128 & 0x200000) != 0 ) /*0x1020f659*/
{
sub_101388F0(a1: (_WORD *)(v5 + 422), a2: v5 + 114); /*0x1020f660*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 422)) ) /*0x1020f666*/
*(_WORD *)(v5 + 424) = 0x7FFF; /*0x1020f672*/
}
}
if ( *(_DWORD *)(v5 + 372) != 0 )
{
if ( (v128 & 0x300002) != 0 ) /*0x1020f6b1*/
{
v132 = sub_100D1370(a1: (__int16 *)(v5 + 410), a2: (__int16 *)(v5 + 404)); /*0x1020f6be*/
v151 = sub_100D1370(a1: (__int16 *)(v5 + 422), a2: (__int16 *)(v5 + 416)); /*0x1020f6d6*/
*(_WORD *)(v5 + 446) = sub_1020EEF0(a1: v132); /*0x1020f6e0*/
*(_WORD *)(v5 + 448) = sub_1020EEF0(a1: v151); /*0x1020f6ec*/
v30 = *(__int16 *)(v5 + 446) >> 7; /*0x1020f6fa*/
if ( v30 != 0 ) /*0x1020f704*/
{
if ( v30 <= 90 ) /*0x1020f70e*/
v31 = word_1067AF30[v30]; /*0x1020f724*/
else
v31 = *((_WORD *)&unk_1067B098 - v30); /*0x1020f71c*/
v32 = v25 - (char *)v26; /*0x1020f739*/
v141 = 3; /*0x1020f73b*/
v149 = 0x1000000 / v31; /*0x1020f743*/
do /*0x1020f791*/
{
v33 = sub_100D0F70(a1: v132, a2: *(__int16 *)((char *)v26 + v32)); /*0x1020f75f*/
v34 = sub_10274CE0(a1: *v26++, a2: v33); /*0x1020f76b*/
v26[14] = sub_100D0F70(a1: v149, a2: v34) << 6; /*0x1020f788*/
--v141; /*0x1020f78d*/
}
while ( v141 != 0 ); /*0x1020f791*/
}
v35 = *(__int16 *)(v5 + 448) >> 7; /*0x1020f79a*/
if ( v35 != 0 ) /*0x1020f7a1*/
{
if ( v35 <= 90 ) /*0x1020f7ab*/
v36 = word_1067AF30[v35]; /*0x1020f7c1*/
else
v36 = *((_WORD *)&unk_1067B098 - v35); /*0x1020f7b9*/
v37 = (__int16 *)(v5 + 416); /*0x1020f7d4*/
v142 = 3; /*0x1020f7e2*/
v150 = 0x1000000 / v36; /*0x1020f7ea*/
do /*0x1020f83e*/
{
v38 = sub_100D0F70(a1: v151, a2: v37[3]); /*0x1020f80c*/
v39 = sub_10274CE0(a1: *v37++, a2: v38); /*0x1020f818*/
v37[11] = sub_100D0F70(a1: v150, a2: v39) << 6; /*0x1020f835*/
--v142; /*0x1020f83a*/
}
while ( v142 != 0 ); /*0x1020f83e*/
}
}
v40 = sub_100D0F70(a1: v130, a2: *(_WORD *)(v5 + 446)) >> 6; /*0x1020f857*/
v41 = (__int16 *)(v5 + 410); /*0x1020f87c*/
for ( i = 3; i != 0; --i ) /*0x1020f882*/
{
if ( v40 <= 90 ) /*0x1020f892*/
v42 = word_1067AF30[v40]; /*0x1020f8a0*/
else
v42 = *((_WORD *)&unk_1067B098 - v40); /*0x1020f89b*/
if ( v40 <= 90 ) /*0x1020f8ab*/
v43 = *((_WORD *)&unk_1067AFE4 - v40); /*0x1020f8c4*/
else
v43 = -word_1067AE7C[v40]; /*0x1020f8b8*/
v115 = sub_100D0F70(a1: v41[12], a2: v42); /*0x1020f8e0*/
v44 = sub_100D0F70(a1: *v41, a2: v43); /*0x1020f8e3*/
*(v41 - 3) = sub_10274D10(a1: v44, a2: v115); /*0x1020f8f5*/
++v41; /*0x1020f900*/
}
v45 = sub_100D0F70(a1: v130, a2: *(_WORD *)(v5 + 448)) >> 6; /*0x1020f921*/
v46 = v45; /*0x1020f928*/
v47 = (__int16 *)(v5 + 422); /*0x1020f92b*/
v144 = 3; /*0x1020f950*/
while ( 1 )
{
v48 = v45 <= 90 ? word_1067AF30[v46] : *(_WORD *)((char *)&unk_1067B098 - v46 * 2);
v49 = v45 <= 90 ? *((_WORD *)&unk_1067AFE4 - v45) : -word_1067AE7C[v45];
v116 = sub_100D0F70(a1: v47[9], a2: v48); /*0x1020f9b6*/
v50 = sub_100D0F70(a1: *v47, a2: v49); /*0x1020f9b9*/
*(v47 - 3) = sub_10274D10(a1: v50, a2: v116); /*0x1020f9cb*/
++v47; /*0x1020f9d6*/
if ( --v144 == 0 ) /*0x1020f9de*/
break; /*0x1020f9de*/
v46 = v45; /*0x1020f95a*/
}
}
else
{
v27 = *(_WORD *)(v5 + 414); /*0x1020f688*/
*(_DWORD *)v26 = *(_DWORD *)v25; /*0x1020f68c*/
v28 = *(_DWORD *)(v5 + 422); /*0x1020f68e*/
*(_WORD *)(v5 + 408) = v27; /*0x1020f696*/
v29 = *(_WORD *)(v5 + 426); /*0x1020f69a*/
*(_DWORD *)(v5 + 416) = v28; /*0x1020f69e*/
*(_WORD *)(v5 + 420) = v29; /*0x1020f6a0*/
}
v117 = sub_100D0F70(a1: *(_WORD *)(v5 + 406), a2: *(_WORD *)(v5 + 420)); /*0x1020fa09*/
v51 = sub_100D0F70(a1: *(_WORD *)(v5 + 418), a2: *(_WORD *)(v5 + 408)); /*0x1020fa15*/
*(_WORD *)(v5 + 428) = sub_10274CE0(a1: v51, a2: v117); /*0x1020fa23*/
v118 = sub_100D0F70(a1: *(_WORD *)(v5 + 408), a2: *(_WORD *)(v5 + 416)); /*0x1020fa4f*/
v52 = sub_100D0F70(a1: *(_WORD *)(v5 + 420), a2: *(_WORD *)(v5 + 404)); /*0x1020fa5b*/
*(_WORD *)(v5 + 430) = sub_10274CE0(a1: v52, a2: v118); /*0x1020fa69*/
v119 = sub_100D0F70(a1: *(_WORD *)(v5 + 404), a2: *(_WORD *)(v5 + 418)); /*0x1020fa9e*/
v53 = sub_100D0F70(a1: *(_WORD *)(v5 + 416), a2: *(_WORD *)(v5 + 406)); /*0x1020faa1*/
*(_WORD *)(v5 + 432) = sub_10274CE0(a1: v53, a2: v119); /*0x1020faaf*/
v128 |= 0x100000u; /*0x1020fac2*/
v9 = v128; /*0x1020fac6*/
}
v54 = *(_DWORD *)(v5 + 132); /*0x1020fac8*/
if ( v54 != 0 ) /*0x1020fad0*/
{
v9 &= 0xFFCBFFFF; /*0x1020fad2*/
v128 = v9; /*0x1020fad8*/
}
if ( v54 == 2 ) /*0x1020fadf*/
{
if ( (v9 & 4) != 0 ) /*0x1020fae4*/
sub_1020EB80(a1: v5); /*0x1020fae8*/
v55 = (char *)(v5 + 320); /*0x1020faed*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 320); /*0x1020fafd*/
v56 = *(_DWORD *)(v5 + 328); /*0x1020fb02*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 324); /*0x1020fb05*/
*(_DWORD *)(v5 + 400) = v56; /*0x1020fb08*/
}
else
{
v57 = (char *)(v5 + 12); /*0x1020fb0f*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 12); /*0x1020fb1c*/
v58 = *(_DWORD *)(v5 + 20); /*0x1020fb21*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 16); /*0x1020fb24*/
v55 = (char *)(v5 + 320); /*0x1020fb27*/
*(_DWORD *)(v5 + 400) = v58; /*0x1020fb2d*/
if ( v54 != 0 ) /*0x1020fb30*/
{
if ( (v128 & 4) != 0 ) /*0x1020fb66*/
{
v62 = (_DWORD *)(v5 + 320); /*0x1020fb68*/
v63 = v57 - v55; /*0x1020fb6a*/
for ( j = 3; j != 0; --j ) /*0x1020fb6c*/
{
*v62 = *(_DWORD *)((char *)v62 + v63); /*0x1020fb74*/
++v62; /*0x1020fb76*/
}
}
}
else if ( (v128 & 0x40004) != 0 ) /*0x1020fb3a*/
{
v59 = v55 - v57; /*0x1020fb43*/
for ( k = 3; k != 0; --k ) /*0x1020fb45*/
{
v61 = *(_DWORD *)v57 - *((_DWORD *)v57 + 18); /*0x1020fb52*/
v57 += 4; /*0x1020fb55*/
*(_DWORD *)&v57[v59 - 4] = v61; /*0x1020fb59*/
}
}
v9 = v128; /*0x1020fb7c*/
}
if ( (v9 & 0x40004) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x1020fb90*/
{
v65 = (char *)(v5 + 296); /*0x1020fb9e*/
v66 = (__int16 *)(v5 + 308); /*0x1020fba4*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x1020fbaa*/
{
if ( (v9 & 0x40006) != 0 ) /*0x1020fbcf*/
{
*(_DWORD *)v66 = *(_DWORD *)v65; /*0x1020fbd7*/
v69 = *(_DWORD *)(v5 + 304); /*0x1020fbdc*/
*(_DWORD *)(v5 + 312) = *(_DWORD *)(v5 + 300); /*0x1020fbdf*/
*(_DWORD *)(v5 + 316) = v69; /*0x1020fbe2*/
}
v70 = v55 - (char *)v66; /*0x1020fbe7*/
v71 = v65 - (char *)v66; /*0x1020fbe9*/
for ( m = 3; m != 0; --m ) /*0x1020fbeb*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v66) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)((char *)v66 + v70)) > 0x7FFF ) /*0x1020fc16*/
{
v121 = sub_100D0F70(a1: *(int *)((char *)v66 + v70) >> 8, a2: v134); /*0x1020fc6c*/
v73 = sub_100D0F70(a1: *(int *)v66 >> 8, a2: v130); /*0x1020fc73*/
*(_DWORD *)((char *)v66 + v71) = (__int16)sub_10274D10(a1: v73, a2: v121) << 9; /*0x1020fc8a*/
}
else
{
v120 = sub_100D0F70(a1: *(__int16 *)((char *)v66 + v70), a2: v134); /*0x1020fc35*/
v72 = sub_100D0F70(a1: *v66, a2: v130); /*0x1020fc38*/
*(_DWORD *)((char *)v66 + v71) = 2 * (__int16)sub_10274D10(a1: v72, a2: v120); /*0x1020fc4e*/
}
v66 += 2; /*0x1020fc91*/
}
v128 |= 4u; /*0x1020fca6*/
v9 = v128; /*0x1020fcaa*/
}
else
{
v67 = *((_DWORD *)v55 + 1); /*0x1020fbaf*/
*(_DWORD *)v65 = *(_DWORD *)v55; /*0x1020fbb2*/
v68 = *((_DWORD *)v55 + 2); /*0x1020fbb4*/
v9 |= 4u; /*0x1020fbb7*/
*(_DWORD *)(v5 + 300) = v67; /*0x1020fbba*/
*(_DWORD *)(v5 + 304) = v68; /*0x1020fbbd*/
v128 = v9; /*0x1020fbc0*/
}
}
if ( (v9 & 4) != 0 ) /*0x1020fcaf*/
*(_DWORD *)(v5 + 148) = sub_100D10F0(a1: (_WORD *)(v5 + 136), a2: (int *)(v5 + 296)); /*0x1020fcc7*/
if ( (v9 & 0x348004) != 0 ) /*0x1020fcd3*/
{
sub_102736A0(); /*0x1020fcd5*/
v135 = sub_1020E890(a1: v5, a2: a1); /*0x1020fce7*/
}
if ( (v9 & 0x10) != 0 ) /*0x1020fcee*/
sub_101388F0(a1: (_WORD *)(v5 + 142), a2: v5 + 40); /*0x1020fcfb*/
if ( (v9 & 0xB0) != 0 ) /*0x1020fd06*/
{
v74 = (*(_WORD *)(v5 + 142) != 0 || *(_WORD *)(v5 + 144) != 0 || *(_WORD *)(v5 + 146) != 0) /*0x1020fd35*/
&& *(_WORD *)(v5 + 46) < 0x168u
&& *(_WORD *)(v5 + 50) != 0;
*(_DWORD *)(v5 + 180) = v74; /*0x1020fd3e*/
}
if ( *(_DWORD *)(v5 + 180) == 0 ) /*0x1020fd4c*/
goto LABEL_139; /*0x1020fd4c*/
if ( (v9 & 0x40014) != 0 ) /*0x1020fd54*/
sub_1020ED00(a1: (__int16 *)v5); /*0x1020fd56*/
if ( (v9 & 0x400F4) != 0 ) /*0x1020fd61*/
{
v75 = *(_WORD *)(v5 + 46); /*0x1020fd63*/
v76 = *(_WORD *)(v5 + 164); /*0x1020fd67*/
v77 = *(_WORD *)(v5 + 48); /*0x1020fd71*/
v78 = *(_WORD *)(v5 + 50); /*0x1020fd75*/
if ( v76 > v75 ) /*0x1020fd79*/
{
if ( v76 < v77 ) /*0x1020fd7e*/
*(_WORD *)(v5 + 158) = v78 * (v76 - v75) / (v77 - v75); /*0x1020fd9f*/
else
*(_WORD *)(v5 + 158) = v78; /*0x1020fd80*/
goto LABEL_140; /*0x1020fd87*/
}
LABEL_139:
*(_WORD *)(v5 + 158) = 0; /*0x1020fda8*/
}
LABEL_140:
v79 = (char *)(v5 + 28); /*0x1020fdb1*/
v80 = (char *)(v5 + 356); /*0x1020fdbc*/
if ( *(_DWORD *)(v5 + 132) != 0 ) /*0x1020fdc2*/
{
if ( (v9 & 8) != 0 ) /*0x1020fdf4*/
{
*(_DWORD *)v80 = *(_DWORD *)v79; /*0x1020fdfa*/
v84 = *(_DWORD *)(v5 + 36); /*0x1020fdff*/
*(_DWORD *)(v5 + 360) = *(_DWORD *)(v5 + 32); /*0x1020fe02*/
*(_DWORD *)(v5 + 364) = v84; /*0x1020fe05*/
}
}
else if ( (v9 & 0x80008) != 0 ) /*0x1020fdca*/
{
v81 = v80 - v79; /*0x1020fdd3*/
for ( n = 3; n != 0; --n ) /*0x1020fdd5*/
{
v83 = *(_DWORD *)v79 - *((_DWORD *)v79 + 17); /*0x1020fde2*/
v79 += 4; /*0x1020fde5*/
*(_DWORD *)&v79[v81 - 4] = v83; /*0x1020fde9*/
}
}
v85 = (int *)(v5 + 356); /*0x1020fe08*/
for ( ii = 3; ii != 0; --ii ) /*0x1020fe0a*/
{
*v85 = sub_1019F840(a1: *v85, a2: 12) >> 12; /*0x1020fe1d*/
++v85; /*0x1020fe22*/
}
v87 = v128; /*0x1020fe28*/
if ( (v128 & 0xC000C) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x1020fe3c*/
{
v88 = (char *)(v5 + 332); /*0x1020fe4a*/
v89 = (__int16 *)(v5 + 344); /*0x1020fe50*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x1020fe56*/
{
if ( (v128 & 0x8000A) != 0 ) /*0x1020fe74*/
{
*(_DWORD *)v89 = *(_DWORD *)v88; /*0x1020fe7c*/
v92 = *(_DWORD *)(v5 + 340); /*0x1020fe81*/
*(_DWORD *)(v5 + 348) = *(_DWORD *)(v5 + 336); /*0x1020fe84*/
*(_DWORD *)(v5 + 352) = v92; /*0x1020fe87*/
}
v93 = v80 - (char *)v89; /*0x1020fe8c*/
v94 = v88 - (char *)v89; /*0x1020fe8e*/
for ( jj = 3; jj != 0; --jj ) /*0x1020fe90*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v89) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)((char *)v89 + v93)) > 0x7FFF ) /*0x1020febb*/
{
v123 = sub_100D0F70(a1: *(int *)((char *)v89 + v93) >> 8, a2: v134); /*0x1020ff10*/
v96 = sub_100D0F70(a1: *(int *)v89 >> 8, a2: v130); /*0x1020ff18*/
*(_DWORD *)((char *)v89 + v94) = (__int16)sub_10274D10(a1: v96, a2: v123) << 9; /*0x1020ff2f*/
}
else
{
v122 = sub_100D0F70(a1: *(__int16 *)((char *)v89 + v93), a2: v134); /*0x1020fed6*/
v95 = sub_100D0F70(a1: *v89, a2: v130); /*0x1020fedd*/
*(_DWORD *)((char *)v89 + v94) = 2 * (__int16)sub_10274D10(a1: v95, a2: v122); /*0x1020fef3*/
}
v89 += 2; /*0x1020ff36*/
}
v128 |= 8u; /*0x1020ff4b*/
v87 = v128; /*0x1020ff4f*/
}
else
{
v90 = *(_DWORD *)(v5 + 360); /*0x1020fe5b*/
*(_DWORD *)v88 = *(_DWORD *)v80; /*0x1020fe5e*/
v91 = *(_DWORD *)(v5 + 364); /*0x1020fe60*/
*(_DWORD *)(v5 + 336) = v90; /*0x1020fe63*/
*(_DWORD *)(v5 + 340) = v91; /*0x1020fe66*/
}
}
if ( (v87 & 0xC000C) != 0 || (v136 & 0x20) != 0 ) /*0x1020ff5e*/
{
v97 = a1; /*0x1020ff60*/
sub_1019E2E0(a1: v5, a2: a1); /*0x1020ff67*/
v138 = 1; /*0x1020ff6f*/
}
else
{
v97 = a1; /*0x1020ff79*/
}
if ( (v87 & 0x45804) != 0 ) /*0x1020ff83*/
{
sub_1020EDE0(a1: v5); /*0x1020ff87*/
v87 = v128; /*0x1020ff8c*/
}
if ( (v87 & 0x458F4) != 0 ) /*0x1020ff98*/
{
*(_WORD *)(v5 + 162) = sub_102102F0(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 160)); /*0x1020ffbb*/
v98 = sub_102102F0(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 458)); /*0x1020ffda*/
v99 = *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 460); /*0x1020ffe8*/
*(_WORD *)(v5 + 450) = v98; /*0x1020ffef*/
v100 = sub_102102F0(a1: *(_WORD *)(v5 + 156) + v99); /*0x1020fffe*/
v101 = *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158); /*0x1021000c*/
*(_WORD *)(v5 + 452) = v100; /*0x10210013*/
*(_WORD *)(v5 + 462) = sub_102102F0(a1: v101); /*0x10210023*/
}
if ( (v137 | v87 & 0x458F4) != 0 ) /*0x10210034*/
sub_10068EE0(a1: v5, a2: (_DWORD *)v5, a3: v5 + 120, a4: (_DWORD *)(v147 + 16), a5: v97 + 4408); /*0x10210046*/
if ( v137 != 0 ) /*0x10210050*/
{
*(_DWORD *)(v97 + 1552) = *(unsigned __int16 *)(v97 + 144); /*0x10210065*/
sub_10210780(a1: v97 + 4408); /*0x10210072*/
}
if ( (v128 & 0x3459F4) != 0 ) /*0x10210082*/
{
v124 = *(_WORD *)(v97 + 144); /*0x102100a0*/
v102 = sub_100D0F70(a1: *(_WORD *)(v5 + 162), a2: *(_WORD *)(v5 + 60)); /*0x102100a3*/
*(_WORD *)(v5 + 184) = sub_100D0F70(a1: v102, a2: v124); /*0x102100b1*/
v125 = *(_WORD *)(v97 + 144); /*0x102100d3*/
v103 = sub_100D0F70(a1: *(_WORD *)(v5 + 462), a2: *(_WORD *)(v5 + 60)); /*0x102100d6*/
v104 = sub_100D0F70(a1: v103, a2: v125); /*0x102100df*/
LOWORD(v105) = 0; /*0x102100e4*/
*(_WORD *)(v5 + 464) = v104; /*0x102100e9*/
if ( *(_WORD *)(v97 + 4398) == 0 ) /*0x102100f7*/
{
if ( *(_DWORD *)(v5 + 148) < 0x400u ) /*0x10210103*/
v105 = (0x7FFF * *(__int16 *)(v5 + 148)) >> 10; /*0x10210119*/
else
LOWORD(v105) = 0x7FFF; /*0x10210105*/
}
*(_WORD *)(*(_DWORD *)(v5 + 292) + 100) = sub_100D0F70(a1: v104, a2: v105); /*0x10210129*/
v126 = *(_WORD *)(v97 + 144); /*0x10210148*/
v106 = sub_100D0F70(a1: *(_WORD *)(v5 + 450), a2: *(_WORD *)(v5 + 60)); /*0x1021014b*/
*(_WORD *)(v5 + 454) = sub_100D0F70(a1: v106, a2: v126); /*0x10210159*/
v127 = *(_WORD *)(v97 + 144); /*0x1021017b*/
v107 = sub_100D0F70(a1: *(_WORD *)(v5 + 452), a2: *(_WORD *)(v5 + 60)); /*0x1021017e*/
*(_WORD *)(v5 + 456) = sub_100D0F70(a1: v107, a2: v127); /*0x1021018f*/
v108 = 1; /*0x10210196*/
}
else
{
v108 = v148; /*0x1021019d*/
}
if ( *(_DWORD *)(v5 + 372) == 0 ) /*0x102101ab*/
{
v109 = *(_DWORD *)v5; /*0x102101b1*/
if ( v152 == 0 || (v109 & 2) != 0 ) /*0x102101b7*/
{
if ( (v109 & 0x14) != 0 || (v109 & 0x340000) != 0 ) /*0x102101c2*/
*(_DWORD *)(v97 + 4448) |= 1 << a2; /*0x102101d0*/
*(_DWORD *)(v5 + 4) = 0; /*0x102101d6*/
}
}
*(_DWORD *)v5 = 0; /*0x102101dd*/
*(_DWORD *)(v5 + 176) = 0; /*0x102101df*/
if ( v138 != 0 ) /*0x102101e5*/
{
LOWORD(v110) = sub_100D0F70(a1: *(_WORD *)(v5 + 172), a2: *(_WORD *)(v5 + 66)); /*0x102101fa*/
*(_WORD *)(v147 + 8) = sub_10210260(a1: v110, a2: 1); /*0x1021020b*/
}
if ( v108 != 0 ) /*0x10210211*/
return sub_1020EF40(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x10210211*/
if ( v135 != 0 ) /*0x10210219*/
return sub_1020EF40(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x10210219*/
result = (_WORD *)v139; /*0x1021021b*/
if ( v139 != 0 || *(_WORD *)(v5 + 174) == 2 ) /*0x1021022b*/
return sub_1020EF40(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x10210248*/
return result; /*0x10210250*/
}
