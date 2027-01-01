// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005EC90
// address: 0x1005ec90
// end: 0x1005ef67
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005EC90@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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
int v32; // [esp+4h] [ebp-Ch]
unsigned int v33; // [esp+4h] [ebp-Ch]
char v34[8]; // [esp+8h] [ebp-8h] BYREF
unsigned __int16 *v35; // [esp+14h] [ebp+4h]
unsigned int v36; // [esp+18h] [ebp+8h]
char *v37; // [esp+18h] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x1005ec94*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1005ec9c*/
*(_BYTE *)(a2 + 11) = 127; /*0x1005ec9e*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x1005eca9*/
*(_BYTE *)(a2 + 268) = 127; /*0x1005ecab*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x1005ecb9*/
*(_BYTE *)(a2 + 653) = 127; /*0x1005ecbb*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1005ecc6*/
*(_BYTE *)(a2 + 9) = 127; /*0x1005ecc8*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x1005ecd0*/
*(_BYTE *)(a2 + 8) = 127; /*0x1005ecd2*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x1005ecfe*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x1005ed07*/
return 0; /*0x1005ed09*/
v5 = sub_1005EC30(a1: dword_1076D8BC); /*0x1005ed18*/
v6 = sub_10133610(a1: v5); /*0x1005ed21*/
*(_BYTE *)(a1 + v6) = -112; /*0x1005ed28*/
*(_BYTE *)(a1 + v6 + 1) = *(_BYTE *)(a2 + 8) | 0x80; /*0x1005ed31*/
*(_BYTE *)(a1 + v6 + 2) = *(_BYTE *)(a2 + 9); /*0x1005ed3a*/
v7 = v6 + 3; /*0x1005ed3f*/
v8 = sub_1005EC30(a1: *(_DWORD *)a2); /*0x1005ed47*/
v9 = sub_10133610(a1: v8); /*0x1005ed54*/
dword_1076D8C0 = *(_DWORD *)a2; /*0x1005ed5b*/
v10 = v9 + v7; /*0x1005ed64*/
v11 = sub_1005EC30(a1: *(_DWORD *)(a2 + 4)); /*0x1005ed66*/
v36 = sub_10133610(a1: v11); /*0x1005ed7f*/
v12 = sub_10133610(a1: v36 + v32) + v10; /*0x1005ed8c*/
if ( v36 != 0 ) /*0x1005ed90*/
{
qmemcpy((void *)(a1 + v12), v34, v36); /*0x1005ed9e*/
v3 = (unsigned __int8 *)a2; /*0x1005eda9*/
v12 += v36; /*0x1005edad*/
}
*(_BYTE *)(a1 + v12) = v3[11]; /*0x1005edb2*/
v13 = 0; /*0x1005edb8*/
v14 = v12 + 1; /*0x1005edba*/
v33 = 0; /*0x1005edbd*/
if ( v3[10] != 0 ) /*0x1005edc1*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x1005edca*/
do /*0x1005eea3*/
{
v15 = &byte_1033E570[3 * *v35]; /*0x1005edd7*/
v37 = v15; /*0x1005ede0*/
if ( v15 != nullptr ) /*0x1005ede4*/
{
v16 = &byte_1033E2D0[21 * (unsigned __int8)*v15]; /*0x1005edf0*/
if ( v16 != nullptr ) /*0x1005edf5*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x1005ee01*/
{
if ( v13 >= v3[11] ) /*0x1005ee09*/
break; /*0x1005ee09*/
*(_BYTE *)(a1 + v14++) = v16[i + 1]; /*0x1005ee0f*/
++v13; /*0x1005ee16*/
}
v18 = &byte_1033E2D7[21 * (unsigned __int8)v37[1]]; /*0x1005ee27*/
if ( v18 != nullptr ) /*0x1005ee2c*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x1005ee34*/
{
if ( v13 >= v3[11] ) /*0x1005ee3c*/
break; /*0x1005ee3c*/
*(_BYTE *)(a1 + v14++) = v18[j + 1]; /*0x1005ee42*/
++v13; /*0x1005ee49*/
}
v20 = &byte_1033E2DE[21 * (unsigned __int8)v37[2]]; /*0x1005ee5a*/
if ( v20 != nullptr ) /*0x1005ee5f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x1005ee67*/
{
if ( v13 >= v3[11] ) /*0x1005ee76*/
break; /*0x1005ee76*/
*(_BYTE *)(a1 + v14++) = v20[k + 1]; /*0x1005ee7c*/
++v13; /*0x1005ee83*/
}
}
}
}
}
++v35; /*0x1005ee94*/
++v33; /*0x1005ee9f*/
}
while ( v33 < v3[10] ); /*0x1005eea3*/
}
*(_BYTE *)(a1 + v14) = v3[268]; /*0x1005eeaf*/
v22 = v14 + 1; /*0x1005eeb8*/
v23 = 0; /*0x1005eeb9*/
if ( v3[268] != 0 ) /*0x1005eebd*/
{
v24 = v3 + 270; /*0x1005eebf*/
do /*0x1005eee6*/
{
*(_BYTE *)(a1 + v22) = *(v24 - 1); /*0x1005eec8*/
v25 = v22 + 1; /*0x1005eecd*/
*(_BYTE *)(a1 + v25++) = *v24; /*0x1005eece*/
*(_BYTE *)(a1 + v25) = v24[1]; /*0x1005eed5*/
v22 = v25 + 1; /*0x1005eedf*/
++v23; /*0x1005eee0*/
v24 += 3; /*0x1005eee1*/
}
while ( v23 < v3[268] ); /*0x1005eee6*/
}
*(_BYTE *)(a1 + v22) = v3[653]; /*0x1005eeee*/
v26 = v22 + 1; /*0x1005eef7*/
v27 = 0; /*0x1005eef8*/
if ( v3[653] != 0 ) /*0x1005eefc*/
{
v28 = v3 + 655; /*0x1005eefe*/
do /*0x1005ef1e*/
{
*(_BYTE *)(a1 + v26) = *(v28 - 1); /*0x1005ef07*/
v29 = v26 + 1; /*0x1005ef0c*/
*(_BYTE *)(a1 + v29) = *v28; /*0x1005ef0d*/
v26 = v29 + 1; /*0x1005ef17*/
++v27; /*0x1005ef18*/
v28 += 2; /*0x1005ef19*/
}
while ( v27 < v3[653] ); /*0x1005ef1e*/
}
*(_BYTE *)(a1 + v26) = v3[910]; /*0x1005ef26*/
v30 = v26 + 1; /*0x1005ef2f*/
if ( v3[910] != 0 ) /*0x1005ef32*/
{
v31 = v3 + 911; /*0x1005ef39*/
do /*0x1005ef5c*/
{
if ( *v31 > 0x7Fu ) /*0x1005ef44*/
*v31 = 127; /*0x1005ef46*/
*(_BYTE *)(a1 + v30++) = *v31++; /*0x1005ef4b*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x1005ef5c*/
}
return v30; /*0x1005ed0b*/
}
