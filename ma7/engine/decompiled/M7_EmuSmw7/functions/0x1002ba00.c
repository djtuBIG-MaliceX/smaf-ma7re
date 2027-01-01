// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002BA00
// address: 0x1002ba00
// end: 0x1002c0d9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002BA00(unsigned __int8 *a1)
{
unsigned int v2; // eax
int v3; // eax
int v4; // eax
unsigned int v5; // eax
signed int v6; // eax
int v7; // ebp
signed int v8; // eax
unsigned int v9; // edi
int v10; // ebp
signed int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
int v17; // eax
_DWORD *v18; // esi
unsigned int v19; // edi
int v20; // eax
int v21; // ecx
char v22; // bl
int v23; // eax
unsigned int v24; // ebx
char *v25; // esi
int v26; // eax
int v27; // eax
_BYTE *v28; // eax
int v29; // edx
char v30; // cl
int v31; // eax
int v32; // edx
unsigned __int8 *v33; // edx
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // edi
unsigned int v37; // eax
int v38; // ebp
int v39; // eax
unsigned int v40; // eax
int v41; // ebp
unsigned int v42; // edi
unsigned int v43; // eax
int v44; // ebp
unsigned int v45; // eax
unsigned int v46; // eax
int v47; // ebp
unsigned int v48; // edi
unsigned int v49; // eax
unsigned __int16 v50; // cx
int v51; // [esp+8h] [ebp-1Ch] BYREF
unsigned int v52; // [esp+Ch] [ebp-18h] BYREF
int v53; // [esp+10h] [ebp-14h]
unsigned int v54; // [esp+14h] [ebp-10h]
int v55; // [esp+18h] [ebp-Ch]
int v56; // [esp+1Ch] [ebp-8h]
int v57; // [esp+20h] [ebp-4h]

v52 = 0; /*0x1002ba17*/
v53 = 1; /*0x1002ba1b*/
if ( dword_1076A8D8 != 1 || dword_1076B470 == 0 ) /*0x1002ba27*/
return -1; /*0x1002ba31*/
if ( a1 == nullptr ) /*0x1002ba34*/
return -2; /*0x1002ba40*/
dword_1076B32C = 0; /*0x1002ba41*/
dword_1076B334 = 0; /*0x1002ba47*/
dword_1076B33C = 0; /*0x1002ba4d*/
v2 = *a1; /*0x1002ba53*/
if ( v2 < 0x80 ) /*0x1002ba5b*/
{
v4 = 100 * (v2 - 12); /*0x1002ba85*/
byte_1076B320 = 1; /*0x1002ba88*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x1002ba60*/
if ( v3 == -60 ) /*0x1002ba66*/
v4 = -32768; /*0x1002ba68*/
else
v4 = 100 * v3; /*0x1002ba76*/
byte_1076B320 = 0; /*0x1002ba6d*/
}
v51 = v4; /*0x1002ba93*/
if ( v4 <= 0x7FFF ) /*0x1002ba97*/
{
if ( v4 < -32768 ) /*0x1002baa5*/
LOWORD(v4) = 0x8000; /*0x1002baa7*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x1002ba99*/
}
word_1076A900 = v4; /*0x1002baac*/
v5 = a1[1]; /*0x1002bab2*/
if ( v5 > 0x7F ) /*0x1002bab9*/
return -3; /*0x1002bac5*/
byte_1076A902 = byte_1031B4F0[v5]; /*0x1002badb*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1076A8F8); /*0x1002bae0*/
if ( v6 < 0 ) /*0x1002baea*/
return -3; /*0x1002baea*/
v7 = v6 + 2; /*0x1002baf0*/
byte_1076B321 = dword_1076A8F8 != 0; /*0x1002bb05*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x1002bb0b*/
if ( v8 < 0 ) /*0x1002bb15*/
return -3; /*0x1002bb15*/
v9 = v52; /*0x1002bb1b*/
v10 = v8 + v7; /*0x1002bb1f*/
v57 = v10; /*0x1002bb24*/
if ( v52 >= 4 ) /*0x1002bb28*/
v9 = 4; /*0x1002bb2a*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_1076A8FC); /*0x1002bb37*/
if ( v11 < 0 ) /*0x1002bb41*/
return -3; /*0x1002bb41*/
v12 = v11 + v10; /*0x1002bb4d*/
if ( dword_1076A8F8 < (unsigned int)dword_1076A8FC ) /*0x1002bb56*/
{
if ( byte_1076B321 != 0 ) /*0x1002bb68*/
return -3; /*0x1002bb68*/
dword_1076B324 = 8; /*0x1002bb6e*/
}
else
{
dword_1076B324 = dword_1076A8F8 - dword_1076A8FC; /*0x1002bb5a*/
}
v13 = a1[v12]; /*0x1002bb78*/
v14 = v12 + 1; /*0x1002bb7c*/
v54 = v13; /*0x1002bb7f*/
if ( v13 == 0 ) /*0x1002bb83*/
return -3; /*0x1002bb83*/
if ( v13 > 0x7F ) /*0x1002bb8c*/
return -3; /*0x1002bb8c*/
v15 = 0; /*0x1002bb92*/
byte_1076B344[0] = v13; /*0x1002bb96*/
do /*0x1002bbac*/
{
byte_1076B345[v15] = a1[v14 + v15]; /*0x1002bba3*/
++v15; /*0x1002bba9*/
}
while ( v15 < v13 ); /*0x1002bbac*/
v16 = v13 + v14; /*0x1002bbb3*/
byte_1076B328 = 0; /*0x1002bbbb*/
v17 = sub_1002B910(a1: byte_1076B345, a2: v13, a3: (unsigned int *)&v51); /*0x1002bbc2*/
v55 = v17; /*0x1002bbcc*/
if ( v17 < 0 ) /*0x1002bbd0*/
return -3; /*0x1002bbd0*/
v18 = (_DWORD *)dword_1076B470; /*0x1002bbd6*/
v19 = v51; /*0x1002bbeb*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_1076B470 + v17 + 13) & 0x7F) /*0x1002bc19*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1076B324; /*0x1002bc1b*/
++byte_1076B328; /*0x1002bc23*/
dword_1076B32C = v20; /*0x1002bc29*/
dword_1076B330 = dword_1076B324; /*0x1002bc2e*/
v22 = *(_BYTE *)(*(_DWORD *)dword_1076B470 + v20 + 1); /*0x1002bc36*/
v56 = *(_DWORD *)dword_1076B470; /*0x1002bc3a*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x1002bc52*/
{
v23 = sub_1002B910(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x1002bc68*/
if ( v23 < 0 ) /*0x1002bc72*/
return -3; /*0x1002bc72*/
v18 = (_DWORD *)dword_1076B470; /*0x1002bc78*/
v19 = 1; /*0x1002bcb7*/
v21 = dword_1076B324; /*0x1002bcb9*/
dword_1076B32C = (*(_BYTE *)(*(_DWORD *)dword_1076B470 + v23 + 13) & 0x7F) /*0x1002bcbf*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x1002bcc5*/
if ( v54 > v19 ) /*0x1002bccb*/
{
if ( v19 != 0 ) /*0x1002bcd3*/
{
v25 = &byte_1076B344[v19]; /*0x1002bce1*/
if ( byte_1076B344[v19] == 50 ) /*0x1002bce7*/
{
*v25 = 69; /*0x1002bce9*/
v53 = 0; /*0x1002bcec*/
}
v26 = sub_1002B910(a1: &byte_1076B344[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x1002bd01*/
if ( v26 < 0 ) /*0x1002bd0b*/
return -3; /*0x1002bd0b*/
if ( v53 == 0 ) /*0x1002bd17*/
*v25 = 50; /*0x1002bd19*/
v18 = (_DWORD *)dword_1076B470; /*0x1002bd21*/
if ( v51 <= 1 ) /*0x1002bd27*/
{
v21 = dword_1076B324; /*0x1002bd92*/
}
else
{
dword_1076B330 = (unsigned int)dword_1076B330 >> 1; /*0x1002bd31*/
v24 = v54; /*0x1002bd64*/
dword_1076B334 = (*(_BYTE *)(*(_DWORD *)dword_1076B470 + v26 + 13) & 0x7F) /*0x1002bd6d*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_1076B324; /*0x1002bd73*/
dword_1076B338 = dword_1076B324 - dword_1076B330; /*0x1002bd81*/
++byte_1076B328; /*0x1002bd86*/
v19 = v19 + v51 - 1; /*0x1002bd8c*/
}
}
if ( v24 > v19 ) /*0x1002bd9a*/
{
v27 = sub_1002B910(a1: &byte_1076B345[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x1002bdaa*/
if ( v27 < 0 ) /*0x1002bdb4*/
return -3; /*0x1002bdb4*/
v18 = (_DWORD *)dword_1076B470; /*0x1002bdba*/
v28 = (_BYTE *)(*(_DWORD *)dword_1076B470 + v27); /*0x1002bdc2*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x1002bdd7*/
v30 = v28[12]; /*0x1002bddb*/
v31 = v28[13] & 0x7F; /*0x1002bde5*/
dword_1076B340 = 0; /*0x1002bde8*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x1002bdf5*/
v21 = dword_1076B324; /*0x1002bdf7*/
dword_1076B33C = v31 + (v32 << 7); /*0x1002be09*/
++byte_1076B328; /*0x1002be0f*/
}
}
v33 = a1; /*0x1002be14*/
v34 = a1[v16]; /*0x1002be18*/
v35 = v16 + 1; /*0x1002be1c*/
if ( v34 > 0x7F ) /*0x1002be20*/
return -3; /*0x1002be20*/
dword_1076AD10[0] = 0; /*0x1002be2a*/
word_1076AD14[0] = 0x2000; /*0x1002be34*/
byte_1076AD0C = v34 + 1; /*0x1002be3d*/
v36 = 1; /*0x1002be42*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x1002be28*/
{
while ( 1 ) /*0x1002be50*/
{
v37 = v33[v35]; /*0x1002be50*/
v38 = v35 + 1; /*0x1002be54*/
if ( v37 > 0x7F ) /*0x1002be58*/
return -3; /*0x1002be7b*/
dword_1076AD10[2 * v36] = (258 * v37 * v21) >> 15; /*0x1002be6d*/
v39 = sub_1016EC30(); /*0x1002be74*/
if ( v39 < 0 ) /*0x1002be7b*/
return -3; /*0x1002be7b*/
word_1076AD14[4 * v36] = v39; /*0x1002be81*/
v35 = v38 + 2; /*0x1002be90*/
++v36; /*0x1002be93*/
v21 = dword_1076B324; /*0x1002be96*/
if ( v36 >= (unsigned __int8)byte_1076AD0C ) /*0x1002be9c*/
{
v18 = (_DWORD *)dword_1076B470; /*0x1002be9e*/
break; /*0x1002be9e*/
}
}
}
v40 = v33[v35]; /*0x1002bea4*/
v41 = v35 + 1; /*0x1002bea8*/
if ( v40 > 0x7F ) /*0x1002beac*/
return -3; /*0x1002beac*/
*(int *)((char *)dword_1076A903 + 1) = 0; /*0x1002beb8*/
word_1076A908[0] = 0; /*0x1002bebe*/
dword_1076A903[0] = (unsigned __int8)(v40 + 1); /*0x1002bec5*/
v42 = 1; /*0x1002beca*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_1076A903[0]) != 1 ) /*0x1002beb6*/
{
while ( 1 ) /*0x1002bed1*/
{
v43 = v33[v41]; /*0x1002bed1*/
v44 = v41 + 1; /*0x1002bed5*/
if ( v43 > 0x7F ) /*0x1002bed9*/
return -3; /*0x1002befa*/
*(int *)((char *)&dword_1076A903[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x1002beeb*/
v45 = v33[v44]; /*0x1002bef2*/
v41 = v44 + 1; /*0x1002bef6*/
if ( v45 > 0x7F ) /*0x1002befa*/
return -3; /*0x1002befa*/
word_1076A908[4 * v42++] = word_1031B570[v45]; /*0x1002bf08*/
v21 = dword_1076B324; /*0x1002bf1a*/
if ( v42 >= LOBYTE(dword_1076A903[0]) ) /*0x1002bf20*/
{
v18 = (_DWORD *)dword_1076B470; /*0x1002bf22*/
break; /*0x1002bf22*/
}
}
}
v46 = v33[v41]; /*0x1002bf28*/
v47 = v41 + 1; /*0x1002bf2c*/
if ( v46 > 0x7F ) /*0x1002bf30*/
return -3; /*0x1002bf30*/
v48 = 0; /*0x1002bf36*/
byte_1076B118 = v46; /*0x1002bf3a*/
if ( (_BYTE)v46 != 0 ) /*0x1002bf3f*/
{
while ( 1 ) /*0x1002bf50*/
{
v49 = v33[v47++]; /*0x1002bf50*/
if ( v49 > 0x7F ) /*0x1002bf58*/
return -3; /*0x1002bf58*/
dword_1076B11C[v48++] = (258 * v49 * v21) >> 15; /*0x1002bf6a*/
if ( v48 >= (unsigned __int8)byte_1076B118 ) /*0x1002bf7b*/
{
v18 = (_DWORD *)dword_1076B470; /*0x1002bf7d*/
break; /*0x1002bf7d*/
}
v21 = dword_1076B324; /*0x1002bf43*/
}
}
if ( v52 + v57 != v47 ) /*0x1002bf8f*/
return -3; /*0x1002c0cf*/
word_1076B474 = ((*(_BYTE *)(dword_1076B32C + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_1076B32C + *v18 + 1) & 0x7F); /*0x1002bfb9*/
word_1076B476 = (*(_BYTE *)(*v18 + dword_1076B32C + 2 + 1) & 0x7F) /*0x1002bfdd*/
+ ((*(_BYTE *)(*v18 + dword_1076B32C + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_1076B32C + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_1076B32C + 4) & 0x7F) << 7); /*0x1002c000*/
word_1076B478 = v50; /*0x1002c002*/
word_1076B47A = (*(_BYTE *)(*v18 + dword_1076B32C + 6 + 1) & 0x7F) /*0x1002c025*/
+ ((*(_BYTE *)(*v18 + dword_1076B32C + 6) & 0x7F) << 7);
word_1076B47C = (*(_BYTE *)(*v18 + dword_1076B32C + 8 + 1) & 0x7F) /*0x1002c046*/
+ ((*(_BYTE *)(*v18 + dword_1076B32C + 8) & 0x7F) << 7);
dword_1076B480 = *v18 + dword_1076B32C + 8 + 2; /*0x1002c053*/
dword_1076A8E4 = 0; /*0x1002c05d*/
dword_1076A8E8 = 0; /*0x1002c062*/
byte_1076B3C8 = 0; /*0x1002c067*/
byte_1076B3C9 = 0; /*0x1002c06c*/
byte_1076B3CA = 0; /*0x1002c071*/
word_1076B58C = 0; /*0x1002c076*/
byte_1076B58F = 1; /*0x1002c07c*/
byte_1076B58E = 0; /*0x1002c083*/
if ( word_1076B474 != 0 || byte_1076B40C == 0 ) /*0x1002c090*/
dword_1076A8EC = 0; /*0x1002c09d*/
else
dword_1076A8EC = v50; /*0x1002c095*/
dword_1076A8DC = 0; /*0x1002c0b0*/
byte_1076B40C = dword_1076B33C != 0; /*0x1002c0b5*/
dword_1076A8D8 = 2; /*0x1002c0bb*/
return 0; /*0x1002ba29*/
}
