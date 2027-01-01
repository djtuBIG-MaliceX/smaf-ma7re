// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E210
// address: 0x1010e210
// end: 0x1010e3c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010E210(_DWORD *a1)
{
unsigned int v2; // edi
int v3; // ebx
int v4; // esi
int v5; // eax
int v6; // esi
unsigned __int8 *v8; // edx
int v9; // ebx
_DWORD *v10; // eax
unsigned int v11; // ecx
bool v12; // cf
unsigned int *v13; // esi
unsigned int v14; // ecx
int v15; // ebp
unsigned __int8 *v16; // edi
unsigned int v17; // edx
unsigned int v18; // edx
unsigned int v19; // edx
int v20; // [esp+10h] [ebp-Ch] BYREF
int v21; // [esp+14h] [ebp-8h] BYREF
unsigned int v22; // [esp+18h] [ebp-4h]
_DWORD *v23; // [esp+20h] [ebp+4h]
int i; // [esp+20h] [ebp+4h]

if ( a1[3] == 5 ) /*0x1010e21f*/
v23 = a1 + 120; /*0x1010e227*/
else
v23 = a1 + 138; /*0x1010e233*/
v2 = a1[11]; /*0x1010e237*/
v3 = a1[10]; /*0x1010e23a*/
v4 = 0; /*0x1010e23d*/
if ( v2 > 8 ) /*0x1010e242*/
{
do /*0x1010e259*/
{
v5 = sub_1020D680(a1: v4 + v3, a2: v2 - v4, a3: 5, a4: &v20, a5: &v21); /*0x1010e259*/
v22 = v5; /*0x1010e263*/
if ( v5 < 0 ) /*0x1010e267*/
break; /*0x1010e267*/
v6 = v4 + 8; /*0x1010e26d*/
if ( v20 == 33 && v21 == 5 ) /*0x1010e27a*/
{
v8 = (unsigned __int8 *)(v6 + v3); /*0x1010e290*/
if ( v6 + v3 == 0 ) /*0x1010e295*/
return -1; /*0x1010e295*/
if ( (unsigned int)v5 < 0xC ) /*0x1010e29a*/
return -1; /*0x1010e29a*/
v9 = v8[3] + ((v8[2] + ((v8[1] + (*v8 << 8)) << 8)) << 8); /*0x1010e2bc*/
v10 = v23; /*0x1010e2d9*/
v23[16] = v8[7] + ((v8[6] + ((v8[5] + (v8[4] << 8)) << 8)) << 8); /*0x1010e2dd*/
v11 = v8[11] + ((v8[10] + ((v8[9] + (v8[8] << 8)) << 8)) << 8); /*0x1010e2fd*/
v12 = v23[16] < v11; /*0x1010e2ff*/
v23[17] = v11; /*0x1010e302*/
if ( !v12 ) /*0x1010e305*/
return -1; /*0x1010e305*/
v13 = a1 + 158; /*0x1010e30b*/
v14 = 0; /*0x1010e316*/
v15 = 6 - (_DWORD)v8; /*0x1010e318*/
v16 = v8 + 14; /*0x1010e31a*/
for ( i = 6 - (_DWORD)v8; v22 >= (unsigned int)&v16[v15]; v15 = i ) /*0x1010e31d*/
{
if ( ((0x80000000 >> v14) & v9) != 0 ) /*0x1010e33e*/
{
*v13 = v16[1] + ((*v16 + ((*(v16 - 1) + (*(v16 - 2) << 8)) << 8)) << 8); /*0x1010e35e*/
v17 = v16[5] + ((v16[4] + ((v16[3] + (v16[2] << 8)) << 8)) << 8); /*0x1010e37d*/
v12 = *v13 < v17; /*0x1010e37f*/
v13[1] = v17; /*0x1010e381*/
if ( !v12 ) /*0x1010e384*/
{
*v13 = 0xFFFFFFFF; /*0x1010e386*/
v13[1] = 0xFFFFFFFF; /*0x1010e38c*/
}
v18 = v10[16]; /*0x1010e393*/
if ( *v13 < v18 ) /*0x1010e398*/
*v13 = v18; /*0x1010e39a*/
v19 = v10[17]; /*0x1010e39c*/
if ( v13[1] > v19 ) /*0x1010e3a2*/
v13[1] = v19; /*0x1010e3a4*/
v16 += 8; /*0x1010e3a7*/
}
++v14; /*0x1010e3aa*/
v13 += 4; /*0x1010e3ab*/
if ( v14 >= 0x17 ) /*0x1010e3b1*/
break; /*0x1010e3b1*/
}
return 0; /*0x1010e3ba*/
}
v4 = v5 + v6; /*0x1010e27c*/
}
while ( v2 > v4 + 8 ); /*0x1010e259*/
}
return -1; /*0x1010e285*/
}
