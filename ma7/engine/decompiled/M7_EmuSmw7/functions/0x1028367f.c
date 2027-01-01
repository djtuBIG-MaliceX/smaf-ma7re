// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_free_block
// address: 0x1028367f
// end: 0x10283997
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

result = (_DWORD *)a1[4]; /*0x10283688*/
v3 = (int *)(a2 - 4); /*0x10283695*/
v4 = (unsigned int)(a2 - a1[3]) >> 15; /*0x10283698*/
v21 = &result[129 * v4 + 81]; /*0x102836aa*/
v5 = *(_DWORD *)(a2 - 4) - 1; /*0x102836af*/
v24 = v5; /*0x102836b3*/
if ( (v5 & 1) == 0 ) /*0x102836b6*/
{
v6 = (char *)v3 + v5; /*0x102836bd*/
v22 = *(int *)((char *)v3 + v5); /*0x102836c2*/
v23 = *(_DWORD *)(a2 - 8); /*0x102836c8*/
v25 = (char *)v3 + v5; /*0x102836d1*/
if ( (v22 & 1) == 0 ) /*0x102836d4*/
{
v7 = (v22 >> 4) - 1; /*0x102836d9*/
if ( v7 > 0x3F ) /*0x102836dd*/
v7 = 63; /*0x102836e1*/
if ( *((_DWORD *)v6 + 1) == *((_DWORD *)v6 + 2) ) /*0x102836e8*/
{
if ( v7 >= 0x20 ) /*0x102836f2*/
{
v11 = (char *)result + v7 + 4; /*0x10283712*/
v12 = ~(0x80000000 >> (v7 - 32)); /*0x10283716*/
result[v4 + 49] &= v12; /*0x10283718*/
v10 = (*v11)-- == 1; /*0x1028371f*/
if ( v10 ) /*0x10283721*/
a1[1] &= v12; /*0x10283726*/
}
else
{
v8 = (char *)result + v7 + 4; /*0x102836f8*/
v9 = ~(0x80000000 >> v7); /*0x102836fc*/
result[v4 + 17] &= v9; /*0x102836fe*/
v10 = (*v8)-- == 1; /*0x10283702*/
if ( v10 ) /*0x10283704*/
*a1 &= v9; /*0x10283709*/
}
v6 = v25; /*0x10283729*/
}
v5 = v22 + v24; /*0x10283735*/
*(_DWORD *)(*((_DWORD *)v6 + 2) + 4) = *((_DWORD *)v6 + 1); /*0x10283738*/
*(_DWORD *)(*((_DWORD *)v25 + 1) + 8) = *((_DWORD *)v25 + 2); /*0x10283744*/
v24 += v22; /*0x10283747*/
}
v13 = (v5 >> 4) - 1; /*0x1028374f*/
if ( v13 > 0x3F ) /*0x10283753*/
v13 = 63; /*0x10283757*/
if ( (v23 & 1) != 0 ) /*0x10283761*/
{
v14 = (unsigned int)a1; /*0x102837f6*/
}
else
{
v26 = (int *)((char *)v3 - v23); /*0x10283772*/
v14 = (v23 >> 4) - 1; /*0x10283775*/
if ( v14 > 0x3F ) /*0x10283779*/
v14 = 63; /*0x1028377b*/
v15 = v23 + v5; /*0x1028377d*/
v13 = (v15 >> 4) - 1; /*0x10283785*/
v24 = v15; /*0x10283788*/
if ( v13 > 0x3F ) /*0x1028378b*/
v13 = 63; /*0x1028378d*/
if ( v14 != v13 ) /*0x10283791*/
{
if ( v26[1] == v26[2] ) /*0x1028379c*/
{
if ( v14 >= 0x20 ) /*0x102837a6*/
{
v17 = ~(0x80000000 >> (v14 - 32)); /*0x102837c4*/
result[v4 + 49] &= v17; /*0x102837c6*/
v10 = (*((_BYTE *)result + v14 + 4))-- == 1; /*0x102837cd*/
if ( v10 ) /*0x102837d1*/
a1[1] &= v17; /*0x102837d6*/
}
else
{
v16 = ~(0x80000000 >> v14); /*0x102837ac*/
result[v4 + 17] &= v16; /*0x102837ae*/
v10 = (*((_BYTE *)result + v14 + 4))-- == 1; /*0x102837b2*/
if ( v10 ) /*0x102837b6*/
*a1 &= v16; /*0x102837bb*/
}
}
*(_DWORD *)(v26[2] + 4) = v26[1]; /*0x102837e2*/
*(_DWORD *)(v26[1] + 8) = v26[2]; /*0x102837ee*/
}
v3 = v26; /*0x102837f1*/
}
if ( (v23 & 1) != 0 || v14 != v13 ) /*0x10283801*/
{
v18 = &v21[2 * v13]; /*0x1028380a*/
v19 = v18[1]; /*0x1028380d*/
v3[2] = (int)v18; /*0x10283810*/
v3[1] = v19; /*0x10283813*/
v18[1] = v3; /*0x10283816*/
*(_DWORD *)(v3[1] + 8) = v3; /*0x1028381c*/
if ( v3[1] == v3[2] ) /*0x10283825*/
{
v27 = *((_BYTE *)result + v13 + 4); /*0x1028382b*/
*((_BYTE *)result + v13 + 4) = v27 + 1; /*0x10283833*/
if ( v13 >= 0x20 ) /*0x10283837*/
{
if ( v27 == 0 ) /*0x10283862*/
a1[1] |= 0x80000000 >> (v13 - 32); /*0x10283871*/
result[v4 + 49] |= 0x80000000 >> (v13 - 32); /*0x10283885*/
}
else
{
if ( v27 == 0 ) /*0x1028383d*/
*a1 |= 0x80000000 >> v13; /*0x1028384b*/
result[v4 + 17] |= 0x80000000 >> v13; /*0x1028385a*/
}
}
}
*v3 = v24; /*0x1028388a*/
*(int *)((char *)v3 + v24 - 4) = v24; /*0x1028388c*/
result += 129 * v4 + 81; /*0x10283890*/
v10 = (*v21)-- == 1; /*0x10283893*/
if ( v10 ) /*0x10283895*/
{
if ( dword_10AB8AA0 != nullptr ) /*0x102838a2*/
{
VirtualFree( /*0x102838c6*/
lpAddress: (LPVOID)(*((_DWORD *)dword_10AB8AA0 + 3) + (dword_10AB8AB8 << 15)),
dwSize: 0x8000u,
dwFreeType: 0x4000u);
*((_DWORD *)dword_10AB8AA0 + 2) |= 0x80000000 >> dword_10AB8AB8; /*0x102838da*/
*(_DWORD *)(*((_DWORD *)dword_10AB8AA0 + 4) + 4 * dword_10AB8AB8 + 196) = 0; /*0x102838eb*/
--*(_BYTE *)(*((_DWORD *)dword_10AB8AA0 + 4) + 67); /*0x102838fb*/
v20 = (LPVOID *)dword_10AB8AA0; /*0x102838fe*/
if ( *(_BYTE *)(*((_DWORD *)dword_10AB8AA0 + 4) + 67) == 0 ) /*0x1028390a*/
{
*((_DWORD *)dword_10AB8AA0 + 1) &= ~1u; /*0x1028390c*/
v20 = (LPVOID *)dword_10AB8AA0; /*0x10283910*/
}
if ( v20[2] == (LPVOID)-1 ) /*0x10283919*/
{
VirtualFree(lpAddress: v20[3], dwSize: 0, dwFreeType: 0x8000u); /*0x10283921*/
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: *((LPVOID *)dword_10AB8AA0 + 4)); /*0x10283933*/
memcpy_0( /*0x1028395d*/
a1: dword_10AB8AA0,
Src: (char *)dword_10AB8AA0 + 20,
Size: (size_t)lpMem + 20 * dword_10AB8AA4 - (_DWORD)dword_10AB8AA0 - 20);
--dword_10AB8AA4; /*0x10283968*/
if ( a1 > dword_10AB8AA0 ) /*0x10283974*/
a1 -= 5; /*0x10283976*/
dword_10AB8AB0 = (int)lpMem; /*0x1028397f*/
}
}
dword_10AB8AA0 = a1; /*0x10283987*/
dword_10AB8AB8 = v4; /*0x1028398c*/
return a1; /*0x10283984*/
}
}
return result; /*0x10283993*/
}
