// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFF40
// address: 0x100cff40
// end: 0x100d0f68
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_100CFF40(int a1, __int16 a2)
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
int v15; // edi
__int16 v16; // ax
__int16 v17; // ax
int v18; // eax
int v19; // eax
__int16 v20; // ax
int v21; // eax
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

v2 = 472 * a2; /*0x100cff4e*/
v3 = *(_DWORD *)(v2 + a1 + 1732); /*0x100cff55*/
v4 = *(_DWORD *)(v2 + a1 + 1928); /*0x100cff5d*/
v5 = v2 + a1 + 1556; /*0x100cff68*/
v6 = a1 + 24 * a2; /*0x100cff6f*/
v128 = *(_DWORD *)v5; /*0x100cff74*/
v137 = *(_DWORD *)v5; /*0x100cff78*/
v152 = v4; /*0x100cff85*/
v133 = *(_DWORD *)(v5 + 292); /*0x100cff8f*/
v147 = v6; /*0x100cff99*/
v136 = v3; /*0x100cff9d*/
v148 = 0; /*0x100cffa1*/
v135 = 0; /*0x100cffa5*/
v139 = 0; /*0x100cffa9*/
v138 = 0; /*0x100cffad*/
if ( *(_DWORD *)(a1 + 4408) != 0 ) /*0x100cffb1*/
v137 |= 0xFu; /*0x100cffb3*/
v140 = *(unsigned __int16 *)(*(_DWORD *)(v5 + 288) + 102); /*0x100cffbc*/
v7 = (*(_BYTE *)(v5 + 76) & 1) == 0 && (*(_BYTE *)(a1 + 4400) & 1) == 0; /*0x100cffd8*/
v8 = *(_WORD *)(v6 + 10); /*0x100cffdf*/
if ( v8 == 0 || (v3 & 4) != 0 || (v128 & 0x20001) != 0 ) /*0x100cfff7*/
{
v136 = -1; /*0x100d0014*/
v128 = -1; /*0x100d0018*/
}
else if ( (v128 & 0x8000) != 0 ) /*0x100cfffb*/
{
v136 = -1; /*0x100d0003*/
v128 |= 0xFFFFFFFD; /*0x100d000b*/
}
v9 = v128; /*0x100d0024*/
if ( v8 == 0 ) /*0x100d0028*/
{
*(_WORD *)(v6 + 10) = 1; /*0x100d002a*/
*(_WORD *)(v6 + 12) = 1; /*0x100d002e*/
*(_WORD *)(v5 + 174) = 2; /*0x100d0032*/
}
if ( (v128 & 0x2000) != 0 ) /*0x100d003e*/
v138 = 1; /*0x100d0040*/
if ( (v128 & 1) != 0 ) /*0x100d0047*/
*(_DWORD *)(v5 + 132) = *(unsigned __int16 *)(v5 + 10); /*0x100d004d*/
if ( v140 != v7 ) /*0x100d0057*/
{
*(_WORD *)(v133 + 102) = v7; /*0x100d005d*/
v139 = 1; /*0x100d0061*/
}
if ( v7 == 0 ) /*0x100d0067*/
{
v148 = 1; /*0x100d0069*/
v135 = 1; /*0x100d006d*/
}
if ( (v128 & 0x3C000E) != 0 ) /*0x100d007c*/
{
v10 = (__int16 *)(v5 + 380); /*0x100d0097*/
v11 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: *(unsigned __int16 *)(v5 + 376)); /*0x100d009f*/
v131 = 3; /*0x100d00be*/
v129 = sub_100D0F70(a1: v11, a2: *(_WORD *)(v5 + 378)); /*0x100d00c6*/
v12 = 0x4000 - v129; /*0x100d00ca*/
do /*0x100d017a*/
{
if ( (int)sub_100D0FA0(a1: *(_DWORD *)v10) > 0x7FFF || (int)sub_100D0FA0(a1: *((_DWORD *)v10 + 3)) > 0x7FFF ) /*0x100d00f7*/
{
v114 = sub_100D0F70(a1: *((int *)v10 + 3) >> 8, a2: v12); /*0x100d014d*/
v14 = sub_100D0F70(a1: *(int *)v10 >> 8, a2: v129); /*0x100d0150*/
*(_DWORD *)v10 = (__int16)sub_10274D10(a1: v14, a2: v114) << 9; /*0x100d016b*/
}
else
{
v113 = sub_100D0F70(a1: v10[6], a2: v12); /*0x100d010d*/
v13 = sub_100D0F70(a1: *v10, a2: v129); /*0x100d0115*/
*(_DWORD *)v10 = 2 * (__int16)sub_10274D10(a1: v13, a2: v113); /*0x100d012f*/
}
v10 += 2; /*0x100d0172*/
--v131; /*0x100d0176*/
}
while ( v131 != 0 ); /*0x100d017a*/
v9 = v128; /*0x100d0180*/
}
if ( (v128 & 0x3C000E) != 0 ) /*0x100d018a*/
{
if ( (v9 & 2) != 0 && *(_DWORD *)(v5 + 24) == 0 ) /*0x100d019c*/
{
v9 = v9 & 0xFFC3FFF1 | 0x3C000C; /*0x100d01a1*/
v128 = v9; /*0x100d01a7*/
LABEL_43:
*(_DWORD *)(v5 + 372) = 0; /*0x100d02c0*/
goto LABEL_44; /*0x100d02c0*/
}
if ( (v9 & 2) != 0 ) /*0x100d01b2*/
{
v15 = sub_10138780(a1: *(_DWORD *)(v5 + 24)); /*0x100d01c0*/
v16 = sub_1019F820(a1: *(_DWORD *)(v5 + 24), a2: v15 - 16); /*0x100d01c7*/
v17 = sub_100D0F70(a1: v16, a2: *(_WORD *)(a1 + 4444)); /*0x100d01e6*/
v18 = sub_1019F820(a1: v17, a2: 17 - v15); /*0x100d01f2*/
*(_DWORD *)(v5 + 372) = v18; /*0x100d01f7*/
*(_DWORD *)(v5 + 368) = v18; /*0x100d0200*/
}
else
{
v19 = sub_10138780(a1: *(_DWORD *)(v5 + 372)); /*0x100d020f*/
v20 = sub_1019F820(a1: *(_DWORD *)(v5 + 372), a2: v19 - 16); /*0x100d021f*/
*(_DWORD *)(v5 + 24) = 32 * (__int16)sub_100D0F70(a1: v20, a2: *(_WORD *)(a1 + 4442)); /*0x100d0241*/
*(_DWORD *)(v5 + 368) = *(_DWORD *)(v5 + 372); /*0x100d024a*/
}
if ( *(_DWORD *)(v5 + 368) != 0 ) /*0x100d0258*/
{
v9 |= 2u; /*0x100d025a*/
v128 = v9; /*0x100d025e*/
v21 = sub_10138780(a1: *(_DWORD *)(v5 + 368)); /*0x100d0262*/
v112 = *(_DWORD *)(v5 + 368); /*0x100d0271*/
*(_WORD *)(v5 + 376) = v21 - 16; /*0x100d0272*/
*(_WORD *)(v5 + 378) = 536854528 / sub_1019F820(a1: v112, a2: v21 - 16); /*0x100d028b*/
}
}
v22 = *(_DWORD *)(v5 + 372); /*0x100d0292*/
if ( v22 != 0 ) /*0x100d029a*/
{
v23 = v22 - 15 * *(unsigned __int16 *)(a1 + 4446); /*0x100d02aa*/
*(_DWORD *)(v5 + 372) = v23; /*0x100d02ae*/
if ( v23 > 0 ) /*0x100d02b4*/
{
v24 = sub_1019F820(a1: v23, a2: *(unsigned __int16 *)(v5 + 376)); /*0x100d02df*/
v130 = sub_100D0F70(a1: v24, a2: *(_WORD *)(v5 + 378)); /*0x100d02f7*/
goto LABEL_46; /*0x100d02f7*/
}
v9 |= 0x3C000Cu; /*0x100d02b6*/
v128 = v9; /*0x100d02bc*/
goto LABEL_43; /*0x100d02bc*/
}
LABEL_44:
v130 = 0; /*0x100d02ca*/
LABEL_46:
v134 = 0x4000 - v130; /*0x100d02fb*/
if ( (v9 & 0x300000) != 0 || *(_DWORD *)(v5 + 372) != 0 )
{
v25 = (char *)(v5 + 410); /*0x100d0323*/
v26 = (__int16 *)(v5 + 404); /*0x100d0329*/
if ( (v9 & 0x300000) != 0 ) /*0x100d0335*/
{
if ( (v128 & 0x100000) != 0 ) /*0x100d033f*/
{
sub_101388F0(a1: v5 + 410, a2: v5 + 108); /*0x100d0346*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 410)) ) /*0x100d034c*/
*(_WORD *)(v5 + 414) = 0x7FFF; /*0x100d0358*/
}
if ( (v128 & 0x200000) != 0 ) /*0x100d0369*/
{
sub_101388F0(a1: v5 + 422, a2: v5 + 114); /*0x100d0370*/
if ( sub_1006A2E0(a1: (_WORD *)(v5 + 422)) ) /*0x100d0376*/
*(_WORD *)(v5 + 424) = 0x7FFF; /*0x100d0382*/
}
}
if ( *(_DWORD *)(v5 + 372) != 0 )
{
if ( (v128 & 0x300002) != 0 ) /*0x100d03c1*/
{
v132 = sub_100D1370(a1: v5 + 410, a2: v5 + 404); /*0x100d03ce*/
v151 = sub_100D1370(a1: v5 + 422, a2: v5 + 416); /*0x100d03e6*/
*(_WORD *)(v5 + 446) = sub_100CFC00(a1: v132); /*0x100d03f0*/
*(_WORD *)(v5 + 448) = sub_100CFC00(a1: v151); /*0x100d03fc*/
v30 = *(__int16 *)(v5 + 446) >> 7; /*0x100d040a*/
if ( v30 != 0 ) /*0x100d0414*/
{
if ( v30 <= 90 ) /*0x100d041e*/
v31 = word_10413768[v30]; /*0x100d0434*/
else
v31 = *((_WORD *)&unk_104138D0 - v30); /*0x100d042c*/
v32 = v25 - (char *)v26; /*0x100d0449*/
v141 = 3; /*0x100d044b*/
v149 = 0x1000000 / v31; /*0x100d0453*/
do /*0x100d04a1*/
{
v33 = sub_100D0F70(a1: v132, a2: *(__int16 *)((char *)v26 + v32)); /*0x100d046f*/
v34 = sub_10274CE0(a1: *v26++, a2: v33); /*0x100d047b*/
v26[14] = (unsigned __int16)sub_100D0F70(a1: v149, a2: v34) << 6; /*0x100d0498*/
--v141; /*0x100d049d*/
}
while ( v141 != 0 ); /*0x100d04a1*/
}
v35 = *(__int16 *)(v5 + 448) >> 7; /*0x100d04aa*/
if ( v35 != 0 ) /*0x100d04b1*/
{
if ( v35 <= 90 ) /*0x100d04bb*/
v36 = word_10413768[v35]; /*0x100d04d1*/
else
v36 = *((_WORD *)&unk_104138D0 - v35); /*0x100d04c9*/
v37 = (__int16 *)(v5 + 416); /*0x100d04e4*/
v142 = 3; /*0x100d04f2*/
v150 = 0x1000000 / v36; /*0x100d04fa*/
do /*0x100d054e*/
{
v38 = sub_100D0F70(a1: v151, a2: v37[3]); /*0x100d051c*/
v39 = sub_10274CE0(a1: *v37++, a2: v38); /*0x100d0528*/
v37[11] = (unsigned __int16)sub_100D0F70(a1: v150, a2: v39) << 6; /*0x100d0545*/
--v142; /*0x100d054a*/
}
while ( v142 != 0 ); /*0x100d054e*/
}
}
v40 = (__int16)sub_100D0F70(a1: v130, a2: *(_WORD *)(v5 + 446)) >> 6; /*0x100d0567*/
v41 = (__int16 *)(v5 + 410); /*0x100d058c*/
for ( i = 3; i != 0; --i ) /*0x100d0592*/
{
if ( v40 <= 90 ) /*0x100d05a2*/
v42 = word_10413768[v40]; /*0x100d05b0*/
else
v42 = *((_WORD *)&unk_104138D0 - v40); /*0x100d05ab*/
if ( v40 <= 90 ) /*0x100d05bb*/
v43 = *((_WORD *)&unk_1041381C - v40); /*0x100d05d4*/
else
v43 = -word_104136B4[v40]; /*0x100d05c8*/
v115 = sub_100D0F70(a1: v41[12], a2: v42); /*0x100d05f0*/
v44 = sub_100D0F70(a1: *v41, a2: v43); /*0x100d05f3*/
*(v41 - 3) = sub_10274D10(a1: v44, a2: v115); /*0x100d0605*/
++v41; /*0x100d0610*/
}
v45 = (__int16)sub_100D0F70(a1: v130, a2: *(_WORD *)(v5 + 448)) >> 6; /*0x100d0631*/
v46 = v45; /*0x100d0638*/
v47 = (__int16 *)(v5 + 422); /*0x100d063b*/
v144 = 3; /*0x100d0660*/
while ( 1 )
{
v48 = v45 <= 90 ? word_10413768[v46] : *(_WORD *)((char *)&unk_104138D0 - v46 * 2);
v49 = v45 <= 90 ? *((_WORD *)&unk_1041381C - v45) : -word_104136B4[v45];
v116 = sub_100D0F70(a1: v47[9], a2: v48); /*0x100d06c6*/
v50 = sub_100D0F70(a1: *v47, a2: v49); /*0x100d06c9*/
*(v47 - 3) = sub_10274D10(a1: v50, a2: v116); /*0x100d06db*/
++v47; /*0x100d06e6*/
if ( --v144 == 0 ) /*0x100d06ee*/
break; /*0x100d06ee*/
v46 = v45; /*0x100d066a*/
}
}
else
{
v27 = *(_WORD *)(v5 + 414); /*0x100d0398*/
*(_DWORD *)v26 = *(_DWORD *)v25; /*0x100d039c*/
v28 = *(_DWORD *)(v5 + 422); /*0x100d039e*/
*(_WORD *)(v5 + 408) = v27; /*0x100d03a6*/
v29 = *(_WORD *)(v5 + 426); /*0x100d03aa*/
*(_DWORD *)(v5 + 416) = v28; /*0x100d03ae*/
*(_WORD *)(v5 + 420) = v29; /*0x100d03b0*/
}
v117 = sub_100D0F70(a1: *(_WORD *)(v5 + 406), a2: *(_WORD *)(v5 + 420)); /*0x100d0719*/
v51 = sub_100D0F70(a1: *(_WORD *)(v5 + 418), a2: *(_WORD *)(v5 + 408)); /*0x100d0725*/
*(_WORD *)(v5 + 428) = sub_10274CE0(a1: v51, a2: v117); /*0x100d0733*/
v118 = sub_100D0F70(a1: *(_WORD *)(v5 + 408), a2: *(_WORD *)(v5 + 416)); /*0x100d075f*/
v52 = sub_100D0F70(a1: *(_WORD *)(v5 + 420), a2: *(_WORD *)(v5 + 404)); /*0x100d076b*/
*(_WORD *)(v5 + 430) = sub_10274CE0(a1: v52, a2: v118); /*0x100d0779*/
v119 = sub_100D0F70(a1: *(_WORD *)(v5 + 404), a2: *(_WORD *)(v5 + 418)); /*0x100d07ae*/
v53 = sub_100D0F70(a1: *(_WORD *)(v5 + 416), a2: *(_WORD *)(v5 + 406)); /*0x100d07b1*/
*(_WORD *)(v5 + 432) = sub_10274CE0(a1: v53, a2: v119); /*0x100d07bf*/
v128 |= 0x100000u; /*0x100d07d2*/
v9 = v128; /*0x100d07d6*/
}
v54 = *(_DWORD *)(v5 + 132); /*0x100d07d8*/
if ( v54 != 0 ) /*0x100d07e0*/
{
v9 &= 0xFFCBFFFF; /*0x100d07e2*/
v128 = v9; /*0x100d07e8*/
}
if ( v54 == 2 ) /*0x100d07ef*/
{
if ( (v9 & 4) != 0 ) /*0x100d07f4*/
sub_100CF970(a1: v5); /*0x100d07f8*/
v55 = (char *)(v5 + 320); /*0x100d07fd*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 320); /*0x100d080d*/
v56 = *(_DWORD *)(v5 + 328); /*0x100d0812*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 324); /*0x100d0815*/
*(_DWORD *)(v5 + 400) = v56; /*0x100d0818*/
}
else
{
v57 = (char *)(v5 + 12); /*0x100d081f*/
*(_DWORD *)(v5 + 392) = *(_DWORD *)(v5 + 12); /*0x100d082c*/
v58 = *(_DWORD *)(v5 + 20); /*0x100d0831*/
*(_DWORD *)(v5 + 396) = *(_DWORD *)(v5 + 16); /*0x100d0834*/
v55 = (char *)(v5 + 320); /*0x100d0837*/
*(_DWORD *)(v5 + 400) = v58; /*0x100d083d*/
if ( v54 != 0 ) /*0x100d0840*/
{
if ( (v128 & 4) != 0 ) /*0x100d0876*/
{
v62 = (_DWORD *)(v5 + 320); /*0x100d0878*/
v63 = v57 - v55; /*0x100d087a*/
for ( j = 3; j != 0; --j ) /*0x100d087c*/
{
*v62 = *(_DWORD *)((char *)v62 + v63); /*0x100d0884*/
++v62; /*0x100d0886*/
}
}
}
else if ( (v128 & 0x40004) != 0 ) /*0x100d084a*/
{
v59 = v55 - v57; /*0x100d0853*/
for ( k = 3; k != 0; --k ) /*0x100d0855*/
{
v61 = *(_DWORD *)v57 - *((_DWORD *)v57 + 18); /*0x100d0862*/
v57 += 4; /*0x100d0865*/
*(_DWORD *)&v57[v59 - 4] = v61; /*0x100d0869*/
}
}
v9 = v128; /*0x100d088c*/
}
if ( (v9 & 0x40004) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x100d08a0*/
{
v65 = (char *)(v5 + 296); /*0x100d08ae*/
v66 = (__int16 *)(v5 + 308); /*0x100d08b4*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x100d08ba*/
{
if ( (v9 & 0x40006) != 0 ) /*0x100d08df*/
{
*(_DWORD *)v66 = *(_DWORD *)v65; /*0x100d08e7*/
v69 = *(_DWORD *)(v5 + 304); /*0x100d08ec*/
*(_DWORD *)(v5 + 312) = *(_DWORD *)(v5 + 300); /*0x100d08ef*/
*(_DWORD *)(v5 + 316) = v69; /*0x100d08f2*/
}
v70 = v55 - (char *)v66; /*0x100d08f7*/
v71 = v65 - (char *)v66; /*0x100d08f9*/
for ( m = 3; m != 0; --m ) /*0x100d08fb*/
{
if ( (int)sub_100D0FA0(a1: *(_DWORD *)v66) > 0x7FFF /*0x100d0926*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)((char *)v66 + v70)) > 0x7FFF )
{
v121 = sub_100D0F70(a1: *(int *)((char *)v66 + v70) >> 8, a2: v134); /*0x100d097c*/
v73 = sub_100D0F70(a1: *(int *)v66 >> 8, a2: v130); /*0x100d0983*/
*(_DWORD *)((char *)v66 + v71) = (__int16)sub_10274D10(a1: v73, a2: v121) << 9; /*0x100d099a*/
}
else
{
v120 = sub_100D0F70(a1: *(__int16 *)((char *)v66 + v70), a2: v134); /*0x100d0945*/
v72 = sub_100D0F70(a1: *v66, a2: v130); /*0x100d0948*/
*(_DWORD *)((char *)v66 + v71) = 2 * (__int16)sub_10274D10(a1: v72, a2: v120); /*0x100d095e*/
}
v66 += 2; /*0x100d09a1*/
}
v128 |= 4u; /*0x100d09b6*/
v9 = v128; /*0x100d09ba*/
}
else
{
v67 = *((_DWORD *)v55 + 1); /*0x100d08bf*/
*(_DWORD *)v65 = *(_DWORD *)v55; /*0x100d08c2*/
v68 = *((_DWORD *)v55 + 2); /*0x100d08c4*/
v9 |= 4u; /*0x100d08c7*/
*(_DWORD *)(v5 + 300) = v67; /*0x100d08ca*/
*(_DWORD *)(v5 + 304) = v68; /*0x100d08cd*/
v128 = v9; /*0x100d08d0*/
}
}
if ( (v9 & 4) != 0 ) /*0x100d09bf*/
*(_DWORD *)(v5 + 148) = sub_100D10F0(a1: v5 + 136, a2: v5 + 296); /*0x100d09d7*/
if ( (v9 & 0x348004) != 0 ) /*0x100d09e3*/
{
sub_102736A0(); /*0x100d09e5*/
v135 = sub_100CF680(a1: v5, a2: a1); /*0x100d09f7*/
}
if ( (v9 & 0x10) != 0 ) /*0x100d09fe*/
sub_101388F0(a1: v5 + 142, a2: v5 + 40); /*0x100d0a0b*/
if ( (v9 & 0xB0) != 0 ) /*0x100d0a16*/
{
v74 = (*(_WORD *)(v5 + 142) != 0 || *(_WORD *)(v5 + 144) != 0 || *(_WORD *)(v5 + 146) != 0) /*0x100d0a45*/
&& *(_WORD *)(v5 + 46) < 0x168u
&& *(_WORD *)(v5 + 50) != 0;
*(_DWORD *)(v5 + 180) = v74; /*0x100d0a4e*/
}
if ( *(_DWORD *)(v5 + 180) == 0 ) /*0x100d0a5c*/
goto LABEL_139; /*0x100d0a5c*/
if ( (v9 & 0x40014) != 0 ) /*0x100d0a64*/
sub_1020ED00(); /*0x100d0a66*/
if ( (v9 & 0x400F4) != 0 ) /*0x100d0a71*/
{
v75 = *(_WORD *)(v5 + 46); /*0x100d0a73*/
v76 = *(_WORD *)(v5 + 164); /*0x100d0a77*/
v77 = *(_WORD *)(v5 + 48); /*0x100d0a81*/
v78 = *(_WORD *)(v5 + 50); /*0x100d0a85*/
if ( v76 > v75 ) /*0x100d0a89*/
{
if ( v76 < v77 ) /*0x100d0a8e*/
*(_WORD *)(v5 + 158) = v78 * (v76 - v75) / (v77 - v75); /*0x100d0aaf*/
else
*(_WORD *)(v5 + 158) = v78; /*0x100d0a90*/
goto LABEL_140; /*0x100d0a97*/
}
LABEL_139:
*(_WORD *)(v5 + 158) = 0; /*0x100d0ab8*/
}
LABEL_140:
v79 = (char *)(v5 + 28); /*0x100d0ac1*/
v80 = (char *)(v5 + 356); /*0x100d0acc*/
if ( *(_DWORD *)(v5 + 132) != 0 ) /*0x100d0ad2*/
{
if ( (v9 & 8) != 0 ) /*0x100d0b04*/
{
*(_DWORD *)v80 = *(_DWORD *)v79; /*0x100d0b0a*/
v84 = *(_DWORD *)(v5 + 36); /*0x100d0b0f*/
*(_DWORD *)(v5 + 360) = *(_DWORD *)(v5 + 32); /*0x100d0b12*/
*(_DWORD *)(v5 + 364) = v84; /*0x100d0b15*/
}
}
else if ( (v9 & 0x80008) != 0 ) /*0x100d0ada*/
{
v81 = v80 - v79; /*0x100d0ae3*/
for ( n = 3; n != 0; --n ) /*0x100d0ae5*/
{
v83 = *(_DWORD *)v79 - *((_DWORD *)v79 + 17); /*0x100d0af2*/
v79 += 4; /*0x100d0af5*/
*(_DWORD *)&v79[v81 - 4] = v83; /*0x100d0af9*/
}
}
v85 = (int *)(v5 + 356); /*0x100d0b18*/
for ( ii = 3; ii != 0; --ii ) /*0x100d0b1a*/
{
*v85 = (int)sub_1019F840(a1: *v85, a2: 12) >> 12; /*0x100d0b2d*/
++v85; /*0x100d0b32*/
}
v87 = v128; /*0x100d0b38*/
if ( (v128 & 0xC000C) != 0 || *(_DWORD *)(v5 + 372) != 0 ) /*0x100d0b4c*/
{
v88 = (char *)(v5 + 332); /*0x100d0b5a*/
v89 = (__int16 *)(v5 + 344); /*0x100d0b60*/
if ( *(_DWORD *)(v5 + 372) != 0 ) /*0x100d0b66*/
{
if ( (v128 & 0x8000A) != 0 ) /*0x100d0b84*/
{
*(_DWORD *)v89 = *(_DWORD *)v88; /*0x100d0b8c*/
v92 = *(_DWORD *)(v5 + 340); /*0x100d0b91*/
*(_DWORD *)(v5 + 348) = *(_DWORD *)(v5 + 336); /*0x100d0b94*/
*(_DWORD *)(v5 + 352) = v92; /*0x100d0b97*/
}
v93 = v80 - (char *)v89; /*0x100d0b9c*/
v94 = v88 - (char *)v89; /*0x100d0b9e*/
for ( jj = 3; jj != 0; --jj ) /*0x100d0ba0*/
{
if ( (int)sub_100D0FA0(a1: *(_DWORD *)v89) > 0x7FFF /*0x100d0bcb*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)((char *)v89 + v93)) > 0x7FFF )
{
v123 = sub_100D0F70(a1: *(int *)((char *)v89 + v93) >> 8, a2: v134); /*0x100d0c20*/
v96 = sub_100D0F70(a1: *(int *)v89 >> 8, a2: v130); /*0x100d0c28*/
*(_DWORD *)((char *)v89 + v94) = (__int16)sub_10274D10(a1: v96, a2: v123) << 9; /*0x100d0c3f*/
}
else
{
v122 = sub_100D0F70(a1: *(__int16 *)((char *)v89 + v93), a2: v134); /*0x100d0be6*/
v95 = sub_100D0F70(a1: *v89, a2: v130); /*0x100d0bed*/
*(_DWORD *)((char *)v89 + v94) = 2 * (__int16)sub_10274D10(a1: v95, a2: v122); /*0x100d0c03*/
}
v89 += 2; /*0x100d0c46*/
}
v128 |= 8u; /*0x100d0c5b*/
v87 = v128; /*0x100d0c5f*/
}
else
{
v90 = *(_DWORD *)(v5 + 360); /*0x100d0b6b*/
*(_DWORD *)v88 = *(_DWORD *)v80; /*0x100d0b6e*/
v91 = *(_DWORD *)(v5 + 364); /*0x100d0b70*/
*(_DWORD *)(v5 + 336) = v90; /*0x100d0b73*/
*(_DWORD *)(v5 + 340) = v91; /*0x100d0b76*/
}
}
if ( (v87 & 0xC000C) != 0 || (v136 & 0x20) != 0 ) /*0x100d0c6e*/
{
v97 = a1; /*0x100d0c70*/
sub_1019E2E0(a1); /*0x100d0c77*/
v138 = 1; /*0x100d0c7f*/
}
else
{
v97 = a1; /*0x100d0c89*/
}
if ( (v87 & 0x45804) != 0 ) /*0x100d0c93*/
{
sub_100CFAF0(a1: v5); /*0x100d0c97*/
v87 = v128; /*0x100d0c9c*/
}
if ( (v87 & 0x458F4) != 0 ) /*0x100d0ca8*/
{
*(_WORD *)(v5 + 162) = sub_100D0FC0(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 160)); /*0x100d0ccb*/
v98 = sub_100D0FC0(a1: *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 458)); /*0x100d0cea*/
v99 = *(_WORD *)(v5 + 158) + *(_WORD *)(v5 + 460); /*0x100d0cf8*/
*(_WORD *)(v5 + 450) = v98; /*0x100d0cff*/
v100 = sub_100D0FC0(a1: *(_WORD *)(v5 + 156) + v99); /*0x100d0d0e*/
v101 = *(_WORD *)(v5 + 156) + *(_WORD *)(v5 + 158); /*0x100d0d1c*/
*(_WORD *)(v5 + 452) = v100; /*0x100d0d23*/
*(_WORD *)(v5 + 462) = sub_100D0FC0(a1: v101); /*0x100d0d33*/
}
if ( (v137 | v87 & 0x458F4) != 0 ) /*0x100d0d44*/
sub_10068EE0(a1: v5, a2: (_DWORD *)v5, a3: v5 + 120, a4: (_DWORD *)(v147 + 16), a5: v97 + 4408); /*0x100d0d56*/
if ( v137 != 0 ) /*0x100d0d60*/
{
*(_DWORD *)(v97 + 1552) = *(unsigned __int16 *)(v97 + 144); /*0x100d0d75*/
sub_100D1640(a1: v97 + 4408); /*0x100d0d82*/
}
if ( (v128 & 0x3459F4) != 0 ) /*0x100d0d92*/
{
v124 = *(_WORD *)(v97 + 144); /*0x100d0db0*/
v102 = sub_100D0F70(a1: *(_WORD *)(v5 + 162), a2: *(_WORD *)(v5 + 60)); /*0x100d0db3*/
*(_WORD *)(v5 + 184) = sub_100D0F70(a1: v102, a2: v124); /*0x100d0dc1*/
v125 = *(_WORD *)(v97 + 144); /*0x100d0de3*/
v103 = sub_100D0F70(a1: *(_WORD *)(v5 + 462), a2: *(_WORD *)(v5 + 60)); /*0x100d0de6*/
v104 = sub_100D0F70(a1: v103, a2: v125); /*0x100d0def*/
LOWORD(v105) = 0; /*0x100d0df4*/
*(_WORD *)(v5 + 464) = v104; /*0x100d0df9*/
if ( *(_WORD *)(v97 + 4398) == 0 ) /*0x100d0e07*/
{
if ( *(_DWORD *)(v5 + 148) < 0x400u ) /*0x100d0e13*/
v105 = (0x7FFF * *(__int16 *)(v5 + 148)) >> 10; /*0x100d0e29*/
else
LOWORD(v105) = 0x7FFF; /*0x100d0e15*/
}
*(_WORD *)(*(_DWORD *)(v5 + 292) + 100) = sub_100D0F70(a1: v104, a2: v105); /*0x100d0e39*/
v126 = *(_WORD *)(v97 + 144); /*0x100d0e58*/
v106 = sub_100D0F70(a1: *(_WORD *)(v5 + 450), a2: *(_WORD *)(v5 + 60)); /*0x100d0e5b*/
*(_WORD *)(v5 + 454) = sub_100D0F70(a1: v106, a2: v126); /*0x100d0e69*/
v127 = *(_WORD *)(v97 + 144); /*0x100d0e8b*/
v107 = sub_100D0F70(a1: *(_WORD *)(v5 + 452), a2: *(_WORD *)(v5 + 60)); /*0x100d0e8e*/
*(_WORD *)(v5 + 456) = sub_100D0F70(a1: v107, a2: v127); /*0x100d0e9f*/
v108 = 1; /*0x100d0ea6*/
}
else
{
v108 = v148; /*0x100d0ead*/
}
if ( *(_DWORD *)(v5 + 372) == 0 ) /*0x100d0ebb*/
{
v109 = *(_DWORD *)v5; /*0x100d0ec1*/
if ( v152 == 0 || (v109 & 2) != 0 ) /*0x100d0ec7*/
{
if ( (v109 & 0x14) != 0 || (v109 & 0x340000) != 0 ) /*0x100d0ed2*/
*(_DWORD *)(v97 + 4448) |= 1 << a2; /*0x100d0ee0*/
*(_DWORD *)(v5 + 4) = 0; /*0x100d0ee6*/
}
}
*(_DWORD *)v5 = 0; /*0x100d0eed*/
*(_DWORD *)(v5 + 176) = 0; /*0x100d0eef*/
if ( v138 != 0 ) /*0x100d0ef5*/
{
v110 = sub_100D0F70(a1: *(_WORD *)(v5 + 172), a2: *(_WORD *)(v5 + 66)); /*0x100d0f0a*/
*(_WORD *)(v147 + 8) = sub_10210260(a1: v110, a2: 1); /*0x100d0f1b*/
}
if ( v108 != 0 ) /*0x100d0f21*/
return sub_100CFC50(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x100d0f21*/
if ( v135 != 0 ) /*0x100d0f29*/
return sub_100CFC50(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x100d0f29*/
result = (_WORD *)v139; /*0x100d0f2b*/
if ( v139 != 0 || *(_WORD *)(v5 + 174) == 2 ) /*0x100d0f3b*/
return sub_100CFC50(a1: v139, a2: v108, a3: v5, a4: (_DWORD *)v147, a5: v135, a6: *(_WORD *)(v97 + 4398) == 0); /*0x100d0f58*/
return result; /*0x100d0f60*/
}
