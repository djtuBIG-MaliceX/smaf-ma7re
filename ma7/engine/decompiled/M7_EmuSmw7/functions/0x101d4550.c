// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D4550
// address: 0x101d4550
// end: 0x101d4930
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D4550()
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

v32 = (unsigned __int8)byte_1078BEA4[0]; /*0x101d4563*/
v0 = 1; /*0x101d4568*/
v31 = 1; /*0x101d4572*/
byte_1078BE88 = 0; /*0x101d4576*/
v1 = sub_101D3C90(a1: byte_1078BEA5, a2: (unsigned __int8)byte_1078BEA4[0], a3: (unsigned int *)&v30); /*0x101d457d*/
if ( v1 < 0 ) /*0x101d4587*/
{
v3 = &dword_1078BE8C[2 * (unsigned __int8)byte_1078BE88]; /*0x101d45e6*/
*v3 = 0; /*0x101d45ed*/
v2 = (int *)dword_1078BFD0; /*0x101d45f4*/
}
else
{
v2 = (int *)dword_1078BFD0; /*0x101d4589*/
v0 = v30; /*0x101d459e*/
v3 = dword_1078BE8C; /*0x101d45a2*/
dword_1078BE8C[0] = (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v1 + 13) & 0x7F) /*0x101d45cb*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_1078BE90 = dword_1078BE84; /*0x101d45d7*/
}
++byte_1078BE88; /*0x101d45fa*/
v4 = *v2; /*0x101d4600*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x101d461d*/
{
v5 = v30; /*0x101d461f*/
v6 = sub_101D3C90(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x101d462c*/
if ( v6 >= 0 ) /*0x101d4636*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v6 + 13) & 0x7F) /*0x101d4670*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x101d467a*/
}
v2 = (int *)dword_1078BFD0; /*0x101d467c*/
}
v7 = v32; /*0x101d4682*/
if ( v32 > v0 ) /*0x101d4688*/
{
if ( v0 != 0 ) /*0x101d4690*/
{
v8 = &byte_1078BEA4[v0]; /*0x101d469e*/
if ( byte_1078BEA4[v0] == 50 ) /*0x101d46a4*/
{
*v8 = 69; /*0x101d46a6*/
v31 = 0; /*0x101d46a9*/
}
v9 = sub_101D3C90(a1: &byte_1078BEA4[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x101d46be*/
if ( v31 == 0 ) /*0x101d46cc*/
*v8 = 50; /*0x101d46ce*/
v10 = v30; /*0x101d46d1*/
if ( v30 > 1 ) /*0x101d46d8*/
{
v11 = (unsigned int)dword_1078BE84 >> 1; /*0x101d46e0*/
v3[1] = (unsigned int)dword_1078BE84 >> 1; /*0x101d46e2*/
v12 = &dword_1078BE8C[2 * (unsigned __int8)byte_1078BE88]; /*0x101d4700*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_1078BFD0 + 13) & 0x7F) /*0x101d472c*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1078BFD0 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1078BFD0 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_1078BFD0 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_1078BE84 - v11; /*0x101d4736*/
++byte_1078BE88; /*0x101d4746*/
v7 = v32; /*0x101d474c*/
v0 += (unsigned __int8)(v10 - 1); /*0x101d4750*/
}
v2 = (int *)dword_1078BFD0; /*0x101d4752*/
}
if ( v7 > v0 ) /*0x101d475a*/
{
v13 = sub_101D3C90(a1: &byte_1078BEA4[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x101d476a*/
v2 = (int *)dword_1078BFD0; /*0x101d476f*/
if ( v13 >= 0 ) /*0x101d477a*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_1078BFD0 + v13); /*0x101d477e*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x101d4793*/
v16 = v14[12]; /*0x101d4797*/
v17 = v14[13] & 0x7F; /*0x101d47a1*/
dword_1078BEA0 = 0; /*0x101d47a4*/
dword_1078BE9C = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x101d47bf*/
++byte_1078BE88; /*0x101d47c5*/
}
}
}
if ( dword_1078B444 > (unsigned int)dword_1078B45C && dword_1078BE90 != 0 ) /*0x101d47e2*/
{
v18 = (dword_1078B444 - dword_1078B45C) / (unsigned int)dword_1078BE90; /*0x101d47ea*/
dword_1078B448 = dword_1078B444 - dword_1078BE90 * (unsigned __int8)v18 - dword_1078B45C; /*0x101d47f6*/
}
else
{
LOBYTE(v18) = 0; /*0x101d47fe*/
dword_1078B448 = 0; /*0x101d4800*/
}
byte_1078BF28 = v18; /*0x101d4810*/
if ( (unsigned __int8)byte_1078BE88 > (unsigned __int8)v18 && (v19 = dword_1078BE8C[2 * (unsigned __int8)v18]) != 0 ) /*0x101d4827*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x101d482f*/
v21 = v19 + 2; /*0x101d483b*/
word_1078BFD4 = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x101d484d*/
v22 = (_BYTE *)(*v2 + v21); /*0x101d4856*/
v21 += 2; /*0x101d4863*/
word_1078BFD6 = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x101d4871*/
v23 = *(_BYTE *)(*v2 + v21); /*0x101d487c*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x101d4884*/
v21 += 2; /*0x101d4887*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x101d4893*/
word_1078BFD8 = v25; /*0x101d4895*/
v26 = *(_BYTE *)(*v2 + v21); /*0x101d489e*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x101d48a6*/
v21 += 2; /*0x101d48a9*/
word_1078BFDA = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x101d48b7*/
word_1078BFDC = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x101d48db*/
dword_1078BFE0 = *v2 + v21 + 2; /*0x101d48e8*/
if ( word_1078BFD4 != 0 ) /*0x101d48ed*/
v28 = 0; /*0x101d48f4*/
else
v28 = v25; /*0x101d48ef*/
}
else
{
v28 = dword_1078B44C; /*0x101d48f8*/
dword_1078BFE0 = 0; /*0x101d48fd*/
}
dword_1078B44C = dword_1078B448 + v28; /*0x101d491b*/
if ( dword_1078B448 + v28 >= (unsigned int)(unsigned __int16)word_1078BFDA ) /*0x101d4921*/
dword_1078B44C = (unsigned __int16)word_1078BFDA - 1; /*0x101d4924*/
return 0; /*0x101d4914*/
}
