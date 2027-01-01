// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10269540
// address: 0x10269540
// end: 0x10269830
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10269540@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
{
unsigned __int8 *v3; // edi
unsigned int v5; // eax
int v6; // eax
int v7; // ebp
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
unsigned int v11; // eax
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
_BYTE v34[8]; // [esp+8h] [ebp-Ch] BYREF
unsigned __int16 *v35; // [esp+18h] [ebp+4h]
_BYTE *v36; // [esp+1Ch] [ebp+8h]
unsigned int v37; // [esp+1Ch] [ebp+8h]
unsigned int v38; // [esp+1Ch] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x10269549*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x10269555*/
*(_BYTE *)(a2 + 11) = 127; /*0x10269557*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x10269562*/
*(_BYTE *)(a2 + 268) = 127; /*0x10269564*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x10269572*/
*(_BYTE *)(a2 + 653) = 127; /*0x10269574*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1026957f*/
*(_BYTE *)(a2 + 9) = 127; /*0x10269581*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x10269589*/
*(_BYTE *)(a2 + 8) = 127; /*0x1026958b*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x102695b7*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x102695c0*/
return 0; /*0x102695c2*/
v5 = sub_102694E0(a1: dword_107966EC); /*0x102695da*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x102695e3*/
a1[v6] = -112; /*0x102695ea*/
a1[v6 + 1] = *(_BYTE *)(a2 + 8) | 0x80; /*0x102695f3*/
a1[v6 + 2] = *(_BYTE *)(a2 + 9); /*0x102695fc*/
v7 = v6 + 3; /*0x10269601*/
v36 = &a1[v6 + 3]; /*0x10269605*/
v8 = sub_102694E0(a1: *(_DWORD *)a2); /*0x10269609*/
v9 = sub_10133610(a1: v8, a2: v36); /*0x10269616*/
dword_107966F0 = *(_DWORD *)a2; /*0x1026961d*/
v10 = v9 + v7; /*0x10269626*/
v11 = sub_102694E0(a1: *(_DWORD *)(a2 + 4)); /*0x10269628*/
v37 = sub_10133610(a1: v11, a2: v34); /*0x10269641*/
v12 = sub_10133610(a1: v37 + v32, a2: &a1[v10]) + v10; /*0x1026964e*/
if ( v37 != 0 ) /*0x10269652*/
{
qmemcpy(&a1[v12], v34, v37); /*0x10269660*/
v3 = (unsigned __int8 *)a2; /*0x1026966b*/
v12 += v37; /*0x1026966f*/
}
a1[v12] = v3[11]; /*0x10269674*/
v13 = 0; /*0x1026967a*/
v14 = v12 + 1; /*0x1026967c*/
v38 = 0; /*0x1026967f*/
if ( v3[10] != 0 ) /*0x10269683*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x1026968c*/
do /*0x10269763*/
{
v15 = &byte_1073B4C8[3 * *v35]; /*0x10269697*/
v33 = v15; /*0x102696a0*/
if ( v15 != nullptr ) /*0x102696a4*/
{
v16 = &byte_1073B228[21 * (unsigned __int8)*v15]; /*0x102696b0*/
if ( v16 != nullptr ) /*0x102696b5*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x102696c1*/
{
if ( v13 >= v3[11] ) /*0x102696c9*/
break; /*0x102696c9*/
a1[v14++] = v16[i + 1]; /*0x102696cf*/
++v13; /*0x102696d6*/
}
v18 = &byte_1073B22F[21 * (unsigned __int8)v33[1]]; /*0x102696e7*/
if ( v18 != nullptr ) /*0x102696ec*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x102696f4*/
{
if ( v13 >= v3[11] ) /*0x102696fc*/
break; /*0x102696fc*/
a1[v14++] = v18[j + 1]; /*0x10269702*/
++v13; /*0x10269709*/
}
v20 = &byte_1073B236[21 * (unsigned __int8)v33[2]]; /*0x1026971a*/
if ( v20 != nullptr ) /*0x1026971f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x10269727*/
{
if ( v13 >= v3[11] ) /*0x10269736*/
break; /*0x10269736*/
a1[v14++] = v20[k + 1]; /*0x1026973c*/
++v13; /*0x10269743*/
}
}
}
}
}
++v35; /*0x10269754*/
++v38; /*0x1026975f*/
}
while ( v38 < v3[10] ); /*0x10269763*/
}
a1[v14] = v3[268]; /*0x1026976f*/
v22 = v14 + 1; /*0x10269778*/
v23 = 0; /*0x10269779*/
if ( v3[268] != 0 ) /*0x1026977d*/
{
v24 = v3 + 270; /*0x1026977f*/
do /*0x102697a6*/
{
a1[v22] = *(v24 - 1); /*0x10269788*/
v25 = v22 + 1; /*0x1026978d*/
a1[v25++] = *v24; /*0x1026978e*/
a1[v25] = v24[1]; /*0x10269795*/
v22 = v25 + 1; /*0x1026979f*/
++v23; /*0x102697a0*/
v24 += 3; /*0x102697a1*/
}
while ( v23 < v3[268] ); /*0x102697a6*/
}
a1[v22] = v3[653]; /*0x102697ae*/
v26 = v22 + 1; /*0x102697b7*/
v27 = 0; /*0x102697b8*/
if ( v3[653] != 0 ) /*0x102697bc*/
{
v28 = v3 + 655; /*0x102697be*/
do /*0x102697de*/
{
a1[v26] = *(v28 - 1); /*0x102697c7*/
v29 = v26 + 1; /*0x102697cc*/
a1[v29] = *v28; /*0x102697cd*/
v26 = v29 + 1; /*0x102697d7*/
++v27; /*0x102697d8*/
v28 += 2; /*0x102697d9*/
}
while ( v27 < v3[653] ); /*0x102697de*/
}
a1[v26] = v3[910]; /*0x102697e6*/
v30 = v26 + 1; /*0x102697ef*/
if ( v3[910] != 0 ) /*0x102697f2*/
{
v31 = v3 + 911; /*0x102697f9*/
do /*0x1026981c*/
{
if ( *v31 > 0x7Fu ) /*0x10269804*/
*v31 = 127; /*0x10269806*/
a1[v30++] = *v31++; /*0x1026980b*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x1026981c*/
}
return v30; /*0x102695c4*/
}
