// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5D30
// address: 0x100c5d30
// end: 0x100c6020
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C5D30@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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

v3 = (unsigned __int8 *)a2; /*0x100c5d39*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x100c5d45*/
*(_BYTE *)(a2 + 11) = 127; /*0x100c5d47*/
if ( *(_BYTE *)(a2 + 268) > 0x7Fu ) /*0x100c5d52*/
*(_BYTE *)(a2 + 268) = 127; /*0x100c5d54*/
if ( *(_BYTE *)(a2 + 653) > 0x7Fu ) /*0x100c5d62*/
*(_BYTE *)(a2 + 653) = 127; /*0x100c5d64*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x100c5d6f*/
*(_BYTE *)(a2 + 9) = 127; /*0x100c5d71*/
if ( *(_BYTE *)(a2 + 8) > 0x7Fu ) /*0x100c5d79*/
*(_BYTE *)(a2 + 8) = 127; /*0x100c5d7b*/
v32 = *(unsigned __int8 *)(a2 + 11) /*0x100c5da7*/
+ *(unsigned __int8 *)(a2 + 910)
+ 3 * *(unsigned __int8 *)(a2 + 268)
+ 2 * *(unsigned __int8 *)(a2 + 653)
+ 4;
if ( v32 + 15 >= a3 ) /*0x100c5db0*/
return 0; /*0x100c5db2*/
v5 = sub_100C5CD0(a1: dword_10775B94); /*0x100c5dca*/
v6 = sub_10133610(a1: v5); /*0x100c5dd3*/
*(_BYTE *)(a1 + v6) = -112; /*0x100c5dda*/
*(_BYTE *)(a1 + v6 + 1) = *(_BYTE *)(a2 + 8) | 0x80; /*0x100c5de3*/
*(_BYTE *)(a1 + v6 + 2) = *(_BYTE *)(a2 + 9); /*0x100c5dec*/
v7 = v6 + 3; /*0x100c5df1*/
v8 = sub_100C5CD0(a1: *(_DWORD *)a2); /*0x100c5df9*/
v9 = sub_10133610(a1: v8); /*0x100c5e06*/
dword_10775B98 = *(_DWORD *)a2; /*0x100c5e0d*/
v10 = v9 + v7; /*0x100c5e16*/
v11 = sub_100C5CD0(a1: *(_DWORD *)(a2 + 4)); /*0x100c5e18*/
v36 = sub_10133610(a1: v11); /*0x100c5e31*/
v12 = sub_10133610(a1: v36 + v32) + v10; /*0x100c5e3e*/
if ( v36 != 0 ) /*0x100c5e42*/
{
qmemcpy((void *)(a1 + v12), v34, v36); /*0x100c5e50*/
v3 = (unsigned __int8 *)a2; /*0x100c5e5b*/
v12 += v36; /*0x100c5e5f*/
}
*(_BYTE *)(a1 + v12) = v3[11]; /*0x100c5e64*/
v13 = 0; /*0x100c5e6a*/
v14 = v12 + 1; /*0x100c5e6c*/
v37 = 0; /*0x100c5e6f*/
if ( v3[10] != 0 ) /*0x100c5e73*/
{
v35 = (unsigned __int16 *)(v3 + 12); /*0x100c5e7c*/
do /*0x100c5f53*/
{
v15 = &byte_1040B138[3 * *v35]; /*0x100c5e87*/
v33 = v15; /*0x100c5e90*/
if ( v15 != nullptr ) /*0x100c5e94*/
{
v16 = &byte_1040AE98[21 * (unsigned __int8)*v15]; /*0x100c5ea0*/
if ( v16 != nullptr ) /*0x100c5ea5*/
{
for ( i = 0; i < (unsigned __int8)*v16; ++i ) /*0x100c5eb1*/
{
if ( v13 >= v3[11] ) /*0x100c5eb9*/
break; /*0x100c5eb9*/
*(_BYTE *)(a1 + v14++) = v16[i + 1]; /*0x100c5ebf*/
++v13; /*0x100c5ec6*/
}
v18 = &byte_1040AE9F[21 * (unsigned __int8)v33[1]]; /*0x100c5ed7*/
if ( v18 != nullptr ) /*0x100c5edc*/
{
for ( j = 0; j < (unsigned __int8)*v18; ++j ) /*0x100c5ee4*/
{
if ( v13 >= v3[11] ) /*0x100c5eec*/
break; /*0x100c5eec*/
*(_BYTE *)(a1 + v14++) = v18[j + 1]; /*0x100c5ef2*/
++v13; /*0x100c5ef9*/
}
v20 = &byte_1040AEA6[21 * (unsigned __int8)v33[2]]; /*0x100c5f0a*/
if ( v20 != nullptr ) /*0x100c5f0f*/
{
for ( k = 0; k < (unsigned __int8)*v20; ++k ) /*0x100c5f17*/
{
if ( v13 >= v3[11] ) /*0x100c5f26*/
break; /*0x100c5f26*/
*(_BYTE *)(a1 + v14++) = v20[k + 1]; /*0x100c5f2c*/
++v13; /*0x100c5f33*/
}
}
}
}
}
++v35; /*0x100c5f44*/
++v37; /*0x100c5f4f*/
}
while ( v37 < v3[10] ); /*0x100c5f53*/
}
*(_BYTE *)(a1 + v14) = v3[268]; /*0x100c5f5f*/
v22 = v14 + 1; /*0x100c5f68*/
v23 = 0; /*0x100c5f69*/
if ( v3[268] != 0 ) /*0x100c5f6d*/
{
v24 = v3 + 270; /*0x100c5f6f*/
do /*0x100c5f96*/
{
*(_BYTE *)(a1 + v22) = *(v24 - 1); /*0x100c5f78*/
v25 = v22 + 1; /*0x100c5f7d*/
*(_BYTE *)(a1 + v25++) = *v24; /*0x100c5f7e*/
*(_BYTE *)(a1 + v25) = v24[1]; /*0x100c5f85*/
v22 = v25 + 1; /*0x100c5f8f*/
++v23; /*0x100c5f90*/
v24 += 3; /*0x100c5f91*/
}
while ( v23 < v3[268] ); /*0x100c5f96*/
}
*(_BYTE *)(a1 + v22) = v3[653]; /*0x100c5f9e*/
v26 = v22 + 1; /*0x100c5fa7*/
v27 = 0; /*0x100c5fa8*/
if ( v3[653] != 0 ) /*0x100c5fac*/
{
v28 = v3 + 655; /*0x100c5fae*/
do /*0x100c5fce*/
{
*(_BYTE *)(a1 + v26) = *(v28 - 1); /*0x100c5fb7*/
v29 = v26 + 1; /*0x100c5fbc*/
*(_BYTE *)(a1 + v29) = *v28; /*0x100c5fbd*/
v26 = v29 + 1; /*0x100c5fc7*/
++v27; /*0x100c5fc8*/
v28 += 2; /*0x100c5fc9*/
}
while ( v27 < v3[653] ); /*0x100c5fce*/
}
*(_BYTE *)(a1 + v26) = v3[910]; /*0x100c5fd6*/
v30 = v26 + 1; /*0x100c5fdf*/
if ( v3[910] != 0 ) /*0x100c5fe2*/
{
v31 = v3 + 911; /*0x100c5fe9*/
do /*0x100c600c*/
{
if ( *v31 > 0x7Fu ) /*0x100c5ff4*/
*v31 = 127; /*0x100c5ff6*/
*(_BYTE *)(a1 + v30++) = *v31++; /*0x100c5ffb*/
}
while ( (unsigned int)&v31[-911 - (_DWORD)v3] < v3[910] ); /*0x100c600c*/
}
return v30; /*0x100c5db4*/
}
