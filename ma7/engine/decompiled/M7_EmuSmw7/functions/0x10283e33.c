// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_block
// address: 0x10283e33
// end: 0x1028412f
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl __sbh_alloc_block(int a1)
{
int v1; // ecx
unsigned int v2; // esi
char *j; // ebx
bool i; // cf
_DWORD *v5; // eax
int v6; // edx
_DWORD *v7; // ecx
int v8; // edx
int v9; // edi
int v10; // ecx
int *v12; // edx
int v13; // ecx
int v14; // esi
unsigned int v15; // ebx
_BYTE *v16; // edi
bool v17; // zf
unsigned int v18; // ebx
_BYTE *v19; // edi
int v20; // ebx
_DWORD *v21; // ecx
int v22; // edi
_DWORD *v23; // edx
int v24; // [esp+Ch] [ebp-14h]
int v25; // [esp+Ch] [ebp-14h]
signed int v26; // [esp+10h] [ebp-10h]
_DWORD *v27; // [esp+14h] [ebp-Ch]
unsigned int v28; // [esp+18h] [ebp-8h]
int v29; // [esp+18h] [ebp-8h]
char *v30; // [esp+1Ch] [ebp-4h]
int v31; // [esp+1Ch] [ebp-4h]
char *v32; // [esp+28h] [ebp+8h]
char v33; // [esp+2Bh] [ebp+Bh]

v26 = (a1 + 23) & 0xFFFFFFF0; /*0x10283e4e*/
v1 = (v26 >> 4) - 1; /*0x10283e59*/
v30 = (char *)lpMem + 20 * dword_10AB8AA4; /*0x10283e60*/
if ( v1 >= 32 ) /*0x10283e63*/
{
v2 = 0; /*0x10283e76*/
v28 = 0xFFFFFFFF >> ((v26 >> 4) - 33); /*0x10283e7a*/
}
else
{
v2 = 0xFFFFFFFF >> v1; /*0x10283e68*/
v28 = 0xFFFFFFFF; /*0x10283e6a*/
}
j = (char *)dword_10AB8AB0; /*0x10283e82*/
for ( i = dword_10AB8AB0 < (unsigned int)lpMem + 20 * dword_10AB8AA4; ; i = j < v30 ) /*0x10283e87*/
{
v32 = j; /*0x10283e9f*/
if ( !i || (v2 & *(_DWORD *)j | v28 & *((_DWORD *)j + 1)) != 0 ) /*0x10283e97*/
break; /*0x10283e97*/
j += 20; /*0x10283e99*/
}
if ( j == v30 ) /*0x10283ea7*/
{
for ( j = (char *)lpMem; ; j += 20 ) /*0x10283ea9*/
{
v32 = j; /*0x10283ec0*/
if ( (unsigned int)j >= dword_10AB8AB0 || (v2 & *(_DWORD *)j | v28 & *((_DWORD *)j + 1)) != 0 ) /*0x10283eb9*/
break; /*0x10283eb9*/
}
if ( j == (char *)dword_10AB8AB0 ) /*0x10283ec7*/
{
while ( j < v30 && *((_DWORD *)j + 2) == 0 ) /*0x10283f59*/
{
j += 20; /*0x10283f5b*/
v32 = j; /*0x10283f5e*/
}
if ( j == v30 ) /*0x10283f69*/
{
for ( j = (char *)lpMem; ; j += 20 ) /*0x10283f6b*/
{
v32 = j; /*0x10283f7a*/
if ( (unsigned int)j >= dword_10AB8AB0 || *((_DWORD *)j + 2) != 0 ) /*0x10283f73*/
break; /*0x10283f73*/
}
if ( j == (char *)dword_10AB8AB0 ) /*0x10283f81*/
{
j = __sbh_alloc_new_region(); /*0x10283f88*/
v32 = j; /*0x10283f8c*/
if ( j == nullptr ) /*0x10283f8f*/
return nullptr; /*0x10283f8f*/
}
}
**((_DWORD **)j + 4) = __sbh_alloc_new_group(a1: j); /*0x10283f9b*/
if ( **((_DWORD **)j + 4) == -1 ) /*0x10283fa3*/
return nullptr; /*0x10283fab*/
}
}
dword_10AB8AB0 = (int)j; /*0x10283ecd*/
v5 = *((_DWORD **)j + 4); /*0x10283ed3*/
v6 = *v5; /*0x10283ed6*/
v31 = *v5; /*0x10283edb*/
if ( *v5 == -1 || (v2 & v5[v6 + 17] | v28 & v5[v6 + 49]) == 0 ) /*0x10283ef2*/
{
v31 = 0; /*0x10283efd*/
v7 = v5 + 17; /*0x10283f01*/
if ( (v2 & v5[17] | v28 & v5[49]) == 0 ) /*0x10283f0e*/
{
do /*0x10283f25*/
{
v8 = v28 & v7[33]; /*0x10283f16*/
++v31; /*0x10283f19*/
++v7; /*0x10283f1c*/
}
while ( (v2 & *v7 | v8) == 0 ); /*0x10283f25*/
}
v6 = v31; /*0x10283f27*/
}
v27 = &v5[129 * v6 + 81]; /*0x10283f39*/
v9 = 0; /*0x10283f40*/
v10 = v2 & v5[v6 + 17]; /*0x10283f42*/
if ( v10 == 0 ) /*0x10283f44*/
{
v10 = v28 & v5[v6 + 49]; /*0x10283f4d*/
v9 = 32; /*0x10283f52*/
}
while ( v10 >= 0 ) /*0x10283fb5*/
{
v10 *= 2; /*0x10283fb0*/
++v9; /*0x10283fb2*/
}
v12 = (int *)v27[2 * v9 + 1]; /*0x10283fba*/
v13 = *v12 - v26; /*0x10283fc0*/
v14 = (v13 >> 4) - 1; /*0x10283fc8*/
v29 = v13; /*0x10283fcc*/
if ( v14 > 63 ) /*0x10283fcf*/
v14 = 63; /*0x10283fd3*/
if ( v14 == v9 ) /*0x10283fd6*/
goto LABEL_55; /*0x10283fd6*/
if ( v12[1] != v12[2] ) /*0x10283fe2*/
goto LABEL_45; /*0x10283fe2*/
if ( v9 >= 32 ) /*0x10283fec*/
{
v18 = 0x80000000 >> (v9 - 32); /*0x10284017*/
v19 = (char *)v5 + v9 + 4; /*0x10284023*/
v20 = ~v18; /*0x10284027*/
v5[v31 + 49] &= v20; /*0x10284029*/
v17 = (*v19)-- == 1; /*0x1028402b*/
v25 = v20; /*0x1028402d*/
if ( v17 ) /*0x10284030*/
{
j = v32; /*0x10284032*/
*((_DWORD *)v32 + 1) &= v25; /*0x10284038*/
goto LABEL_45; /*0x1028403b*/
}
}
else
{
v15 = 0x80000000 >> v9; /*0x10283ff0*/
v16 = (char *)v5 + v9 + 4; /*0x10283ff5*/
v24 = ~v15; /*0x10283ffb*/
v5[v31 + 17] &= ~v15; /*0x10284002*/
v17 = (*v16)-- == 1; /*0x10284006*/
if ( v17 ) /*0x10284008*/
{
j = v32; /*0x1028400d*/
*(_DWORD *)v32 &= v24; /*0x10284010*/
goto LABEL_45; /*0x10284012*/
}
}
j = v32; /*0x1028403d*/
LABEL_45:
*(_DWORD *)(v12[2] + 4) = v12[1]; /*0x10284040*/
*(_DWORD *)(v12[1] + 8) = v12[2]; /*0x10284053*/
if ( v13 != 0 ) /*0x10284056*/
{
v21 = &v27[2 * v14]; /*0x1028405f*/
v22 = v21[1]; /*0x10284062*/
v12[2] = (int)v21; /*0x10284065*/
v12[1] = v22; /*0x10284068*/
v21[1] = v12; /*0x1028406b*/
*(_DWORD *)(v12[1] + 8) = v12; /*0x10284071*/
if ( v12[1] == v12[2] ) /*0x1028407a*/
{
v33 = *((_BYTE *)v5 + v14 + 4); /*0x10284080*/
*((_BYTE *)v5 + v14 + 4) = v33 + 1; /*0x10284088*/
if ( v14 >= 32 ) /*0x1028408c*/
{
if ( v33 == 0 ) /*0x102840b5*/
*((_DWORD *)j + 1) |= 0x80000000 >> (v14 - 32); /*0x102840c1*/
v5[v31 + 49] |= 0x80000000 >> (v14 - 32); /*0x102840d8*/
}
else
{
if ( v33 == 0 ) /*0x10284092*/
*(_DWORD *)j |= 0x80000000 >> v14; /*0x1028409d*/
v5[v31 + 17] |= 0x80000000 >> v14; /*0x102840ab*/
}
}
v13 = v29; /*0x102840da*/
LABEL_55:
if ( v13 != 0 ) /*0x102840df*/
{
*v12 = v13; /*0x102840e1*/
*(int *)((char *)v12 + v13 - 4) = v13; /*0x102840e3*/
}
goto LABEL_58; /*0x102840e7*/
}
v13 = 0; /*0x102840e9*/
LABEL_58:
v23 = (int *)((char *)v12 + v13); /*0x102840ec*/
*v23 = v26 + 1; /*0x102840f4*/
*(_DWORD *)((char *)v23 + v26 - 4) = v26 + 1; /*0x102840f6*/
v17 = (*v27)++ == 0; /*0x102840ff*/
if ( v17 && j == dword_10AB8AA0 && v31 == dword_10AB8AB8 ) /*0x10284119*/
dword_10AB8AA0 = nullptr; /*0x1028411b*/
*v5 = v31; /*0x10284125*/
return v23 + 1; /*0x1028412a*/
}
