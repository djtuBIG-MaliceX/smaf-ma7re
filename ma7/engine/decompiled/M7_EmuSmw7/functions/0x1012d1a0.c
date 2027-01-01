// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012D1A0
// address: 0x1012d1a0
// end: 0x1012d490
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012D1A0@<eax>(int a1@<ebx>, int a2, unsigned int a3)
{
unsigned __int8 *v3; // edi
int v5; // eax
int v6; // eax
int v7; // ebp
int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // eax
int v12; // ebp
unsigned int v13; // esi
int v14; // ebp
char *v15; // eax
char *v16; // eax
unsigned int i; // ecx
char *v18; // eax
unsigned int j; // ecx
char *v20; // eax
unsigned int k; // ecx
int v22; // ebp
unsigned int v23; // esi
_BYTE *v24; // eax
int v25; // ebp
int v26; // ebp
unsigned int v27; // esi
_BYTE *v28; // eax
int v29; // ebp
int v30; // ebp
_BYTE *v31; // eax
int v32; // [esp+4h] [ebp-10h]
char *v33; // [esp+4h] [ebp-10h]
char v34[8]; // [esp+8h] [ebp-Ch] BYREF
unsigned __int16 *v35; // [esp+18h] [ebp+4h]
unsigned int v36; // [esp+1Ch] [ebp+8h]
unsigned int v37; // [esp+1Ch] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x1012d1a9*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1012d1b5*/
*(_BYTE *)(a2 + 11) = 127; /*0x1012d1b7*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x1012d1c2*/
*(_BYTE *)(a2 + 268) = 127; /*0x1012d1c4*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x1012d1d2*/
*(_BYTE *)(a2 + 653) = 127; /*0x1012d1d4*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1012d1df*/
*(_BYTE *)(a2 + 9) = 127; /*0x1012d1e1*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x1012d1e9*/
*(_BYTE *)(a2 + 8) = 127; /*0x1012d1eb*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x1012d217*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x1012d220*/
return 0; /*0x1012d222*/
v5 = sub_1012D140(a1: dword_1077DE6C); /*0x1012d23a*/
v6 = sub_10133610(a1: v5); /*0x1012d243*/
*(_BYTE *)(a1 + v6) = -112; /*0x1012d24a*/
*(_BYTE *)(a1 + v6 + 1) = *(_BYTE *)(a2 + 8) | 0x80; /*0x1012d253*/
*(_BYTE *)(a1 + v6 + 2) = *(_BYTE *)(a2 + 9); /*0x1012d25c*/
v7 = v6 + 3; /*0x1012d261*/
v8 = sub_1012D140(a1: *(_DWORD *)a2); /*0x1012d269*/
v9 = sub_10133610(a1: v8); /*0x1012d276*/
dword_1077DE70 = *(_DWORD *)a2; /*0x1012d27d*/
v10 = v9 + v7; /*0x1012d286*/
v11 = sub_1012D140(a1: *(_DWORD *)(a2 + 4)); /*0x1012d288*/
v36 = sub_10133610(a1: v11); /*0x1012d2a1*/
v12 = sub_10133610(a1: v36 + v32) + v10; /*0x1012d2ae*/
if ( v36 != 0 ) /*0x1012d2b2*/
{
qmemcpy((void *)(a1 + v12), v34, v36); /*0x1012d2c0*/
v3 = (unsigned __int8 *)a2; /*0x1012d2cb*/
v12 += v36; /*0x1012d2cf*/
}
*(_BYTE *)(a1 + v12) = v3[11]; /*0x1012d2d4*/
v13 = 0; /*0x1012d2da*/
v14 = v12 + 1; /*0x1012d2dc*/
v37 = 0; /*0x1012d2df*/
if ( v3[10] != 0 ) /*0x1012d2e3*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x1012d2ec*/
do /*0x1012d3c3*/
{
v15 = &byte_104D7D00[3 * *v35]; /*0x1012d2f7*/
v33 = v15; /*0x1012d300*/
if ( v15 != nullptr ) /*0x1012d304*/
{
v16 = &byte_104D7A60[21 * (unsigned __int8)*v15]; /*0x1012d310*/
if ( v16 != nullptr ) /*0x1012d315*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x1012d321*/
{
if ( v13 >= v3[11] ) /*0x1012d329*/
break; /*0x1012d329*/
*(_BYTE *)(a1 + v14++) = v16[i + 1]; /*0x1012d32f*/
++v13; /*0x1012d336*/
}
v18 = &byte_104D7A67[21 * (unsigned __int8)v33[1]]; /*0x1012d347*/
if ( v18 != nullptr ) /*0x1012d34c*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x1012d354*/
{
if ( v13 >= v3[11] ) /*0x1012d35c*/
break; /*0x1012d35c*/
*(_BYTE *)(a1 + v14++) = v18[j + 1]; /*0x1012d362*/
++v13; /*0x1012d369*/
}
v20 = &byte_104D7A6E[21 * (unsigned __int8)v33[2]]; /*0x1012d37a*/
if ( v20 != nullptr ) /*0x1012d37f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x1012d387*/
{
if ( v13 >= v3[11] ) /*0x1012d396*/
break; /*0x1012d396*/
*(_BYTE *)(a1 + v14++) = v20[k + 1]; /*0x1012d39c*/
++v13; /*0x1012d3a3*/
}
}
}
}
}
++v35; /*0x1012d3b4*/
++v37; /*0x1012d3bf*/
}
while ( v37 < v3[10] ); /*0x1012d3c3*/
}
*(_BYTE *)(a1 + v14) = v3[268]; /*0x1012d3cf*/
v22 = v14 + 1; /*0x1012d3d8*/
v23 = 0; /*0x1012d3d9*/
if ( v3[268] != 0 ) /*0x1012d3dd*/
{
v24 = v3 + 270; /*0x1012d3df*/
do /*0x1012d406*/
{
*(_BYTE *)(a1 + v22) = *(v24 - 1); /*0x1012d3e8*/
v25 = v22 + 1; /*0x1012d3ed*/
*(_BYTE *)(a1 + v25++) = *v24; /*0x1012d3ee*/
*(_BYTE *)(a1 + v25) = v24[1]; /*0x1012d3f5*/
v22 = v25 + 1; /*0x1012d3ff*/
++v23; /*0x1012d400*/
v24 += 3; /*0x1012d401*/
}
while ( v23 < v3[268] ); /*0x1012d406*/
}
*(_BYTE *)(a1 + v22) = v3[653]; /*0x1012d40e*/
v26 = v22 + 1; /*0x1012d417*/
v27 = 0; /*0x1012d418*/
if ( v3[653] != 0 ) /*0x1012d41c*/
{
v28 = v3 + 655; /*0x1012d41e*/
do /*0x1012d43e*/
{
*(_BYTE *)(a1 + v26) = *(v28 - 1); /*0x1012d427*/
v29 = v26 + 1; /*0x1012d42c*/
*(_BYTE *)(a1 + v29) = *v28; /*0x1012d42d*/
v26 = v29 + 1; /*0x1012d437*/
++v27; /*0x1012d438*/
v28 += 2; /*0x1012d439*/
}
while ( v27 < v3[653] ); /*0x1012d43e*/
}
*(_BYTE *)(a1 + v26) = v3[910]; /*0x1012d446*/
v30 = v26 + 1; /*0x1012d44f*/
if ( v3[910] != 0 ) /*0x1012d452*/
{
v31 = v3 + 911; /*0x1012d459*/
do /*0x1012d47c*/
{
if ( *v31 > 0x7Fu ) /*0x1012d464*/
*v31 = 127; /*0x1012d466*/
*(_BYTE *)(a1 + v30++) = *v31++; /*0x1012d46b*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x1012d47c*/
}
return v30; /*0x1012d224*/
}
