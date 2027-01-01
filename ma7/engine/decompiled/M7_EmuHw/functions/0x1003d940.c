// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_block
// address: 0x1003d940
// end: 0x1003dc3c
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

v26 = (a1 + 23) & 0xFFFFFFF0; /*0x1003d95b*/
v1 = (v26 >> 4) - 1; /*0x1003d966*/
v30 = (char *)dword_10239E7C + 20 * dword_10239E78; /*0x1003d96d*/
if ( v1 >= 32 ) /*0x1003d970*/
{
v2 = 0; /*0x1003d983*/
v28 = 0xFFFFFFFF >> ((v26 >> 4) - 33); /*0x1003d987*/
}
else
{
v2 = 0xFFFFFFFF >> v1; /*0x1003d975*/
v28 = 0xFFFFFFFF; /*0x1003d977*/
}
j = (char *)dword_10239E84; /*0x1003d98f*/
for ( i = dword_10239E84 < (unsigned int)dword_10239E7C + 20 * dword_10239E78; ; i = j < v30 ) /*0x1003d994*/
{
v32 = j; /*0x1003d9ac*/
if ( !i || (v2 & *(_DWORD *)j | v28 & *((_DWORD *)j + 1)) != 0 ) /*0x1003d9a4*/
break; /*0x1003d9a4*/
j += 20; /*0x1003d9a6*/
}
if ( j == v30 ) /*0x1003d9b4*/
{
for ( j = (char *)dword_10239E7C; ; j += 20 ) /*0x1003d9b6*/
{
v32 = j; /*0x1003d9cd*/
if ( (unsigned int)j >= dword_10239E84 || (v2 & *(_DWORD *)j | v28 & *((_DWORD *)j + 1)) != 0 ) /*0x1003d9c6*/
break; /*0x1003d9c6*/
}
if ( j == (char *)dword_10239E84 ) /*0x1003d9d4*/
{
while ( j < v30 && *((_DWORD *)j + 2) == 0 ) /*0x1003da66*/
{
j += 20; /*0x1003da68*/
v32 = j; /*0x1003da6b*/
}
if ( j == v30 ) /*0x1003da76*/
{
for ( j = (char *)dword_10239E7C; ; j += 20 ) /*0x1003da78*/
{
v32 = j; /*0x1003da87*/
if ( (unsigned int)j >= dword_10239E84 || *((_DWORD *)j + 2) != 0 ) /*0x1003da80*/
break; /*0x1003da80*/
}
if ( j == (char *)dword_10239E84 ) /*0x1003da8e*/
{
j = __sbh_alloc_new_region(); /*0x1003da95*/
v32 = j; /*0x1003da99*/
if ( j == nullptr ) /*0x1003da9c*/
return nullptr; /*0x1003da9c*/
}
}
**((_DWORD **)j + 4) = __sbh_alloc_new_group(a1: j); /*0x1003daa8*/
if ( **((_DWORD **)j + 4) == -1 ) /*0x1003dab0*/
return nullptr; /*0x1003dab8*/
}
}
dword_10239E84 = (int)j; /*0x1003d9da*/
v5 = *((_DWORD **)j + 4); /*0x1003d9e0*/
v6 = *v5; /*0x1003d9e3*/
v31 = *v5; /*0x1003d9e8*/
if ( *v5 == -1 || (v2 & v5[v6 + 17] | v28 & v5[v6 + 49]) == 0 ) /*0x1003d9ff*/
{
v31 = 0; /*0x1003da0a*/
v7 = v5 + 17; /*0x1003da0e*/
if ( (v2 & v5[17] | v28 & v5[49]) == 0 ) /*0x1003da1b*/
{
do /*0x1003da32*/
{
v8 = v28 & v7[33]; /*0x1003da23*/
++v31; /*0x1003da26*/
++v7; /*0x1003da29*/
}
while ( (v2 & *v7 | v8) == 0 ); /*0x1003da32*/
}
v6 = v31; /*0x1003da34*/
}
v27 = &v5[129 * v6 + 81]; /*0x1003da46*/
v9 = 0; /*0x1003da4d*/
v10 = v2 & v5[v6 + 17]; /*0x1003da4f*/
if ( v10 == 0 ) /*0x1003da51*/
{
v10 = v28 & v5[v6 + 49]; /*0x1003da5a*/
v9 = 32; /*0x1003da5f*/
}
while ( v10 >= 0 ) /*0x1003dac2*/
{
v10 *= 2; /*0x1003dabd*/
++v9; /*0x1003dabf*/
}
v12 = (int *)v27[2 * v9 + 1]; /*0x1003dac7*/
v13 = *v12 - v26; /*0x1003dacd*/
v14 = (v13 >> 4) - 1; /*0x1003dad5*/
v29 = v13; /*0x1003dad9*/
if ( v14 > 63 ) /*0x1003dadc*/
v14 = 63; /*0x1003dae0*/
if ( v14 == v9 ) /*0x1003dae3*/
goto LABEL_55; /*0x1003dae3*/
if ( v12[1] != v12[2] ) /*0x1003daef*/
goto LABEL_45; /*0x1003daef*/
if ( v9 >= 32 ) /*0x1003daf9*/
{
v18 = 0x80000000 >> (v9 - 32); /*0x1003db24*/
v19 = (char *)v5 + v9 + 4; /*0x1003db30*/
v20 = ~v18; /*0x1003db34*/
v5[v31 + 49] &= v20; /*0x1003db36*/
v17 = (*v19)-- == 1; /*0x1003db38*/
v25 = v20; /*0x1003db3a*/
if ( v17 ) /*0x1003db3d*/
{
j = v32; /*0x1003db3f*/
*((_DWORD *)v32 + 1) &= v25; /*0x1003db45*/
goto LABEL_45; /*0x1003db48*/
}
}
else
{
v15 = 0x80000000 >> v9; /*0x1003dafd*/
v16 = (char *)v5 + v9 + 4; /*0x1003db02*/
v24 = ~v15; /*0x1003db08*/
v5[v31 + 17] &= ~v15; /*0x1003db0f*/
v17 = (*v16)-- == 1; /*0x1003db13*/
if ( v17 ) /*0x1003db15*/
{
j = v32; /*0x1003db1a*/
*(_DWORD *)v32 &= v24; /*0x1003db1d*/
goto LABEL_45; /*0x1003db1f*/
}
}
j = v32; /*0x1003db4a*/
LABEL_45:
*(_DWORD *)(v12[2] + 4) = v12[1]; /*0x1003db4d*/
*(_DWORD *)(v12[1] + 8) = v12[2]; /*0x1003db60*/
if ( v13 != 0 ) /*0x1003db63*/
{
v21 = &v27[2 * v14]; /*0x1003db6c*/
v22 = v21[1]; /*0x1003db6f*/
v12[2] = (int)v21; /*0x1003db72*/
v12[1] = v22; /*0x1003db75*/
v21[1] = v12; /*0x1003db78*/
*(_DWORD *)(v12[1] + 8) = v12; /*0x1003db7e*/
if ( v12[1] == v12[2] ) /*0x1003db87*/
{
v33 = *((_BYTE *)v5 + v14 + 4); /*0x1003db8d*/
*((_BYTE *)v5 + v14 + 4) = v33 + 1; /*0x1003db95*/
if ( v14 >= 32 ) /*0x1003db99*/
{
if ( v33 == 0 ) /*0x1003dbc2*/
*((_DWORD *)j + 1) |= 0x80000000 >> (v14 - 32); /*0x1003dbce*/
v5[v31 + 49] |= 0x80000000 >> (v14 - 32); /*0x1003dbe5*/
}
else
{
if ( v33 == 0 ) /*0x1003db9f*/
*(_DWORD *)j |= 0x80000000 >> v14; /*0x1003dbaa*/
v5[v31 + 17] |= 0x80000000 >> v14; /*0x1003dbb8*/
}
}
v13 = v29; /*0x1003dbe7*/
LABEL_55:
if ( v13 != 0 ) /*0x1003dbec*/
{
*v12 = v13; /*0x1003dbee*/
*(int *)((char *)v12 + v13 - 4) = v13; /*0x1003dbf0*/
}
goto LABEL_58; /*0x1003dbf4*/
}
v13 = 0; /*0x1003dbf6*/
LABEL_58:
v23 = (int *)((char *)v12 + v13); /*0x1003dbf9*/
*v23 = v26 + 1; /*0x1003dc01*/
*(_DWORD *)((char *)v23 + v26 - 4) = v26 + 1; /*0x1003dc03*/
v17 = (*v27)++ == 0; /*0x1003dc0c*/
if ( v17 && j == dword_10239E74 && v31 == dword_10239E8C ) /*0x1003dc26*/
dword_10239E74 = nullptr; /*0x1003dc28*/
*v5 = v31; /*0x1003dc32*/
return v23 + 1; /*0x1003dc37*/
}
