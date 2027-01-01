// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_resize_block
// address: 0x10283b54
// end: 0x10283e33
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

v3 = a1[4]; /*0x10283b5d*/
v4 = (unsigned int)(a2 - a1[3]) >> 15; /*0x10283b71*/
v37 = 516 * v4 + v3 + 324; /*0x10283b83*/
v5 = (a3 + 23) & 0xFFFFFFF0; /*0x10283b89*/
v6 = *(_DWORD *)(a2 - 4) - 1; /*0x10283b8c*/
v7 = (int *)(v6 + a2 - 4); /*0x10283b8f*/
v8 = *v7; /*0x10283b93*/
v43 = v6; /*0x10283b95*/
v39 = *v7; /*0x10283b98*/
if ( v5 <= v6 ) /*0x10283b9b*/
{
if ( v5 < v6 ) /*0x10283cf6*/
{
v45 = v6 - v5; /*0x10283cff*/
v24 = v5 + 1; /*0x10283d02*/
*(_DWORD *)(a2 - 4) = v5 + 1; /*0x10283d05*/
v25 = (int *)(a2 + v5 - 4); /*0x10283d08*/
v26 = (v45 >> 4) - 1; /*0x10283d12*/
v41 = v25; /*0x10283d16*/
*(v25 - 1) = v24; /*0x10283d19*/
if ( v26 > 0x3F ) /*0x10283d1c*/
v26 = 63; /*0x10283d20*/
if ( (v39 & 1) == 0 ) /*0x10283d25*/
{
v27 = (v39 >> 4) - 1; /*0x10283d31*/
if ( v27 > 0x3F ) /*0x10283d35*/
v27 = 63; /*0x10283d39*/
if ( v7[1] == v7[2] ) /*0x10283d40*/
{
if ( v27 >= 0x20 ) /*0x10283d4a*/
{
v31 = (_BYTE *)(v27 + v3 + 4); /*0x10283d6a*/
v32 = ~(0x80000000 >> (v27 - 32)); /*0x10283d6e*/
*(_DWORD *)(v3 + 4 * v4 + 196) &= v32; /*0x10283d70*/
v13 = (*v31)-- == 1; /*0x10283d77*/
if ( v13 ) /*0x10283d79*/
a1[1] &= v32; /*0x10283d7e*/
}
else
{
v28 = 0x80000000 >> v27; /*0x10283d4e*/
v29 = (_BYTE *)(v27 + v3 + 4); /*0x10283d50*/
v30 = ~v28; /*0x10283d54*/
*(_DWORD *)(v3 + 4 * v4 + 68) &= v30; /*0x10283d56*/
v13 = (*v29)-- == 1; /*0x10283d5a*/
if ( v13 ) /*0x10283d5c*/
*a1 &= v30; /*0x10283d61*/
}
v25 = v41; /*0x10283d81*/
}
*(_DWORD *)(v7[2] + 4) = v7[1]; /*0x10283d8a*/
*(_DWORD *)(v7[1] + 8) = v7[2]; /*0x10283d93*/
v45 += v39; /*0x10283d9c*/
v26 = (v45 >> 4) - 1; /*0x10283da2*/
if ( v26 > 0x3F ) /*0x10283da6*/
v26 = 63; /*0x10283daa*/
}
v33 = v37 + 8 * v26; /*0x10283dae*/
v34 = *(_DWORD *)(v33 + 4); /*0x10283db1*/
v25[2] = v33; /*0x10283db4*/
v25[1] = v34; /*0x10283db7*/
*(_DWORD *)(v33 + 4) = v25; /*0x10283dba*/
*(_DWORD *)(v25[1] + 8) = v25; /*0x10283dc0*/
if ( v25[1] == v25[2] ) /*0x10283dc9*/
{
v42 = *(_BYTE *)(v26 + v3 + 4); /*0x10283dcf*/
*(_BYTE *)(v26 + v3 + 4) = v42 + 1; /*0x10283dd7*/
if ( v26 >= 0x20 ) /*0x10283ddb*/
{
if ( v42 == 0 ) /*0x10283dfd*/
a1[1] |= 0x80000000 >> (v26 - 32); /*0x10283e0c*/
v35 = (_DWORD *)(v3 + 4 * v4 + 196); /*0x10283e0f*/
v36 = v26 - 32; /*0x10283e16*/
}
else
{
if ( v42 == 0 ) /*0x10283de1*/
*a1 |= 0x80000000 >> v26; /*0x10283def*/
v35 = (_DWORD *)(v3 + 4 * v4 + 68); /*0x10283df1*/
v36 = v26; /*0x10283df5*/
}
*v35 |= 0x80000000 >> v36; /*0x10283e20*/
}
*v25 = v45; /*0x10283e25*/
*(int *)((char *)v25 + v45 - 4) = v45; /*0x10283e27*/
}
}
else
{
if ( (v8 & 1) != 0 || v5 > v6 + v8 ) /*0x10283bae*/
return 0; /*0x10283cf1*/
v9 = (v39 >> 4) - 1; /*0x10283bba*/
v38 = v9; /*0x10283bbe*/
if ( v9 > 0x3F ) /*0x10283bc1*/
{
v9 = 63; /*0x10283bc5*/
v38 = 63; /*0x10283bc6*/
}
if ( v7[1] == v7[2] ) /*0x10283bcf*/
{
if ( v9 >= 0x20 ) /*0x10283bd9*/
{
v14 = 0x80000000 >> (v9 - 32); /*0x10283bf8*/
v15 = (_BYTE *)(v38 + v3 + 4); /*0x10283bfd*/
v16 = ~v14; /*0x10283c01*/
*(_DWORD *)(v3 + 4 * v4 + 196) &= v16; /*0x10283c03*/
v13 = (*v15)-- == 1; /*0x10283c0a*/
if ( v13 ) /*0x10283c0c*/
a1[1] &= v16; /*0x10283c11*/
}
else
{
v10 = 0x80000000 >> v9; /*0x10283bdb*/
v11 = (_BYTE *)(v38 + v3 + 4); /*0x10283be0*/
v12 = ~v10; /*0x10283be4*/
*(_DWORD *)(v3 + 4 * v4 + 68) &= v12; /*0x10283be6*/
v13 = (*v11)-- == 1; /*0x10283bea*/
if ( v13 ) /*0x10283bec*/
*a1 &= v12; /*0x10283bf1*/
}
}
*(_DWORD *)(v7[2] + 4) = v7[1]; /*0x10283c1a*/
*(_DWORD *)(v7[1] + 8) = v7[2]; /*0x10283c23*/
v40 = v43 - v5 + v39; /*0x10283c2b*/
if ( v40 <= 0 ) /*0x10283c32*/
{
v21 = a2; /*0x10283cdd*/
}
else
{
v17 = (v40 >> 4) - 1; /*0x10283c41*/
v18 = a2 + v5 - 4; /*0x10283c45*/
if ( v17 > 0x3F ) /*0x10283c49*/
v17 = 63; /*0x10283c4d*/
v44 = v37 + 8 * v17; /*0x10283c54*/
*(_DWORD *)(a2 + v5) = *(_DWORD *)(v44 + 4); /*0x10283c5a*/
*(_DWORD *)(v18 + 8) = v44; /*0x10283c60*/
*(_DWORD *)(v44 + 4) = v18; /*0x10283c63*/
*(_DWORD *)(*(_DWORD *)(a2 + v5) + 8) = a2 + v5 - 4; /*0x10283c69*/
if ( *(_DWORD *)(a2 + v5) == *(_DWORD *)(a2 + v5 - 4 + 8) ) /*0x10283c72*/
{
v46 = *(_BYTE *)(v17 + v3 + 4); /*0x10283c78*/
*(_BYTE *)(v17 + v3 + 4) = v46 + 1; /*0x10283c80*/
if ( v17 >= 0x20 ) /*0x10283c84*/
{
if ( v46 == 0 ) /*0x10283ca6*/
a1[1] |= 0x80000000 >> (v17 - 32); /*0x10283cb5*/
v19 = (_DWORD *)(v3 + 4 * v4 + 196); /*0x10283cb8*/
v20 = v17 - 32; /*0x10283cbf*/
}
else
{
if ( v46 == 0 ) /*0x10283c8a*/
*a1 |= 0x80000000 >> v17; /*0x10283c98*/
v19 = (_DWORD *)(v3 + 4 * v4 + 68); /*0x10283c9a*/
v20 = v17; /*0x10283c9e*/
}
*v19 |= 0x80000000 >> v20; /*0x10283cc9*/
}
v21 = a2; /*0x10283ccb*/
v22 = (int *)(a2 + v5 - 4); /*0x10283cd1*/
*v22 = v40; /*0x10283cd5*/
*(int *)((char *)v22 + v40 - 4) = v40; /*0x10283cd7*/
}
*(_DWORD *)(v21 - 4) = v5 + 1; /*0x10283ce3*/
*(_DWORD *)(v21 + v5 - 8) = v5 + 1; /*0x10283ce6*/
}
return 1; /*0x10283e2e*/
}
