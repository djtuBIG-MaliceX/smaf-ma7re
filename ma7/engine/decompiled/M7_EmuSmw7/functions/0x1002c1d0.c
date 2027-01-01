// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002C1D0
// address: 0x1002c1d0
// end: 0x1002c5b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1002C1D0()
{
unsigned int v0; // edi
int v1; // eax
int *v2; // esi
int *v3; // ebp
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned int v7; // ebx
char *v8; // esi
int v9; // eax
char v10; // dl
unsigned int v11; // ecx
int *v12; // ebp
int v13; // eax
_BYTE *v14; // eax
int v15; // edx
char v16; // cl
int v17; // eax
unsigned int v18; // eax
int v19; // eax
_BYTE *v20; // edi
int v21; // eax
_BYTE *v22; // ebp
char v23; // dl
char v24; // cl
unsigned __int16 v25; // cx
char v26; // bl
char v27; // dl
int v28; // eax
int v30; // [esp+10h] [ebp-Ch] BYREF
int v31; // [esp+14h] [ebp-8h]
unsigned int v32; // [esp+18h] [ebp-4h]

v32 = (unsigned __int8)byte_1076B344[0]; /*0x1002c1e3*/
v0 = 1; /*0x1002c1e8*/
v31 = 1; /*0x1002c1f2*/
byte_1076B328 = 0; /*0x1002c1f6*/
v1 = sub_1002B910(a1: byte_1076B345, a2: (unsigned __int8)byte_1076B344[0], a3: (unsigned int *)&v30); /*0x1002c1fd*/
if ( v1 < 0 ) /*0x1002c207*/
{
v3 = &dword_1076B32C[2 * (unsigned __int8)byte_1076B328]; /*0x1002c266*/
*v3 = 0; /*0x1002c26d*/
v2 = (int *)dword_1076B470; /*0x1002c274*/
}
else
{
v2 = (int *)dword_1076B470; /*0x1002c209*/
v0 = v30; /*0x1002c21e*/
v3 = dword_1076B32C; /*0x1002c222*/
dword_1076B32C[0] = (*(_BYTE *)(*(_DWORD *)dword_1076B470 + v1 + 13) & 0x7F) /*0x1002c24b*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_1076B330 = dword_1076B324; /*0x1002c257*/
}
++byte_1076B328; /*0x1002c27a*/
v4 = *v2; /*0x1002c280*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x1002c29d*/
{
v5 = v30; /*0x1002c29f*/
v6 = sub_1002B910(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x1002c2ac*/
if ( v6 >= 0 ) /*0x1002c2b6*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_1076B470 + v6 + 13) & 0x7F) /*0x1002c2f0*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x1002c2fa*/
}
v2 = (int *)dword_1076B470; /*0x1002c2fc*/
}
v7 = v32; /*0x1002c302*/
if ( v32 > v0 ) /*0x1002c308*/
{
if ( v0 != 0 ) /*0x1002c310*/
{
v8 = &byte_1076B344[v0]; /*0x1002c31e*/
if ( byte_1076B344[v0] == 50 ) /*0x1002c324*/
{
*v8 = 69; /*0x1002c326*/
v31 = 0; /*0x1002c329*/
}
v9 = sub_1002B910(a1: &byte_1076B344[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x1002c33e*/
if ( v31 == 0 ) /*0x1002c34c*/
*v8 = 50; /*0x1002c34e*/
v10 = v30; /*0x1002c351*/
if ( v30 > 1 ) /*0x1002c358*/
{
v11 = (unsigned int)dword_1076B324 >> 1; /*0x1002c360*/
v3[1] = (unsigned int)dword_1076B324 >> 1; /*0x1002c362*/
v12 = &dword_1076B32C[2 * (unsigned __int8)byte_1076B328]; /*0x1002c380*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_1076B470 + 13) & 0x7F) /*0x1002c3ac*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1076B470 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1076B470 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_1076B470 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_1076B324 - v11; /*0x1002c3b6*/
++byte_1076B328; /*0x1002c3c6*/
v7 = v32; /*0x1002c3cc*/
v0 += (unsigned __int8)(v10 - 1); /*0x1002c3d0*/
}
v2 = (int *)dword_1076B470; /*0x1002c3d2*/
}
if ( v7 > v0 ) /*0x1002c3da*/
{
v13 = sub_1002B910(a1: &byte_1076B344[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x1002c3ea*/
v2 = (int *)dword_1076B470; /*0x1002c3ef*/
if ( v13 >= 0 ) /*0x1002c3fa*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_1076B470 + v13); /*0x1002c3fe*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x1002c413*/
v16 = v14[12]; /*0x1002c417*/
v17 = v14[13] & 0x7F; /*0x1002c421*/
dword_1076B340 = 0; /*0x1002c424*/
dword_1076B33C = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x1002c43f*/
++byte_1076B328; /*0x1002c445*/
}
}
}
if ( dword_1076A8E4 > (unsigned int)dword_1076A8FC && dword_1076B330 != 0 ) /*0x1002c462*/
{
v18 = (dword_1076A8E4 - dword_1076A8FC) / (unsigned int)dword_1076B330; /*0x1002c46a*/
dword_1076A8E8 = dword_1076A8E4 - dword_1076B330 * (unsigned __int8)v18 - dword_1076A8FC; /*0x1002c476*/
}
else
{
LOBYTE(v18) = 0; /*0x1002c47e*/
dword_1076A8E8 = 0; /*0x1002c480*/
}
byte_1076B3C8 = v18; /*0x1002c490*/
if ( (unsigned __int8)byte_1076B328 > (unsigned __int8)v18 && (v19 = dword_1076B32C[2 * (unsigned __int8)v18]) != 0 ) /*0x1002c4a7*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x1002c4af*/
v21 = v19 + 2; /*0x1002c4bb*/
word_1076B474 = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x1002c4cd*/
v22 = (_BYTE *)(*v2 + v21); /*0x1002c4d6*/
v21 += 2; /*0x1002c4e3*/
word_1076B476 = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x1002c4f1*/
v23 = *(_BYTE *)(*v2 + v21); /*0x1002c4fc*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x1002c504*/
v21 += 2; /*0x1002c507*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x1002c513*/
word_1076B478 = v25; /*0x1002c515*/
v26 = *(_BYTE *)(*v2 + v21); /*0x1002c51e*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x1002c526*/
v21 += 2; /*0x1002c529*/
word_1076B47A = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x1002c537*/
word_1076B47C = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x1002c55b*/
dword_1076B480 = *v2 + v21 + 2; /*0x1002c568*/
if ( word_1076B474 != 0 ) /*0x1002c56d*/
v28 = 0; /*0x1002c574*/
else
v28 = v25; /*0x1002c56f*/
}
else
{
v28 = dword_1076A8EC; /*0x1002c578*/
dword_1076B480 = 0; /*0x1002c57d*/
}
dword_1076A8EC = dword_1076A8E8 + v28; /*0x1002c59b*/
if ( dword_1076A8E8 + v28 >= (unsigned int)(unsigned __int16)word_1076B47A ) /*0x1002c5a1*/
dword_1076A8EC = (unsigned __int16)word_1076B47A - 1; /*0x1002c5a4*/
return 0; /*0x1002c594*/
}
