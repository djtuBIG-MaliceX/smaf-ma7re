// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204B60
// address: 0x10204b60
// end: 0x10204e50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10204B60@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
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

v3 = (unsigned __int8 *)a2; /*0x10204b69*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x10204b75*/
*(_BYTE *)(a2 + 11) = 127; /*0x10204b77*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x10204b82*/
*(_BYTE *)(a2 + 268) = 127; /*0x10204b84*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x10204b92*/
*(_BYTE *)(a2 + 653) = 127; /*0x10204b94*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x10204b9f*/
*(_BYTE *)(a2 + 9) = 127; /*0x10204ba1*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x10204ba9*/
*(_BYTE *)(a2 + 8) = 127; /*0x10204bab*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x10204bd7*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x10204be0*/
return 0; /*0x10204be2*/
v5 = sub_10204B00(a1: dword_1078E41C); /*0x10204bfa*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x10204c03*/
a1[v6] = -112; /*0x10204c0a*/
a1[v6 + 1] = *(_BYTE *)(a2 + 8) | 0x80; /*0x10204c13*/
a1[v6 + 2] = *(_BYTE *)(a2 + 9); /*0x10204c1c*/
v7 = v6 + 3; /*0x10204c21*/
v36 = &a1[v6 + 3]; /*0x10204c25*/
v8 = sub_10204B00(a1: *(_DWORD *)a2); /*0x10204c29*/
v9 = sub_10133610(a1: v8, a2: v36); /*0x10204c36*/
dword_1078E420 = *(_DWORD *)a2; /*0x10204c3d*/
v10 = v9 + v7; /*0x10204c46*/
v11 = sub_10204B00(a1: *(_DWORD *)(a2 + 4)); /*0x10204c48*/
v37 = sub_10133610(a1: v11, a2: v34); /*0x10204c61*/
v12 = sub_10133610(a1: v37 + v32, a2: &a1[v10]) + v10; /*0x10204c6e*/
if ( v37 != 0 ) /*0x10204c72*/
{
qmemcpy(&a1[v12], v34, v37); /*0x10204c80*/
v3 = (unsigned __int8 *)a2; /*0x10204c8b*/
v12 += v37; /*0x10204c8f*/
}
a1[v12] = v3[11]; /*0x10204c94*/
v13 = 0; /*0x10204c9a*/
v14 = v12 + 1; /*0x10204c9c*/
v38 = 0; /*0x10204c9f*/
if ( v3[10] != 0 ) /*0x10204ca3*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x10204cac*/
do /*0x10204d83*/
{
v15 = &byte_10672900[3 * *v35]; /*0x10204cb7*/
v33 = v15; /*0x10204cc0*/
if ( v15 != nullptr ) /*0x10204cc4*/
{
v16 = &byte_10672660[21 * (unsigned __int8)*v15]; /*0x10204cd0*/
if ( v16 != nullptr ) /*0x10204cd5*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x10204ce1*/
{
if ( v13 >= v3[11] ) /*0x10204ce9*/
break; /*0x10204ce9*/
a1[v14++] = v16[i + 1]; /*0x10204cef*/
++v13; /*0x10204cf6*/
}
v18 = &byte_10672667[21 * (unsigned __int8)v33[1]]; /*0x10204d07*/
if ( v18 != nullptr ) /*0x10204d0c*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x10204d14*/
{
if ( v13 >= v3[11] ) /*0x10204d1c*/
break; /*0x10204d1c*/
a1[v14++] = v18[j + 1]; /*0x10204d22*/
++v13; /*0x10204d29*/
}
v20 = &byte_1067266E[21 * (unsigned __int8)v33[2]]; /*0x10204d3a*/
if ( v20 != nullptr ) /*0x10204d3f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x10204d47*/
{
if ( v13 >= v3[11] ) /*0x10204d56*/
break; /*0x10204d56*/
a1[v14++] = v20[k + 1]; /*0x10204d5c*/
++v13; /*0x10204d63*/
}
}
}
}
}
++v35; /*0x10204d74*/
++v38; /*0x10204d7f*/
}
while ( v38 < v3[10] ); /*0x10204d83*/
}
a1[v14] = v3[268]; /*0x10204d8f*/
v22 = v14 + 1; /*0x10204d98*/
v23 = 0; /*0x10204d99*/
if ( v3[268] != 0 ) /*0x10204d9d*/
{
v24 = v3 + 270; /*0x10204d9f*/
do /*0x10204dc6*/
{
a1[v22] = *(v24 - 1); /*0x10204da8*/
v25 = v22 + 1; /*0x10204dad*/
a1[v25++] = *v24; /*0x10204dae*/
a1[v25] = v24[1]; /*0x10204db5*/
v22 = v25 + 1; /*0x10204dbf*/
++v23; /*0x10204dc0*/
v24 += 3; /*0x10204dc1*/
}
while ( v23 < v3[268] ); /*0x10204dc6*/
}
a1[v22] = v3[653]; /*0x10204dce*/
v26 = v22 + 1; /*0x10204dd7*/
v27 = 0; /*0x10204dd8*/
if ( v3[653] != 0 ) /*0x10204ddc*/
{
v28 = v3 + 655; /*0x10204dde*/
do /*0x10204dfe*/
{
a1[v26] = *(v28 - 1); /*0x10204de7*/
v29 = v26 + 1; /*0x10204dec*/
a1[v29] = *v28; /*0x10204ded*/
v26 = v29 + 1; /*0x10204df7*/
++v27; /*0x10204df8*/
v28 += 2; /*0x10204df9*/
}
while ( v27 < v3[653] ); /*0x10204dfe*/
}
a1[v26] = v3[910]; /*0x10204e06*/
v30 = v26 + 1; /*0x10204e0f*/
if ( v3[910] != 0 ) /*0x10204e12*/
{
v31 = v3 + 911; /*0x10204e19*/
do /*0x10204e3c*/
{
if ( *v31 > 0x7Fu ) /*0x10204e24*/
*v31 = 127; /*0x10204e26*/
a1[v30++] = *v31++; /*0x10204e2b*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x10204e3c*/
}
return v30; /*0x10204be4*/
}
