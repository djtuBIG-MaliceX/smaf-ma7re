// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_resize_block
// address: 0x1003d661
// end: 0x1003d940
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __sbh_resize_block(_DWORD *a1, int a2, int a3)
{
int v3; // eax
unsigned int v4; // edx
signed int v5; // esi
int v6; // ecx
int *v7; // edi
int v8; // ebx
unsigned int v9; // ecx
unsigned int v10; // ebx
_BYTE *v11; // ecx
int v12; // ebx
bool v13; // zf
unsigned int v14; // ebx
_BYTE *v15; // ecx
int v16; // ebx
unsigned int v17; // edi
int v18; // ecx
_DWORD *v19; // eax
char v20; // cl
int v21; // edx
int *v22; // eax
int v24; // ecx
int *v25; // ebx
unsigned int v26; // esi
unsigned int v27; // esi
unsigned int v28; // ebx
_BYTE *v29; // esi
int v30; // ebx
_BYTE *v31; // ecx
unsigned int v32; // ebx
unsigned int v33; // ecx
int v34; // edi
_DWORD *v35; // eax
char v36; // cl
int v37; // [esp+Ch] [ebp-Ch]
int v38; // [esp+10h] [ebp-8h]
int v39; // [esp+14h] [ebp-4h]
int v40; // [esp+14h] [ebp-4h]
int *v41; // [esp+24h] [ebp+Ch]
char v42; // [esp+27h] [ebp+Fh]
int v43; // [esp+28h] [ebp+10h]
unsigned int v44; // [esp+28h] [ebp+10h]
int v45; // [esp+28h] [ebp+10h]
char v46; // [esp+2Bh] [ebp+13h]

v3 = a1[4]; /*0x1003d66a*/
v4 = (unsigned int)(a2 - a1[3]) >> 15; /*0x1003d67e*/
v37 = 516 * v4 + v3 + 324; /*0x1003d690*/
v5 = (a3 + 23) & 0xFFFFFFF0; /*0x1003d696*/
v6 = *(_DWORD *)(a2 - 4) - 1; /*0x1003d699*/
v7 = (int *)(v6 + a2 - 4); /*0x1003d69c*/
v8 = *v7; /*0x1003d6a0*/
v43 = v6; /*0x1003d6a2*/
v39 = *v7; /*0x1003d6a5*/
if ( v5 <= v6 ) /*0x1003d6a8*/
{
if ( v5 < v6 ) /*0x1003d803*/
{
v45 = v6 - v5; /*0x1003d80c*/
v24 = v5 + 1; /*0x1003d80f*/
*(_DWORD *)(a2 - 4) = v5 + 1; /*0x1003d812*/
v25 = (int *)(a2 + v5 - 4); /*0x1003d815*/
v26 = (v45 >> 4) - 1; /*0x1003d81f*/
v41 = v25; /*0x1003d823*/
*(v25 - 1) = v24; /*0x1003d826*/
if ( v26 > 0x3F ) /*0x1003d829*/
v26 = 63; /*0x1003d82d*/
if ( (v39 & 1) == 0 ) /*0x1003d832*/
{
v27 = (v39 >> 4) - 1; /*0x1003d83e*/
if ( v27 > 0x3F ) /*0x1003d842*/
v27 = 63; /*0x1003d846*/
if ( v7[1] == v7[2] ) /*0x1003d84d*/
{
if ( v27 >= 0x20 ) /*0x1003d857*/
{
v31 = (_BYTE *)(v27 + v3 + 4); /*0x1003d877*/
v32 = ~(0x80000000 >> (v27 - 32)); /*0x1003d87b*/
*(_DWORD *)(v3 + 4 * v4 + 196) &= v32; /*0x1003d87d*/
v13 = (*v31)-- == 1; /*0x1003d884*/
if ( v13 ) /*0x1003d886*/
a1[1] &= v32; /*0x1003d88b*/
}
else
{
v28 = 0x80000000 >> v27; /*0x1003d85b*/
v29 = (_BYTE *)(v27 + v3 + 4); /*0x1003d85d*/
v30 = ~v28; /*0x1003d861*/
*(_DWORD *)(v3 + 4 * v4 + 68) &= v30; /*0x1003d863*/
v13 = (*v29)-- == 1; /*0x1003d867*/
if ( v13 ) /*0x1003d869*/
*a1 &= v30; /*0x1003d86e*/
}
v25 = v41; /*0x1003d88e*/
}
*(_DWORD *)(v7[2] + 4) = v7[1]; /*0x1003d897*/
*(_DWORD *)(v7[1] + 8) = v7[2]; /*0x1003d8a0*/
v45 += v39; /*0x1003d8a9*/
v26 = (v45 >> 4) - 1; /*0x1003d8af*/
if ( v26 > 0x3F ) /*0x1003d8b3*/
v26 = 63; /*0x1003d8b7*/
}
v33 = v37 + 8 * v26; /*0x1003d8bb*/
v34 = *(_DWORD *)(v33 + 4); /*0x1003d8be*/
v25[2] = v33; /*0x1003d8c1*/
v25[1] = v34; /*0x1003d8c4*/
*(_DWORD *)(v33 + 4) = v25; /*0x1003d8c7*/
*(_DWORD *)(v25[1] + 8) = v25; /*0x1003d8cd*/
if ( v25[1] == v25[2] ) /*0x1003d8d6*/
{
v42 = *(_BYTE *)(v26 + v3 + 4); /*0x1003d8dc*/
*(_BYTE *)(v26 + v3 + 4) = v42 + 1; /*0x1003d8e4*/
if ( v26 >= 0x20 ) /*0x1003d8e8*/
{
if ( v42 == 0 ) /*0x1003d90a*/
a1[1] |= 0x80000000 >> (v26 - 32); /*0x1003d919*/
v35 = (_DWORD *)(v3 + 4 * v4 + 196); /*0x1003d91c*/
v36 = v26 - 32; /*0x1003d923*/
}
else
{
if ( v42 == 0 ) /*0x1003d8ee*/
*a1 |= 0x80000000 >> v26; /*0x1003d8fc*/
v35 = (_DWORD *)(v3 + 4 * v4 + 68); /*0x1003d8fe*/
v36 = v26; /*0x1003d902*/
}
*v35 |= 0x80000000 >> v36; /*0x1003d92d*/
}
*v25 = v45; /*0x1003d932*/
*(int *)((char *)v25 + v45 - 4) = v45; /*0x1003d934*/
}
}
else
{
if ( (v8 & 1) != 0 || v5 > v6 + v8 ) /*0x1003d6bb*/
return 0; /*0x1003d7fe*/
v9 = (v39 >> 4) - 1; /*0x1003d6c7*/
v38 = v9; /*0x1003d6cb*/
if ( v9 > 0x3F ) /*0x1003d6ce*/
{
v9 = 63; /*0x1003d6d2*/
v38 = 63; /*0x1003d6d3*/
}
if ( v7[1] == v7[2] ) /*0x1003d6dc*/
{
if ( v9 >= 0x20 ) /*0x1003d6e6*/
{
v14 = 0x80000000 >> (v9 - 32); /*0x1003d705*/
v15 = (_BYTE *)(v38 + v3 + 4); /*0x1003d70a*/
v16 = ~v14; /*0x1003d70e*/
*(_DWORD *)(v3 + 4 * v4 + 196) &= v16; /*0x1003d710*/
v13 = (*v15)-- == 1; /*0x1003d717*/
if ( v13 ) /*0x1003d719*/
a1[1] &= v16; /*0x1003d71e*/
}
else
{
v10 = 0x80000000 >> v9; /*0x1003d6e8*/
v11 = (_BYTE *)(v38 + v3 + 4); /*0x1003d6ed*/
v12 = ~v10; /*0x1003d6f1*/
*(_DWORD *)(v3 + 4 * v4 + 68) &= v12; /*0x1003d6f3*/
v13 = (*v11)-- == 1; /*0x1003d6f7*/
if ( v13 ) /*0x1003d6f9*/
*a1 &= v12; /*0x1003d6fe*/
}
}
*(_DWORD *)(v7[2] + 4) = v7[1]; /*0x1003d727*/
*(_DWORD *)(v7[1] + 8) = v7[2]; /*0x1003d730*/
v40 = v43 - v5 + v39; /*0x1003d738*/
if ( v40 <= 0 ) /*0x1003d73f*/
{
v21 = a2; /*0x1003d7ea*/
}
else
{
v17 = (v40 >> 4) - 1; /*0x1003d74e*/
v18 = a2 + v5 - 4; /*0x1003d752*/
if ( v17 > 0x3F ) /*0x1003d756*/
v17 = 63; /*0x1003d75a*/
v44 = v37 + 8 * v17; /*0x1003d761*/
*(_DWORD *)(a2 + v5) = *(_DWORD *)(v44 + 4); /*0x1003d767*/
*(_DWORD *)(v18 + 8) = v44; /*0x1003d76d*/
*(_DWORD *)(v44 + 4) = v18; /*0x1003d770*/
*(_DWORD *)(*(_DWORD *)(a2 + v5) + 8) = a2 + v5 - 4; /*0x1003d776*/
if ( *(_DWORD *)(a2 + v5) == *(_DWORD *)(a2 + v5 - 4 + 8) ) /*0x1003d77f*/
{
v46 = *(_BYTE *)(v17 + v3 + 4); /*0x1003d785*/
*(_BYTE *)(v17 + v3 + 4) = v46 + 1; /*0x1003d78d*/
if ( v17 >= 0x20 ) /*0x1003d791*/
{
if ( v46 == 0 ) /*0x1003d7b3*/
a1[1] |= 0x80000000 >> (v17 - 32); /*0x1003d7c2*/
v19 = (_DWORD *)(v3 + 4 * v4 + 196); /*0x1003d7c5*/
v20 = v17 - 32; /*0x1003d7cc*/
}
else
{
if ( v46 == 0 ) /*0x1003d797*/
*a1 |= 0x80000000 >> v17; /*0x1003d7a5*/
v19 = (_DWORD *)(v3 + 4 * v4 + 68); /*0x1003d7a7*/
v20 = v17; /*0x1003d7ab*/
}
*v19 |= 0x80000000 >> v20; /*0x1003d7d6*/
}
v21 = a2; /*0x1003d7d8*/
v22 = (int *)(a2 + v5 - 4); /*0x1003d7de*/
*v22 = v40; /*0x1003d7e2*/
*(int *)((char *)v22 + v40 - 4) = v40; /*0x1003d7e4*/
}
*(_DWORD *)(v21 - 4) = v5 + 1; /*0x1003d7f0*/
*(_DWORD *)(v21 + v5 - 8) = v5 + 1; /*0x1003d7f3*/
}
return 1; /*0x1003d93b*/
}
