// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E7F0
// address: 0x1019e7f0
// end: 0x1019f818
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_1019E7F0(int a1, __int16 a2)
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
int v15; // eax
int v16; // edi
__int16 v17; // ax
__int16 v18; // ax
int v19; // eax
int v20; // eax
__int16 v21; // ax
int v22; // eax
int v23; // eax
int v24; // eax
__int16 v25; // ax
char *v26; // ebp
__int16 *v27; // edi
__int16 v28; // dx
int v29; // ecx
__int16 v30; // dx
__int16 v31; // ax
__int16 v32; // ax
int v33; // ebx
__int16 v34; // ax
__int16 v35; // ax
__int16 v36; // ax
__int16 v37; // ax
__int16 *v38; // edi
__int16 v39; // ax
__int16 v40; // ax
__int16 v41; // bx
__int16 *v42; // edi
__int16 v43; // ax
__int16 v44; // bp
__int16 v45; // ax
__int16 v46; // bp
int v47; // ecx
__int16 *v48; // edi
__int16 v49; // ax
__int16 v50; // bx
__int16 v51; // ax
__int16 v52; // ax
__int16 v53; // ax
__int16 v54; // ax
int v55; // ecx
char *v56; // ebp
int v57; // ecx
char *v58; // eax
int v59; // edi
int v60; // edx
int k; // edi
int v62; // ebx
_DWORD *v63; // ecx
int v64; // eax
int j; // edx
char *v66; // eax
__int16 *v67; // edi
int v68; // edx
int v69; // ecx
int v70; // edx
int v71; // ebp
int v72; // ebx
__int16 v73; // ax
__int16 v74; // ax
BOOL v75; // eax
unsigned __int16 v76; // cx
unsigned __int16 v77; // ax
unsigned __int16 v78; // dx
__int16 v79; // di
char *v80; // eax
char *v81; // ebp
int v82; // edx
int n; // edi
int v84; // ebx
int v85; // eax
int *v86; // edi
int ii; // ebx
int v88; // ebx
char *v89; // eax
__int16 *v90; // edi
int v91; // ecx
int v92; // edx
int v93; // ecx
int v94; // ebp
int v95; // ebx
__int16 v96; // ax
__int16 v97; // ax
int v98; // ebp
__int16 v99; // ax
__int16 v100; // cx
__int16 v101; // ax
__int16 v102; // dx
__int16 v103; // ax
__int16 v104; // ax
__int16 v105; // ax
int v106; // ecx
__int16 v107; // ax
__int16 v108; // ax
int v109; // ebx
int v110; // eax
int v111; // eax
_WORD *result; // eax
int v113; // [esp-Ch] [ebp-5Ch]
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
__int16 v128; // [esp-4h] [ebp-54h]
int v129; // [esp+10h] [ebp-40h]
__int16 v130; // [esp+14h] [ebp-3Ch]
__int16 v131; // [esp+14h] [ebp-3Ch]
int v132; // [esp+18h] [ebp-38h]
int v133; // [esp+18h] [ebp-38h]
int v134; // [esp+1Ch] [ebp-34h]
__int16 v135; // [esp+1Ch] [ebp-34h]
int v136; // [esp+20h] [ebp-30h]
char v137; // [esp+24h] [ebp-2Ch]
int v138; // [esp+28h] [ebp-28h]
int v139; // [esp+2Ch] [ebp-24h]
int v140; // [esp+30h] [ebp-20h]
int v141; // [esp+34h] [ebp-1Ch]
int v142; // [esp+34h] [ebp-1Ch]
int v143; // [esp+34h] [ebp-1Ch]
int i; // [esp+34h] [ebp-1Ch]
int v145; // [esp+34h] [ebp-1Ch]
int m; // [esp+34h] [ebp-1Ch]
int jj; // [esp+34h] [ebp-1Ch]
int v148; // [esp+38h] [ebp-18h]
int v149; // [esp+3Ch] [ebp-14h]
int v150; // [esp+40h] [ebp-10h]
int v151; // [esp+44h] [ebp-Ch]
int v152; // [esp+48h] [ebp-8h]
int v153; // [esp+4Ch] [ebp-4h]

v2 = 472 * a2; /*0x1019e7fe*/
v3 = *(_DWORD *)(v2 + a1 + 1732); /*0x1019e805*/
v4 = *(_DWORD *)(v2 + a1 + 1928); /*0x1019e80d*/
v5 = v2 + a1 + 1556; /*0x1019e818*/
v6 = a1 + 24 * a2; /*0x1019e81f*/
v129 = *(_DWORD *)v5; /*0x1019e824*/
v138 = *(_DWORD *)v5; /*0x1019e828*/
v153 = v4; /*0x1019e835*/
v134 = *(_DWORD *)(v5 + 292); /*0x1019e83f*/
v148 = v6; /*0x1019e849*/
v137 = v3; /*0x1019e84d*/
v149 = 0; /*0x1019e851*/
v136 = 0; /*0x1019e855*/
v140 = 0; /*0x1019e859*/
v139 = 0; /*0x1019e85d*/
if ( *(_DWORD *)(a1 + 4408) != 0 ) /*0x1019e861*/
v138 |= 0xFu; /*0x1019e863*/
v141 = *(unsigned __int16 *)(*(_DWORD *)(v5 + 288) + 102); /*0x1019e86c*/
v7 = (*(_BYTE *)(v5 + 76) & 1) == 0 && (*(_BYTE *)(a1 + 4400) & 1) == 0; /*0x1019e888*/
v8 = *(_WORD *)(v6 + 10); /*0x1019e88f*/
if ( v8 == 0 || (v3 & 4) != 0 || (v129 & 0x20001) != 0 ) /*0x1019e8a7*/
{
v137 = -1; /*0x1019e8c4*/
v129 = -1; /*0x1019e8c8*/
}
else if ( (v129 & 0x8000) != 0 ) /*0x1019e8ab*/
{
v137 = -1; /*0x1019e8b3*/
v129 |= 0xFFFFFFFD; /*0x1019e8bb*/
}
v9 = v129; /*0x1019e8d4*/
if ( v8 == 0 ) /*0x1019e8d8*/
{
*(_WORD *)(v6 + 10) = 1; /*0x1019e8da*/
*(_WORD *)(v6 + 12) = 1; /*0x1019e8de*/
*(_WORD *)(v5 + 174) = 2; /*0x1019e8e2*/
}
if ( (v129 & 0x2000) != 0 ) /*0x1019e8ee*/
v139 = 1; /*0x1019e8f0*/
if ( (v129 & 1) != 0 ) /*0x1019e8f7*/
*(_DWORD *)(v5 + 132) = *(unsigned __int16 *)(v5 + 10); /*0x1019e8fd*/
if ( v141 != v7 ) /*0x1019e907*/
{
*(_WORD *)(v134 + 102) = v7; /*0x1019e90d*/
v140 = 1; /*0x1019e911*/
}
if ( v7 == 0 ) /*0x1019e917*/
{
v149 = 1; /*0x1019e919*/
v136 = 1; /*0x1019e91d*/
}
if ( (v129 & 0x3C000E) != 0 ) /*0x1019e92c*/
{
v10 = (__int16 *)(v5 + 380); /*0x1019e947*/
v11 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: *(unsigned __int16 *)(v5 + 376)); /*0x1019e94f*/
v132 = 3; /*0x1019e96e*/
v130 = sub_100D0F70(a1: v11, a2: *(_WORD *)(v5 + 378)); /*0x1019e976*/
v12 = 0x4000 - v130; /*0x1019e97a*/
do /*0x1019ea2a*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v10) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v10 + 3)) > 0x7FFF ) /*0x1019e9a7*/
{
v115 = sub_100D0F70(a1: *((int *)v10 + 3) >> 8, a2: v12); /*0x1019e9fd*/
v14 = sub_100D0F70(a1: *(int *)v10 >> 8, a2: v130); /*0x1019ea00*/
*(_DWORD *)v10 = (__int16)sub_10274D10(a1: v14, a2: v115) << 9; /*0x1019ea1b*/
}
else
{
v114 = sub_100D0F70(a1: v10[6], a2: v12); /*0x1019e9bd*/
v13 = sub_100D0F70(a1: *v10, a2: v130); /*0x1019e9c5*/
*(_DWORD *)v10 = 2 * (__int16)sub_10274D10(a1: v13, a2: v114); /*0x1019e9df*/
}
v10 += 2; /*0x1019ea22*/
--v132; /*0x1019ea26*/
}
while ( v132 != 0 ); /*0x1019ea2a*/
v9 = v129; /*0x1019ea30*/
}
if ( (v129 & 0x3C000E) != 0 ) /*0x1019ea3a*/
{
if ( (v9 & 2) != 0 && *(_DWORD *)(v5 + 24) == 0 ) /*0x1019ea4c*/
{
v9 = v9 & 0xFFC3FFF1 | 0x3C000C; /*0x1019ea51*/
v129 = v9; /*0x1019ea57*/
LABEL_43:
*(_DWORD *)(v5 + 372) = 0; /*0x1019eb70*/
goto LABEL_44; /*0x1019eb70*/
}
if ( (v9 & 2) != 0 ) /*0x1019ea62*/
{
LOWORD(v15) = sub_10138780(a1: *(_DWORD *)(v5 + 24)); /*0x1019ea68*/
v16 = v15; /*0x1019ea70*/
v17 = sub_1019F820(a1: *(_DWORD *)(v5 + 24), a2: v15 - 16); /*0x1019ea77*/
v18 = sub_100D0F70(a1: v17, a2: *(_WORD *)(a1 + 4444)); /*0x1019ea96*/
v19 = sub_1019F820(a1: v18, a2: 17 - v16); /*0x1019eaa2*/
*(_DWORD *)(v5 + 372) = v19; /*0x1019eaa7*/
*(_DWORD *)(v5 + 368) = v19; /*0x1019eab0*/
}
else
{
LOWORD(v20) = sub_10138780(a1: *(_DWORD *)(v5 + 372)); /*0x1019eabf*/
v21 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: v20 - 16); /*0x1019eacf*/
*(_DWORD *)(v5 + 24) = 32 * sub_100D0F70(a1: v21, a2: *(_WORD *)(a1 + 4442)); /*0x1019eaf1*/
*(_DWORD *)(v5 + 368) = *(_DWORD *)(v5 + 372); /*0x1019eafa*/
}
if ( *(_DWORD *)(v5 + 368) != 0 ) /*0x1019eb08*/
{
v9 |= 2u; /*0x1019eb0a*/
v129 = v9; /*0x1019eb0e*/
LOWORD(v22) = sub_10138780(a1: *(_DWORD *)(v5 + 368)); /*0x1019eb12*/
v113 = *(_DWORD *)(v5 + 368); /*0x1019eb21*/
*(_WORD *)(v5 + 376) = v22 - 16; /*0x1019eb22*/
*(_WORD *)(v5 + 378) = 536854528 / sub_1019F820(a1: v113, a2: v22 - 16); /*0x1019eb3b*/
}
}
v23 = *(_DWORD *)(v5 + 372); /*0x1019eb42*/
if ( v23 != 0 ) /*0x1019eb4a*/
{
v24 = v23 - 15 * *(unsigned __int16 *)(a1 + 4446); /*0x1019eb5a*/
*(_DWORD *)(v5 + 372) = v24; /*0x1019eb5e*/
if ( v24 > 0 ) /*0x1019eb64*/
{
v25 = sub_1019F820(a1: v24, a2: *(unsigned __int16 *)(v5 + 376)); /*0x1019eb8f*/
v131 = sub_100D0F70(a1: v25, a2: *(_WORD *)(v5 + 378)); /*0x1019eba7*/
goto LABEL_46; /*0x1019eba7*/
}
v9 |= 0x3C000Cu; /*0x1019eb66*/
v129 = v9; /*0x1019eb6c*/
goto LABEL_43; /*0x1019eb6c*/
}
LABEL_44:
v131 = 0; /*0x1019eb7a*/
LABEL_46:
v135 = 0x4000 - v131; /*0x1019ebab*/
if ( (v9 & 0x300000) != 0 || *(_DWORD *)(v5 + 372) != 0 )
{
v26 = (char *)(v5 + 410); /*0x1019ebd3*/
v27 = (__int16 *)(v5 + 404); /*0x1019ebd9*/
if ( (v9 & 0x300000) != 0 ) /*0x1019ebe5*/
{
if ( (v129 & 0x100000) != 0 ) /*0x1019ebef*/
{
sub_1006A3F0(a1: (_WORD *)(v5 + 410), a2: v5 + 108); /*0x1019ebf6*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 410)) ) /*0x1019ebfc*/
*(_WORD *)(v5 + 414) = 0x7FFF; /*0x1019ec08*/
}
if ( (v129 & 0x200000) != 0 ) /*0x1019ec19*/
{
sub_1006A3F0(a1: (_WORD *)(v5 + 422), a2: v5 + 114); /*0x1019ec20*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 422)) ) /*0x1019ec26*/
*(_WORD *)(v5 + 424) = 0x7FFF; /*0x1019ec32*/
}
}
if ( *(_DWORD *)(v5 + 372) != 0 )
{
if ( (v129 & 0x300002) != 0 ) /*0x1019ec71*/
{
v133 = sub_100D1370(a1: (__int16 *)(v5 + 410), a2: (__int16 *)(v5 + 404)); /*0x1019ec7e*/
v152 = sub_100D1370(a1: (__int16 *)(v5 + 422), a2: (__int16 *)(v5 + 416)); /*0x1019ec96*/
*(_WORD *)(v5 + 446) = sub_1019E4B0(a1: v133); /*0x1019eca0*/
*(_WORD *)(v5 + 448) = sub_1019E4B0(a1: v152); /*0x1019ecac*/
v31 = *(__int16 *)(v5 + 446) >> 7; /*0x1019ecba*/
if ( v31 != 0 ) /*0x1019ecc4*/
{
if ( v31 <= 90 ) /*0x1019ecce*/
v32 = word_105ACEF8[v31]; /*0x1019ece4*/
else
v32 = *((_WORD *)&unk_105AD060 - v31); /*0x1019ecdc*/
v33 = v26 - (char *)v27; /*0x1019ecf9*/
v142 = 3; /*0x1019ecfb*/
v150 = 0x1000000 / v32; /*0x1019ed03*/
do /*0x1019ed51*/
{
v34 = sub_100D0F70(a1: v133, a2: *(__int16 *)((char *)v27 + v33)); /*0x1019ed1f*/
v35 = sub_10274CE0(a1: *v27++, a2: v34); /*0x1019ed2b*/
v27[14] = sub_100D0F70(a1: v150, a2: v35) << 6; /*0x1019ed48*/
--v142; /*0x1019ed4d*/
}
while ( v142 != 0 ); /*0x1019ed51*/
}
v36 = *(__int16 *)(v5 + 448) >> 7; /*0x1019ed5a*/
if ( v36 != 0 ) /*0x1019ed61*/
{
if ( v36 <= 90 ) /*0x1019ed6b*/
v37 = word_105ACEF8[v36]; /*0x1019ed81*/
else
v37 = *((_WORD *)&unk_105AD060 - v36); /*0x1019ed79*/
v38 = (__int16 *)(v5 + 416); /*0x1019ed94*/
v143 = 3; /*0x1019eda2*/
v151 = 0x1000000 / v37; /*0x1019edaa*/
do /*0x1019edfe*/
{
v39 = sub_100D0F70(a1: v152, a2: v38[3]); /*0x1019edcc*/
v40 = sub_10274CE0(a1: *v38++, a2: v39); /*0x1019edd8*/
v38[11] = sub_100D0F70(a1: v151, a2: v40) << 6; /*0x1019edf5*/
--v143; /*0x1019edfa*/
}
while ( v143 != 0 ); /*0x1019edfe*/
}
}
v41 = sub_100D0F70(a1: v131, a2: *(_WORD *)(v5 + 446)) >> 6; /*0x1019ee17*/
v42 = (__int16 *)(v5 + 410); /*0x1019ee3c*/
for ( i = 3; i != 0; --i ) /*0x1019ee42*/
{
if ( v41 <= 90 ) /*0x1019ee52*/
v43 = word_105ACEF8[v41]; /*0x1019ee60*/
else
v43 = *((_WORD *)&unk_105AD060 - v41); /*0x1019ee5b*/
if ( v41 <= 90 ) /*0x1019ee6b*/
v44 = *((_WORD *)&unk_105ACFAC - v41); /*0x1019ee84*/
else
v44 = -word_105ACE44[v41]; /*0x1019ee78*/
v116 = sub_100D0F70(a1: v42[12], a2: v43); /*0x1019eea0*/
v45 = sub_100D0F70(a1: *v42, a2: v44); /*0x1019eea3*/
*(v42 - 3) = sub_10274D10(a1: v45, a2: v116); /*0x1019eeb5*/
++v42; /*0x1019eec0*/
}
v46 = sub_100D0F70(a1: v131, a2: *(_WORD *)(v5 + 448)) >> 6; /*0x1019eee1*/
v47 = v46; /*0x1019eee8*/
v48 = (__int16 *)(v5 + 422); /*0x1019eeeb*/
v145 = 3; /*0x1019ef10*/
while ( 1 )
{
v49 = v46 <= 90 ? word_105ACEF8[v47] : *(_WORD *)((char *)&unk_105AD060 - v47 * 2);
v50 = v46 <= 90 ? *((_WORD *)&unk_105ACFAC - v46) : -word_105ACE44[v46];
v117 = sub_100D0F70(a1: v48[9], a2: v49); /*0x1019ef76*/
v51 = sub_100D0F70(a1: *v48, a2: v50); /*0x1019ef79*/
*(v48 - 3) = sub_10274D10(a1: v51, a2: v117); /*0x1019ef8b*/
++v48; /*0x1019ef96*/
if ( --v145 == 0 ) /*0x1019ef9e*/
break; /*0x1019ef9e*/
v47 = v46; /*0x1019ef1a*/
}
}
else
{
v28 = *(_WORD *)(v5 + 414); /*0x1019ec48*/
*(_DWORD *)v27 = *(_DWORD *)v26; /*0x1019ec4c*/
v29 = *(_DWORD *)(v5 + 422); /*0x1019ec4e*/
*(_WORD *)(v5 + 408) = v28; /*0x1019ec56*/
v30 = *(_WORD *)(v5 + 426); /*0x1019ec5a*/
*(_DWORD *)(v5 + 416) = v29; /*0x1019ec5e*/
*(_WORD *)(v5 + 420) = v30; /*0x1019ec60*/
}
v118 = sub_100D0F70(a1: *(_WORD *)(v5 + 406), a2: *(_WORD *)(v5 + 420)); /*0x1019efc9*/
v52 = sub_100D0F70(a1: *(_WORD *)(v5 + 418), a2: *(_WORD *)(v5 + 408)); /*0x1019efd5*/
*(_WORD *)(v5 + 428) = sub_10274CE0(a1: v52, a2: v118); /*0x1019efe3*/
v119 = sub_100D0F70(a1: *(_WORD *)(v5 + 408), a2: *(_WORD *)(v5 + 416)); /*0x1019f00f*/
v53 = sub_100D0F70(a1: *(_WORD *)(v5 + 420), a2: *(_WORD *)(v5 + 404)); /*0x1019f01b*/
*(_WORD *)(v5 + 430) = sub_10274CE0(a1: v53, a2: v119); /*0x1019f029*/
v120 = sub_100D0F70(a1: *(_WORD *)(v5 + 404), a2: *(_WORD *)(v5 + 418)); /*0x1019f05e*/
v54 = sub_100D0F70(a1: *(_WORD *)(v5 + 416), a2: *(_WORD *)(v5 + 406)); /*0x1019f061*/
*(_WORD *)(v5 + 432) = sub_10274CE0(a1: v54, a2: v120); /*0x1019f06f*/
v129 |= 0x100000u; /*0x1019f082*/
v9 = v129; /*0x1019f086*/
}
v55 = *(_DWORD *)(v5 + 132); /*0x1019f088*/
if ( v55 != 0 ) /*0x1019f090*/
{
v9 &= 0xFFCBFFFF; /*0x1019f092*/
v129 = v9; /*0x1019f098*/
}
if ( v55 == 2 ) /*0x1019f09f*/
{
if ( (v9 & 4) != 0 ) /*0x1019f0a4*/
sub_1019E080(a1: v5); /*0x1019f0a8*/
v56 = (char *)(v5 + 320); /*0x1019f0ad*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 320); /*0x1019f0bd*/
v57 = *(_DWORD *)(v5 + 328); /*0x1019f0c2*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 324); /*0x1019f0c5*/
*(_DWORD *)(v5 + 400) = v57; /*0x1019f0c8*/
}
else
{
v58 = (char *)(v5 + 12); /*0x1019f0cf*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 12); /*0x1019f0dc*/
v59 = *(_DWORD *)(v5 + 20); /*0x1019f0e1*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 16); /*0x1019f0e4*/
v56 = (char *)(v5 + 320); /*0x1019f0e7*/
*(_DWORD *)(v5 + 400) = v59; /*0x1019f0ed*/
if ( v55 != 0 ) /*0x1019f0f0*/
{
if ( (v129 & 4) != 0 ) /*0x1019f126*/
{
v63 = (_DWORD *)(v5 + 320); /*0x1019f128*/
v64 = v58 - v56; /*0x1019f12a*/
for ( j = 3; j != 0; --j ) /*0x1019f12c*/
{
*v63 = *(_DWORD *)((char *)v63 + v64); /*0x1019f134*/
++v63; /*0x1019f136*/
}
}
}
else if ( (v129 & 0x40004) != 0 ) /*0x1019f0fa*/
{
v60 = v56 - v58; /*0x1019f103*/
for ( k = 3; k != 0; --k ) /*0x1019f105*/
{
v62 = *(_DWORD *)v58 - *((_DWORD *)v58 + 18); /*0x1019f112*/
v58 += 4; /*0x1019f115*/
*(_DWORD *)&v58[v60 - 4] = v62; /*0x1019f119*/
}
}
v9 = v129; /*0x1019f13c*/
}
if ( (v9 & 0x40004) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x1019f150*/
{
v66 = (char *)(v5 + 296); /*0x1019f15e*/
v67 = (__int16 *)(v5 + 308); /*0x1019f164*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x1019f16a*/
{
if ( (v9 & 0x40006) != 0 ) /*0x1019f18f*/
{
*(_DWORD *)v67 = *(_DWORD *)v66; /*0x1019f197*/
v70 = *(_DWORD *)(v5 + 304); /*0x1019f19c*/
*(_DWORD *)(v5 + 312) = *(_DWORD *)(v5 + 300); /*0x1019f19f*/
*(_DWORD *)(v5 + 316) = v70; /*0x1019f1a2*/
}
v71 = v56 - (char *)v67; /*0x1019f1a7*/
v72 = v66 - (char *)v67; /*0x1019f1a9*/
for ( m = 3; m != 0; --m ) /*0x1019f1ab*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v67) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)((char *)v67 + v71)) > 0x7FFF ) /*0x1019f1d6*/
{
v122 = sub_100D0F70(a1: *(int *)((char *)v67 + v71) >> 8, a2: v135); /*0x1019f22c*/
v74 = sub_100D0F70(a1: *(int *)v67 >> 8, a2: v131); /*0x1019f233*/
*(_DWORD *)((char *)v67 + v72) = (__int16)sub_10274D10(a1: v74, a2: v122) << 9; /*0x1019f24a*/
}
else
{
v121 = sub_100D0F70(a1: *(__int16 *)((char *)v67 + v71), a2: v135); /*0x1019f1f5*/
v73 = sub_100D0F70(a1: *v67, a2: v131); /*0x1019f1f8*/
*(_DWORD *)((char *)v67 + v72) = 2 * (__int16)sub_10274D10(a1: v73, a2: v121); /*0x1019f20e*/
}
v67 += 2; /*0x1019f251*/
}
v129 |= 4u; /*0x1019f266*/
v9 = v129; /*0x1019f26a*/
}
else
{
v68 = *((_DWORD *)v56 + 1); /*0x1019f16f*/
*(_DWORD *)v66 = *(_DWORD *)v56; /*0x1019f172*/
v69 = *((_DWORD *)v56 + 2); /*0x1019f174*/
v9 |= 4u; /*0x1019f177*/
*(_DWORD *)(v5 + 300) = v68; /*0x1019f17a*/
*(_DWORD *)(v5 + 304) = v69; /*0x1019f17d*/
v129 = v9; /*0x1019f180*/
}
}
if ( (v9 & 4) != 0 ) /*0x1019f26f*/
*(_DWORD *)(v5 + 148) = sub_1019F970(a1: v5 + 136, a2: v5 + 296); /*0x1019f287*/
if ( (v9 & 0x348004) != 0 ) /*0x1019f293*/
{
sub_10068BC0(a1: v5); /*0x1019f295*/
v136 = sub_1019DD90(a1: v5, a2: a1); /*0x1019f2a7*/
}
if ( (v9 & 0x10) != 0 ) /*0x1019f2ae*/
sub_1006A3F0(a1: (_WORD *)(v5 + 142), a2: v5 + 40); /*0x1019f2bb*/
if ( (v9 & 0xB0) != 0 ) /*0x1019f2c6*/
{
v75 = (*(_WORD *)(v5 + 142) != 0 || *(_WORD *)(v5 + 144) != 0 || *(_WORD *)(v5 + 146) != 0) /*0x1019f2f5*/
&& *(_WORD *)(v5 + 46) < 0x168u
&& *(_WORD *)(v5 + 50) != 0;
*(_DWORD *)(v5 + 180) = v75; /*0x1019f2fe*/
}
if ( *(_DWORD *)(v5 + 180) == 0 ) /*0x1019f30c*/
goto LABEL_139; /*0x1019f30c*/
if ( (v9 & 0x40014) != 0 ) /*0x1019f314*/
sub_1019E200(a1: (__int16 *)v5); /*0x1019f316*/
if ( (v9 & 0x400F4) != 0 ) /*0x1019f321*/
{
v76 = *(_WORD *)(v5 + 46); /*0x1019f323*/
v77 = *(_WORD *)(v5 + 164); /*0x1019f327*/
v78 = *(_WORD *)(v5 + 48); /*0x1019f331*/
v79 = *(_WORD *)(v5 + 50); /*0x1019f335*/
if ( v77 > v76 ) /*0x1019f339*/
{
if ( v77 < v78 ) /*0x1019f33e*/
*(_WORD *)(v5 + 158) = v79 * (v77 - v76) / (v78 - v76); /*0x1019f35f*/
else
*(_WORD *)(v5 + 158) = v79; /*0x1019f340*/
goto LABEL_140; /*0x1019f347*/
}
LABEL_139:
*(_WORD *)(v5 + 158) = 0; /*0x1019f368*/
}
LABEL_140:
v80 = (char *)(v5 + 28); /*0x1019f371*/
v81 = (char *)(v5 + 356); /*0x1019f37c*/
if ( *(_DWORD *)(v5 + 132) != 0 ) /*0x1019f382*/
{
if ( (v9 & 8) != 0 ) /*0x1019f3b4*/
{
*(_DWORD *)v81 = *(_DWORD *)v80; /*0x1019f3ba*/
v85 = *(_DWORD *)(v5 + 36); /*0x1019f3bf*/
*(_DWORD *)(v5 + 360) = *(_DWORD *)(v5 + 32); /*0x1019f3c2*/
*(_DWORD *)(v5 + 364) = v85; /*0x1019f3c5*/
}
}
else if ( (v9 & 0x80008) != 0 ) /*0x1019f38a*/
{
v82 = v81 - v80; /*0x1019f393*/
for ( n = 3; n != 0; --n ) /*0x1019f395*/
{
v84 = *(_DWORD *)v80 - *((_DWORD *)v80 + 17); /*0x1019f3a2*/
v80 += 4; /*0x1019f3a5*/
*(_DWORD *)&v80[v82 - 4] = v84; /*0x1019f3a9*/
}
}
v86 = (int *)(v5 + 356); /*0x1019f3c8*/
for ( ii = 3; ii != 0; --ii ) /*0x1019f3ca*/
{
*v86 = (int)sub_1019F840(a1: *v86, a2: 12) >> 12; /*0x1019f3dd*/
++v86; /*0x1019f3e2*/
}
v88 = v129; /*0x1019f3e8*/
if ( (v129 & 0xC000C) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x1019f3fc*/
{
v89 = (char *)(v5 + 332); /*0x1019f40a*/
v90 = (__int16 *)(v5 + 344); /*0x1019f410*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x1019f416*/
{
if ( (v129 & 0x8000A) != 0 ) /*0x1019f434*/
{
*(_DWORD *)v90 = *(_DWORD *)v89; /*0x1019f43c*/
v93 = *(_DWORD *)(v5 + 340); /*0x1019f441*/
*(_DWORD *)(v5 + 348) = *(_DWORD *)(v5 + 336); /*0x1019f444*/
*(_DWORD *)(v5 + 352) = v93; /*0x1019f447*/
}
v94 = v81 - (char *)v90; /*0x1019f44c*/
v95 = v89 - (char *)v90; /*0x1019f44e*/
for ( jj = 3; jj != 0; --jj ) /*0x1019f450*/
{
if ( sub_100D0FA0(a1: *(_DWORD *)v90) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)((char *)v90 + v94)) > 0x7FFF ) /*0x1019f47b*/
{
v124 = sub_100D0F70(a1: *(int *)((char *)v90 + v94) >> 8, a2: v135); /*0x1019f4d0*/
v97 = sub_100D0F70(a1: *(int *)v90 >> 8, a2: v131); /*0x1019f4d8*/
*(_DWORD *)((char *)v90 + v95) = (__int16)sub_10274D10(a1: v97, a2: v124) << 9; /*0x1019f4ef*/
}
else
{
v123 = sub_100D0F70(a1: *(__int16 *)((char *)v90 + v94), a2: v135); /*0x1019f496*/
v96 = sub_100D0F70(a1: *v90, a2: v131); /*0x1019f49d*/
*(_DWORD *)((char *)v90 + v95) = 2 * (__int16)sub_10274D10(a1: v96, a2: v123); /*0x1019f4b3*/
}
v90 += 2; /*0x1019f4f6*/
}
v129 |= 8u; /*0x1019f50b*/
v88 = v129; /*0x1019f50f*/
}
else
{
v91 = *(_DWORD *)(v5 + 360); /*0x1019f41b*/
*(_DWORD *)v89 = *(_DWORD *)v81; /*0x1019f41e*/
v92 = *(_DWORD *)(v5 + 364); /*0x1019f420*/
*(_DWORD *)(v5 + 336) = v91; /*0x1019f423*/
*(_DWORD *)(v5 + 340) = v92; /*0x1019f426*/
}
}
if ( (v88 & 0xC000C) != 0 || (v137 & 0x20) != 0 ) /*0x1019f51e*/
{
v98 = a1; /*0x1019f520*/
sub_1019E2E0(a1: v5, a2: a1); /*0x1019f527*/
v139 = 1; /*0x1019f52f*/
}
else
{
v98 = a1; /*0x1019f539*/
}
if ( (v88 & 0x45804) != 0 ) /*0x1019f543*/
{
sub_1019E3A0(a1: v5); /*0x1019f547*/
v88 = v129; /*0x1019f54c*/
}
if ( (v88 & 0x458F4) != 0 ) /*0x1019f558*/
{
*(_WORD *)(v5 + 162) = sub_1019F890(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 160)); /*0x1019f57b*/
v99 = sub_1019F890(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 458)); /*0x1019f59a*/
v100 = *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 460); /*0x1019f5a8*/
*(_WORD *)(v5 + 450) = v99; /*0x1019f5af*/
v101 = sub_1019F890(a1: *(_WORD *)(v5 + 156) + v100); /*0x1019f5be*/
v102 = *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158); /*0x1019f5cc*/
*(_WORD *)(v5 + 452) = v101; /*0x1019f5d3*/
*(_WORD *)(v5 + 462) = sub_1019F890(a1: v102); /*0x1019f5e3*/
}
if ( (v138 | v88 & 0x458F4) != 0 ) /*0x1019f5f4*/
sub_10068EE0(a1: v5, a2: (_DWORD *)v5, a3: v5 + 120, a4: (_DWORD *)(v148 + 16), a5: v98 + 4408); /*0x1019f606*/
if ( v138 != 0 ) /*0x1019f610*/
{
*(_DWORD *)(v98 + 1552) = *(unsigned __int16 *)(v98 + 144); /*0x1019f625*/
sub_1019FF20(a1: v98 + 4408); /*0x1019f632*/
}
if ( (v129 & 0x3459F4) != 0 ) /*0x1019f642*/
{
v125 = *(_WORD *)(v98 + 144); /*0x1019f660*/
v103 = sub_100D0F70(a1: *(_WORD *)(v5 + 162), a2: *(_WORD *)(v5 + 60)); /*0x1019f663*/
*(_WORD *)(v5 + 184) = sub_100D0F70(a1: v103, a2: v125); /*0x1019f671*/
v126 = *(_WORD *)(v98 + 144); /*0x1019f693*/
v104 = sub_100D0F70(a1: *(_WORD *)(v5 + 462), a2: *(_WORD *)(v5 + 60)); /*0x1019f696*/
v105 = sub_100D0F70(a1: v104, a2: v126); /*0x1019f69f*/
LOWORD(v106) = 0; /*0x1019f6a4*/
*(_WORD *)(v5 + 464) = v105; /*0x1019f6a9*/
if ( *(_WORD *)(v98 + 4398) == 0 ) /*0x1019f6b7*/
{
if ( *(_DWORD *)(v5 + 148) < 0x400u ) /*0x1019f6c3*/
v106 = (0x7FFF * *(__int16 *)(v5 + 148)) >> 10; /*0x1019f6d9*/
else
LOWORD(v106) = 0x7FFF; /*0x1019f6c5*/
}
*(_WORD *)(*(_DWORD *)(v5 + 292) + 100) = sub_100D0F70(a1: v105, a2: v106); /*0x1019f6e9*/
v127 = *(_WORD *)(v98 + 144); /*0x1019f708*/
v107 = sub_100D0F70(a1: *(_WORD *)(v5 + 450), a2: *(_WORD *)(v5 + 60)); /*0x1019f70b*/
*(_WORD *)(v5 + 454) = sub_100D0F70(a1: v107, a2: v127); /*0x1019f719*/
v128 = *(_WORD *)(v98 + 144); /*0x1019f73b*/
v108 = sub_100D0F70(a1: *(_WORD *)(v5 + 452), a2: *(_WORD *)(v5 + 60)); /*0x1019f73e*/
*(_WORD *)(v5 + 456) = sub_100D0F70(a1: v108, a2: v128); /*0x1019f74f*/
v109 = 1; /*0x1019f756*/
}
else
{
v109 = v149; /*0x1019f75d*/
}
if ( *(_DWORD *)(v5 + 372) == 0 ) /*0x1019f76b*/
{
v110 = *(_DWORD *)v5; /*0x1019f771*/
if ( v153 == 0 || (v110 & 2) != 0 ) /*0x1019f777*/
{
if ( (v110 & 0x14) != 0 || (v110 & 0x340000) != 0 ) /*0x1019f782*/
*(_DWORD *)(v98 + 4448) |= 1 << a2; /*0x1019f790*/
*(_DWORD *)(v5 + 4) = 0; /*0x1019f796*/
}
}
*(_DWORD *)v5 = 0; /*0x1019f79d*/
*(_DWORD *)(v5 + 176) = 0; /*0x1019f79f*/
if ( v139 != 0 ) /*0x1019f7a5*/
{
LOWORD(v111) = sub_100D0F70(a1: *(_WORD *)(v5 + 172), a2: *(_WORD *)(v5 + 66)); /*0x1019f7ba*/
*(_WORD *)(v148 + 8) = sub_10210260(a1: v111, a2: 1); /*0x1019f7cb*/
}
if ( v109 != 0 ) /*0x1019f7d1*/
return sub_1019E500(a1: v140, a2: v109, a3: v5, a4: (_DWORD *)v148, a5: v136, a6: *(_WORD *)(v98 + 4398) == 0); /*0x1019f7d1*/
if ( v136 != 0 ) /*0x1019f7d9*/
return sub_1019E500(a1: v140, a2: v109, a3: v5, a4: (_DWORD *)v148, a5: v136, a6: *(_WORD *)(v98 + 4398) == 0); /*0x1019f7d9*/
result = (_WORD *)v140; /*0x1019f7db*/
if ( v140 != 0 || *(_WORD *)(v5 + 174) == 2 ) /*0x1019f7eb*/
return sub_1019E500(a1: v140, a2: v109, a3: v5, a4: (_DWORD *)v148, a5: v136, a6: *(_WORD *)(v98 + 4398) == 0); /*0x1019f808*/
return result; /*0x1019f810*/
}
