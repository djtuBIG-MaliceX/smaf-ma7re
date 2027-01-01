// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033C00
// address: 0x10033c00
// end: 0x10034b7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033C00@<eax>(unsigned __int8 *a1@<eax>, int *a2, int a3, unsigned int a4, unsigned int a5)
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

v6 = a2[1]; /*0x10033c08*/
*(_DWORD *)(v6 + 472) = 0; /*0x10033c0b*/
memset(&unk_107CF9E0, 0, 0x3Cu); /*0x10033c2a*/
dword_107CF9C0 = 0; /*0x10033c2c*/
dword_107CF9C4 = 0; /*0x10033c31*/
dword_107CF9C8 = 0; /*0x10033c36*/
dword_107CF9CC = 0; /*0x10033c3b*/
dword_107CF9D0 = 0; /*0x10033c40*/
dword_107CF9D4 = 0; /*0x10033c45*/
dword_107CF9D8 = 0; /*0x10033c4a*/
word_107CF9DC = 0; /*0x10033c4f*/
byte_107CF9DE = 0; /*0x10033c55*/
v93 = v6; /*0x10033c61*/
switch ( a3 )
{
case 0:
LOWORD(dword_107CF9C0) = *(_WORD *)(a1 + 7) & 0x300; /*0x10033c7f*/
BYTE2(dword_107CF9C0) = 0x80; /*0x10033c85*/
v8 = a1[2]; /*0x10033c8e*/
v103 = *a1 & 4; /*0x10033c9e*/
v9 = *a1 & 0x10; /*0x10033cb2*/
v96 = (a1[3] >> 4) + 16 * (v8 & 3); /*0x10033ccb*/
v10 = a1[1]; /*0x10033ccf*/
v11 = v10; /*0x10033cdb*/
v12 = byte_10330498[(unsigned __int8)((a1[1] >> 6) + 4 * (*a1 & 3))]; /*0x10033cea*/
v13 = byte_10330488[(unsigned __int8)((v8 >> 6) + 4 * (v10 & 3))]; /*0x10033cf7*/
v14 = byte_10330498[(v11 >> 2) & 0xF]; /*0x10033d03*/
if ( (*a1 & 8) != 0 ) /*0x10033d0a*/
{
HIBYTE(dword_107CF9C0) = 0; /*0x10033d2c*/
if ( v103 != 0 ) /*0x10033d33*/
v12 = 5; /*0x10033d35*/
}
else
{
HIBYTE(dword_107CF9C0) = 16 * v12; /*0x10033d11*/
if ( v103 == 0 ) /*0x10033d1d*/
v12 = 8; /*0x10033d1f*/
}
LOBYTE(dword_107CF9C4) = v14 + 16 * v12; /*0x10033d42*/
BYTE1(dword_107CF9C4) = ((v8 >> 2) & 0xF) + 16 * v13; /*0x10033d4c*/
BYTE2(dword_107CF9C4) = 4 * v96; /*0x10033d58*/
HIBYTE(dword_107CF9C4) = v9 == 0 ? 0 : 5;
LOBYTE(dword_107CF9C8) = (*a1 >> 1) & 0x70; /*0x10033d73*/
BYTE1(dword_107CF9C8) = a1[3] & 0xF; /*0x10033d7f*/
v15 = a1[6]; /*0x10033d88*/
v104 = a1[4] & 4; /*0x10033d95*/
v16 = a1[4] & 0x10; /*0x10033da9*/
v17 = a1[5]; /*0x10033db6*/
v18 = v17; /*0x10033dc2*/
v19 = byte_10330498[(unsigned __int8)((v17 >> 6) + 4 * (a1[4] & 3))]; /*0x10033dce*/
v20 = byte_10330488[(unsigned __int8)((v15 >> 6) + 4 * (v17 & 3))]; /*0x10033ddb*/
v21 = byte_10330498[(v18 >> 2) & 0xF]; /*0x10033de7*/
if ( (a1[4] & 8) != 0 ) /*0x10033dee*/
{
BYTE2(dword_107CF9C8) = 0; /*0x10033e10*/
if ( v104 != 0 ) /*0x10033e17*/
v19 = 5; /*0x10033e19*/
}
else
{
BYTE2(dword_107CF9C8) = 16 * v19; /*0x10033df5*/
if ( v104 == 0 ) /*0x10033e01*/
v19 = 8; /*0x10033e03*/
}
LOBYTE(dword_107CF9CC) = ((v15 >> 2) & 0xF) + 16 * v20; /*0x10033e2c*/
HIBYTE(dword_107CF9C8) = v21 + 16 * v19; /*0x10033e38*/
LOWORD(dword_107CF9CC) = (unsigned __int8)dword_107CF9CC; /*0x10033e3e*/
BYTE2(dword_107CF9CC) = v16 == 0 ? 0 : 5;
HIBYTE(dword_107CF9CC) = (a1[4] >> 1) & 0x70; /*0x10033e5a*/
LOBYTE(dword_107CF9D0) = a1[7] & 8; /*0x10033e66*/
sub_10033700(a1: &unk_107CF9E0, a2: &dword_107CF9C0, a3: 2); /*0x10033e76*/
sub_10019E00(a1: (int)&dword_107CF9C0, a2: 0x16u); /*0x10033e82*/
if ( sub_10019000( /*0x10033eb4*/
a1: (int)a2,
a2: 1u,
a3: a4,
a4: 0,
a5: (unsigned __int8)dword_107CF9C0,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: 0x16u) >= 0 )
return 0; /*0x10033eb4*/
sub_10019330(a1: (int)a2, a2: 1u, a3: a4, a4: 22); /*0x10033ec0*/
sub_10019000( /*0x10033ee0*/
a1: (int)a2,
a2: 1u,
a3: a4,
a4: 0,
a5: (unsigned __int8)dword_107CF9C0,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: 0x16u);
return 0; /*0x10033ef1*/
case 1:
v97 = a5 != 26 ? 22 : 42;
if ( a5 != 16 )
{
if ( a5 != 26 || *(_BYTE *)(v6 + 15) != 0 ) /*0x10033f20*/
return -1; /*0x10033f20*/
v23 = a1[16]; /*0x10033f2b*/
v24 = v23 & 4; /*0x10033f30*/
v25 = v23 & 2; /*0x10033f35*/
v26 = a1[17] & 0xF0; /*0x10033f3d*/
v27 = a1[17] & 0xF; /*0x10033f43*/
BYTE1(dword_107CF9D0) = (a1[16] & 1) + (v24 == 0 ? v26 : 0);
v28 = v26; /*0x10033f5a*/
if ( v25 != 0 ) /*0x10033f5c*/
v28 = 64; /*0x10033f5e*/
BYTE2(dword_107CF9D0) = v27 + v28; /*0x10033f65*/
HIBYTE(dword_107CF9D0) = a1[18]; /*0x10033f6d*/
LOBYTE(dword_107CF9D4) = a1[19]; /*0x10033f76*/
BYTE1(dword_107CF9D4) = ((a1[20] >> 5) & 6) + 2 * (a1[20] & 0x38) + ((a1[16] & 8) != 0); /*0x10033f97*/
BYTE2(dword_107CF9D4) = a1[16] & 0xF0; /*0x10033fa2*/
HIBYTE(dword_107CF9D4) = 8 * (a1[20] & 7); /*0x10033fb0*/
v29 = a1[21]; /*0x10033fc2*/
v30 = v29 & 4; /*0x10033fc4*/
v31 = v29 & 2; /*0x10033fc9*/
v32 = a1[22] & 0xF0; /*0x10033fcd*/
v33 = a1[22] & 0xF; /*0x10033fd3*/
LOBYTE(dword_107CF9D8) = (a1[21] & 1) + (v30 == 0 ? v32 : 0);
if ( v31 != 0 ) /*0x10033fea*/
v32 = 64; /*0x10033fec*/
BYTE1(dword_107CF9D8) = v33 + v32; /*0x10033ff3*/
HIWORD(dword_107CF9D8) = *(_WORD *)(a1 + 23); /*0x10033ffc*/
LOBYTE(word_107CF9DC) = ((a1[25] >> 5) & 6) + 2 * (a1[25] & 0x38) + ((a1[21] & 8) != 0); /*0x10034026*/
HIBYTE(word_107CF9DC) = a1[21] & 0xF0; /*0x10034032*/
byte_107CF9DE = 8 * (a1[25] & 7); /*0x10034040*/
}
LOBYTE(dword_107CF9C0) = *a1; /*0x10034047*/
BYTE1(dword_107CF9C0) = 1; /*0x1003404d*/
BYTE2(dword_107CF9C0) = a1[4] & 0xC7; /*0x1003405a*/
v34 = a1[6]; /*0x10034065*/
v35 = v34 & 4; /*0x1003406a*/
v36 = v34 & 2; /*0x1003406f*/
v37 = a1[7] & 0xF0; /*0x10034077*/
v38 = a1[7] & 0xF; /*0x1003407d*/
HIBYTE(dword_107CF9C0) = (a1[6] & 1) + (v35 == 0 ? v37 : 0);
v39 = v37; /*0x10034094*/
if ( v36 != 0 ) /*0x10034096*/
v39 = 64; /*0x10034098*/
LOBYTE(dword_107CF9C4) = v38 + v39; /*0x1003409f*/
*(_WORD *)((char *)&dword_107CF9C4 + 1) = *((_WORD *)a1 + 4); /*0x100340a7*/
HIBYTE(dword_107CF9C4) = ((a1[10] >> 5) & 6) + 2 * (a1[10] & 0x38) + ((a1[6] & 8) != 0); /*0x100340d1*/
LOBYTE(dword_107CF9C8) = a1[6] & 0xF0; /*0x100340dc*/
BYTE1(dword_107CF9C8) = ((a1[4] >> 3) & 7) + 8 * (a1[10] & 7); /*0x100340f5*/
v40 = a1[11]; /*0x10034100*/
v41 = v40 & 4; /*0x10034105*/
v42 = v40 & 2; /*0x1003410a*/
v43 = a1[12] & 0xF0; /*0x10034112*/
v44 = a1[12] & 0xF; /*0x10034118*/
BYTE2(dword_107CF9C8) = (a1[11] & 1) + (v41 == 0 ? v43 : 0);
if ( v42 != 0 ) /*0x1003412f*/
v43 = 64; /*0x10034131*/
HIBYTE(dword_107CF9C8) = v44 + v43; /*0x10034138*/
LOWORD(dword_107CF9CC) = *(_WORD *)(a1 + 13); /*0x10034141*/
BYTE2(dword_107CF9CC) = ((a1[15] >> 5) & 6) + 2 * (a1[15] & 0x38) + ((a1[11] & 8) != 0); /*0x1003416b*/
HIBYTE(dword_107CF9CC) = a1[11] & 0xF0; /*0x10034176*/
LOBYTE(dword_107CF9D0) = 8 * (a1[15] & 7); /*0x10034184*/
v45 = a1[2]; /*0x1003418a*/
v46 = *a1; /*0x1003418d*/
v105 = *a1; /*0x10034198*/
if ( (v45 & 0x7Fu) > 0x3F ) /*0x1003419c*/
return -1; /*0x1003419c*/
v47 = a1[3]; /*0x100341a2*/
if ( v47 > 0x3Fu || (v45 & 0x7Fu) < 2 ) /*0x100341ba*/
return -1; /*0x100341ba*/
v48 = (v45 & 0x80) + ((unsigned __int8)(v45 & 0x7F) >> 1) - 1; /*0x100341c9*/
v49 = v48; /*0x100341cb*/
if ( v48 >= 0x80u ) /*0x100341d8*/
{
v50 = LOBYTE(dword_1032F0F8[64 * (v45 & 1) + (v47 & 0x3F)]); /*0x1003424f*/
if ( v50 > 0x7F ) /*0x1003425a*/
return 0; /*0x1003425a*/
*(_BYTE *)(v93 + 22) = 1; /*0x10034264*/
v52 = v46 - dword_1032F308[a1[5]] + 24; /*0x10034273*/
if ( v52 < 0 ) /*0x10034276*/
v52 += 12 * ((-1 - v52) / 0xCu) + 12; /*0x1003428a*/
if ( v52 > 127 ) /*0x10034291*/
v52 += -12 - 12 * ((v52 - 128) / 0xCu); /*0x100342ad*/
v105 = v52; /*0x100342af*/
}
else
{
v50 = (unsigned __int8)((v47 & 0x3F) + ((v45 & 1) << 6)); /*0x100341e8*/
v51 = (v50 >> 4) + 8 * v48; /*0x100341f0*/
*(_DWORD *)(v93 + 4 * v51 + 648) &= ~(3 << (2 * (v50 & 0xF))); /*0x10034204*/
*(_DWORD *)(v93 + 4 * v51 + 648) |= (a1[5] & 3) << (2 * (v50 & 0xF)); /*0x10034227*/
v49 = v48; /*0x10034235*/
*(_DWORD *)(v93 + 4 * v51 + 1672) |= 1 << (v50 & 0xF); /*0x1003423b*/
}
v53 = 4; /*0x100342c4*/
if ( (a5 != 26 ? 0 : 0x14) != 0x14 )
v53 = 2; /*0x100342cb*/
sub_10033700(a1: &unk_107CF9E0, a2: &dword_107CF9C0, a3: v53); /*0x100342d0*/
sub_10019E00(a1: (int)&unk_107CF9E1, a2: v97); /*0x100342db*/
if ( sub_10019000( /*0x10034304*/
a1: (int)a2,
a2: v49,
a3: v50,
a4: 0,
a5: v105,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v97) >= 0 )
return 0; /*0x10034304*/
sub_10019330(a1: (int)a2, a2: v49, a3: v50, a4: 22); /*0x1003430f*/
sub_10019000( /*0x1003432a*/
a1: (int)a2,
a2: v49,
a3: v50,
a4: 0,
a5: v105,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v97);
return 0; /*0x1003433b*/
case 2:
v61 = a5 - 2; /*0x100344e9*/
if ( (((_BYTE)a5 - 2) & 1) != 0 ) /*0x100344ee*/
++v61; /*0x100344f0*/
sub_100197E0(a1: (int)a2, a2: *a1, a3: 32, a4: a1[1] != 0 ? 8000 : 4000, a5: 0, a6: (int)(a1 + 2), a7: v61);
v62 = *(_BYTE *)(v93 + 439); /*0x10034518*/
if ( v62 >= 0x88u ) /*0x10034523*/
return 0; /*0x10034523*/
v63 = (_DWORD *)(v93 + 20 * v62 + 28952); /*0x1003452f*/
*(_BYTE *)(v93 + 439) = v62 + 1; /*0x10034538*/
v63[1] = 0; /*0x1003453e*/
v63[2] = 0; /*0x10034541*/
*v63 = 35; /*0x10034547*/
v63[3] = 31; /*0x1003454d*/
v63[4] = 128; /*0x10034554*/
return 0; /*0x10034561*/
case 3:
if ( a5 != 19 && a5 != 33 ) /*0x10034344*/
return -1; /*0x10034344*/
if ( *(_BYTE *)(v6 + 15) != 0 && a5 == 33 ) /*0x10034354*/
return -1; /*0x10034354*/
v54 = a5 != 19 ? 42 : 22;
if ( *(_DWORD *)(v6 + 4 * (a1[11] >> 3) + 2696) == 0 || *(_DWORD *)(v6 + 4 * (a1[18] >> 3) + 2696) == 0 ) /*0x10034391*/
return 0; /*0x10034391*/
if ( (a5 != 19 ? 0 : 0xFFFFFFEC) != 0 )
{
if ( (a1[4] & 7u) > 1 ) /*0x100343dc*/
return 0; /*0x100343dc*/
}
else
{
if ( *(_DWORD *)(v6 + 4 * (a1[25] >> 3) + 2696) == 0 ) /*0x100343ac*/
return 0; /*0x100343ac*/
if ( *(_DWORD *)(v6 + 4 * (a1[32] >> 3) + 2696) == 0 ) /*0x100343c2*/
return 0; /*0x100343cd*/
}
v98 = a1 + 2; /*0x100343e9*/
v106 = a1[2]; /*0x100343ed*/
v55 = *a1; /*0x100343f1*/
v56 = *a1 & 0x7F; /*0x100343fa*/
if ( v56 < 2 ) /*0x100343ff*/
return 0; /*0x100343ff*/
if ( v56 > 0x3F ) /*0x10034408*/
return 0; /*0x10034408*/
v57 = (unsigned __int8)((v55 & 0x80) + ((unsigned __int8)(*a1 & 0x7F) >> 1) - 1); /*0x10034419*/
v58 = a1[1]; /*0x1003441c*/
if ( v58 > 0x3Fu ) /*0x10034421*/
return 0; /*0x10034421*/
if ( v57 >= 0x80 ) /*0x1003442d*/
{
v59 = LOBYTE(dword_1032F0F8[64 * (v56 & 1) + (v58 & 0x3F)]); /*0x10034449*/
if ( v59 > 0x7F ) /*0x10034454*/
return 0; /*0x10034454*/
*(_BYTE *)(v93 + 22) = 1; /*0x1003445e*/
}
else
{
v59 = (unsigned __int8)((v58 & 0x3F) + ((v55 & 1) << 6)); /*0x10034439*/
}
v60 = 4; /*0x1003446e*/
if ( (a5 != 19 ? 0 : 0xFFFFFFEC) != 0 )
v60 = 2; /*0x10034475*/
sub_10033700(a1: &unk_107CF9E0, a2: v98, a3: v60); /*0x1003447a*/
sub_10019E00(a1: (int)&unk_107CF9E1, a2: v54); /*0x10034485*/
if ( sub_10019000( /*0x100344ae*/
a1: (int)a2,
a2: v57,
a3: v59,
a4: 0,
a5: v106,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v54) >= 0 )
return 0; /*0x100344ae*/
sub_10019330(a1: (int)a2, a2: v57, a3: v59, a4: 22); /*0x100344b9*/
sub_10019000( /*0x100344d4*/
a1: (int)a2,
a2: v57,
a3: v59,
a4: 0,
a5: v106,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v54);
return 0; /*0x100344e5*/
case 4:
if ( a5 != 18 ) /*0x10034565*/
return -1; /*0x10034565*/
v64 = a1[3] + (a1[2] << 8); /*0x10034579*/
v65 = *a1; /*0x1003457b*/
v66 = *a1 & 0x7F; /*0x10034582*/
if ( v66 < 2 ) /*0x1003458c*/
return 0; /*0x1003458c*/
if ( v66 > 0x3F ) /*0x10034595*/
return 0; /*0x10034595*/
v94 = (unsigned __int8)((v65 & 0x80) + ((unsigned __int8)(*a1 & 0x7F) >> 1) - 1); /*0x100345a8*/
v67 = a1[1]; /*0x100345ac*/
if ( v67 > 0x3Fu ) /*0x100345b2*/
return 0; /*0x100345b2*/
v68 = a1[17]; /*0x100345b8*/
if ( v68 < 0 ) /*0x100345bd*/
v69 = a1[17] & 0x7F; /*0x100345ce*/
else
v69 = (unsigned __int8)v68 | 0x80; /*0x100345c2*/
v101 = v69; /*0x100345d1*/
if ( v94 >= 0x80 ) /*0x100345dd*/
{
v70 = LOBYTE(dword_1032F0F8[64 * (*a1 & 1) + (v67 & 0x3F)]); /*0x100345fa*/
if ( v70 > 0x7F ) /*0x10034605*/
return 0; /*0x10034605*/
*(_BYTE *)(v93 + 22) = 1; /*0x1003460f*/
}
else
{
v70 = (unsigned __int8)((v67 & 0x3F) + ((v65 & 1) << 6)); /*0x100345ea*/
}
for ( i = 0; i < 0xD; ++i ) /*0x10034613*/
*((_BYTE *)&dword_107CF9C0 + i) = a1[i + 4]; /*0x10034619*/
sub_101D9F60(); /*0x1003462e*/
if ( sub_10019000( /*0x10034657*/
a1: (int)a2,
a2: v94,
a3: v70,
a4: 1,
a5: v64,
a6: v101,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E2,
a10: 0xEu) >= 0 )
return 0; /*0x10034657*/
sub_10019330(a1: (int)a2, a2: v94, a3: v70, a4: 14); /*0x10034666*/
sub_10019000( /*0x10034681*/
a1: (int)a2,
a2: v94,
a3: v70,
a4: 1,
a5: v64,
a6: v101,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E2,
a10: 0xEu);
return 0; /*0x10034692*/
case 5:
if ( a5 < 3 ) /*0x10034696*/
return -1; /*0x10034696*/
if ( a1[1] > 3u ) /*0x100346a0*/
return -1; /*0x100346a0*/
v72 = *a1; /*0x100346a6*/
sub_100197A0(a1: (int)a2, a2: v72); /*0x100346ab*/
sub_10019610(a1: (int)a2, a2: v72, a3: 0, a4: (int)(a1 + 2), a5: a5 - 2); /*0x100346bc*/
return 0; /*0x100346cd*/
case 6:
if ( a5 < 5 ) /*0x100346d1*/
return -1; /*0x100346d1*/
v73 = *a1; /*0x100346df*/
v74 = a1[1]; /*0x100346e2*/
v75 = a5 - 4; /*0x100346e9*/
v76 = a1[3] + (a1[2] << 8); /*0x100346ec*/
if ( v73 > 0x1F || v76 == 0 || (v74 & 0x7C) != 0 ) /*0x10034702*/
return -1; /*0x10034702*/
v77 = 10 * v76; /*0x1003470d*/
if ( (v74 & 3) != 0 ) /*0x10034712*/
{
if ( (v74 & 3) == 1 ) /*0x1003471c*/
v74 &= 0xFEu; /*0x1003471e*/
}
else
{
v74 |= 0x20u; /*0x10034714*/
}
if ( (v74 & 2) != 0 ) /*0x10034727*/
v77 = 20 * v76; /*0x10034729*/
if ( (v74 & 0x80u) != 0 ) /*0x1003472d*/
{
v74 = (v74 & 3) + 64; /*0x10034732*/
v77 *= 2; /*0x10034735*/
}
if ( 1000 * v75 > v77 ) /*0x10034741*/
sub_100197E0(a1: (int)a2, a2: v73, a3: v74, a4: v76, a5: 0, a6: (int)(a1 + 4), a7: v75); /*0x10034752*/
if ( (v74 & 0x20) == 0 ) /*0x1003475d*/
return 0; /*0x1003475d*/
sub_101D95E0(a1: v77, a2: 128); /*0x1003476f*/
return 0; /*0x10034780*/
case 9:
if ( a5 < 3 ) /*0x10034784*/
return -1; /*0x10034784*/
if ( a5 <= 0x800 ) /*0x10034790*/
v78 = a5 - 1; /*0x10034799*/
else
v78 = 2048; /*0x10034792*/
*(_DWORD *)(v6 + 4 * *a1 + 2696) = 1; /*0x100347a6*/
sub_10019450(a1: a2, a2: *a1, a3: 0, a4: (int)(a1 + 1), a5: v78); /*0x100347b8*/
return 0; /*0x100347c9*/
case 12:
if ( a5 != 47 && a5 != 61 && a5 != 46 ) /*0x100347d7*/
return -1; /*0x100347d7*/
if ( *a1 == 0 )
{
if ( *(_BYTE *)(v6 + 15) != 0 && a5 == 61 ) /*0x10034938*/
return -1; /*0x10034946*/
v86 = a5 != 47 ? 58 : 38;
if ( *(_DWORD *)(v6 + 4 * (a1[39] >> 3) + 2696) == 0 || *(_DWORD *)(v6 + 4 * (a1[46] >> 3) + 2696) == 0 ) /*0x1003497e*/
return 0; /*0x1003497e*/
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) != 0 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) == 0xFFFFFFEC && (a1[32] & 7u) > 1 )
return 0; /*0x100349c9*/
}
else
{
if ( *(_DWORD *)(v6 + 4 * (a1[53] >> 3) + 2696) == 0 ) /*0x10034999*/
return 0; /*0x10034999*/
if ( *(_DWORD *)(v6 + 4 * (a1[60] >> 3) + 2696) == 0 ) /*0x100349af*/
return 0; /*0x100349ba*/
}
v87 = a1[1]; /*0x100349cf*/
v100 = a1 + 30; /*0x100349d9*/
v107 = a1[30]; /*0x100349e0*/
v88 = v87 & 0x7F; /*0x100349e4*/
if ( v88 < 2 ) /*0x100349ea*/
return 0; /*0x100349ea*/
if ( v88 > 0x3F ) /*0x100349f3*/
return 0; /*0x100349f3*/
v89 = (unsigned __int8)((v87 & 0x80) + ((unsigned __int8)(a1[1] & 0x7F) >> 1) - 1); /*0x10034a06*/
v90 = a1[2]; /*0x10034a09*/
if ( v90 > 0x3Fu ) /*0x10034a0e*/
return 0; /*0x10034a0e*/
if ( v89 >= 0x80 ) /*0x10034a1a*/
{
v91 = LOBYTE(dword_1032F0F8[64 * (v87 & 1) + (v90 & 0x3F)]); /*0x10034a36*/
if ( v91 > 0x7F ) /*0x10034a41*/
return 0; /*0x10034a41*/
*(_BYTE *)(v93 + 22) = 1; /*0x10034a4b*/
}
else
{
v91 = (unsigned __int8)((v90 & 0x3F) + ((v87 & 1) << 6)); /*0x10034a26*/
}
v92 = a1 + 3; /*0x10034a52*/
if ( (a1[3] & 0x18) != 0x10 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) != 0 )
{
sub_10033700(a1: &unk_107CF9E0, a2: v100, a3: 2); /*0x10034ab6*/
v86 = 22; /*0x10034abb*/
}
else
{
sub_10033700(a1: &unk_107CF9E0, a2: v100, a3: 4); /*0x10034aa5*/
v86 = 42; /*0x10034aaa*/
}
goto LABEL_153; /*0x10034aaf*/
}
if ( (a1[32] & 7u) >= 2 )
{
if ( (a5 != 47 ? 0 : 0xFFFFFFEC) == 0 )
{
sub_10033950(a1: v92, a2: &unk_107CF9E0, a3: 4); /*0x10034a88*/
goto LABEL_153; /*0x10034a90*/
}
}
else
{
v86 = 38; /*0x10034a66*/
}
sub_10033950(a1: v92, a2: &unk_107CF9E0, a3: 2); /*0x10034a72*/
LABEL_153:
sub_10019E00(a1: (int)&unk_107CF9E1, a2: v86); /*0x10034ac0*/
if ( sub_10019000( /*0x10034aef*/
a1: (int)a2,
a2: v89,
a3: v91,
a4: 0,
a5: v107,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v86) >= 0 )
return 0; /*0x10034aef*/
sub_10019330(a1: (int)a2, a2: v89, a3: v91, a4: 30); /*0x10034af6*/
sub_10019000( /*0x10034b11*/
a1: (int)a2,
a2: v89,
a3: v91,
a4: 0,
a5: v107,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E1,
a10: v86);
return 0; /*0x10034b22*/
}
if ( *a1 != 1 ) /*0x100347ea*/
return 0; /*0x100347ea*/
v79 = a1[1]; /*0x100347f8*/
v80 = a1[31] + (a1[30] << 8); /*0x10034804*/
v81 = v79 & 0x7F; /*0x10034808*/
v99 = 30; /*0x1003480e*/
if ( v81 < 2 ) /*0x1003481a*/
return 0; /*0x1003481a*/
if ( v81 > 0x3F ) /*0x10034823*/
return 0; /*0x10034823*/
v95 = (unsigned __int8)((v79 & 0x80) + ((unsigned __int8)(a1[1] & 0x7F) >> 1) - 1); /*0x10034836*/
v82 = a1[2]; /*0x1003483a*/
if ( v82 > 0x3Fu ) /*0x10034840*/
return 0; /*0x10034840*/
v83 = a1[45]; /*0x10034846*/
v84 = v83 < 0 ? a1[45] & 0x7F : (unsigned __int8)v83 | 0x80;
v102 = v84; /*0x1003485f*/
if ( v95 >= 0x80 ) /*0x1003486b*/
{
v85 = LOBYTE(dword_1032F0F8[64 * (a1[1] & 1) + (v82 & 0x3F)]); /*0x10034888*/
if ( v85 > 0x7F ) /*0x10034893*/
return 0; /*0x10034893*/
*(_BYTE *)(v93 + 22) = 1; /*0x1003489d*/
}
else
{
v85 = (unsigned __int8)((v82 & 0x3F) + ((v79 & 1) << 6)); /*0x10034878*/
}
if ( (a1[3] & 0x18) == 0x18 ) /*0x100348b2*/
{
sub_100337A0(a1: a1 + 3, a2: &unk_107CF9E0); /*0x100348b4*/
}
else
{
sub_101D9F60(); /*0x100348bf*/
v99 = 14; /*0x100348c4*/
}
if ( sub_10019000( /*0x100348f3*/
a1: (int)a2,
a2: v95,
a3: v85,
a4: 1,
a5: v80,
a6: v102,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E2,
a10: v99) >= 0 )
return 0; /*0x100348f3*/
sub_10019330(a1: (int)a2, a2: v95, a3: v85, a4: 30); /*0x100348fe*/
sub_10019000( /*0x1003491c*/
a1: (int)a2,
a2: v95,
a3: v85,
a4: 1,
a5: v80,
a6: v102,
a7: 0,
a8: 0,
a9: (int)&unk_107CF9E2,
a10: v99);
return 0; /*0x10033ee8*/
case 13:
sub_100197E0( /*0x10034b5e*/
a1: (int)a2,
a2: *a1,
a3: a1[1],
a4: 1000 * *(_DWORD *)(v6 + 24 * *a1 + 32064),
a5: 0,
a6: *(_DWORD *)(v6 + 8 * (3 * *a1 + 51) + 31672),
a7: *(_DWORD *)(v6 + 24 * *a1 + 32076));
return 0; /*0x10034b6f*/
default:
return -1; /*0x10034b73*/
}
}
