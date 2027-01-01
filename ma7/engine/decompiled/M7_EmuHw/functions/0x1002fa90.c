// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002FA90
// address: 0x1002fa90
// end: 0x1003162d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1002FA90(_DWORD *this, unsigned __int8 a2, int a3)
{
int v4; // eax
unsigned int v5; // esi
BOOL v6; // edx
int v7; // edx
int v8; // eax
int v9; // eax
int v10; // eax
BOOL v11; // eax
int v12; // eax
BOOL v13; // edx
int v14; // edx
char v15; // al
int v16; // esi
int v17; // eax
int v18; // eax
int v19; // edx
int v20; // ecx
int v21; // esi
int v22; // ecx
unsigned int v23; // ecx
char v24; // si
int v25; // edi
unsigned int v26; // eax
unsigned int v27; // edx
int v28; // eax
__int64 v29; // rax
int v30; // edi
int v31; // edx
unsigned int v32; // esi
int v33; // edi
int v34; // ecx
unsigned int v35; // esi
char v36; // al
int v37; // edx
unsigned int v38; // edi
int v39; // eax
int v40; // ecx
unsigned int v41; // esi
char v42; // al
int v43; // edx
unsigned int v44; // edi
int v45; // eax
unsigned int v46; // eax
int v47; // edx
int v48; // edx
int v49; // edx
int v50; // edx
int v51; // edx
int v52; // edx
int v53; // edx
int v54; // edx
unsigned int v55; // eax
int v56; // esi
int v57; // edx
int v58; // edx
int v59; // edx
int v60; // edx
int v61; // edx
int v62; // edx
int v63; // edx
int v64; // edx
int v65; // esi
int v66; // edx
int v67; // ecx
char v68; // dl
int v69; // esi
char v70; // di
int v71; // edx
unsigned int v72; // ecx
int v73; // ecx
char v74; // dl
int v75; // esi
char v76; // di
int v77; // edx
unsigned int v78; // ecx
unsigned int result; // eax
int v80; // eax
int v81; // esi
unsigned __int64 v82; // rax
int v83; // ecx
char v84; // dl
int v85; // esi
char v86; // di
int v87; // edx
unsigned int v88; // ecx
int v89; // ecx
char v90; // dl
int v91; // esi
char v92; // di
int v93; // edx
unsigned int v94; // ecx
unsigned int v95; // eax
int v96; // edx
int v97; // edx
int v98; // edx
int v99; // edx
int v100; // edx
int v101; // edx
int v102; // edx
int v103; // edx
unsigned int v104; // eax
int v105; // esi
int v106; // edx
int v107; // edx
int v108; // edx
int v109; // edx
int v110; // edx
int v111; // edx
int v112; // edx
int v113; // edx
int v114; // esi
int v115; // ecx
int v116; // esi
int v117; // ecx
int v118; // esi
unsigned int v119; // esi
BOOL v120; // edx
int v121; // eax
unsigned int v122; // esi
BOOL v123; // edx
int v124; // eax
unsigned int v125; // esi
BOOL v126; // edx
int v127; // eax
_DWORD v128[128]; // [esp+0h] [ebp-704h]
_DWORD v129[128]; // [esp+200h] [ebp-504h]
_DWORD v130[128]; // [esp+400h] [ebp-304h]
_DWORD v131[16]; // [esp+600h] [ebp-104h]
_DWORD v132[16]; // [esp+640h] [ebp-C4h]
_DWORD v133[16]; // [esp+680h] [ebp-84h]
_DWORD v134[4]; // [esp+6C0h] [ebp-44h]
int v135; // [esp+6D0h] [ebp-34h]
int v136; // [esp+6D4h] [ebp-30h]
unsigned int v137; // [esp+6D8h] [ebp-2Ch]
unsigned int v138; // [esp+6DCh] [ebp-28h]
int v139; // [esp+6E0h] [ebp-24h]
unsigned int v140; // [esp+6E4h] [ebp-20h]
int v141; // [esp+6E8h] [ebp-1Ch]
unsigned int v142; // [esp+6ECh] [ebp-18h]
int v143; // [esp+6F0h] [ebp-14h]

v4 = *(this + 140 * a2 + 1538); /*0x1002fac0*/
v5 = *((unsigned __int8 *)this + 560 * a2 + 6670); /*0x1002fac3*/
v141 = (int)(this + 140 * a2 + 1537); /*0x1002faca*/
v143 = v4; /*0x1002fad1*/
v6 = v5 > 0x3F && v5 < 0x80; /*0x1002faec*/
v140 = v5 > 0x8C; /*0x1002fafb*/
if ( (v140 | v6) != 0 ) /*0x1002fb02*/
{
v7 = -2; /*0x1002fb1b*/
}
else if ( v5 >= 0x40 ) /*0x1002fb07*/
{
v7 = 0; /*0x1002fb17*/
}
else
{
v7 = (unsigned __int8)byte_10220304[32 * v5]; /*0x1002fb0e*/
}
v142 = *((unsigned __int8 *)this + 560 * a2 + 6610); /*0x1002fb28*/
if ( v7 != v142 ) /*0x1002fb31*/
{
v139 = v7; /*0x1002fb3b*/
sub_10032EA8(a1: v7); /*0x1002fb42*/
v5 = *((unsigned __int8 *)this + 560 * a2 + 6670); /*0x1002fb4e*/
v143 |= 0x40u; /*0x1002fb56*/
v142 = (unsigned __int8)v139; /*0x1002fb61*/
*((_BYTE *)this + 560 * a2 + 6610) = v139; /*0x1002fb68*/
v140 = v5 > 0x8C; /*0x1002fb7a*/
}
v8 = sub_10031808(a1: v5); /*0x1002fb8a*/
if ( v8 != *(this + 140 * a2 + 1649) ) /*0x1002fb96*/
{
v143 |= 8u; /*0x1002fb98*/
*(this + 140 * a2 + 1649) = v8; /*0x1002fba0*/
}
v9 = sub_10031854(a1: v5); /*0x1002fbb0*/
if ( v9 != *(this + 140 * a2 + 1650) ) /*0x1002fbbc*/
{
v143 |= 8u; /*0x1002fbbe*/
*(this + 140 * a2 + 1650) = v9; /*0x1002fbc6*/
}
v10 = sub_100318AC(a1: v5); /*0x1002fbd6*/
if ( v10 != *(this + 140 * a2 + 1651) ) /*0x1002fbe2*/
{
v143 |= 8u; /*0x1002fbe4*/
*(this + 140 * a2 + 1651) = v10; /*0x1002fbec*/
}
v11 = v5 > 0x3F && v5 < 0x80; /*0x1002fc07*/
if ( (v140 | v11) != 0 ) /*0x1002fc10*/
{
v12 = -2; /*0x1002fc2d*/
}
else if ( v5 >= 0x40 ) /*0x1002fc15*/
{
v12 = 1; /*0x1002fc26*/
}
else
{
v12 = (unsigned __int8)byte_10220303[32 * v5]; /*0x1002fc1c*/
}
if ( v12 != *((unsigned __int8 *)this + 560 * a2 + 6608) ) /*0x1002fc3c*/
{
v143 |= 0x10u; /*0x1002fc3e*/
*((_BYTE *)this + 560 * a2 + 6608) = v12; /*0x1002fc46*/
}
v13 = v5 > 0x3F && v5 < 0x80; /*0x1002fc61*/
if ( (v13 | v140) != 0 ) /*0x1002fc6c*/
{
v14 = -2; /*0x1002fc88*/
}
else if ( v5 >= 0x40 ) /*0x1002fc71*/
{
v14 = 1; /*0x1002fc81*/
}
else
{
v14 = (unsigned __int8)byte_10220305[32 * v5]; /*0x1002fc77*/
}
if ( v14 != *((unsigned __int8 *)this + 560 * a2 + 6609) ) /*0x1002fc97*/
{
v143 |= 0x10u; /*0x1002fc99*/
*((_BYTE *)this + 560 * a2 + 6609) = v14; /*0x1002fca1*/
}
if ( (v143 & 0x41) != 0 ) /*0x1002fcb1*/
{
v15 = v142; /*0x1002fcb3*/
v16 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x1002fcc2*/
*((_BYTE *)this + 560 * a2 + 6255) = v142 & *((_BYTE *)this + 560 * a2 + 6174); /*0x1002fccc*/
*((_BYTE *)this + 560 * a2 + 6347) = v15 & *((_BYTE *)this + 560 * a2 + 6266); /*0x1002fcdd*/
if ( v16 == 4 ) /*0x1002fce7*/
{
*((_BYTE *)this + 560 * a2 + 6439) = v15 & *((_BYTE *)this + 560 * a2 + 6358); /*0x1002fcf3*/
*((_BYTE *)this + 560 * a2 + 6531) = v15 & *((_BYTE *)this + 560 * a2 + 6450); /*0x1002fd04*/
}
}
if ( (v143 & 1) != 0 ) /*0x1002fd14*/
{
sub_10031904(a1: v141); /*0x1002fd2a*/
v17 = *((unsigned __int8 *)this + 560 * a2 + 6165); /*0x1002fd2f*/
if ( v17 == 1 ) /*0x1002fd3a*/
{
sub_10032B10(a1: v141 + 392); /*0x1003161b*/
v17 = *((unsigned __int8 *)this + 560 * a2 + 6165); /*0x10031620*/
}
}
else
{
v17 = *((unsigned __int8 *)this + 560 * a2 + 6165); /*0x1002fd16*/
}
if ( v17 == 1 ) /*0x1002fd43*/
{
v119 = *((unsigned __int8 *)this + 560 * a2 + 6670); /*0x100314ee*/
v120 = v119 > 0x3F && v119 < 0x80; /*0x1003150a*/
if ( v119 > 0x8C || v120 ) /*0x10031517*/
{
v121 = -2; /*0x10031530*/
}
else if ( v119 >= 0x40 ) /*0x1003151e*/
{
v121 = 0; /*0x1003152c*/
}
else
{
v121 = (unsigned __int8)byte_10220304[32 * v119]; /*0x10031523*/
}
sub_10032EA8(a1: v121); /*0x1003153d*/
v122 = *((unsigned __int8 *)this + 560 * a2 + 6670); /*0x10031542*/
v123 = v122 > 0x3F && v122 < 0x80; /*0x1003155e*/
if ( v122 > 0x8C || v123 ) /*0x1003156b*/
{
v124 = -2; /*0x10031586*/
}
else if ( v122 >= 0x40 ) /*0x10031572*/
{
v124 = 32; /*0x1003157f*/
}
else
{
v124 = dword_10220314[8 * v122]; /*0x10031577*/
}
sub_10032E10(a1: v124); /*0x10031593*/
v125 = *((unsigned __int8 *)this + 560 * a2 + 6670); /*0x10031598*/
v126 = v125 > 0x3F && v125 < 0x80; /*0x100315b4*/
if ( v126 || v125 > 0x8C ) /*0x100315be*/
{
v127 = -2; /*0x100315dc*/
}
else if ( v125 >= 0x40 ) /*0x100315c8*/
{
v127 = 64; /*0x100315d5*/
}
else
{
v127 = dword_10220318[8 * v125]; /*0x100315cd*/
}
sub_10032E60(a1: v127); /*0x100315e9*/
sub_10032D30(a1: *(this + 140 * a2 + 1669)); /*0x100315fc*/
}
if ( (v143 & 6) != 0 ) /*0x1002fd52*/
{
v18 = *((unsigned __int8 *)this + 560 * a2 + 6584); /*0x1002fd62*/
v19 = *(this + 140 * a2 + 1538); /*0x1002fd6a*/
v139 = v18; /*0x1002fd71*/
if ( (v19 & 6) == 6 && v18 == 0 ) /*0x1002fd82*/
{
v18 = 2; /*0x1002fd84*/
v139 = 2; /*0x1002fd89*/
}
if ( v18 == 1 || v18 == 2 ) /*0x1002fd98*/
{
*(this + 140 * a2 + 1657) = 0; /*0x1002fd9c*/
*(this + 140 * a2 + 1656) = 0; /*0x1002fda3*/
*(this + 140 * a2 + 1659) = 0; /*0x1002fdaa*/
*(this + 140 * a2 + 1658) = 0; /*0x1002fdb1*/
}
if ( *((_BYTE *)this + 560 * a2 + 6669) == 1 ) /*0x1002fdc3*/
{
*(this + 140 * a2 + 1550) = 0; /*0x1002fdc7*/
*(this + 140 * a2 + 1561) = 0; /*0x1002fdce*/
}
if ( v139 != 0 ) /*0x1002fdde*/
{
if ( v139 == 1 ) /*0x1002fde3*/
{
*(this + 140 * a2 + 1550) = 2; /*0x1002fde5*/
}
else if ( v139 == 2 ) /*0x1002fdf5*/
{
*(this + 140 * a2 + 1550) = 2; /*0x1002fdf7*/
}
}
else if ( *(this + 140 * a2 + 1550) != 0 && *((_BYTE *)this + 560 * a2 + 6172) == 0 ) /*0x1002fe19*/
{
*(this + 140 * a2 + 1550) = 1; /*0x1002fe1b*/
}
if ( *((_BYTE *)this + 560 * a2 + 6669) == 1 ) /*0x1002fe31*/
{
*(this + 140 * a2 + 1573) = 0; /*0x1002fe35*/
*(this + 140 * a2 + 1584) = 0; /*0x1002fe3c*/
}
if ( v139 != 0 ) /*0x1002fe4c*/
{
if ( v139 == 1 ) /*0x1002fe51*/
{
*(this + 140 * a2 + 1573) = 2; /*0x1002fe53*/
}
else if ( v139 == 2 ) /*0x1002fe63*/
{
*(this + 140 * a2 + 1573) = 2; /*0x1002fe65*/
}
}
else if ( *(this + 140 * a2 + 1573) != 0 && *((_BYTE *)this + 560 * a2 + 6264) == 0 ) /*0x1002fe87*/
{
*(this + 140 * a2 + 1573) = 1; /*0x1002fe89*/
}
if ( *((_BYTE *)this + 560 * a2 + 6576) == 4 ) /*0x1002fe9f*/
{
if ( *((_BYTE *)this + 560 * a2 + 6669) == 1 ) /*0x10031406*/
{
*(this + 140 * a2 + 1596) = 0; /*0x1003140a*/
*(this + 140 * a2 + 1607) = 0; /*0x10031411*/
}
if ( v139 != 0 ) /*0x10031421*/
{
if ( v139 == 1 ) /*0x10031426*/
{
*(this + 140 * a2 + 1596) = 2; /*0x10031428*/
}
else if ( v139 == 2 ) /*0x10031438*/
{
*(this + 140 * a2 + 1596) = 2; /*0x1003143a*/
}
}
else if ( *(this + 140 * a2 + 1596) != 0 && *((_BYTE *)this + 560 * a2 + 6356) == 0 ) /*0x1003145c*/
{
*(this + 140 * a2 + 1596) = 1; /*0x1003145e*/
}
if ( *((_BYTE *)this + 560 * a2 + 6669) == 1 ) /*0x10031474*/
{
*(this + 140 * a2 + 1619) = 0; /*0x10031478*/
*(this + 140 * a2 + 1630) = 0; /*0x1003147f*/
}
if ( v139 != 0 ) /*0x1003148f*/
{
if ( v139 == 1 ) /*0x10031494*/
{
*(this + 140 * a2 + 1619) = 2; /*0x10031496*/
}
else if ( v139 == 2 ) /*0x100314a9*/
{
*(this + 140 * a2 + 1619) = 2; /*0x100314af*/
}
}
else if ( *(this + 140 * a2 + 1619) != 0 && *((_BYTE *)this + 560 * a2 + 6448) == 0 ) /*0x100314d8*/
{
*(this + 140 * a2 + 1619) = 1; /*0x100314de*/
}
}
else
{
*(this + 140 * a2 + 1596) = 0; /*0x1002fea7*/
*(this + 140 * a2 + 1619) = 0; /*0x1002feae*/
}
if ( *((_BYTE *)this + 560 * a2 + 6669) == 1 ) /*0x1002fec0*/
{
sub_10032EB8(a1: 0); /*0x100313e9*/
*((_BYTE *)this + 560 * a2 + 6669) = 0; /*0x100313ee*/
}
if ( v139 != 0 ) /*0x1002fecf*/
{
if ( v139 == 1 || v139 == 2 ) /*0x1002fee9*/
sub_10032EB8(a1: 2); /*0x1002fedf*/
}
else
{
sub_10032EB8(a1: 1); /*0x1002ff04*/
}
}
else
{
v139 = 0; /*0x1002fd56*/
}
if ( (v143 & 9) != 0 ) /*0x1002ff12*/
{
sub_10032310(a1: v141); /*0x1002ff22*/
v134[0] = 0; /*0x1002ff34*/
v134[1] = 0x1000000; /*0x1002ff3e*/
v134[2] = 50529026; /*0x1002ff45*/
v134[3] = 50529027; /*0x1002ff4c*/
v20 = *(this + 140 * a2 + 1647); /*0x1002ff5a*/
v21 = *(this + 140 * a2 + 1648); /*0x1002ff61*/
v138 = *(this + 140 * a2 + 1542); /*0x1002ff68*/
v22 = v138 + v20; /*0x1002ff6f*/
v136 = v21; /*0x1002ff73*/
if ( v22 < 0 ) /*0x1002ff86*/
v22 = 0; /*0x1002ff88*/
if ( v22 > 7 ) /*0x1002ff8d*/
v22 = 7; /*0x1002ff8f*/
v142 = v22; /*0x1002ff91*/
v23 = (v21 << v22) * (0xBB80000u / *(this + 6021)); /*0x1002ffa9*/
v135 = *(this + 140 * a2 + 1649); /*0x1002ffb3*/
v137 = v135 >> 31; /*0x1002ffbb*/
v24 = v142; /*0x1002ffcb*/
v25 = *((unsigned __int8 *)this + 560 * a2 + 6671); /*0x1002ffef*/
v26 = ((unsigned int)((v23 * (__int64)v135) >> 16) * (__int64)(int)*(this + 140 * a2 + 1651)) >> 16; /*0x1002fffd*/
v140 = v26; /*0x1002ffff*/
if ( v25 == 1 ) /*0x10030009*/
{
v26 = (__int64)((unsigned int)*(this + 140 * a2 + 1650) * (unsigned __int64)v26) >> 16; /*0x10030018*/
v140 = v26; /*0x1003001a*/
}
v27 = v136; /*0x10030021*/
*(this + 140 * a2 + 1660) = v26; /*0x10030028*/
v28 = *((unsigned __int8 *)this + 560 * a2 + 6173); /*0x1003002f*/
v136 = (unsigned __int8)(*((_BYTE *)v134 + ((v27 >> 6) & 0xF)) + 4 * v24); /*0x10030051*/
if ( v28 != 0 ) /*0x1003005a*/
{
v34 = v138 + *((unsigned __int8 *)this + 560 * a2 + 6191); /*0x10030238*/
v35 = *(this + 140 * a2 + 1548); /*0x1003023f*/
v138 = v35; /*0x10030248*/
if ( v34 < 0 ) /*0x1003025b*/
v34 = 0; /*0x1003025d*/
if ( v34 > 7 ) /*0x10030262*/
v34 = 7; /*0x10030264*/
v142 = v34; /*0x10030266*/
v137 = (__int64)((v35 << v34) * (0xBB80000u / *(this + 6021)) * __PAIR64__(v137, v135)) >> 16; /*0x100302a8*/
v142 = *((unsigned __int8 *)v134 + ((v138 >> 6) & 0xF)) + 4 * v34; /*0x100302ca*/
qmemcpy(v128, unk_100596C0, sizeof(v128)); /*0x100302e0*/
v131[0] = 0x4000; /*0x100302f6*/
v131[1] = 0x8000; /*0x10030300*/
v131[2] = 0x10000; /*0x10030307*/
v131[3] = 98304; /*0x1003030e*/
v131[4] = 0x20000; /*0x10030318*/
v131[5] = 163840; /*0x10030322*/
v131[6] = 196608; /*0x1003032c*/
v131[7] = 229376; /*0x10030336*/
v131[8] = 0x40000; /*0x10030340*/
v131[9] = 294912; /*0x1003034a*/
v131[10] = 327680; /*0x10030354*/
v131[11] = 46341; /*0x1003035e*/
v131[12] = 393216; /*0x10030368*/
v131[13] = 49086; /*0x10030372*/
v131[14] = 29196; /*0x1003037f*/
v131[15] = 491520; /*0x10030386*/
*(this + 140 * a2 + 1552) = v137; /*0x10030394*/
v36 = *((_BYTE *)this + 560 * a2 + 6188); /*0x1003039b*/
if ( v36 != 0 ) /*0x100303a5*/
{
v37 = v128[32 * (v36 & 3) + (v142 & 0x1F)]; /*0x100303ca*/
v38 = *(this + 6021) * HIWORD(v137); /*0x100303d5*/
if ( v38 < 0x10000 ) /*0x100303e2*/
v38 = 0x10000; /*0x100303e4*/
v138 = v38; /*0x100303e6*/
v39 = v36 & 0xC; /*0x100303ed*/
if ( v39 != 0 ) /*0x100303f0*/
{
if ( v39 == 4 ) /*0x100303f9*/
{
v137 = (__int64)((v38 - v37) * (unsigned __int64)v137) / v38; /*0x10030414*/
*(this + 140 * a2 + 1552) = v137; /*0x1003041b*/
}
else
{
if ( v39 == 8 ) /*0x1003042a*/
v137 = (__int64)((v38 + 2 * v37) * (unsigned __int64)v137) / v38; /*0x10030445*/
else
v137 = (__int64)((v38 - 2 * v37) * (unsigned __int64)v137) / v38; /*0x10030470*/
*(this + 140 * a2 + 1552) = v137; /*0x1003044c*/
}
}
else
{
v137 = (__int64)((v38 + v37) * (unsigned __int64)v137) / v38; /*0x10030497*/
*(this + 140 * a2 + 1552) = v137; /*0x1003049e*/
}
}
*(this + 140 * a2 + 1552) = (__int64)((unsigned int)v131[*((unsigned __int8 *)this + 560 * a2 + 6187)] /*0x100304c3*/
* (unsigned __int64)v137) >> 15;
}
else
{
qmemcpy(v129, unk_100596C0, sizeof(v129)); /*0x10030076*/
v132[0] = 0x4000; /*0x1003008c*/
v132[1] = 0x8000; /*0x10030096*/
v132[2] = 0x10000; /*0x1003009d*/
v132[3] = 98304; /*0x100300a4*/
v132[4] = 0x20000; /*0x100300ae*/
v132[5] = 163840; /*0x100300b8*/
v132[6] = 196608; /*0x100300c2*/
v132[7] = 229376; /*0x100300cc*/
v132[8] = 0x40000; /*0x100300d6*/
v132[9] = 294912; /*0x100300e0*/
v132[10] = 327680; /*0x100300ea*/
v132[11] = 46341; /*0x100300f4*/
v132[12] = 393216; /*0x100300fe*/
v132[13] = 49086; /*0x10030108*/
v132[14] = 29196; /*0x10030115*/
v132[15] = 491520; /*0x1003011c*/
LODWORD(v29) = v140; /*0x10030123*/
v30 = *((unsigned __int8 *)this + 560 * a2 + 6188); /*0x1003012a*/
*(this + 140 * a2 + 1552) = v140; /*0x10030132*/
if ( v30 != 0 ) /*0x1003013b*/
{
v31 = v129[32 * (v30 & 3) + (v136 & 0x1F)]; /*0x1003015e*/
v32 = *(this + 6021) * HIWORD(v140); /*0x1003016f*/
if ( v32 < 0x10000 ) /*0x1003017c*/
v32 = 0x10000; /*0x1003017e*/
v33 = v30 & 0xC; /*0x10030180*/
if ( v33 != 0 ) /*0x10030183*/
{
if ( v33 == 4 ) /*0x10030188*/
{
v29 = (__int64)((v32 - v31) * (unsigned __int64)v140) / v32; /*0x1003019c*/
*(this + 140 * a2 + 1552) = v29; /*0x100301a1*/
}
else
{
if ( v33 == 8 ) /*0x100301ad*/
v29 = (__int64)((v32 + 2 * v31) * (unsigned __int64)v140) / v32; /*0x100301c1*/
else
v29 = (__int64)((v32 - 2 * v31) * (unsigned __int64)v140) / v32; /*0x100301e3*/
*(this + 140 * a2 + 1552) = v29; /*0x100301c6*/
}
}
else
{
v29 = (__int64)((v32 + v31) * (unsigned __int64)v140) / v32; /*0x10030201*/
*(this + 140 * a2 + 1552) = v29; /*0x10030206*/
}
}
*(this + 140 * a2 + 1552) = (__int64)((unsigned int)v132[*((unsigned __int8 *)this + 560 * a2 + 6187)] /*0x10030224*/
* (unsigned __int64)(unsigned int)v29) >> 15;
}
if ( *((_BYTE *)this + 560 * a2 + 6265) != 0 ) /*0x100304d4*/
{
v40 = *(this + 140 * a2 + 1542) + *((unsigned __int8 *)this + 560 * a2 + 6283); /*0x10030505*/
v41 = *(this + 140 * a2 + 1571); /*0x1003050c*/
v138 = v41; /*0x10030513*/
if ( v40 < 0 ) /*0x10030523*/
v40 = 0; /*0x10030525*/
if ( v40 > 7 ) /*0x1003052f*/
v40 = 7; /*0x10030531*/
v137 = v40; /*0x10030533*/
v142 = ((v41 << v40) * (0xBB80000u / *(this + 6021)) * (__int64)(int)*(this + 140 * a2 + 1649)) >> 16; /*0x10030575*/
v137 = *((unsigned __int8 *)v134 + ((v138 >> 6) & 0xF)) + 4 * v40; /*0x10030597*/
qmemcpy(v130, unk_100596C0, sizeof(v130)); /*0x100305ad*/
v133[0] = 0x4000; /*0x100305c3*/
v133[1] = 0x8000; /*0x100305cd*/
v133[2] = 0x10000; /*0x100305d4*/
v133[3] = 98304; /*0x100305db*/
v133[4] = 0x20000; /*0x100305e5*/
v133[5] = 163840; /*0x100305ef*/
v133[6] = 196608; /*0x100305f9*/
v133[7] = 229376; /*0x10030603*/
v133[8] = 0x40000; /*0x1003060d*/
v133[9] = 294912; /*0x10030617*/
v133[10] = 327680; /*0x10030621*/
v133[11] = 46341; /*0x1003062b*/
v133[12] = 393216; /*0x10030635*/
v133[13] = 49086; /*0x1003063f*/
v133[14] = 29196; /*0x1003064c*/
v133[15] = 491520; /*0x10030653*/
*(this + 140 * a2 + 1575) = v142; /*0x10030661*/
v42 = *((_BYTE *)this + 560 * a2 + 6280); /*0x10030668*/
if ( v42 != 0 ) /*0x10030672*/
{
v43 = v130[32 * (v42 & 3) + (v137 & 0x1F)]; /*0x10030697*/
v44 = *(this + 6021) * HIWORD(v142); /*0x100306a6*/
if ( v44 < 0x10000 ) /*0x100306b3*/
v44 = 0x10000; /*0x100306b5*/
v138 = v44; /*0x100306b7*/
v45 = v42 & 0xC; /*0x100306be*/
if ( v45 != 0 ) /*0x100306c1*/
{
if ( v45 == 4 ) /*0x100306ca*/
{
v142 = (__int64)((v44 - v43) * (unsigned __int64)v142) / v44; /*0x100306e5*/
*(this + 140 * a2 + 1575) = v142; /*0x100306ec*/
}
else
{
if ( v45 == 8 ) /*0x100306fb*/
v142 = (__int64)((v44 + 2 * v43) * (unsigned __int64)v142) / v44; /*0x10030716*/
else
v142 = (__int64)((v44 - 2 * v43) * (unsigned __int64)v142) / v44; /*0x10030741*/
*(this + 140 * a2 + 1575) = v142; /*0x1003071d*/
}
}
else
{
v142 = (__int64)((v44 + v43) * (unsigned __int64)v142) / v44; /*0x10030768*/
*(this + 140 * a2 + 1575) = v142; /*0x1003076f*/
}
}
*(this + 140 * a2 + 1575) = (__int64)((unsigned int)v133[*((unsigned __int8 *)this + 560 * a2 + 6279)] /*0x10030794*/
* (unsigned __int64)v142) >> 15;
}
else
{
sub_10031630(a1: v141 + 116, a2: v140, a3: v136); /*0x100304f3*/
}
if ( *((_BYTE *)this + 560 * a2 + 6576) == 4 ) /*0x100307a6*/
{
v114 = *((unsigned __int8 *)this + 560 * a2 + 6357); /*0x10031220*/
v137 = v141 + 208; /*0x1003122e*/
if ( v114 != 0 ) /*0x10031237*/
{
v115 = *(this + 140 * a2 + 1542) + *((unsigned __int8 *)this + 560 * a2 + 6375); /*0x10031265*/
v116 = *(this + 140 * a2 + 1594); /*0x1003126c*/
v135 = v116; /*0x10031273*/
if ( v115 < 0 ) /*0x10031283*/
v115 = 0; /*0x10031285*/
if ( v115 > 7 ) /*0x1003128f*/
v115 = 7; /*0x10031291*/
v138 = v115; /*0x10031293*/
sub_10031630( /*0x100312f8*/
a1: v137,
a2: ((v116 << v115) * (0xBB80000u / *(this + 6021)) * (__int64)(int)*(this + 140 * a2 + 1649)) >> 16,
a3: *((_BYTE *)v134 + (((unsigned int)v135 >> 6) & 0xF)) + 4 * v115);
}
else
{
sub_10031630(a1: v137, a2: v140, a3: v136); /*0x10031253*/
}
if ( *((_BYTE *)this + 560 * a2 + 6449) != 0 ) /*0x10031307*/
{
v117 = *(this + 140 * a2 + 1542) + *((unsigned __int8 *)this + 560 * a2 + 6467); /*0x1003133b*/
v118 = *(this + 140 * a2 + 1617); /*0x10031342*/
v135 = v118; /*0x10031349*/
if ( v117 < 0 ) /*0x10031359*/
v117 = 0; /*0x1003135b*/
if ( v117 > 7 ) /*0x10031365*/
v117 = 7; /*0x10031367*/
v142 = v117; /*0x10031369*/
sub_10031630( /*0x100313d6*/
a1: v141 + 300,
a2: ((v118 << v117) * (0xBB80000u / *(this + 6021)) * (__int64)(int)*(this + 140 * a2 + 1649)) >> 16,
a3: *((_BYTE *)v134 + (((unsigned int)v135 >> 6) & 0xF)) + 4 * v117);
}
else
{
sub_10031630(a1: v141 + 300, a2: v140, a3: v136); /*0x10031329*/
}
}
}
if ( (v143 & 0x49) != 0 ) /*0x100307b5*/
{
v46 = *(this + 140 * a2 + 1549); /*0x100307bb*/
if ( *((_BYTE *)this + 560 * a2 + 6175) == 0 ) /*0x100307cc*/
v46 >>= 2; /*0x100307ce*/
v47 = *((unsigned __int8 *)this + 560 * a2 + 6176); /*0x100307d1*/
if ( *((_BYTE *)this + 560 * a2 + 6176) != 0 ) /*0x100307de*/
{
if ( v47 == 31 ) /*0x100307e7*/
{
v48 = 63; /*0x100307e9*/
}
else
{
v48 = (unsigned __int8)(2 * v47); /*0x100307f2*/
if ( v48 != 0 ) /*0x100307f7*/
v48 = (unsigned __int8)(v46 + v48); /*0x100307fb*/
if ( v48 > 63 ) /*0x10030801*/
v48 = 63; /*0x10030803*/
}
}
else
{
v48 = 0; /*0x100307e0*/
}
*(this + 140 * a2 + 1557) = *(_DWORD *)(*(this + 6022) + 4 * v48); /*0x10030811*/
v49 = *((unsigned __int8 *)this + 560 * a2 + 6177); /*0x10030818*/
if ( *((_BYTE *)this + 560 * a2 + 6177) != 0 ) /*0x10030822*/
{
if ( v49 == 31 ) /*0x1003082b*/
{
v50 = 63; /*0x1003082d*/
}
else
{
v50 = (unsigned __int8)(2 * v49); /*0x10030836*/
if ( v50 != 0 ) /*0x1003083b*/
v50 = (unsigned __int8)(v46 + v50); /*0x1003083f*/
if ( v50 > 63 ) /*0x10030845*/
v50 = 63; /*0x10030847*/
}
}
else
{
v50 = 0; /*0x10030824*/
}
*(this + 140 * a2 + 1558) = *(_DWORD *)(*(this + 6023) + 4 * v50); /*0x10030855*/
v51 = *((unsigned __int8 *)this + 560 * a2 + 6178); /*0x1003085c*/
if ( *((_BYTE *)this + 560 * a2 + 6178) != 0 ) /*0x10030866*/
{
if ( v51 == 31 ) /*0x1003086f*/
{
v52 = 63; /*0x10030871*/
}
else
{
v52 = (unsigned __int8)(2 * v51); /*0x1003087a*/
if ( v52 != 0 ) /*0x1003087f*/
v52 = (unsigned __int8)(v46 + v52); /*0x10030883*/
if ( v52 > 63 ) /*0x10030889*/
v52 = 63; /*0x1003088b*/
}
}
else
{
v52 = 0; /*0x10030868*/
}
*(this + 140 * a2 + 1559) = *(_DWORD *)(*(this + 6023) + 4 * v52); /*0x10030899*/
v53 = *((unsigned __int8 *)this + 560 * a2 + 6179); /*0x100308a0*/
if ( *((_BYTE *)this + 560 * a2 + 6179) != 0 ) /*0x100308aa*/
{
if ( v53 == 31 ) /*0x100308b3*/
{
v54 = 63; /*0x100308b5*/
}
else
{
v54 = (unsigned __int8)(2 * v53); /*0x100308be*/
if ( v54 != 0 ) /*0x100308c3*/
v54 = (unsigned __int8)(v54 + v46); /*0x100308c7*/
if ( v54 > 63 ) /*0x100308cd*/
v54 = 63; /*0x100308cf*/
}
}
else
{
v54 = 0; /*0x100308ac*/
}
v55 = *(this + 140 * a2 + 1572); /*0x100308dd*/
v56 = *((unsigned __int8 *)this + 560 * a2 + 6267); /*0x100308e4*/
*(this + 140 * a2 + 1560) = *(_DWORD *)(*(this + 6023) + 4 * v54); /*0x100308ee*/
if ( v56 == 0 ) /*0x100308f5*/
v55 >>= 2; /*0x100308f7*/
v57 = *((unsigned __int8 *)this + 560 * a2 + 6268); /*0x100308fa*/
if ( *((_BYTE *)this + 560 * a2 + 6268) != 0 ) /*0x10030907*/
{
if ( v57 == 31 ) /*0x10030910*/
{
v58 = 63; /*0x10030912*/
}
else
{
v58 = (unsigned __int8)(2 * v57); /*0x1003091b*/
if ( v58 != 0 ) /*0x10030920*/
v58 = (unsigned __int8)(v55 + v58); /*0x10030924*/
if ( v58 > 63 ) /*0x1003092a*/
v58 = 63; /*0x1003092c*/
}
}
else
{
v58 = 0; /*0x10030909*/
}
*(this + 140 * a2 + 1580) = *(_DWORD *)(*(this + 6022) + 4 * v58); /*0x1003093a*/
v59 = *((unsigned __int8 *)this + 560 * a2 + 6269); /*0x10030941*/
if ( *((_BYTE *)this + 560 * a2 + 6269) != 0 ) /*0x1003094b*/
{
if ( v59 == 31 ) /*0x10030954*/
{
v60 = 63; /*0x10030956*/
}
else
{
v60 = (unsigned __int8)(2 * v59); /*0x1003095f*/
if ( v60 != 0 ) /*0x10030964*/
v60 = (unsigned __int8)(v55 + v60); /*0x10030968*/
if ( v60 > 63 ) /*0x1003096e*/
v60 = 63; /*0x10030970*/
}
}
else
{
v60 = 0; /*0x1003094d*/
}
*(this + 140 * a2 + 1581) = *(_DWORD *)(*(this + 6023) + 4 * v60); /*0x1003097e*/
v61 = *((unsigned __int8 *)this + 560 * a2 + 6270); /*0x10030985*/
if ( *((_BYTE *)this + 560 * a2 + 6270) != 0 ) /*0x1003098f*/
{
if ( v61 == 31 ) /*0x10030998*/
{
v62 = 63; /*0x1003099a*/
}
else
{
v62 = (unsigned __int8)(2 * v61); /*0x100309a3*/
if ( v62 != 0 ) /*0x100309a8*/
v62 = (unsigned __int8)(v55 + v62); /*0x100309ac*/
if ( v62 > 63 ) /*0x100309b2*/
v62 = 63; /*0x100309b4*/
}
}
else
{
v62 = 0; /*0x10030991*/
}
*(this + 140 * a2 + 1582) = *(_DWORD *)(*(this + 6023) + 4 * v62); /*0x100309c2*/
v63 = *((unsigned __int8 *)this + 560 * a2 + 6271); /*0x100309c9*/
if ( *((_BYTE *)this + 560 * a2 + 6271) != 0 ) /*0x100309d3*/
{
if ( v63 == 31 ) /*0x100309dc*/
{
v64 = 63; /*0x100309de*/
}
else
{
v64 = (unsigned __int8)(2 * v63); /*0x100309e7*/
if ( v64 != 0 ) /*0x100309ec*/
v64 = (unsigned __int8)(v64 + v55); /*0x100309f0*/
if ( v64 > 63 ) /*0x100309f6*/
v64 = 63; /*0x100309f8*/
}
}
else
{
v64 = 0; /*0x100309d5*/
}
v65 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030a06*/
*(this + 140 * a2 + 1583) = *(_DWORD *)(*(this + 6023) + 4 * v64); /*0x10030a0e*/
if ( v65 == 4 ) /*0x10030a18*/
{
v95 = *(this + 140 * a2 + 1595); /*0x10030fc2*/
if ( *((_BYTE *)this + 560 * a2 + 6359) == 0 ) /*0x10030fd3*/
v95 >>= 2; /*0x10030fd5*/
v96 = *((unsigned __int8 *)this + 560 * a2 + 6360); /*0x10030fd8*/
if ( *((_BYTE *)this + 560 * a2 + 6360) != 0 ) /*0x10030fe5*/
{
if ( v96 == 31 ) /*0x10030fee*/
{
v97 = 63; /*0x10030ff0*/
}
else
{
v97 = (unsigned __int8)(2 * v96); /*0x10030ff9*/
if ( v97 != 0 ) /*0x10030ffe*/
v97 = (unsigned __int8)(v95 + v97); /*0x10031002*/
if ( v97 > 63 ) /*0x10031008*/
v97 = 63; /*0x1003100a*/
}
}
else
{
v97 = 0; /*0x10030fe7*/
}
*(this + 140 * a2 + 1603) = *(_DWORD *)(*(this + 6022) + 4 * v97); /*0x10031018*/
v98 = *((unsigned __int8 *)this + 560 * a2 + 6361); /*0x1003101f*/
if ( *((_BYTE *)this + 560 * a2 + 6361) != 0 ) /*0x10031029*/
{
if ( v98 == 31 ) /*0x10031032*/
{
v99 = 63; /*0x10031034*/
}
else
{
v99 = (unsigned __int8)(2 * v98); /*0x1003103d*/
if ( v99 != 0 ) /*0x10031042*/
v99 = (unsigned __int8)(v95 + v99); /*0x10031046*/
if ( v99 > 63 ) /*0x1003104c*/
v99 = 63; /*0x1003104e*/
}
}
else
{
v99 = 0; /*0x1003102b*/
}
*(this + 140 * a2 + 1604) = *(_DWORD *)(*(this + 6023) + 4 * v99); /*0x1003105c*/
v100 = *((unsigned __int8 *)this + 560 * a2 + 6362); /*0x10031063*/
if ( *((_BYTE *)this + 560 * a2 + 6362) != 0 ) /*0x1003106d*/
{
if ( v100 == 31 ) /*0x10031076*/
{
v101 = 63; /*0x10031078*/
}
else
{
v101 = (unsigned __int8)(2 * v100); /*0x10031081*/
if ( v101 != 0 ) /*0x10031086*/
v101 = (unsigned __int8)(v95 + v101); /*0x1003108a*/
if ( v101 > 63 ) /*0x10031090*/
v101 = 63; /*0x10031092*/
}
}
else
{
v101 = 0; /*0x1003106f*/
}
*(this + 140 * a2 + 1605) = *(_DWORD *)(*(this + 6023) + 4 * v101); /*0x100310a0*/
v102 = *((unsigned __int8 *)this + 560 * a2 + 6363); /*0x100310a7*/
if ( *((_BYTE *)this + 560 * a2 + 6363) != 0 ) /*0x100310b1*/
{
if ( v102 == 31 ) /*0x100310ba*/
{
v103 = 63; /*0x100310bc*/
}
else
{
v103 = (unsigned __int8)(2 * v102); /*0x100310c5*/
if ( v103 != 0 ) /*0x100310ca*/
v103 = (unsigned __int8)(v103 + v95); /*0x100310ce*/
if ( v103 > 63 ) /*0x100310d4*/
v103 = 63; /*0x100310d6*/
}
}
else
{
v103 = 0; /*0x100310b3*/
}
v104 = *(this + 140 * a2 + 1618); /*0x100310e4*/
v105 = *((unsigned __int8 *)this + 560 * a2 + 6451); /*0x100310eb*/
*(this + 140 * a2 + 1606) = *(_DWORD *)(*(this + 6023) + 4 * v103); /*0x100310f5*/
if ( v105 == 0 ) /*0x100310fc*/
v104 >>= 2; /*0x100310fe*/
v106 = *((unsigned __int8 *)this + 560 * a2 + 6452); /*0x10031101*/
if ( *((_BYTE *)this + 560 * a2 + 6452) != 0 ) /*0x1003110e*/
{
if ( v106 == 31 ) /*0x10031117*/
{
v107 = 63; /*0x10031119*/
}
else
{
v107 = (unsigned __int8)(2 * v106); /*0x10031122*/
if ( v107 != 0 ) /*0x10031127*/
v107 = (unsigned __int8)(v104 + v107); /*0x1003112b*/
if ( v107 > 63 ) /*0x10031131*/
v107 = 63; /*0x10031133*/
}
}
else
{
v107 = 0; /*0x10031110*/
}
*(this + 140 * a2 + 1626) = *(_DWORD *)(*(this + 6022) + 4 * v107); /*0x10031141*/
v108 = *((unsigned __int8 *)this + 560 * a2 + 6453); /*0x10031148*/
if ( *((_BYTE *)this + 560 * a2 + 6453) != 0 ) /*0x10031152*/
{
if ( v108 == 31 ) /*0x1003115b*/
{
v109 = 63; /*0x1003115d*/
}
else
{
v109 = (unsigned __int8)(2 * v108); /*0x10031166*/
if ( v109 != 0 ) /*0x1003116b*/
v109 = (unsigned __int8)(v104 + v109); /*0x1003116f*/
if ( v109 > 63 ) /*0x10031175*/
v109 = 63; /*0x10031177*/
}
}
else
{
v109 = 0; /*0x10031154*/
}
*(this + 140 * a2 + 1627) = *(_DWORD *)(*(this + 6023) + 4 * v109); /*0x10031185*/
v110 = *((unsigned __int8 *)this + 560 * a2 + 6454); /*0x1003118c*/
if ( *((_BYTE *)this + 560 * a2 + 6454) != 0 ) /*0x10031196*/
{
if ( v110 == 31 ) /*0x1003119f*/
{
v111 = 63; /*0x100311a1*/
}
else
{
v111 = (unsigned __int8)(2 * v110); /*0x100311aa*/
if ( v111 != 0 ) /*0x100311af*/
v111 = (unsigned __int8)(v104 + v111); /*0x100311b3*/
if ( v111 > 63 ) /*0x100311b9*/
v111 = 63; /*0x100311bb*/
}
}
else
{
v111 = 0; /*0x10031198*/
}
*(this + 140 * a2 + 1628) = *(_DWORD *)(*(this + 6023) + 4 * v111); /*0x100311c9*/
v112 = *((unsigned __int8 *)this + 560 * a2 + 6455); /*0x100311d0*/
if ( *((_BYTE *)this + 560 * a2 + 6455) != 0 ) /*0x100311da*/
{
if ( v112 == 31 ) /*0x100311e3*/
{
v113 = 63; /*0x100311e5*/
}
else
{
v113 = (unsigned __int8)(2 * v112); /*0x100311ee*/
if ( v113 != 0 ) /*0x100311f3*/
v113 = (unsigned __int8)(v113 + v104); /*0x100311f7*/
if ( v113 > 63 ) /*0x100311fd*/
v113 = 63; /*0x100311ff*/
}
}
else
{
v113 = 0; /*0x100311dc*/
}
*(this + 140 * a2 + 1629) = *(_DWORD *)(*(this + 6023) + 4 * v113); /*0x1003120d*/
}
}
if ( (v143 & 0x11) != 0 ) /*0x10030a27*/
{
v67 = *((unsigned __int8 *)this + 560 * a2 + 6609); /*0x10030a3e*/
v68 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x7F; /*0x10030a48*/
v69 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x80; /*0x10030a4b*/
if ( v68 != 0 ) /*0x10030a53*/
{
v70 = *((_BYTE *)this + 560 * a2 + 6185); /*0x10030a67*/
*((_BYTE *)this + 560 * a2 + 6252) = *((_BYTE *)this + 560 * a2 + 6186); /*0x10030a72*/
v71 = (unsigned __int8)(v70 * v68); /*0x10030a79*/
if ( v69 != 0 ) /*0x10030a7e*/
{
if ( v71 > 31 ) /*0x10030a9d*/
LOBYTE(v71) = 31; /*0x10030a9f*/
*((_BYTE *)this + 560 * a2 + 6253) = v71; /*0x10030aa1*/
}
else
{
if ( v71 > 8 ) /*0x10030a88*/
LOBYTE(v71) = 8; /*0x10030a8a*/
*((_BYTE *)this + 560 * a2 + 6253) = v71; /*0x10030a8c*/
}
}
else
{
*((_BYTE *)this + 560 * a2 + 6252) = 0; /*0x10030a55*/
}
if ( v67 != 0 ) /*0x10030aaa*/
{
v72 = (unsigned __int8)(*((_BYTE *)this + 560 * a2 + 6183) + v67); /*0x10030ac0*/
if ( v72 > 4 ) /*0x10030acb*/
LOBYTE(v72) = 4; /*0x10030acd*/
*((_BYTE *)this + 560 * a2 + 6254) = v72; /*0x10030acf*/
}
else
{
*((_BYTE *)this + 560 * a2 + 6254) = 1; /*0x10030aac*/
}
v73 = *((unsigned __int8 *)this + 560 * a2 + 6609); /*0x10030ade*/
v74 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x7F; /*0x10030ae8*/
v75 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x80; /*0x10030aeb*/
if ( v74 != 0 ) /*0x10030af3*/
{
v76 = *((_BYTE *)this + 560 * a2 + 6277); /*0x10030b07*/
*((_BYTE *)this + 560 * a2 + 6344) = *((_BYTE *)this + 560 * a2 + 6278); /*0x10030b12*/
v77 = (unsigned __int8)(v76 * v74); /*0x10030b19*/
if ( v75 != 0 ) /*0x10030b1e*/
{
if ( v77 > 31 ) /*0x10030b3d*/
LOBYTE(v77) = 31; /*0x10030b3f*/
*((_BYTE *)this + 560 * a2 + 6345) = v77; /*0x10030b41*/
}
else
{
if ( v77 > 8 ) /*0x10030b28*/
LOBYTE(v77) = 8; /*0x10030b2a*/
*((_BYTE *)this + 560 * a2 + 6345) = v77; /*0x10030b2c*/
}
}
else
{
*((_BYTE *)this + 560 * a2 + 6344) = 0; /*0x10030af5*/
}
if ( v73 != 0 ) /*0x10030b4a*/
{
v78 = (unsigned __int8)(*((_BYTE *)this + 560 * a2 + 6275) + v73); /*0x10030b60*/
if ( v78 > 4 ) /*0x10030b6b*/
LOBYTE(v78) = 4; /*0x10030b6d*/
*((_BYTE *)this + 560 * a2 + 6346) = v78; /*0x10030b6f*/
}
else
{
*((_BYTE *)this + 560 * a2 + 6346) = 1; /*0x10030b4c*/
}
v66 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030b76*/
if ( v66 == 4 ) /*0x10030b81*/
{
v83 = *((unsigned __int8 *)this + 560 * a2 + 6609); /*0x10030e72*/
v84 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x7F; /*0x10030e7c*/
v85 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x80; /*0x10030e7f*/
if ( v84 != 0 ) /*0x10030e87*/
{
v86 = *((_BYTE *)this + 560 * a2 + 6369); /*0x10030e9b*/
*((_BYTE *)this + 560 * a2 + 6436) = *((_BYTE *)this + 560 * a2 + 6370); /*0x10030ea6*/
v87 = (unsigned __int8)(v86 * v84); /*0x10030ead*/
if ( v85 != 0 ) /*0x10030eb2*/
{
if ( v87 > 31 ) /*0x10030ed1*/
LOBYTE(v87) = 31; /*0x10030ed3*/
*((_BYTE *)this + 560 * a2 + 6437) = v87; /*0x10030ed5*/
}
else
{
if ( v87 > 8 ) /*0x10030ebc*/
LOBYTE(v87) = 8; /*0x10030ebe*/
*((_BYTE *)this + 560 * a2 + 6437) = v87; /*0x10030ec0*/
}
}
else
{
*((_BYTE *)this + 560 * a2 + 6436) = 0; /*0x10030e89*/
}
if ( v83 != 0 ) /*0x10030ede*/
{
v88 = (unsigned __int8)(*((_BYTE *)this + 560 * a2 + 6367) + v83); /*0x10030ef4*/
if ( v88 > 4 ) /*0x10030eff*/
LOBYTE(v88) = 4; /*0x10030f01*/
*((_BYTE *)this + 560 * a2 + 6438) = v88; /*0x10030f03*/
}
else
{
*((_BYTE *)this + 560 * a2 + 6438) = 1; /*0x10030ee0*/
}
v89 = *((unsigned __int8 *)this + 560 * a2 + 6609); /*0x10030f12*/
v90 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x7F; /*0x10030f1c*/
v91 = *(_BYTE *)(this + 140 * a2 + 1652) & 0x80; /*0x10030f1f*/
if ( v90 != 0 ) /*0x10030f27*/
{
v92 = *((_BYTE *)this + 560 * a2 + 6461); /*0x10030f3b*/
*((_BYTE *)this + 560 * a2 + 6528) = *((_BYTE *)this + 560 * a2 + 6462); /*0x10030f46*/
v93 = (unsigned __int8)(v92 * v90); /*0x10030f4d*/
if ( v91 != 0 ) /*0x10030f52*/
{
if ( v93 > 31 ) /*0x10030f71*/
LOBYTE(v93) = 31; /*0x10030f73*/
*((_BYTE *)this + 560 * a2 + 6529) = v93; /*0x10030f75*/
}
else
{
if ( v93 > 8 ) /*0x10030f5c*/
LOBYTE(v93) = 8; /*0x10030f5e*/
*((_BYTE *)this + 560 * a2 + 6529) = v93; /*0x10030f60*/
}
}
else
{
*((_BYTE *)this + 560 * a2 + 6528) = 0; /*0x10030f29*/
}
if ( v89 != 0 ) /*0x10030f7e*/
{
v66 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030f9d*/
v94 = (unsigned __int8)(*((_BYTE *)this + 560 * a2 + 6459) + v89); /*0x10030fa7*/
if ( v94 > 4 ) /*0x10030fb2*/
LOBYTE(v94) = 4; /*0x10030fb4*/
*((_BYTE *)this + 560 * a2 + 6530) = v94; /*0x10030fb6*/
}
else
{
v66 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030f80*/
*((_BYTE *)this + 560 * a2 + 6530) = 1; /*0x10030f88*/
}
}
}
else
{
v66 = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030a29*/
}
if ( v139 == 2 ) /*0x10030b91*/
result = 4; /*0x10030e60*/
else
result = 0; /*0x10030b97*/
*(this + 140 * a2 + 1538) = result; /*0x10030b99*/
if ( v66 > 0 )
{
v80 = *((unsigned __int8 *)this + 560 * a2 + 6252); /*0x10030bc8*/
v81 = *(this + 140 * a2 + 1662) >> 20; /*0x10030bd2*/
*(this + 140 * a2 + 1662) += a3 * *(_DWORD *)(*(this + 6024) + 4 * *((unsigned __int8 *)this + 560 * a2 + 6163)); /*0x10030bd7*/
if ( v80 != 0 && *((_BYTE *)this + 560 * a2 + 6253) != 0 ) /*0x10030bec*/
*(this + 140 * a2 + 1565) = (__int64)((unsigned int)dword_10059900[4096 /*0x10030c1d*/
* ((*((_BYTE *)this + 560 * a2 + 6253) - 1) & 0x1F)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1552)) >> 20;
else
*(this + 140 * a2 + 1565) = *(this + 140 * a2 + 1552); /*0x10030bf5*/
*(this + 140 * a2 + 1564) = *((_BYTE *)this + 560 * a2 + 6184) != 0 && *((_BYTE *)this + 560 * a2 + 6254) != 0
? (__int64)((unsigned int)dword_100D1A00[4096
* *((unsigned __int8 *)this + 560 * a2 + 6254)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1556)) >> 15
: *(this + 140 * a2 + 1556);
*(this + 140 * a2 + 1588) = *((_BYTE *)this + 560 * a2 + 6344) != 0 && *((_BYTE *)this + 560 * a2 + 6345) != 0
? (__int64)((unsigned int)dword_10059900[4096
* ((*((_BYTE *)this + 560 * a2 + 6345) - 1) & 0x1F)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1575)) >> 20
: *(this + 140 * a2 + 1575);
*(this + 140 * a2 + 1587) = *((_BYTE *)this + 560 * a2 + 6276) != 0 && *((_BYTE *)this + 560 * a2 + 6346) != 0
? (__int64)((unsigned int)dword_100D1A00[4096
* *((unsigned __int8 *)this + 560 * a2 + 6346)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1579)) >> 15
: *(this + 140 * a2 + 1579);
result = *((unsigned __int8 *)this + 560 * a2 + 6576); /*0x10030d02*/
if ( result == 4 ) /*0x10030d0d*/
{
if ( *((_BYTE *)this + 560 * a2 + 6436) != 0 && *((_BYTE *)this + 560 * a2 + 6437) != 0 ) /*0x10030d32*/
*(this + 140 * a2 + 1611) = (__int64)((unsigned int)dword_10059900[4096 /*0x10030d63*/
* ((*((_BYTE *)this + 560 * a2 + 6437) - 1)
& 0x1F)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1598)) >> 20;
else
*(this + 140 * a2 + 1611) = *(this + 140 * a2 + 1598); /*0x10030d3b*/
if ( *((_BYTE *)this + 560 * a2 + 6368) != 0 && *((_BYTE *)this + 560 * a2 + 6438) != 0 ) /*0x10030d80*/
*(this + 140 * a2 + 1610) = (__int64)((unsigned int)dword_100D1A00[4096 /*0x10030dab*/
* *((unsigned __int8 *)this + 560 * a2 + 6438)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1602)) >> 15;
else
*(this + 140 * a2 + 1610) = *(this + 140 * a2 + 1602); /*0x10030d89*/
if ( *((_BYTE *)this + 560 * a2 + 6528) != 0 && *((_BYTE *)this + 560 * a2 + 6529) != 0 ) /*0x10030dc8*/
*(this + 140 * a2 + 1634) = (__int64)((unsigned int)dword_10059900[4096 /*0x10030df9*/
* ((*((_BYTE *)this + 560 * a2 + 6529) - 1)
& 0x1F)
+ v81]
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1621)) >> 20;
else
*(this + 140 * a2 + 1634) = *(this + 140 * a2 + 1621); /*0x10030dd1*/
if ( *((_BYTE *)this + 560 * a2 + 6460) != 0 && *((_BYTE *)this + 560 * a2 + 6530) != 0 ) /*0x10030e16*/
{
v82 = (unsigned int)dword_100D1A00[4096 * *((unsigned __int8 *)this + 560 * a2 + 6530) + v81] /*0x10030e3d*/
* (unsigned __int64)(unsigned int)*(this + 140 * a2 + 1625);
result = (unsigned int)v82 >> 15; /*0x10030e44*/
*(this + 140 * a2 + 1633) = result | (HIDWORD(v82) << 17); /*0x10030e4c*/
}
else
{
result = *(this + 140 * a2 + 1625); /*0x10030e18*/
*(this + 140 * a2 + 1633) = result; /*0x10030e1f*/
}
}
}
return result; /*0x10030d0f*/
}
