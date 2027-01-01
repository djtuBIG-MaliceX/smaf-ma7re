// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A27D0
// address: 0x101a27d0
// end: 0x101a29a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A27D0(int a1, unsigned int *a2, unsigned int *a3)
{
int *v3; // esi
int v4; // ebp
int v5; // eax
int v6; // edi
int v7; // eax
int v8; // ecx
int v9; // edx
unsigned int v10; // edi
int v11; // eax
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // ecx
int result; // eax
int v16; // edx
int v17; // ecx
int v18; // edi
int v19; // ecx
int v20; // eax
int v21; // edi
unsigned __int16 v22; // bx
int v23; // eax
unsigned int v24; // edi
int v25; // eax
int v26; // ecx
int v27; // ebx
int v28; // ebx
int v29; // eax
_BYTE *v30; // ebx
int v31; // ecx
_BYTE *v32; // eax
unsigned __int16 v33; // dx
int v34; // [esp+10h] [ebp-4h]

v3 = (int *)dword_10A1AA78; /*0x101a27d4*/
v4 = *(_DWORD *)dword_10A1AA78; /*0x101a27da*/
v5 = 0; /*0x101a27dd*/
v6 = 0; /*0x101a27df*/
do /*0x101a2842*/
{
v7 = v6 + v5; /*0x101a27e1*/
if ( v7 + 8 >= v4 ) /*0x101a27e8*/
return -3; /*0x101a27e8*/
v8 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a27ee*/
v9 = *(unsigned __int8 *)(v8 + v7 + 1); /*0x101a27f1*/
BYTE1(v9) = *(_BYTE *)(v8 + v7); /*0x101a27f6*/
v10 = ((*(unsigned __int8 *)(v8 + v7 + 2) | (v9 << 8)) << 8) | *(unsigned __int8 *)(v8 + v7 + 3); /*0x101a280b*/
if ( v10 < 8 ) /*0x101a2810*/
return -3; /*0x101a2810*/
v11 = v7 + 4; /*0x101a2818*/
HIBYTE(v12) = *(_BYTE *)(v8 + v11); /*0x101a281b*/
v13 = *(unsigned __int8 *)(v8 + v11 + 2); /*0x101a281e*/
v14 = v11 + v8; /*0x101a2823*/
v5 = v11 + 4; /*0x101a2825*/
v6 = v10 - 8; /*0x101a2828*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x101a282b*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x6D6F6F76 ); /*0x101a2842*/
*(_DWORD *)(dword_10A1AA78 + 4) += v5; /*0x101a284d*/
*v3 = v4 - v5; /*0x101a2850*/
result = v6; /*0x101a2852*/
if ( v6 >= 0 ) /*0x101a2854*/
{
v3[11] = v6; /*0x101a285a*/
result = sub_101A1D20(); /*0x101a285d*/
if ( result >= 0 ) /*0x101a2864*/
{
result = sub_101A0E40(); /*0x101a286a*/
if ( result >= 0 ) /*0x101a2871*/
{
v16 = *v3; /*0x101a287a*/
v17 = 0; /*0x101a287c*/
v34 = v3[1]; /*0x101a287e*/
v18 = 0; /*0x101a2882*/
while ( 1 ) /*0x101a2884*/
{
v19 = v18 + v17; /*0x101a2884*/
if ( v19 + 8 >= v3[15] ) /*0x101a288e*/
break; /*0x101a288e*/
if ( v19 + 8 >= v16 ) /*0x101a2896*/
break; /*0x101a2896*/
v20 = v3[1]; /*0x101a289c*/
v21 = *(unsigned __int8 *)(v20 + v19 + 2); /*0x101a289f*/
HIBYTE(v22) = *(_BYTE *)(v20 + v19); /*0x101a28a6*/
v23 = v19 + v20; /*0x101a28a9*/
LOBYTE(v22) = *(_BYTE *)(v23 + 1); /*0x101a28ab*/
v24 = *(unsigned __int8 *)(v23 + 3) | ((v21 | (v22 << 8)) << 8); /*0x101a28bc*/
if ( v24 < 8 ) /*0x101a28c1*/
break; /*0x101a28c1*/
v25 = v3[1]; /*0x101a28c7*/
v26 = v19 + 4; /*0x101a28ca*/
v27 = *(unsigned __int8 *)(v25 + v26 + 1); /*0x101a28cd*/
BYTE1(v27) = *(_BYTE *)(v25 + v26); /*0x101a28d2*/
v28 = *(unsigned __int8 *)(v26 + v25 + 3) | ((*(unsigned __int8 *)(v25 + v26 + 2) | (v27 << 8)) << 8); /*0x101a28e8*/
v17 = v26 + 4; /*0x101a28ea*/
v18 = v24 - 8; /*0x101a28ed*/
if ( v28 == 1937011827 ) /*0x101a28f6*/
{
v29 = v17 + v3[1]; /*0x101a28fd*/
v3[1] = v29; /*0x101a2904*/
*v3 = v16 - v17; /*0x101a2907*/
if ( v18 < 8 ) /*0x101a2909*/
return -3; /*0x101a2909*/
v30 = (_BYTE *)(v29 + 4); /*0x101a290f*/
v31 = v18 + v17; /*0x101a2915*/
if ( v3[11] < v31 || v3[12] < v31 || v3[13] < v31 || v3[14] < v31 || v3[15] < v31 ) /*0x101a2930*/
return -3; /*0x101a2930*/
v3[1] = v34; /*0x101a2936*/
*v3 = v16; /*0x101a2939*/
result = sub_101A1800(); /*0x101a293b*/
if ( result >= 0 ) /*0x101a2942*/
{
result = sub_101A1910(); /*0x101a2944*/
if ( result >= 0 ) /*0x101a294b*/
{
result = sub_101A1A30(); /*0x101a294d*/
if ( result >= 0 ) /*0x101a2954*/
{
v32 = (_BYTE *)v3[25]; /*0x101a2956*/
HIBYTE(v33) = *v32; /*0x101a295f*/
LOBYTE(v33) = v32[1]; /*0x101a2961*/
if ( v3[2] != ((unsigned __int8)v32[3] | (((unsigned __int8)v32[2] | (v33 << 8)) << 8)) ) /*0x101a2975*/
return -3; /*0x101a2975*/
return sub_101A2510(a1: a2, a2: a3, a3: v30, a4: v18 - 4); /*0x101a2987*/
}
}
}
return result; /*0x101a2994*/
}
}
return -3; /*0x101a2995*/
}
}
}
return result; /*0x101a298f*/
}
