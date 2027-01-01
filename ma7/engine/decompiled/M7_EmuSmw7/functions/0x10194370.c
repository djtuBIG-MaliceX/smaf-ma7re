// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10194370
// address: 0x10194370
// end: 0x10194647
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10194370@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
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
int v32; // [esp+4h] [ebp-Ch]
unsigned int v33; // [esp+4h] [ebp-Ch]
_BYTE v34[8]; // [esp+8h] [ebp-8h] BYREF
unsigned __int16 *v35; // [esp+14h] [ebp+4h]
_BYTE *v36; // [esp+18h] [ebp+8h]
unsigned int v37; // [esp+18h] [ebp+8h]
char *v38; // [esp+18h] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x10194374*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1019437c*/
*(_BYTE *)(a2 + 11) = 127; /*0x1019437e*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x10194389*/
*(_BYTE *)(a2 + 268) = 127; /*0x1019438b*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x10194399*/
*(_BYTE *)(a2 + 653) = 127; /*0x1019439b*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x101943a6*/
*(_BYTE *)(a2 + 9) = 127; /*0x101943a8*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x101943b0*/
*(_BYTE *)(a2 + 8) = 127; /*0x101943b2*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x101943de*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x101943e7*/
return 0; /*0x101943e9*/
v5 = sub_10194310(a1: dword_10786144); /*0x101943f8*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x10194401*/
a1[v6] = -112; /*0x10194408*/
a1[v6 + 1] = *(_BYTE *)(a2 + 8) | 0x80; /*0x10194411*/
a1[v6 + 2] = *(_BYTE *)(a2 + 9); /*0x1019441a*/
v7 = v6 + 3; /*0x1019441f*/
v36 = &a1[v6 + 3]; /*0x10194423*/
v8 = sub_10194310(a1: *(_DWORD *)a2); /*0x10194427*/
v9 = sub_10133610(a1: v8, a2: v36); /*0x10194434*/
dword_10786148 = *(_DWORD *)a2; /*0x1019443b*/
v10 = v9 + v7; /*0x10194444*/
v11 = sub_10194310(a1: *(_DWORD *)(a2 + 4)); /*0x10194446*/
v37 = sub_10133610(a1: v11, a2: v34); /*0x1019445f*/
v12 = sub_10133610(a1: v37 + v32, a2: &a1[v10]) + v10; /*0x1019446c*/
if ( v37 != 0 ) /*0x10194470*/
{
qmemcpy(&a1[v12], v34, v37); /*0x1019447e*/
v3 = (unsigned __int8 *)a2; /*0x10194489*/
v12 += v37; /*0x1019448d*/
}
a1[v12] = v3[11]; /*0x10194492*/
v13 = 0; /*0x10194498*/
v14 = v12 + 1; /*0x1019449a*/
v33 = 0; /*0x1019449d*/
if ( v3[10] != 0 ) /*0x101944a1*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x101944aa*/
do /*0x10194583*/
{
v15 = &byte_105A48C8[3 * *v35]; /*0x101944b7*/
v38 = v15; /*0x101944c0*/
if ( v15 != nullptr ) /*0x101944c4*/
{
v16 = &byte_105A4628[21 * (unsigned __int8)*v15]; /*0x101944d0*/
if ( v16 != nullptr ) /*0x101944d5*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x101944e1*/
{
if ( v13 >= v3[11] ) /*0x101944e9*/
break; /*0x101944e9*/
a1[v14++] = v16[i + 1]; /*0x101944ef*/
++v13; /*0x101944f6*/
}
v18 = &byte_105A462F[21 * (unsigned __int8)v38[1]]; /*0x10194507*/
if ( v18 != nullptr ) /*0x1019450c*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x10194514*/
{
if ( v13 >= v3[11] ) /*0x1019451c*/
break; /*0x1019451c*/
a1[v14++] = v18[j + 1]; /*0x10194522*/
++v13; /*0x10194529*/
}
v20 = &byte_105A4636[21 * (unsigned __int8)v38[2]]; /*0x1019453a*/
if ( v20 != nullptr ) /*0x1019453f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x10194547*/
{
if ( v13 >= v3[11] ) /*0x10194556*/
break; /*0x10194556*/
a1[v14++] = v20[k + 1]; /*0x1019455c*/
++v13; /*0x10194563*/
}
}
}
}
}
++v35; /*0x10194574*/
++v33; /*0x1019457f*/
}
while ( v33 < v3[10] ); /*0x10194583*/
}
a1[v14] = v3[268]; /*0x1019458f*/
v22 = v14 + 1; /*0x10194598*/
v23 = 0; /*0x10194599*/
if ( v3[268] != 0 ) /*0x1019459d*/
{
v24 = v3 + 270; /*0x1019459f*/
do /*0x101945c6*/
{
a1[v22] = *(v24 - 1); /*0x101945a8*/
v25 = v22 + 1; /*0x101945ad*/
a1[v25++] = *v24; /*0x101945ae*/
a1[v25] = v24[1]; /*0x101945b5*/
v22 = v25 + 1; /*0x101945bf*/
++v23; /*0x101945c0*/
v24 += 3; /*0x101945c1*/
}
while ( v23 < v3[268] ); /*0x101945c6*/
}
a1[v22] = v3[653]; /*0x101945ce*/
v26 = v22 + 1; /*0x101945d7*/
v27 = 0; /*0x101945d8*/
if ( v3[653] != 0 ) /*0x101945dc*/
{
v28 = v3 + 655; /*0x101945de*/
do /*0x101945fe*/
{
a1[v26] = *(v28 - 1); /*0x101945e7*/
v29 = v26 + 1; /*0x101945ec*/
a1[v29] = *v28; /*0x101945ed*/
v26 = v29 + 1; /*0x101945f7*/
++v27; /*0x101945f8*/
v28 += 2; /*0x101945f9*/
}
while ( v27 < v3[653] ); /*0x101945fe*/
}
a1[v26] = v3[910]; /*0x10194606*/
v30 = v26 + 1; /*0x1019460f*/
if ( v3[910] != 0 ) /*0x10194612*/
{
v31 = v3 + 911; /*0x10194619*/
do /*0x1019463c*/
{
if ( *v31 > 0x7Fu ) /*0x10194624*/
*v31 = 127; /*0x10194626*/
a1[v30++] = *v31++; /*0x1019462b*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x1019463c*/
}
return v30; /*0x101943eb*/
}
