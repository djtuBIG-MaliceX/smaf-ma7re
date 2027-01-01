// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DA000
// address: 0x101da000
// end: 0x101daf7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DA000@<eax>(unsigned __int8 *a1@<eax>, int *a2, int a3, unsigned int a4, unsigned int a5)
{
int v6; // edx
unsigned __int8 v8; // dl
int v9; // ebp
unsigned __int8 v10; // al
unsigned int v11; // ebx
char v12; // cl
char v13; // al
char v14; // bl
unsigned __int8 v15; // dl
int v16; // ebp
unsigned __int8 v17; // al
unsigned int v18; // ebx
char v19; // cl
char v20; // al
char v21; // bl
unsigned __int8 v23; // cl
char v24; // al
int v25; // edi
char v26; // dl
char v27; // cl
char v28; // al
unsigned __int8 v29; // dl
char v30; // al
int v31; // edi
char v32; // dl
char v33; // cl
unsigned __int8 v34; // cl
char v35; // al
int v36; // edi
char v37; // dl
char v38; // cl
char v39; // al
unsigned __int8 v40; // cl
char v41; // al
int v42; // edi
char v43; // dl
char v44; // cl
unsigned __int8 v45; // al
int v46; // edi
unsigned __int8 v47; // cl
unsigned __int8 v48; // dl
unsigned int v49; // ebx
unsigned int v50; // ebp
int v51; // eax
int v52; // edi
int v53; // edi
unsigned int v54; // ebp
char v55; // dl
unsigned int v56; // ecx
unsigned int v57; // ebx
unsigned __int8 v58; // al
unsigned int v59; // esi
int v60; // edi
int v61; // eax
unsigned __int8 v62; // al
_DWORD *v63; // ecx
__int16 v64; // bp
char v65; // dl
unsigned int v66; // ecx
unsigned __int8 v67; // cl
char v68; // al
int v69; // eax
unsigned int v70; // edi
unsigned int i; // eax
int v72; // edi
unsigned int v73; // edx
int v74; // ebx
int v75; // ebp
unsigned int v76; // eax
unsigned int v77; // edi
unsigned int v78; // ebp
unsigned __int8 v79; // dl
__int16 v80; // bp
unsigned int v81; // ecx
unsigned __int8 v82; // cl
char v83; // al
int v84; // eax
unsigned int v85; // edi
unsigned int v86; // edi
unsigned __int8 v87; // dl
unsigned int v88; // ecx
unsigned int v89; // ebp
unsigned __int8 v90; // al
unsigned int v91; // ebx
_BYTE *v92; // ecx
int v93; // [esp+10h] [ebp-10h]
unsigned int v94; // [esp+14h] [ebp-Ch]
unsigned int v95; // [esp+14h] [ebp-Ch]
char v96; // [esp+18h] [ebp-8h]
unsigned int v97; // [esp+18h] [ebp-8h]
_BYTE *v98; // [esp+18h] [ebp-8h]
unsigned int v99; // [esp+18h] [ebp-8h]
_BYTE *v100; // [esp+1Ch] [ebp-4h]
unsigned int v101; // [esp+24h] [ebp+4h]
unsigned int v102; // [esp+24h] [ebp+4h]
int v103; // [esp+28h] [ebp+8h]
int v104; // [esp+28h] [ebp+8h]
__int16 v105; // [esp+28h] [ebp+8h]
__int16 v106; // [esp+28h] [ebp+8h]
__int16 v107; // [esp+28h] [ebp+8h]

v6 = a2[1]; /*0x101da008*/
*(_DWORD *)(v6 + 472) = 0; /*0x101da00b*/
memset(&unk_10A50320, 0, 0x3Cu); /*0x101da02a*/
dword_10A50300 = 0; /*0x101da02c*/
dword_10A50304 = 0; /*0x101da031*/
dword_10A50308 = 0; /*0x101da036*/
dword_10A5030C = 0; /*0x101da03b*/
dword_10A50310 = 0; /*0x101da040*/
dword_10A50314 = 0; /*0x101da045*/
dword_10A50318 = 0; /*0x101da04a*/
word_10A5031C = 0; /*0x101da04f*/
byte_10A5031E = 0; /*0x101da055*/
v93 = v6; /*0x101da061*/
switch ( a3 )
{
case 0:
LOWORD(dword_10A50300) = *(_WORD *)(a1 + 7) & 0x300; /*0x101da07f*/
BYTE2(dword_10A50300) = 0x80; /*0x101da085*/
v8 = a1[2]; /*0x101da08e*/
v103 = *a1 & 4; /*0x101da09e*/
v9 = *a1 & 0x10; /*0x101da0b2*/
v96 = (a1[3] >> 4) + 16 * (v8 & 3); /*0x101da0cb*/
v10 = a1[1]; /*0x101da0cf*/
v11 = v10; /*0x101da0db*/
v12 = byte_10664830[(unsigned __int8)((a1[1] >> 6) + 4 * (*a1 & 3))]; /*0x101da0ea*/
v13 = byte_10664820[(unsigned __int8)((v8 >> 6) + 4 * (v10 & 3))]; /*0x101da0f7*/
v14 = byte_10664830[(v11 >> 2) & 0xF]; /*0x101da103*/
if ( (*a1 & 8) != 0 ) /*0x101da10a*/
{
HIBYTE(dword_10A50300) = 0; /*0x101da12c*/
if ( v103 != 0 ) /*0x101da133*/
v12 = 5; /*0x101da135*/
}
else
{
HIBYTE(dword_10A50300) = 16 * v12; /*0x101da111*/
if ( v103 == 0 ) /*0x101da11d*/
v12 = 8; /*0x101da11f*/
}
LOBYTE(dword_10A50304) = v14 + 16 * v12; /*0x101da142*/
BYTE1(dword_10A50304) = ((v8 >> 2) & 0xF) + 16 * v13; /*0x101da14c*/
BYTE2(dword_10A50304) = 4 * v96; /*0x101da158*/
HIBYTE(dword_10A50304) = v9 == 0 ? 0 : 5;
LOBYTE(dword_10A50308) = (*a1 >> 1) & 0x70; /*0x101da173*/
BYTE1(dword_10A50308) = a1[3] & 0xF; /*0x101da17f*/
v15 = a1[6]; /*0x101da188*/
v104 = a1[4] & 4; /*0x101da195*/
v16 = a1[4] & 0x10; /*0x101da1a9*/
v17 = a1[5]; /*0x101da1b6*/
v18 = v17; /*0x101da1c2*/
v19 = byte_10664830[(unsigned __int8)((v17 >> 6) + 4 * (a1[4] & 3))]; /*0x101da1ce*/
v20 = byte_10664820[(unsigned __int8)((v15 >> 6) + 4 * (v17 & 3))]; /*0x101da1db*/
v21 = byte_10664830[(v18 >> 2) & 0xF]; /*0x101da1e7*/
if ( (a1[4] & 8) != 0 ) /*0x101da1ee*/
{
BYTE2(dword_10A50308) = 0; /*0x101da210*/
if ( v104 != 0 ) /*0x101da217*/
v19 = 5; /*0x101da219*/
}
else
{
BYTE2(dword_10A50308) = 16 * v19; /*0x101da1f5*/
if ( v104 == 0 ) /*0x101da201*/
v19 = 8; /*0x101da203*/
}
LOBYTE(dword_10A5030C) = ((v15 >> 2) & 0xF) + 16 * v20; /*0x101da22c*/
HIBYTE(dword_10A50308) = v21 + 16 * v19; /*0x101da238*/
LOWORD(dword_10A5030C) = (unsigned __int8)dword_10A5030C; /*0x101da23e*/
BYTE2(dword_10A5030C) = v16 == 0 ? 0 : 5;
HIBYTE(dword_10A5030C) = (a1[4] >> 1) & 0x70; /*0x101da25a*/
LOBYTE(dword_10A50310) = a1[7] & 8; /*0x101da266*/
sub_10033700(a1: &unk_10A50320, a2: &dword_10A50300, a3: 2); /*0x101da276*/
sub_101C1F70(a1: (int)&dword_10A50300, a2: 0x16u); /*0x101da282*/
if ( sub_101C1170( /*0x101da2b4*/
a1: (int)a2,
a2: 1u,
a3: a4,
a4: 0,
a5: (unsigned __int8)dword_10A50300,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: 0x16u) >= 0 )
return 0; /*0x101da2b4*/
sub_101C14A0(a1: (int)a2, a2: 1u, a3: a4, a4: 22); /*0x101da2c0*/
sub_101C1170( /*0x101da2e0*/
a1: (int)a2,
a2: 1u,
a3: a4,
a4: 0,
a5: (unsigned __int8)dword_10A50300,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: 0x16u);
return 0; /*0x101da2f1*/
case 1:
v97 = a5 != 26 ? 22 : 42;
if ( a5 != 16 )
{
if ( a5 != 26 || *(_BYTE *)(v6 + 15) != 0 ) /*0x101da320*/
return -1; /*0x101da320*/
v23 = a1[16]; /*0x101da32b*/
v24 = v23 & 4; /*0x101da330*/
v25 = v23 & 2; /*0x101da335*/
v26 = a1[17] & 0xF0; /*0x101da33d*/
v27 = a1[17] & 0xF; /*0x101da343*/
BYTE1(dword_10A50310) = (a1[16] & 1) + (v24 == 0 ? v26 : 0);
v28 = v26; /*0x101da35a*/
if ( v25 != 0 ) /*0x101da35c*/
v28 = 64; /*0x101da35e*/
BYTE2(dword_10A50310) = v27 + v28; /*0x101da365*/
HIBYTE(dword_10A50310) = a1[18]; /*0x101da36d*/
LOBYTE(dword_10A50314) = a1[19]; /*0x101da376*/
BYTE1(dword_10A50314) = ((a1[20] >> 5) & 6) + 2 * (a1[20] & 0x38) + ((a1[16] & 8) != 0); /*0x101da397*/
BYTE2(dword_10A50314) = a1[16] & 0xF0; /*0x101da3a2*/
HIBYTE(dword_10A50314) = 8 * (a1[20] & 7); /*0x101da3b0*/
v29 = a1[21]; /*0x101da3c2*/
v30 = v29 & 4; /*0x101da3c4*/
v31 = v29 & 2; /*0x101da3c9*/
v32 = a1[22] & 0xF0; /*0x101da3cd*/
v33 = a1[22] & 0xF; /*0x101da3d3*/
LOBYTE(dword_10A50318) = (a1[21] & 1) + (v30 == 0 ? v32 : 0);
if ( v31 != 0 ) /*0x101da3ea*/
v32 = 64; /*0x101da3ec*/
BYTE1(dword_10A50318) = v33 + v32; /*0x101da3f3*/
HIWORD(dword_10A50318) = *(_WORD *)(a1 + 23); /*0x101da3fc*/
LOBYTE(word_10A5031C) = ((a1[25] >> 5) & 6) + 2 * (a1[25] & 0x38) + ((a1[21] & 8) != 0); /*0x101da426*/
HIBYTE(word_10A5031C) = a1[21] & 0xF0; /*0x101da432*/
byte_10A5031E = 8 * (a1[25] & 7); /*0x101da440*/
}
LOBYTE(dword_10A50300) = *a1; /*0x101da447*/
BYTE1(dword_10A50300) = 1; /*0x101da44d*/
BYTE2(dword_10A50300) = a1[4] & 0xC7; /*0x101da45a*/
v34 = a1[6]; /*0x101da465*/
v35 = v34 & 4; /*0x101da46a*/
v36 = v34 & 2; /*0x101da46f*/
v37 = a1[7] & 0xF0; /*0x101da477*/
v38 = a1[7] & 0xF; /*0x101da47d*/
HIBYTE(dword_10A50300) = (a1[6] & 1) + (v35 == 0 ? v37 : 0);
v39 = v37; /*0x101da494*/
if ( v36 != 0 ) /*0x101da496*/
v39 = 64; /*0x101da498*/
LOBYTE(dword_10A50304) = v38 + v39; /*0x101da49f*/
*(_WORD *)((char *)&dword_10A50304 + 1) = *((_WORD *)a1 + 4); /*0x101da4a7*/
HIBYTE(dword_10A50304) = ((a1[10] >> 5) & 6) + 2 * (a1[10] & 0x38) + ((a1[6] & 8) != 0); /*0x101da4d1*/
LOBYTE(dword_10A50308) = a1[6] & 0xF0; /*0x101da4dc*/
BYTE1(dword_10A50308) = ((a1[4] >> 3) & 7) + 8 * (a1[10] & 7); /*0x101da4f5*/
v40 = a1[11]; /*0x101da500*/
v41 = v40 & 4; /*0x101da505*/
v42 = v40 & 2; /*0x101da50a*/
v43 = a1[12] & 0xF0; /*0x101da512*/
v44 = a1[12] & 0xF; /*0x101da518*/
BYTE2(dword_10A50308) = (a1[11] & 1) + (v41 == 0 ? v43 : 0);
if ( v42 != 0 ) /*0x101da52f*/
v43 = 64; /*0x101da531*/
HIBYTE(dword_10A50308) = v44 + v43; /*0x101da538*/
LOWORD(dword_10A5030C) = *(_WORD *)(a1 + 13); /*0x101da541*/
BYTE2(dword_10A5030C) = ((a1[15] >> 5) & 6) + 2 * (a1[15] & 0x38) + ((a1[11] & 8) != 0); /*0x101da56b*/
HIBYTE(dword_10A5030C) = a1[11] & 0xF0; /*0x101da576*/
LOBYTE(dword_10A50310) = 8 * (a1[15] & 7); /*0x101da584*/
v45 = a1[2]; /*0x101da58a*/
v46 = *a1; /*0x101da58d*/
v105 = *a1; /*0x101da598*/
if ( (v45 & 0x7Fu) > 0x3F ) /*0x101da59c*/
return -1; /*0x101da59c*/
v47 = a1[3]; /*0x101da5a2*/
if ( v47 > 0x3Fu || (v45 & 0x7Fu) < 2 ) /*0x101da5ba*/
return -1; /*0x101da5ba*/
v48 = (v45 & 0x80) + ((unsigned __int8)(v45 & 0x7F) >> 1) - 1; /*0x101da5c9*/
v49 = v48; /*0x101da5cb*/
if ( v48 >= 0x80u ) /*0x101da5d8*/
{
v50 = LOBYTE(dword_10663490[64 * (v45 & 1) + (v47 & 0x3F)]); /*0x101da64f*/
if ( v50 > 0x7F ) /*0x101da65a*/
return 0; /*0x101da65a*/
*(_BYTE *)(v93 + 22) = 1; /*0x101da664*/
v52 = v46 - dword_106636A0[a1[5]] + 24; /*0x101da673*/
if ( v52 < 0 ) /*0x101da676*/
v52 += 12 * ((-1 - v52) / 0xCu) + 12; /*0x101da68a*/
if ( v52 > 127 ) /*0x101da691*/
v52 += -12 - 12 * ((v52 - 128) / 0xCu); /*0x101da6ad*/
v105 = v52; /*0x101da6af*/
}
else
{
v50 = (unsigned __int8)((v47 & 0x3F) + ((v45 & 1) << 6)); /*0x101da5e8*/
v51 = (v50 >> 4) + 8 * v48; /*0x101da5f0*/
*(_DWORD *)(v93 + 4 * v51 + 648) &= ~(3 << (2 * (v50 & 0xF))); /*0x101da604*/
*(_DWORD *)(v93 + 4 * v51 + 648) |= (a1[5] & 3) << (2 * (v50 & 0xF)); /*0x101da627*/
v49 = v48; /*0x101da635*/
*(_DWORD *)(v93 + 4 * v51 + 1672) |= 1 << (v50 & 0xF); /*0x101da63b*/
}
v53 = 4; /*0x101da6c4*/
if ( (a5 != 26 ? 0 : 0x14) != 0x14 )
v53 = 2; /*0x101da6cb*/
sub_10033700(a1: &unk_10A50320, a2: &dword_10A50300, a3: v53); /*0x101da6d0*/
sub_101C1F70(a1: (int)&unk_10A50321, a2: v97); /*0x101da6db*/
if ( sub_101C1170( /*0x101da704*/
a1: (int)a2,
a2: v49,
a3: v50,
a4: 0,
a5: v105,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v97) >= 0 )
return 0; /*0x101da704*/
sub_101C14A0(a1: (int)a2, a2: v49, a3: v50, a4: 22); /*0x101da70f*/
sub_101C1170( /*0x101da72a*/
a1: (int)a2,
a2: v49,
a3: v50,
a4: 0,
a5: v105,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v97);
return 0; /*0x101da73b*/
case 2:
v61 = a5 - 2; /*0x101da8e9*/
if ( (((_BYTE)a5 - 2) & 1) != 0 ) /*0x101da8ee*/
++v61; /*0x101da8f0*/
sub_101C1950(a1: (int)a2, a2: *a1, a3: 32, a4: a1[1] != 0 ? 8000 : 4000, a5: 0, a6: (int)(a1 + 2), a7: v61);
v62 = *(_BYTE *)(v93 + 439); /*0x101da918*/
if ( v62 >= 0x88u ) /*0x101da923*/
return 0; /*0x101da923*/
v63 = (_DWORD *)(v93 + 20 * v62 + 28952); /*0x101da92f*/
*(_BYTE *)(v93 + 439) = v62 + 1; /*0x101da938*/
v63[1] = 0; /*0x101da93e*/
v63[2] = 0; /*0x101da941*/
*v63 = 35; /*0x101da947*/
v63[3] = 31; /*0x101da94d*/
v63[4] = 128; /*0x101da954*/
return 0; /*0x101da961*/
case 3:
if ( a5 != 19 && a5 != 33 ) /*0x101da744*/
return -1; /*0x101da744*/
if ( *(_BYTE *)(v6 + 15) != 0 && a5 == 33 ) /*0x101da754*/
return -1; /*0x101da754*/
v54 = a5 != 19 ? 42 : 22;
if ( *(_DWORD *)(v6 + 4 * (a1[11] >> 3) + 2696) == 0 || *(_DWORD *)(v6 + 4 * (a1[18] >> 3) + 2696) == 0 ) /*0x101da791*/
return 0; /*0x101da791*/
if ( (a5 != 19 ? 0 : 0xFFFFFFEC) != 0 )
{
if ( (a1[4] & 7u) > 1 ) /*0x101da7dc*/
return 0; /*0x101da7dc*/
}
else
{
if ( *(_DWORD *)(v6 + 4 * (a1[25] >> 3) + 2696) == 0 ) /*0x101da7ac*/
return 0; /*0x101da7ac*/
if ( *(_DWORD *)(v6 + 4 * (a1[32] >> 3) + 2696) == 0 ) /*0x101da7c2*/
return 0; /*0x101da7cd*/
}
v98 = a1 + 2; /*0x101da7e9*/
v106 = a1[2]; /*0x101da7ed*/
v55 = *a1; /*0x101da7f1*/
v56 = *a1 & 0x7F; /*0x101da7fa*/
if ( v56 < 2 ) /*0x101da7ff*/
return 0; /*0x101da7ff*/
if ( v56 > 0x3F ) /*0x101da808*/
return 0; /*0x101da808*/
v57 = (unsigned __int8)((v55 & 0x80) + ((unsigned __int8)(*a1 & 0x7F) >> 1) - 1); /*0x101da819*/
v58 = a1[1]; /*0x101da81c*/
if ( v58 > 0x3Fu ) /*0x101da821*/
return 0; /*0x101da821*/
if ( v57 >= 0x80 ) /*0x101da82d*/
{
v59 = LOBYTE(dword_10663490[64 * (v56 & 1) + (v58 & 0x3F)]); /*0x101da849*/
if ( v59 > 0x7F ) /*0x101da854*/
return 0; /*0x101da854*/
*(_BYTE *)(v93 + 22) = 1; /*0x101da85e*/
}
else
{
v59 = (unsigned __int8)((v58 & 0x3F) + ((v55 & 1) << 6)); /*0x101da839*/
}
v60 = 4; /*0x101da86e*/
if ( (a5 != 19 ? 0 : 0xFFFFFFEC) != 0 )
v60 = 2; /*0x101da875*/
sub_10033700(a1: &unk_10A50320, a2: v98, a3: v60); /*0x101da87a*/
sub_101C1F70(a1: (int)&unk_10A50321, a2: v54); /*0x101da885*/
if ( sub_101C1170( /*0x101da8ae*/
a1: (int)a2,
a2: v57,
a3: v59,
a4: 0,
a5: v106,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v54) >= 0 )
return 0; /*0x101da8ae*/
sub_101C14A0(a1: (int)a2, a2: v57, a3: v59, a4: 22); /*0x101da8b9*/
sub_101C1170( /*0x101da8d4*/
a1: (int)a2,
a2: v57,
a3: v59,
a4: 0,
a5: v106,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v54);
return 0; /*0x101da8e5*/
case 4:
if ( a5 != 18 ) /*0x101da965*/
return -1; /*0x101da965*/
v64 = a1[3] + (a1[2] << 8); /*0x101da979*/
v65 = *a1; /*0x101da97b*/
v66 = *a1 & 0x7F; /*0x101da982*/
if ( v66 < 2 ) /*0x101da98c*/
return 0; /*0x101da98c*/
if ( v66 > 0x3F ) /*0x101da995*/
return 0; /*0x101da995*/
v94 = (unsigned __int8)((v65 & 0x80) + ((unsigned __int8)(*a1 & 0x7F) >> 1) - 1); /*0x101da9a8*/
v67 = a1[1]; /*0x101da9ac*/
if ( v67 > 0x3Fu ) /*0x101da9b2*/
return 0; /*0x101da9b2*/
v68 = a1[17]; /*0x101da9b8*/
if ( v68 < 0 ) /*0x101da9bd*/
v69 = a1[17] & 0x7F; /*0x101da9ce*/
else
v69 = (unsigned __int8)v68 | 0x80; /*0x101da9c2*/
v101 = v69; /*0x101da9d1*/
if ( v94 >= 0x80 ) /*0x101da9dd*/
{
v70 = LOBYTE(dword_10663490[64 * (*a1 & 1) + (v67 & 0x3F)]); /*0x101da9fa*/
if ( v70 > 0x7F ) /*0x101daa05*/
return 0; /*0x101daa05*/
*(_BYTE *)(v93 + 22) = 1; /*0x101daa0f*/
}
else
{
v70 = (unsigned __int8)((v67 & 0x3F) + ((v65 & 1) << 6)); /*0x101da9ea*/
}
for ( i = 0; i < 0xD; ++i ) /*0x101daa13*/
*((_BYTE *)&dword_10A50300 + i) = a1[i + 4]; /*0x101daa19*/
sub_101D9F60(result: a1 + 2, a2: &unk_10A50320); /*0x101daa2e*/
if ( sub_101C1170( /*0x101daa57*/
a1: (int)a2,
a2: v94,
a3: v70,
a4: 1,
a5: v64,
a6: v101,
a7: 0,
a8: 0,
a9: (int)&unk_10A50322,
a10: 0xEu) >= 0 )
return 0; /*0x101daa57*/
sub_101C14A0(a1: (int)a2, a2: v94, a3: v70, a4: 14); /*0x101daa66*/
sub_101C1170( /*0x101daa81*/
a1: (int)a2,
a2: v94,
a3: v70,
a4: 1,
a5: v64,
a6: v101,
a7: 0,
a8: 0,
a9: (int)&unk_10A50322,
a10: 0xEu);
return 0; /*0x101daa92*/
case 5:
if ( a5 < 3 ) /*0x101daa96*/
return -1; /*0x101daa96*/
if ( a1[1] > 3u ) /*0x101daaa0*/
return -1; /*0x101daaa0*/
v72 = *a1; /*0x101daaa6*/
sub_101C1910(a1: (int)a2, a2: v72); /*0x101daaab*/
sub_101C1780(a1: (int)a2, a2: v72, a3: 0, a4: (int)(a1 + 2), a5: a5 - 2); /*0x101daabc*/
return 0; /*0x101daacd*/
case 6:
if ( a5 < 5 ) /*0x101daad1*/
return -1; /*0x101daad1*/
v73 = *a1; /*0x101daadf*/
v74 = a1[1]; /*0x101daae2*/
v75 = a5 - 4; /*0x101daae9*/
v76 = a1[3] + (a1[2] << 8); /*0x101daaec*/
if ( v73 > 0x1F || v76 == 0 || (v74 & 0x7C) != 0 ) /*0x101dab02*/
return -1; /*0x101dab02*/
v77 = 10 * v76; /*0x101dab0d*/
if ( (v74 & 3) != 0 ) /*0x101dab12*/
{
if ( (v74 & 3) == 1 ) /*0x101dab1c*/
v74 &= 0xFEu; /*0x101dab1e*/
}
else
{
v74 |= 0x20u; /*0x101dab14*/
}
if ( (v74 & 2) != 0 ) /*0x101dab27*/
v77 = 20 * v76; /*0x101dab29*/
if ( (v74 & 0x80u) != 0 ) /*0x101dab2d*/
{
v74 = (v74 & 3) + 64; /*0x101dab32*/
v77 *= 2; /*0x101dab35*/
}
if ( 1000 * v75 > v77 ) /*0x101dab41*/
sub_101C1950(a1: (int)a2, a2: v73, a3: v74, a4: v76, a5: 0, a6: (int)(a1 + 4), a7: v75); /*0x101dab52*/
if ( (v74 & 0x20) == 0 ) /*0x101dab5d*/
return 0; /*0x101dab5d*/
sub_101D95E0(a1: v93, a2: 0, a3: v77, a4: 128); /*0x101dab6f*/
return 0; /*0x101dab80*/
case 9:
if ( a5 < 3 ) /*0x101dab84*/
return -1; /*0x101dab84*/
if ( a5 <= 0x800 ) /*0x101dab90*/
v78 = a5 - 1; /*0x101dab99*/
else
v78 = 2048; /*0x101dab92*/
*(_DWORD *)(v6 + 4 * *a1 + 2696) = 1; /*0x101daba6*/
sub_101C15C0(a1: a2, a2: *a1, a3: 0, a4: (int)(a1 + 1), a5: v78); /*0x101dabb8*/
return 0; /*0x101dabc9*/
case 12:
if ( a5 != 47 && a5 != 61 && a5 != 46 ) /*0x101dabd7*/
return -1; /*0x101dabd7*/
if ( *a1 == 0 )
{
if ( *(_BYTE *)(v6 + 15) != 0 && a5 == 61 ) /*0x101dad38*/
return -1; /*0x101dad46*/
v86 = a5 != 47 ? 58 : 38;
if ( *(_DWORD *)(v6 + 4 * (a1[39] >> 3) + 2696) == 0 || *(_DWORD *)(v6 + 4 * (a1[46] >> 3) + 2696) == 0 ) /*0x101dad7e*/
return 0; /*0x101dad7e*/
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) != 0 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) == 0xFFFFFFEC && (a1[32] & 7u) > 1 )
return 0; /*0x101dadc9*/
}
else
{
if ( *(_DWORD *)(v6 + 4 * (a1[53] >> 3) + 2696) == 0 ) /*0x101dad99*/
return 0; /*0x101dad99*/
if ( *(_DWORD *)(v6 + 4 * (a1[60] >> 3) + 2696) == 0 ) /*0x101dadaf*/
return 0; /*0x101dadba*/
}
v87 = a1[1]; /*0x101dadcf*/
v100 = a1 + 30; /*0x101dadd9*/
v107 = a1[30]; /*0x101dade0*/
v88 = v87 & 0x7F; /*0x101dade4*/
if ( v88 < 2 ) /*0x101dadea*/
return 0; /*0x101dadea*/
if ( v88 > 0x3F ) /*0x101dadf3*/
return 0; /*0x101dadf3*/
v89 = (unsigned __int8)((v87 & 0x80) + ((unsigned __int8)(a1[1] & 0x7F) >> 1) - 1); /*0x101dae06*/
v90 = a1[2]; /*0x101dae09*/
if ( v90 > 0x3Fu ) /*0x101dae0e*/
return 0; /*0x101dae0e*/
if ( v89 >= 0x80 ) /*0x101dae1a*/
{
v91 = LOBYTE(dword_10663490[64 * (v87 & 1) + (v90 & 0x3F)]); /*0x101dae36*/
if ( v91 > 0x7F ) /*0x101dae41*/
return 0; /*0x101dae41*/
*(_BYTE *)(v93 + 22) = 1; /*0x101dae4b*/
}
else
{
v91 = (unsigned __int8)((v90 & 0x3F) + ((v87 & 1) << 6)); /*0x101dae26*/
}
v92 = a1 + 3; /*0x101dae52*/
if ( (a1[3] & 0x18) != 0x10 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) != 0 )
{
sub_10033700(a1: &unk_10A50320, a2: v100, a3: 2); /*0x101daeb6*/
v86 = 22; /*0x101daebb*/
}
else
{
sub_10033700(a1: &unk_10A50320, a2: v100, a3: 4); /*0x101daea5*/
v86 = 42; /*0x101daeaa*/
}
goto LABEL_153; /*0x101daeaf*/
}
if ( (a1[32] & 7u) >= 2 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) == 0 )
{
sub_10033950(a1: v92, a2: &unk_10A50320, a3: 4); /*0x101dae88*/
goto LABEL_153; /*0x101dae90*/
}
}
else
{
v86 = 38; /*0x101dae66*/
}
sub_10033950(a1: v92, a2: &unk_10A50320, a3: 2); /*0x101dae72*/
LABEL_153:
sub_101C1F70(a1: (int)&unk_10A50321, a2: v86); /*0x101daec0*/
if ( sub_101C1170( /*0x101daeef*/
a1: (int)a2,
a2: v89,
a3: v91,
a4: 0,
a5: v107,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v86) >= 0 )
return 0; /*0x101daeef*/
sub_101C14A0(a1: (int)a2, a2: v89, a3: v91, a4: 30); /*0x101daef6*/
sub_101C1170( /*0x101daf11*/
a1: (int)a2,
a2: v89,
a3: v91,
a4: 0,
a5: v107,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_10A50321,
a10: v86);
return 0; /*0x101daf22*/
}
if ( *a1 != 1 ) /*0x101dabea*/
return 0; /*0x101dabea*/
v79 = a1[1]; /*0x101dabf8*/
v80 = a1[31] + (a1[30] << 8); /*0x101dac04*/
v81 = v79 & 0x7F; /*0x101dac08*/
v99 = 30; /*0x101dac0e*/
if ( v81 < 2 ) /*0x101dac1a*/
return 0; /*0x101dac1a*/
if ( v81 > 0x3F ) /*0x101dac23*/
return 0; /*0x101dac23*/
v95 = (unsigned __int8)((v79 & 0x80) + ((unsigned __int8)(a1[1] & 0x7F) >> 1) - 1); /*0x101dac36*/
v82 = a1[2]; /*0x101dac3a*/
if ( v82 > 0x3Fu ) /*0x101dac40*/
return 0; /*0x101dac40*/
v83 = a1[45]; /*0x101dac46*/
v84 = v83 < 0 ? a1[45] & 0x7F : (unsigned __int8)v83 | 0x80;
v102 = v84; /*0x101dac5f*/
if ( v95 >= 0x80 ) /*0x101dac6b*/
{
v85 = LOBYTE(dword_10663490[64 * (a1[1] & 1) + (v82 & 0x3F)]); /*0x101dac88*/
if ( v85 > 0x7F ) /*0x101dac93*/
return 0; /*0x101dac93*/
*(_BYTE *)(v93 + 22) = 1; /*0x101dac9d*/
}
else
{
v85 = (unsigned __int8)((v82 & 0x3F) + ((v79 & 1) << 6)); /*0x101dac78*/
}
if ( (a1[3] & 0x18) == 0x18 ) /*0x101dacb2*/
{
sub_100337A0(a1: a1 + 3, a2: &unk_10A50320); /*0x101dacb4*/
}
else
{
sub_101D9F60(result: a1 + 30, a2: &unk_10A50320); /*0x101dacbf*/
v99 = 14; /*0x101dacc4*/
}
if ( sub_101C1170( /*0x101dacf3*/
a1: (int)a2,
a2: v95,
a3: v85,
a4: 1,
a5: v80,
a6: v102,
a7: 0,
a8: 0,
a9: (int)&unk_10A50322,
a10: v99) >= 0 )
return 0; /*0x101dacf3*/
sub_101C14A0(a1: (int)a2, a2: v95, a3: v85, a4: 30); /*0x101dacfe*/
sub_101C1170( /*0x101dad1c*/
a1: (int)a2,
a2: v95,
a3: v85,
a4: 1,
a5: v80,
a6: v102,
a7: 0,
a8: 0,
a9: (int)&unk_10A50322,
a10: v99);
return 0; /*0x101da2e8*/
case 13:
sub_101C1950( /*0x101daf5e*/
a1: (int)a2,
a2: *a1,
a3: a1[1],
a4: 1000 * *(_DWORD *)(v6 + 24 * *a1 + 32064),
a5: 0,
a6: *(_DWORD *)(v6 + 8 * (3 * *a1 + 51) + 31672),
a7: *(_DWORD *)(v6 + 24 * *a1 + 32076));
return 0; /*0x101daf6f*/
default:
return -1; /*0x101daf73*/
}
}
