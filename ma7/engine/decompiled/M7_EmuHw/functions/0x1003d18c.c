// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_free_block
// address: 0x1003d18c
// end: 0x1003d4a4
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl __sbh_free_block(_DWORD *a1, int a2)
{
_DWORD *result; // eax
int *v3; // esi
unsigned int v4; // edi
int v5; // ecx
char *v6; // ebx
unsigned int v7; // edx
_BYTE *v8; // ecx
unsigned int v9; // ebx
bool v10; // zf
_BYTE *v11; // ecx
unsigned int v12; // ebx
unsigned int v13; // edx
unsigned int v14; // ebx
int v15; // ecx
unsigned int v16; // esi
unsigned int v17; // esi
_DWORD *v18; // ecx
int v19; // ebx
LPVOID *v20; // eax
_DWORD *v21; // [esp+8h] [ebp-10h]
int v22; // [esp+Ch] [ebp-Ch]
int v23; // [esp+10h] [ebp-8h]
int v24; // [esp+14h] [ebp-4h]
char *v25; // [esp+24h] [ebp+Ch]
int *v26; // [esp+24h] [ebp+Ch]
char v27; // [esp+27h] [ebp+Fh]

result = (_DWORD *)a1[4]; /*0x1003d195*/
v3 = (int *)(a2 - 4); /*0x1003d1a2*/
v4 = (unsigned int)(a2 - a1[3]) >> 15; /*0x1003d1a5*/
v21 = &result[129 * v4 + 81]; /*0x1003d1b7*/
v5 = *(_DWORD *)(a2 - 4) - 1; /*0x1003d1bc*/
v24 = v5; /*0x1003d1c0*/
if ( (v5 & 1) == 0 ) /*0x1003d1c3*/
{
v6 = (char *)v3 + v5; /*0x1003d1ca*/
v22 = *(int *)((char *)v3 + v5); /*0x1003d1cf*/
v23 = *(_DWORD *)(a2 - 8); /*0x1003d1d5*/
v25 = (char *)v3 + v5; /*0x1003d1de*/
if ( (v22 & 1) == 0 ) /*0x1003d1e1*/
{
v7 = (v22 >> 4) - 1; /*0x1003d1e6*/
if ( v7 > 0x3F ) /*0x1003d1ea*/
v7 = 63; /*0x1003d1ee*/
if ( *((_DWORD *)v6 + 1) == *((_DWORD *)v6 + 2) ) /*0x1003d1f5*/
{
if ( v7 >= 0x20 ) /*0x1003d1ff*/
{
v11 = (char *)result + v7 + 4; /*0x1003d21f*/
v12 = ~(0x80000000 >> (v7 - 32)); /*0x1003d223*/
result[v4 + 49] &= v12; /*0x1003d225*/
v10 = (*v11)-- == 1; /*0x1003d22c*/
if ( v10 ) /*0x1003d22e*/
a1[1] &= v12; /*0x1003d233*/
}
else
{
v8 = (char *)result + v7 + 4; /*0x1003d205*/
v9 = ~(0x80000000 >> v7); /*0x1003d209*/
result[v4 + 17] &= v9; /*0x1003d20b*/
v10 = (*v8)-- == 1; /*0x1003d20f*/
if ( v10 ) /*0x1003d211*/
*a1 &= v9; /*0x1003d216*/
}
v6 = v25; /*0x1003d236*/
}
v5 = v22 + v24; /*0x1003d242*/
*(_DWORD *)(*((_DWORD *)v6 + 2) + 4) = *((_DWORD *)v6 + 1); /*0x1003d245*/
*(_DWORD *)(*((_DWORD *)v25 + 1) + 8) = *((_DWORD *)v25 + 2); /*0x1003d251*/
v24 += v22; /*0x1003d254*/
}
v13 = (v5 >> 4) - 1; /*0x1003d25c*/
if ( v13 > 0x3F ) /*0x1003d260*/
v13 = 63; /*0x1003d264*/
if ( (v23 & 1) != 0 ) /*0x1003d26e*/
{
v14 = (unsigned int)a1; /*0x1003d303*/
}
else
{
v26 = (int *)((char *)v3 - v23); /*0x1003d27f*/
v14 = (v23 >> 4) - 1; /*0x1003d282*/
if ( v14 > 0x3F ) /*0x1003d286*/
v14 = 63; /*0x1003d288*/
v15 = v23 + v5; /*0x1003d28a*/
v13 = (v15 >> 4) - 1; /*0x1003d292*/
v24 = v15; /*0x1003d295*/
if ( v13 > 0x3F ) /*0x1003d298*/
v13 = 63; /*0x1003d29a*/
if ( v14 != v13 ) /*0x1003d29e*/
{
if ( v26[1] == v26[2] ) /*0x1003d2a9*/
{
if ( v14 >= 0x20 ) /*0x1003d2b3*/
{
v17 = ~(0x80000000 >> (v14 - 32)); /*0x1003d2d1*/
result[v4 + 49] &= v17; /*0x1003d2d3*/
v10 = (*((_BYTE *)result + v14 + 4))-- == 1; /*0x1003d2da*/
if ( v10 ) /*0x1003d2de*/
a1[1] &= v17; /*0x1003d2e3*/
}
else
{
v16 = ~(0x80000000 >> v14); /*0x1003d2b9*/
result[v4 + 17] &= v16; /*0x1003d2bb*/
v10 = (*((_BYTE *)result + v14 + 4))-- == 1; /*0x1003d2bf*/
if ( v10 ) /*0x1003d2c3*/
*a1 &= v16; /*0x1003d2c8*/
}
}
*(_DWORD *)(v26[2] + 4) = v26[1]; /*0x1003d2ef*/
*(_DWORD *)(v26[1] + 8) = v26[2]; /*0x1003d2fb*/
}
v3 = v26; /*0x1003d2fe*/
}
if ( (v23 & 1) != 0 || v14 != v13 ) /*0x1003d30e*/
{
v18 = &v21[2 * v13]; /*0x1003d317*/
v19 = v18[1]; /*0x1003d31a*/
v3[2] = (int)v18; /*0x1003d31d*/
v3[1] = v19; /*0x1003d320*/
v18[1] = v3; /*0x1003d323*/
*(_DWORD *)(v3[1] + 8) = v3; /*0x1003d329*/
if ( v3[1] == v3[2] ) /*0x1003d332*/
{
v27 = *((_BYTE *)result + v13 + 4); /*0x1003d338*/
*((_BYTE *)result + v13 + 4) = v27 + 1; /*0x1003d340*/
if ( v13 >= 0x20 ) /*0x1003d344*/
{
if ( v27 == 0 ) /*0x1003d36f*/
a1[1] |= 0x80000000 >> (v13 - 32); /*0x1003d37e*/
result[v4 + 49] |= 0x80000000 >> (v13 - 32); /*0x1003d392*/
}
else
{
if ( v27 == 0 ) /*0x1003d34a*/
*a1 |= 0x80000000 >> v13; /*0x1003d358*/
result[v4 + 17] |= 0x80000000 >> v13; /*0x1003d367*/
}
}
}
*v3 = v24; /*0x1003d397*/
*(int *)((char *)v3 + v24 - 4) = v24; /*0x1003d399*/
result += 129 * v4 + 81; /*0x1003d39d*/
v10 = (*v21)-- == 1; /*0x1003d3a0*/
if ( v10 ) /*0x1003d3a2*/
{
if ( dword_10239E74 != nullptr ) /*0x1003d3af*/
{
VirtualFree( /*0x1003d3d3*/
lpAddress: (LPVOID)(*((_DWORD *)dword_10239E74 + 3) + (dword_10239E8C << 15)),
dwSize: 0x8000u,
dwFreeType: 0x4000u);
*((_DWORD *)dword_10239E74 + 2) |= 0x80000000 >> dword_10239E8C; /*0x1003d3e7*/
*(_DWORD *)(*((_DWORD *)dword_10239E74 + 4) + 4 * dword_10239E8C + 196) = 0; /*0x1003d3f8*/
--*(_BYTE *)(*((_DWORD *)dword_10239E74 + 4) + 67); /*0x1003d408*/
v20 = (LPVOID *)dword_10239E74; /*0x1003d40b*/
if ( *(_BYTE *)(*((_DWORD *)dword_10239E74 + 4) + 67) == 0 ) /*0x1003d417*/
{
*((_DWORD *)dword_10239E74 + 1) &= ~1u; /*0x1003d419*/
v20 = (LPVOID *)dword_10239E74; /*0x1003d41d*/
}
if ( v20[2] == (LPVOID)-1 ) /*0x1003d426*/
{
VirtualFree(lpAddress: v20[3], dwSize: 0, dwFreeType: 0x8000u); /*0x1003d42e*/
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: *((LPVOID *)dword_10239E74 + 4)); /*0x1003d440*/
memcpy( /*0x1003d46a*/
a1: dword_10239E74,
Src: (char *)dword_10239E74 + 20,
Size: (size_t)dword_10239E7C + 20 * dword_10239E78 - (_DWORD)dword_10239E74 - 20);
--dword_10239E78; /*0x1003d475*/
if ( a1 > dword_10239E74 ) /*0x1003d481*/
a1 -= 5; /*0x1003d483*/
dword_10239E84 = (int)dword_10239E7C; /*0x1003d48c*/
}
}
dword_10239E74 = a1; /*0x1003d494*/
dword_10239E8C = v4; /*0x1003d499*/
return a1; /*0x1003d491*/
}
}
return result; /*0x1003d4a0*/
}
