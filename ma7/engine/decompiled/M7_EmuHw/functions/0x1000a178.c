// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A178
// address: 0x1000a178
// end: 0x1000b62d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000A178(int this, unsigned int a2, _DWORD *a3)
{
int v3; // ebp
int v4; // esi
unsigned int result; // eax
unsigned int v6; // ebx
unsigned int v7; // esi
BOOL v8; // edx
int v9; // esi
int v10; // eax
unsigned int v11; // esi
BOOL v12; // edx
int v13; // eax
unsigned int v14; // esi
BOOL v15; // edx
int v16; // esi
int v17; // eax
unsigned int v18; // esi
BOOL v19; // edx
int v20; // eax
int v21; // esi
int v22; // edi
unsigned int v23; // edx
BOOL v24; // esi
BOOL v25; // eax
BOOL v26; // eax
BOOL v27; // eax
unsigned __int8 v28; // al
int v29; // esi
int v30; // eax
BOOL v31; // eax
int v32; // eax
BOOL v33; // esi
int v34; // esi
int v35; // esi
BOOL v36; // esi
int v37; // edx
int v38; // edx
int v39; // edx
int *v40; // eax
int v41; // eax
int v42; // ecx
unsigned int v43; // ecx
unsigned int v44; // esi
int v45; // edi
int v46; // eax
char v47; // cl
int v48; // edx
int v49; // eax
int v50; // eax
char v51; // cl
char v52; // dl
int v53; // esi
int v54; // eax
int v55; // eax
char v56; // cl
char v57; // dl
int v58; // esi
int v59; // eax
int v60; // eax
char v61; // cl
char v62; // dl
int v63; // esi
int v64; // eax
int v65; // eax
char v66; // cl
char v67; // dl
int v68; // esi
int v69; // eax
int v70; // eax
char v71; // cl
char v72; // dl
int v73; // esi
int v74; // eax
int v75; // eax
char v76; // cl
char v77; // dl
int v78; // esi
int v79; // eax
int v80; // eax
unsigned int v81; // edx
char v82; // cl
char v83; // si
int v84; // edi
int v85; // eax
int v86; // eax
unsigned int v87; // edi
unsigned int i; // esi
int v89; // eax
int v90; // esi
unsigned int ii; // edi
__int64 v92; // rax
int v93; // eax
int v94; // edx
unsigned int k; // eax
int v96; // edx
unsigned int m; // eax
int v98; // edx
unsigned int j; // eax
int v100; // esi
int v101; // ebp
unsigned int v102; // edi
unsigned int v103; // ecx
int v104; // esi
int v105; // edi
unsigned int v106; // ebx
int v107; // eax
__int64 v108; // rax
unsigned int v109; // eax
int v110; // edx
unsigned int n; // eax
int *v112; // eax
int v113; // ebx
int v114; // eax
int v115; // ecx
unsigned int v116; // ecx
int v117; // eax
unsigned int v118; // ecx
unsigned int v119; // eax
int v120; // ecx
int v121; // edx
int v122; // edx
char v123; // cl
int v124; // ecx
int v125; // edx
int v126; // edx
char v127; // cl
int v128; // ecx
int v129; // edx
int v130; // edx
char v131; // cl
int v132; // ecx
int v133; // edx
int v134; // edx
char v135; // cl
int v136; // ecx
int v137; // edx
int v138; // edx
char v139; // cl
int v140; // ecx
int v141; // edx
int v142; // edx
char v143; // cl
int v144; // ecx
int v145; // edx
int v146; // edx
char v147; // cl
int v148; // edx
int v149; // eax
_DWORD v150[31]; // [esp+0h] [ebp-16Ch]
int v151; // [esp+7Ch] [ebp-F0h]
_DWORD v152[32]; // [esp+80h] [ebp-ECh]
_DWORD v153[4]; // [esp+100h] [ebp-6Ch] BYREF
int v154; // [esp+110h] [ebp-5Ch]
int v155; // [esp+114h] [ebp-58h]
int v156; // [esp+118h] [ebp-54h]
int v157; // [esp+11Ch] [ebp-50h]
_DWORD v158[3]; // [esp+120h] [ebp-4Ch] BYREF
int v159; // [esp+12Ch] [ebp-40h]
int v160; // [esp+130h] [ebp-3Ch]
int v161; // [esp+134h] [ebp-38h]
int v162; // [esp+138h] [ebp-34h]
int v163; // [esp+13Ch] [ebp-30h]
unsigned int v164; // [esp+140h] [ebp-2Ch]
unsigned int v165; // [esp+144h] [ebp-28h]
int v166; // [esp+148h] [ebp-24h]
unsigned int v167; // [esp+14Ch] [ebp-20h]
int v168; // [esp+150h] [ebp-1Ch]
unsigned int v169; // [esp+154h] [ebp-18h]
int v170; // [esp+158h] [ebp-14h]

v3 = this; /*0x1000a182*/
v4 = this + 6148; /*0x1000a18b*/
if ( *(_BYTE *)(this + 6346) == 1 ) /*0x1000a19b*/
{
result = *(unsigned __int8 *)(this + 6372); /*0x1000b14d*/
if ( result == 1 ) /*0x1000b157*/
{
v150[0] = &unk_100476C0; /*0x1000b167*/
v150[1] = &unk_10047EC0; /*0x1000b16d*/
v150[2] = &unk_100486C0; /*0x1000b171*/
v150[3] = &unk_10048EC0; /*0x1000b178*/
v150[4] = &unk_100496C0; /*0x1000b17f*/
v150[5] = &unk_10049EC0; /*0x1000b186*/
v150[6] = &unk_1004A6C0; /*0x1000b18d*/
v150[7] = &unk_1004AEC0; /*0x1000b194*/
v150[8] = &unk_1004B6C0; /*0x1000b19b*/
v150[9] = &unk_1004BEC0; /*0x1000b1a2*/
v150[10] = &unk_1004C6C0; /*0x1000b1a9*/
v150[11] = &unk_1004CEC0; /*0x1000b1b0*/
v150[12] = &unk_1004D6C0; /*0x1000b1b7*/
v150[13] = &unk_1004DEC0; /*0x1000b1be*/
v150[14] = &unk_1004E6C0; /*0x1000b1c5*/
v150[16] = &unk_1004EEC0; /*0x1000b1d3*/
v150[17] = &unk_1004F6C0; /*0x1000b1da*/
v150[18] = &unk_1004FEC0; /*0x1000b1e1*/
v150[19] = &unk_100506C0; /*0x1000b1e8*/
v150[20] = &unk_10050EC0; /*0x1000b1ef*/
v150[21] = &unk_100516C0; /*0x1000b1f6*/
v150[22] = &unk_10051EC0; /*0x1000b1fd*/
v150[24] = &unk_100526C0; /*0x1000b20b*/
v150[25] = &unk_10052EC0; /*0x1000b212*/
v150[26] = &unk_100536C0; /*0x1000b219*/
v150[27] = &unk_10053EC0; /*0x1000b220*/
v150[28] = &unk_100546C0; /*0x1000b227*/
v150[29] = &unk_10054EC0; /*0x1000b22e*/
v150[30] = &unk_100556C0; /*0x1000b238*/
v151 = 0; /*0x1000b23c*/
v150[15] = this; /*0x1000b240*/
v150[23] = this + 2048; /*0x1000b24a*/
v112 = *(int **)(this + 6532); /*0x1000b24e*/
v151 = this + 4096; /*0x1000b25a*/
*(_BYTE *)(this + 6362) = *(_BYTE *)(this + 6345); /*0x1000b265*/
v113 = *(unsigned __int8 *)(this + 6346); /*0x1000b26b*/
*(_BYTE *)(this + 6372) = v113; /*0x1000b272*/
if ( v113 != 0 ) /*0x1000b27a*/
v114 = *v112; /*0x1000b284*/
else
v114 = v112[44]; /*0x1000b27c*/
v115 = *(_DWORD *)(this + 6364); /*0x1000b286*/
*(_DWORD *)(v3 + 6376) = v114; /*0x1000b28c*/
v116 = (__int64)(*(unsigned int *)(v3 + 6392) /*0x1000b2c3*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(v3 + 6368) << v115)) >> 20)) >> 16;
if ( *(_BYTE *)(v3 + 6341) == 0 ) /*0x1000b2ce*/
{
v116 = (__int64)(*(unsigned int *)(v3 + 6384) * (unsigned __int64)v116) >> 16; /*0x1000b2e0*/
if ( *(_BYTE *)(v3 + 6342) == 1 ) /*0x1000b2ec*/
v116 = (__int64)(v116 * (unsigned __int64)*(unsigned int *)(v3 + 6388)) >> 16; /*0x1000b2fe*/
}
if ( v116 == 0 ) /*0x1000b302*/
v116 = 1; /*0x1000b304*/
v167 = *(_DWORD *)(v3 + 6520); /*0x1000b30f*/
v117 = v167 / v116; /*0x1000b318*/
v118 = v167; /*0x1000b31c*/
*(_DWORD *)(v3 + 6404) = v117; /*0x1000b323*/
v119 = 0xBB80000 / v118; /*0x1000b32e*/
*(_DWORD *)(v3 + 6216) = 0xBB80000 / v118 * (*(_DWORD *)(v3 + 6180) << *(_BYTE *)(v3 + 6172)); /*0x1000b342*/
v120 = dword_1023A220[*(_BYTE *)(v3 + 6164) & 0x7F]; /*0x1000b352*/
v121 = *(unsigned __int8 *)(v3 + 6156); /*0x1000b359*/
*(_DWORD *)(v3 + 6224) = v120; /*0x1000b360*/
if ( v121 == 1 ) /*0x1000b369*/
*(_DWORD *)(v3 + 6224) = -v120; /*0x1000b36d*/
if ( v113 != 0 ) /*0x1000b375*/
v122 = v150[0]; /*0x1000b386*/
else
v122 = v150[*(_BYTE *)(v3 + 6148) & 0x1F]; /*0x1000b381*/
v123 = *(_BYTE *)(v3 + 6173); /*0x1000b389*/
*(_DWORD *)(v3 + 6212) = v122; /*0x1000b390*/
*(_DWORD *)(v3 + 6232) = v119 * (*(_DWORD *)(v3 + 6184) << v123); /*0x1000b3a1*/
v124 = dword_1023A220[*(_BYTE *)(v3 + 6165) & 0x7F]; /*0x1000b3b1*/
v125 = *(unsigned __int8 *)(v3 + 6157); /*0x1000b3b8*/
*(_DWORD *)(v3 + 6240) = v124; /*0x1000b3bf*/
if ( v125 == 1 ) /*0x1000b3c8*/
*(_DWORD *)(v3 + 6240) = -v124; /*0x1000b3cc*/
if ( v113 != 0 ) /*0x1000b3d4*/
v126 = v150[0]; /*0x1000b3e5*/
else
v126 = v150[*(_BYTE *)(v3 + 6149) & 0x1F]; /*0x1000b3e0*/
v127 = *(_BYTE *)(v3 + 6174); /*0x1000b3e8*/
*(_DWORD *)(v3 + 6228) = v126; /*0x1000b3ef*/
*(_DWORD *)(v3 + 6248) = v119 * (*(_DWORD *)(v3 + 6188) << v127); /*0x1000b400*/
v128 = dword_1023A220[*(_BYTE *)(v3 + 6166) & 0x7F]; /*0x1000b410*/
v129 = *(unsigned __int8 *)(v3 + 6158); /*0x1000b417*/
*(_DWORD *)(v3 + 6256) = v128; /*0x1000b41e*/
if ( v129 == 1 ) /*0x1000b427*/
*(_DWORD *)(v3 + 6256) = -v128; /*0x1000b42b*/
if ( v113 != 0 ) /*0x1000b433*/
v130 = v150[0]; /*0x1000b444*/
else
v130 = v150[*(_BYTE *)(v3 + 6150) & 0x1F]; /*0x1000b43f*/
v131 = *(_BYTE *)(v3 + 6175); /*0x1000b447*/
*(_DWORD *)(v3 + 6244) = v130; /*0x1000b44e*/
*(_DWORD *)(v3 + 6264) = v119 * (*(_DWORD *)(v3 + 6192) << v131); /*0x1000b45f*/
v132 = dword_1023A220[*(_BYTE *)(v3 + 6167) & 0x7F]; /*0x1000b46f*/
v133 = *(unsigned __int8 *)(v3 + 6159); /*0x1000b476*/
*(_DWORD *)(v3 + 6272) = v132; /*0x1000b47d*/
if ( v133 == 1 ) /*0x1000b486*/
*(_DWORD *)(v3 + 6272) = -v132; /*0x1000b48a*/
if ( v113 != 0 ) /*0x1000b492*/
v134 = v150[0]; /*0x1000b4a3*/
else
v134 = v150[*(_BYTE *)(v3 + 6151) & 0x1F]; /*0x1000b49e*/
v135 = *(_BYTE *)(v3 + 6176); /*0x1000b4a6*/
*(_DWORD *)(v3 + 6260) = v134; /*0x1000b4ad*/
*(_DWORD *)(v3 + 6280) = v119 * (*(_DWORD *)(v3 + 6196) << v135); /*0x1000b4be*/
v136 = dword_1023A220[*(_BYTE *)(v3 + 6168) & 0x7F]; /*0x1000b4ce*/
v137 = *(unsigned __int8 *)(v3 + 6160); /*0x1000b4d5*/
*(_DWORD *)(v3 + 6288) = v136; /*0x1000b4dc*/
if ( v137 == 1 ) /*0x1000b4e5*/
*(_DWORD *)(v3 + 6288) = -v136; /*0x1000b4e9*/
if ( v113 != 0 ) /*0x1000b4f1*/
v138 = v150[0]; /*0x1000b502*/
else
v138 = v150[*(_BYTE *)(v3 + 6152) & 0x1F]; /*0x1000b4fd*/
v139 = *(_BYTE *)(v3 + 6177); /*0x1000b505*/
*(_DWORD *)(v3 + 6276) = v138; /*0x1000b50c*/
*(_DWORD *)(v3 + 6296) = v119 * (*(_DWORD *)(v3 + 6200) << v139); /*0x1000b51d*/
v140 = dword_1023A220[*(_BYTE *)(v3 + 6169) & 0x7F]; /*0x1000b52d*/
v141 = *(unsigned __int8 *)(v3 + 6161); /*0x1000b534*/
*(_DWORD *)(v3 + 6304) = v140; /*0x1000b53b*/
if ( v141 == 1 ) /*0x1000b544*/
*(_DWORD *)(v3 + 6304) = -v140; /*0x1000b548*/
if ( v113 != 0 ) /*0x1000b550*/
v142 = v150[0]; /*0x1000b561*/
else
v142 = v150[*(_BYTE *)(v3 + 6153) & 0x1F]; /*0x1000b55c*/
v143 = *(_BYTE *)(v3 + 6178); /*0x1000b564*/
*(_DWORD *)(v3 + 6292) = v142; /*0x1000b56b*/
*(_DWORD *)(v3 + 6312) = v119 * (*(_DWORD *)(v3 + 6204) << v143); /*0x1000b57c*/
v144 = dword_1023A220[*(_BYTE *)(v3 + 6170) & 0x7F]; /*0x1000b58c*/
v145 = *(unsigned __int8 *)(v3 + 6162); /*0x1000b593*/
*(_DWORD *)(v3 + 6320) = v144; /*0x1000b59a*/
if ( v145 == 1 ) /*0x1000b5a3*/
*(_DWORD *)(v3 + 6320) = -v144; /*0x1000b5a7*/
if ( v113 != 0 ) /*0x1000b5af*/
v146 = v150[0]; /*0x1000b5c0*/
else
v146 = v150[*(_BYTE *)(v3 + 6154) & 0x1F]; /*0x1000b5bb*/
v147 = *(_BYTE *)(v3 + 6179); /*0x1000b5c3*/
*(_DWORD *)(v3 + 6308) = v146; /*0x1000b5ca*/
*(_DWORD *)(v3 + 6328) = (*(_DWORD *)(v3 + 6208) << v147) * v119; /*0x1000b5db*/
v148 = dword_1023A220[*(_BYTE *)(v3 + 6171) & 0x7F]; /*0x1000b5eb*/
v149 = *(unsigned __int8 *)(v3 + 6163); /*0x1000b5f2*/
*(_DWORD *)(v3 + 6336) = v148; /*0x1000b5f9*/
if ( v149 == 1 ) /*0x1000b602*/
*(_DWORD *)(v3 + 6336) = -v148; /*0x1000b606*/
if ( v113 != 0 ) /*0x1000b60e*/
result = v150[0]; /*0x1000b61f*/
else
result = v150[*(_BYTE *)(v3 + 6155) & 0x1F]; /*0x1000b61a*/
*(_DWORD *)(v3 + 6324) = result; /*0x1000b622*/
}
}
else
{
result = *(unsigned __int8 *)(this + 6372); /*0x1000a1a1*/
if ( result == 1 ) /*0x1000a1ab*/
{
result = *(_DWORD *)(this + 6396); /*0x1000b11d*/
if ( result >= 2 ) /*0x1000b125*/
{
*(_DWORD *)(this + 6400) = 0; /*0x1000b134*/
*(_DWORD *)(this + 6396) = 1; /*0x1000b13e*/
}
}
}
if ( a2 != 0 )
{
v163 = v4; /*0x1000a1b9*/
v164 = a2; /*0x1000a1c0*/
v157 = v3 + 2048; /*0x1000a1cf*/
v160 = 0; /*0x1000a1d6*/
v156 = v3 + 4096; /*0x1000a1e3*/
while ( 1 )
{
if ( v164 <= 0x40 ) /*0x1000a1f4*/
{
v6 = v164; /*0x1000a205*/
v164 = 0; /*0x1000a209*/
}
else
{
v164 -= 64; /*0x1000a1f6*/
v6 = 64; /*0x1000a1fe*/
}
v7 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a210*/
v8 = v7 > 0x3F && v7 < 0x80; /*0x1000a22b*/
if ( v7 > 0x8C || v8 ) /*0x1000a238*/
{
v10 = -2; /*0x1000a265*/
}
else
{
if ( v7 >= 0x40 ) /*0x1000a23f*/
v9 = (unsigned __int8)(v7 + 0x80); /*0x1000a253*/
else
v9 = byte_10220300[32 * v7] & 0xF; /*0x1000a24b*/
v10 = dword_10220B04[5 * v9]; /*0x1000a25c*/
}
v158[1] = v10; /*0x1000a26a*/
v11 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a271*/
v12 = v11 > 0x3F && v11 < 0x80; /*0x1000a28c*/
if ( v11 > 0x8C || v12 ) /*0x1000a299*/
{
v13 = -2; /*0x1000a2b4*/
}
else if ( v11 >= 0x40 ) /*0x1000a2a0*/
{
v13 = 31; /*0x1000a2ad*/
}
else
{
v13 = dword_1022030C[8 * v11]; /*0x1000a2a5*/
}
v158[0] = v13; /*0x1000a2b9*/
v158[2] = *(unsigned __int8 *)(v3 + 6341); /*0x1000a2c7*/
v14 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a2ce*/
v15 = v14 > 0x3F && v14 < 0x80; /*0x1000a2e9*/
if ( v14 > 0x8C || v15 ) /*0x1000a2f6*/
{
v17 = -2; /*0x1000a323*/
}
else
{
if ( v14 >= 0x40 ) /*0x1000a2fd*/
v16 = (unsigned __int8)(v14 + 0x80); /*0x1000a311*/
else
v16 = byte_10220300[32 * v14] & 0xF; /*0x1000a309*/
v17 = dword_10220B08[5 * v16]; /*0x1000a31a*/
}
v153[2] = v17; /*0x1000a328*/
v18 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a32f*/
v19 = v18 > 0x3F && v18 < 0x80; /*0x1000a34a*/
if ( v18 > 0x8C || v19 ) /*0x1000a357*/
{
v20 = -2; /*0x1000a372*/
}
else if ( v18 >= 0x40 ) /*0x1000a35e*/
{
v20 = 16; /*0x1000a36b*/
}
else
{
v20 = dword_10220310[8 * v18]; /*0x1000a363*/
}
v153[1] = v20; /*0x1000a377*/
v153[0] = *(_DWORD *)(v3 + 6352); /*0x1000a384*/
v153[3] = *(unsigned __int8 *)(v3 + 6341); /*0x1000a392*/
v155 = *(unsigned __int8 *)(v3 + 6347); /*0x1000a3a0*/
if ( *(_DWORD *)(v3 + 6380) != 0 ) /*0x1000a3af*/
{
v154 = 0; /*0x1000a3ca*/
v159 = 0; /*0x1000a3d1*/
}
else
{
v154 = *(unsigned __int8 *)(v3 + 6345); /*0x1000a3b8*/
v159 = v154; /*0x1000a3bf*/
}
sub_100332A0(a1: v158, a2: dword_10221F80, a3: v6); /*0x1000a3ec*/
sub_10007B9C(this: *(_DWORD **)(v3 + 6492), a2: v153, a3: (int)dword_10222180, a4: (int)dword_10222080, a5: v6); /*0x1000a40a*/
v166 = *(unsigned __int8 *)(v3 + 6341); /*0x1000a416*/
if ( v166 != 0 ) /*0x1000a41f*/
{
v21 = *(_DWORD *)(v3 + 6504); /*0x1000a427*/
v22 = *(_DWORD *)(v3 + 6508); /*0x1000a42d*/
v167 = *(_DWORD *)(v3 + 6500); /*0x1000a433*/
v23 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a43a*/
v162 = v21; /*0x1000a441*/
v168 = v22; /*0x1000a448*/
v165 = v23 > 0x8C; /*0x1000a45a*/
}
else
{
v23 = *(unsigned __int8 *)(v3 + 6343); /*0x1000a466*/
v24 = v23 > 0x3F && v23 < 0x80; /*0x1000a481*/
v165 = v23 > 0x8C; /*0x1000a490*/
if ( (v165 | v24) != 0 ) /*0x1000a497*/
{
v167 = 0xFFFFFFFE; /*0x1000a4d8*/
}
else if ( v23 >= 0x40 ) /*0x1000a49c*/
{
v167 = 0x8000; /*0x1000a4ca*/
}
else
{
v167 = dword_10055FC0[(unsigned __int16)word_10055EC2[2 * (byte_10220308[32 * v23] & 0x1F)]]; /*0x1000a4bc*/
}
v25 = v23 > 0x3F && v23 < 0x80; /*0x1000a4f3*/
if ( (v165 | v25) != 0 ) /*0x1000a4fc*/
{
v162 = -2; /*0x1000a53a*/
}
else if ( v23 >= 0x40 ) /*0x1000a501*/
{
v162 = 0; /*0x1000a52c*/
}
else
{
v162 = dword_10055FC0[(unsigned __int16)word_10055EC2[2 * (byte_10220306[32 * v23] & 0x1F)]]; /*0x1000a521*/
}
v26 = v23 > 0x3F && v23 < 0x80; /*0x1000a555*/
if ( (v165 | v26) != 0 ) /*0x1000a55e*/
{
v168 = -2; /*0x1000a59c*/
}
else if ( v23 >= 0x40 ) /*0x1000a563*/
{
v168 = 0; /*0x1000a58e*/
}
else
{
v168 = dword_10055FC0[(unsigned __int16)word_10055EC2[2 * (byte_10220307[32 * v23] & 0x1F)]]; /*0x1000a583*/
}
}
v27 = v23 > 0x3F && v23 < 0x80; /*0x1000a5b7*/
if ( (v165 | v27) != 0 ) /*0x1000a5c0*/
{
v28 = 0xFEu; /*0x1000a635*/
}
else if ( v23 >= 0x40 ) /*0x1000a5c5*/
{
v28 = (byte_10220B00[20 * (unsigned __int8)(v23 + 0x80)] << 6) /*0x1000a630*/
| byte_10220B01[20 * (unsigned __int8)(v23 + 0x80)];
}
else
{
v170 = 4 * v23; /*0x1000a5cc*/
if ( byte_10220301[32 * v23] == 1 ) /*0x1000a5e4*/
v28 = byte_10220302[32 * v23] | 0x80; /*0x1000b06b*/
else
v28 = (byte_10220B00[20 * (byte_10220300[32 * v23] & 0xF)] << 6) /*0x1000a60d*/
| byte_10220B01[20 * (byte_10220300[32 * v23] & 0xF)];
}
v29 = v166; /*0x1000a63a*/
v170 = v28; /*0x1000a644*/
*(_BYTE *)(v3 + 6496) = v28 & 0xC0; /*0x1000a64e*/
*(_BYTE *)(v3 + 6497) = v170 & 3; /*0x1000a65e*/
if ( v29 != 0 ) /*0x1000a666*/
{
v30 = 0; /*0x1000a668*/
}
else
{
v31 = v23 > 0x3F && v23 < 0x80; /*0x1000a680*/
if ( (v165 | v31) != 0 ) /*0x1000a689*/
{
v32 = -2; /*0x1000a6a5*/
}
else if ( v23 >= 0x40 ) /*0x1000a68e*/
{
v32 = 0x10000; /*0x1000a69e*/
}
else
{
v32 = dword_1022031C[8 * v23]; /*0x1000a695*/
}
if ( v32 == *(_DWORD *)(v3 + 6384) ) /*0x1000a6b0*/
{
v30 = 0; /*0x1000a6bf*/
}
else
{
*(_DWORD *)(v3 + 6384) = v32; /*0x1000a6b2*/
v30 = 1; /*0x1000a6b8*/
}
}
v33 = v23 > 0x3F && v23 < 0x80; /*0x1000a6d5*/
if ( (v165 | v33) != 0 ) /*0x1000a6de*/
{
v35 = -2; /*0x1000a70c*/
}
else
{
if ( v23 >= 0x40 ) /*0x1000a6e3*/
v34 = (unsigned __int8)(v23 + 0x80); /*0x1000a6fa*/
else
v34 = byte_10220300[32 * v23] & 0xF; /*0x1000a6f2*/
v35 = dword_10220B0C[5 * v34]; /*0x1000a703*/
}
if ( v35 != *(_DWORD *)(v3 + 6388) ) /*0x1000a717*/
{
*(_DWORD *)(v3 + 6388) = v35; /*0x1000a719*/
v30 = 1; /*0x1000a71f*/
}
v36 = v23 > 0x3F && v23 < 0x80; /*0x1000a727*/
if ( (v165 | v36) != 0 )
{
v38 = -2; /*0x1000a76b*/
}
else
{
v37 = v23 >= 0x40 ? (unsigned __int8)(v23 + 0x80) : byte_10220300[32 * v23] & 0xF;
v38 = dword_10220B10[5 * v37]; /*0x1000a762*/
}
if ( v38 != *(_DWORD *)(v3 + 6392) ) /*0x1000a776*/
break; /*0x1000a776*/
if ( v30 == 1 ) /*0x1000a783*/
goto LABEL_127; /*0x1000a783*/
LABEL_176:
sub_1000B630(a1: v163, a2: dword_10222280, a3: v6); /*0x1000ad5f*/
v87 = v167; /*0x1000ad78*/
for ( i = 0; i < v6; ++i ) /*0x1000ad7f*/
{
v89 = ((int)((dword_10222280[i] * (__int64)dword_10221F80[i]) >> 15) * (__int64)*(int *)(v3 + 6516)) >> 15; /*0x1000ada7*/
dword_10222280[i] = v89; /*0x1000ada9*/
dword_10222380[i] = (v87 * (__int64)v89) >> 15; /*0x1000adc4*/
}
if ( v167 != 0 ) /*0x1000addb*/
{
if ( *(_BYTE *)(v3 + 6496) != 0 ) /*0x1000adea*/
{
if ( *(unsigned __int8 *)(v3 + 6496) == 128 ) /*0x1000ae5f*/
{
v93 = *(unsigned __int8 *)(v3 + 6497); /*0x1000ae65*/
if ( *(_BYTE *)(v3 + 6497) != 0 ) /*0x1000ae6e*/
{
switch ( v93 ) /*0x1000ae77*/
{
case 1: /*0x1000ae77*/
v98 = v160; /*0x1000aeed*/
for ( j = 0; j < v6; ++j ) /*0x1000aefb*/
*(_DWORD *)(a3[6] + 4 * v98++) += dword_10222380[j]; /*0x1000af07*/
break;
case 2: /*0x1000ae77*/
v94 = v160; /*0x1000ae86*/
for ( k = 0; k < v6; ++k ) /*0x1000ae94*/
*(_DWORD *)(a3[7] + 4 * v94++) += dword_10222380[k]; /*0x1000aea0*/
break;
case 3: /*0x1000ae77*/
v96 = v160; /*0x1000aebc*/
for ( m = 0; m < v6; ++m ) /*0x1000aeca*/
*(_DWORD *)(a3[8] + 4 * v96++) += dword_10222380[m]; /*0x1000aed6*/
break;
default:
break; /*0x1000ae77*/
}
}
else
{
v110 = v160; /*0x1000b0c9*/
for ( n = 0; n < v6; ++n ) /*0x1000b0d7*/
*(_DWORD *)(a3[5] + 4 * v110++) += dword_10222380[n]; /*0x1000b0e3*/
}
}
}
else
{
v90 = v160; /*0x1000adf4*/
v161 = v3; /*0x1000ae02*/
for ( ii = 0; ii < v6; ++ii ) /*0x1000ae09*/
{
*(_DWORD *)(*a3 + 4 * v90) += (dword_10222180[ii] * (__int64)dword_10222380[ii]) >> 15; /*0x1000ae23*/
v92 = dword_10222080[ii] * (__int64)dword_10222380[ii]; /*0x1000ae2e*/
*(_DWORD *)(a3[1] + 4 * v90++) += v92 >> 15; /*0x1000ae43*/
}
v3 = v161; /*0x1000ae4e*/
}
}
if ( v162 != 0 ) /*0x1000af1d*/
{
v100 = v160; /*0x1000af27*/
v169 = v6; /*0x1000af2e*/
v161 = v3; /*0x1000af36*/
v101 = v162; /*0x1000af3d*/
v102 = 0; /*0x1000af44*/
v170 = v162 >> 31; /*0x1000af46*/
do /*0x1000af89*/
{
v103 = v169; /*0x1000af6f*/
*(_DWORD *)(a3[2] + 4 * v100++) += (__int64)(__PAIR64__(v170, v101) * dword_10222280[v102++]) >> 15; /*0x1000af7e*/
}
while ( v102 < v103 ); /*0x1000af89*/
v6 = v103; /*0x1000af8b*/
v3 = v161; /*0x1000af8d*/
}
if ( v168 != 0 && v6 != 0 ) /*0x1000afa5*/
{
v104 = v160; /*0x1000afab*/
v169 = v6; /*0x1000afb2*/
v161 = v3; /*0x1000afba*/
v105 = v168 >> 31; /*0x1000afca*/
v106 = 0; /*0x1000afcc*/
do /*0x1000b035*/
{
v107 = (__int64)(__PAIR64__(v105, v168) * dword_10222280[v106]) >> 15; /*0x1000afec*/
dword_10222280[v106] = v107; /*0x1000afee*/
*(_DWORD *)(a3[3] + 4 * v104) += (dword_10222180[v106] * (__int64)v107) >> 15; /*0x1000b007*/
v108 = dword_10222080[v106] * (__int64)dword_10222280[v106]; /*0x1000b011*/
++v106; /*0x1000b01b*/
HIDWORD(v108) = v108 >> 15; /*0x1000b024*/
v109 = v169; /*0x1000b026*/
*(_DWORD *)(a3[4] + 4 * v104++) += HIDWORD(v108); /*0x1000b02d*/
}
while ( v106 < v109 ); /*0x1000b035*/
v6 = v109; /*0x1000b037*/
v3 = v161; /*0x1000b039*/
}
result = v164; /*0x1000b040*/
v160 += v6; /*0x1000b047*/
if ( v164 == 0 ) /*0x1000b050*/
return result; /*0x1000b050*/
}
*(_DWORD *)(v3 + 6392) = v38; /*0x1000a778*/
LABEL_127:
v152[0] = &unk_100476C0; /*0x1000a789*/
v152[1] = &unk_10047EC0; /*0x1000a7a0*/
v152[2] = &unk_100486C0; /*0x1000a7a7*/
v152[3] = &unk_10048EC0; /*0x1000a7ae*/
v152[4] = &unk_100496C0; /*0x1000a7b8*/
v152[5] = &unk_10049EC0; /*0x1000a7c2*/
v152[6] = &unk_1004A6C0; /*0x1000a7cc*/
v152[7] = &unk_1004AEC0; /*0x1000a7d6*/
v152[8] = &unk_1004B6C0; /*0x1000a7e0*/
v152[9] = &unk_1004BEC0; /*0x1000a7ea*/
v152[10] = &unk_1004C6C0; /*0x1000a7f4*/
v152[11] = &unk_1004CEC0; /*0x1000a7fe*/
v152[12] = &unk_1004D6C0; /*0x1000a808*/
v152[13] = &unk_1004DEC0; /*0x1000a812*/
v152[14] = &unk_1004E6C0; /*0x1000a81c*/
v152[16] = &unk_1004EEC0; /*0x1000a830*/
v152[17] = &unk_1004F6C0; /*0x1000a83a*/
v152[18] = &unk_1004FEC0; /*0x1000a844*/
v152[19] = &unk_100506C0; /*0x1000a84e*/
v152[20] = &unk_10050EC0; /*0x1000a858*/
v152[21] = &unk_100516C0; /*0x1000a862*/
v152[22] = &unk_10051EC0; /*0x1000a86c*/
v152[24] = &unk_100526C0; /*0x1000a880*/
v152[25] = &unk_10052EC0; /*0x1000a88a*/
v152[26] = &unk_100536C0; /*0x1000a894*/
v152[27] = &unk_10053EC0; /*0x1000a89e*/
v152[28] = &unk_100546C0; /*0x1000a8a8*/
v152[29] = &unk_10054EC0; /*0x1000a8b2*/
v152[30] = &unk_100556C0; /*0x1000a8bf*/
v152[15] = v3; /*0x1000a8db*/
v152[23] = v157; /*0x1000a8e2*/
v152[31] = v156; /*0x1000a8e9*/
v39 = *(unsigned __int8 *)(v3 + 6346); /*0x1000a8f7*/
*(_BYTE *)(v3 + 6362) = *(_BYTE *)(v3 + 6345); /*0x1000a8fe*/
v40 = *(int **)(v3 + 6532); /*0x1000a904*/
v170 = v39; /*0x1000a90a*/
*(_BYTE *)(v3 + 6372) = v39; /*0x1000a911*/
if ( v39 != 0 ) /*0x1000a919*/
v41 = *v40; /*0x1000a923*/
else
v41 = v40[44]; /*0x1000a91b*/
v42 = *(_DWORD *)(v3 + 6364); /*0x1000a925*/
*(_DWORD *)(v3 + 6376) = v41; /*0x1000a92b*/
v43 = (__int64)(*(unsigned int *)(v3 + 6392) /*0x1000a969*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(v3 + 6368) << v42)) >> 20)) >> 16;
if ( *(_BYTE *)(v3 + 6341) == 0 ) /*0x1000a96d*/
{
v43 = (__int64)(*(unsigned int *)(v3 + 6384) * (unsigned __int64)v43) >> 16; /*0x1000a986*/
if ( *(_BYTE *)(v3 + 6342) == 1 ) /*0x1000a98b*/
v43 = (__int64)(v43 * (unsigned __int64)*(unsigned int *)(v3 + 6388)) >> 16; /*0x1000a99d*/
}
if ( v43 == 0 ) /*0x1000a9a1*/
v43 = 1; /*0x1000a9a3*/
v44 = *(_DWORD *)(v3 + 6520); /*0x1000a9a8*/
v45 = *(_DWORD *)(v3 + 6180); /*0x1000a9ae*/
v46 = v44 / v43; /*0x1000a9b8*/
v47 = *(_BYTE *)(v3 + 6172); /*0x1000a9ba*/
*(_DWORD *)(v3 + 6404) = v46; /*0x1000a9c3*/
*(_DWORD *)(v3 + 6216) = 0xBB80000 / v44 * (v45 << v47); /*0x1000a9d5*/
v165 = 0xBB80000 / v44; /*0x1000a9db*/
v48 = dword_1023A220[*(_BYTE *)(v3 + 6164) & 0x7F]; /*0x1000a9ec*/
v49 = *(unsigned __int8 *)(v3 + 6156); /*0x1000a9f3*/
*(_DWORD *)(v3 + 6224) = v48; /*0x1000a9fa*/
if ( v49 == 1 ) /*0x1000aa03*/
*(_DWORD *)(v3 + 6224) = -v48; /*0x1000aa07*/
if ( v170 != 0 ) /*0x1000aa16*/
v50 = v152[0]; /*0x1000aa2b*/
else
v50 = v152[*(_BYTE *)(v3 + 6148) & 0x1F]; /*0x1000aa22*/
v51 = *(_BYTE *)(v3 + 6173); /*0x1000aa32*/
v52 = *(_BYTE *)(v3 + 6165); /*0x1000aa39*/
v53 = *(unsigned __int8 *)(v3 + 6157); /*0x1000aa40*/
*(_DWORD *)(v3 + 6212) = v50; /*0x1000aa47*/
*(_DWORD *)(v3 + 6232) = v165 * (*(_DWORD *)(v3 + 6184) << v51); /*0x1000aa63*/
v54 = dword_1023A220[v52 & 0x7F]; /*0x1000aa69*/
*(_DWORD *)(v3 + 6240) = v54; /*0x1000aa70*/
if ( v53 == 1 ) /*0x1000aa76*/
*(_DWORD *)(v3 + 6240) = -v54; /*0x1000aa7a*/
if ( v170 != 0 ) /*0x1000aa89*/
v55 = v152[0]; /*0x1000aa9e*/
else
v55 = v152[*(_BYTE *)(v3 + 6149) & 0x1F]; /*0x1000aa95*/
v56 = *(_BYTE *)(v3 + 6174); /*0x1000aaa5*/
v57 = *(_BYTE *)(v3 + 6166); /*0x1000aaac*/
v58 = *(unsigned __int8 *)(v3 + 6158); /*0x1000aab3*/
*(_DWORD *)(v3 + 6228) = v55; /*0x1000aaba*/
*(_DWORD *)(v3 + 6248) = v165 * (*(_DWORD *)(v3 + 6188) << v56); /*0x1000aad6*/
v59 = dword_1023A220[v57 & 0x7F]; /*0x1000aadc*/
*(_DWORD *)(v3 + 6256) = v59; /*0x1000aae3*/
if ( v58 == 1 ) /*0x1000aae9*/
*(_DWORD *)(v3 + 6256) = -v59; /*0x1000aaed*/
if ( v170 != 0 ) /*0x1000aafc*/
v60 = v152[0]; /*0x1000ab11*/
else
v60 = v152[*(_BYTE *)(v3 + 6150) & 0x1F]; /*0x1000ab08*/
v61 = *(_BYTE *)(v3 + 6175); /*0x1000ab18*/
v62 = *(_BYTE *)(v3 + 6167); /*0x1000ab1f*/
v63 = *(unsigned __int8 *)(v3 + 6159); /*0x1000ab26*/
*(_DWORD *)(v3 + 6244) = v60; /*0x1000ab2d*/
*(_DWORD *)(v3 + 6264) = v165 * (*(_DWORD *)(v3 + 6192) << v61); /*0x1000ab49*/
v64 = dword_1023A220[v62 & 0x7F]; /*0x1000ab4f*/
*(_DWORD *)(v3 + 6272) = v64; /*0x1000ab56*/
if ( v63 == 1 ) /*0x1000ab5c*/
*(_DWORD *)(v3 + 6272) = -v64; /*0x1000ab60*/
if ( v170 != 0 ) /*0x1000ab6f*/
v65 = v152[0]; /*0x1000ab84*/
else
v65 = v152[*(_BYTE *)(v3 + 6151) & 0x1F]; /*0x1000ab7b*/
v66 = *(_BYTE *)(v3 + 6176); /*0x1000ab8b*/
v67 = *(_BYTE *)(v3 + 6168); /*0x1000ab92*/
v68 = *(unsigned __int8 *)(v3 + 6160); /*0x1000ab99*/
*(_DWORD *)(v3 + 6260) = v65; /*0x1000aba0*/
*(_DWORD *)(v3 + 6280) = v165 * (*(_DWORD *)(v3 + 6196) << v66); /*0x1000abbc*/
v69 = dword_1023A220[v67 & 0x7F]; /*0x1000abc2*/
*(_DWORD *)(v3 + 6288) = v69; /*0x1000abc9*/
if ( v68 == 1 ) /*0x1000abcf*/
*(_DWORD *)(v3 + 6288) = -v69; /*0x1000abd3*/
if ( v170 != 0 ) /*0x1000abe2*/
v70 = v152[0]; /*0x1000abf7*/
else
v70 = v152[*(_BYTE *)(v3 + 6152) & 0x1F]; /*0x1000abee*/
v71 = *(_BYTE *)(v3 + 6177); /*0x1000abfe*/
v72 = *(_BYTE *)(v3 + 6169); /*0x1000ac05*/
v73 = *(unsigned __int8 *)(v3 + 6161); /*0x1000ac0c*/
*(_DWORD *)(v3 + 6276) = v70; /*0x1000ac13*/
*(_DWORD *)(v3 + 6296) = v165 * (*(_DWORD *)(v3 + 6200) << v71); /*0x1000ac2f*/
v74 = dword_1023A220[v72 & 0x7F]; /*0x1000ac35*/
*(_DWORD *)(v3 + 6304) = v74; /*0x1000ac3c*/
if ( v73 == 1 ) /*0x1000ac42*/
*(_DWORD *)(v3 + 6304) = -v74; /*0x1000ac46*/
if ( v170 != 0 ) /*0x1000ac55*/
v75 = v152[0]; /*0x1000ac6a*/
else
v75 = v152[*(_BYTE *)(v3 + 6153) & 0x1F]; /*0x1000ac61*/
v76 = *(_BYTE *)(v3 + 6178); /*0x1000ac71*/
v77 = *(_BYTE *)(v3 + 6170); /*0x1000ac78*/
v78 = *(unsigned __int8 *)(v3 + 6162); /*0x1000ac7f*/
*(_DWORD *)(v3 + 6292) = v75; /*0x1000ac86*/
*(_DWORD *)(v3 + 6312) = v165 * (*(_DWORD *)(v3 + 6204) << v76); /*0x1000aca2*/
v79 = dword_1023A220[v77 & 0x7F]; /*0x1000aca8*/
*(_DWORD *)(v3 + 6320) = v79; /*0x1000acaf*/
if ( v78 == 1 ) /*0x1000acb5*/
*(_DWORD *)(v3 + 6320) = -v79; /*0x1000acb9*/
if ( v170 != 0 ) /*0x1000acc8*/
v80 = v152[0]; /*0x1000acdd*/
else
v80 = v152[*(_BYTE *)(v3 + 6154) & 0x1F]; /*0x1000acd4*/
v81 = v165; /*0x1000ace4*/
v82 = *(_BYTE *)(v3 + 6179); /*0x1000aceb*/
v83 = *(_BYTE *)(v3 + 6171); /*0x1000acf2*/
v84 = *(unsigned __int8 *)(v3 + 6163); /*0x1000acf9*/
*(_DWORD *)(v3 + 6308) = v80; /*0x1000ad00*/
v85 = dword_1023A220[v83 & 0x7F]; /*0x1000ad14*/
*(_DWORD *)(v3 + 6328) = (*(_DWORD *)(v3 + 6208) << v82) * v81; /*0x1000ad1b*/
*(_DWORD *)(v3 + 6336) = v85; /*0x1000ad21*/
if ( v84 == 1 ) /*0x1000ad2a*/
*(_DWORD *)(v3 + 6336) = -v85; /*0x1000ad2e*/
if ( v170 != 0 ) /*0x1000ad3d*/
v86 = v152[0]; /*0x1000ad52*/
else
v86 = v152[*(_BYTE *)(v3 + 6155) & 0x1F]; /*0x1000ad49*/
*(_DWORD *)(v3 + 6324) = v86; /*0x1000ad59*/
goto LABEL_176; /*0x1000ad59*/
}
return result; /*0x1000b056*/
}
