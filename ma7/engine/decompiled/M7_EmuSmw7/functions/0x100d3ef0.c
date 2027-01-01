// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3EF0
// address: 0x100d3ef0
// end: 0x100d40c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D3EF0(int a1, unsigned int *a2, unsigned int *a3)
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

v3 = (int *)dword_1099A5A8; /*0x100d3ef4*/
v4 = *(_DWORD *)dword_1099A5A8; /*0x100d3efa*/
v5 = 0; /*0x100d3efd*/
v6 = 0; /*0x100d3eff*/
do /*0x100d3f62*/
{
v7 = v6 + v5; /*0x100d3f01*/
if ( v7 + 8 >= v4 ) /*0x100d3f08*/
return -3; /*0x100d3f08*/
v8 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d3f0e*/
v9 = *(unsigned __int8 *)(v8 + v7 + 1); /*0x100d3f11*/
BYTE1(v9) = *(_BYTE *)(v8 + v7); /*0x100d3f16*/
v10 = ((*(unsigned __int8 *)(v8 + v7 + 2) | (v9 << 8)) << 8) | *(unsigned __int8 *)(v8 + v7 + 3); /*0x100d3f2b*/
if ( v10 < 8 ) /*0x100d3f30*/
return -3; /*0x100d3f30*/
v11 = v7 + 4; /*0x100d3f38*/
HIBYTE(v12) = *(_BYTE *)(v8 + v11); /*0x100d3f3b*/
v13 = *(unsigned __int8 *)(v8 + v11 + 2); /*0x100d3f3e*/
v14 = v11 + v8; /*0x100d3f43*/
v5 = v11 + 4; /*0x100d3f45*/
v6 = v10 - 8; /*0x100d3f48*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d3f4b*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x6D6F6F76 ); /*0x100d3f62*/
*(_DWORD *)(dword_1099A5A8 + 4) += v5; /*0x100d3f6d*/
*v3 = v4 - v5; /*0x100d3f70*/
result = v6; /*0x100d3f72*/
if ( v6 >= 0 ) /*0x100d3f74*/
{
v3[11] = v6; /*0x100d3f7a*/
result = sub_100D3440(); /*0x100d3f7d*/
if ( result >= 0 ) /*0x100d3f84*/
{
result = sub_100D2560(); /*0x100d3f8a*/
if ( result >= 0 ) /*0x100d3f91*/
{
v16 = *v3; /*0x100d3f9a*/
v17 = 0; /*0x100d3f9c*/
v34 = v3[1]; /*0x100d3f9e*/
v18 = 0; /*0x100d3fa2*/
while ( 1 ) /*0x100d3fa4*/
{
v19 = v18 + v17; /*0x100d3fa4*/
if ( v19 + 8 >= v3[15] ) /*0x100d3fae*/
break; /*0x100d3fae*/
if ( v19 + 8 >= v16 ) /*0x100d3fb6*/
break; /*0x100d3fb6*/
v20 = v3[1]; /*0x100d3fbc*/
v21 = *(unsigned __int8 *)(v20 + v19 + 2); /*0x100d3fbf*/
HIBYTE(v22) = *(_BYTE *)(v20 + v19); /*0x100d3fc6*/
v23 = v19 + v20; /*0x100d3fc9*/
LOBYTE(v22) = *(_BYTE *)(v23 + 1); /*0x100d3fcb*/
v24 = *(unsigned __int8 *)(v23 + 3) | ((v21 | (v22 << 8)) << 8); /*0x100d3fdc*/
if ( v24 < 8 ) /*0x100d3fe1*/
break; /*0x100d3fe1*/
v25 = v3[1]; /*0x100d3fe7*/
v26 = v19 + 4; /*0x100d3fea*/
v27 = *(unsigned __int8 *)(v25 + v26 + 1); /*0x100d3fed*/
BYTE1(v27) = *(_BYTE *)(v25 + v26); /*0x100d3ff2*/
v28 = *(unsigned __int8 *)(v26 + v25 + 3) | ((*(unsigned __int8 *)(v25 + v26 + 2) | (v27 << 8)) << 8); /*0x100d4008*/
v17 = v26 + 4; /*0x100d400a*/
v18 = v24 - 8; /*0x100d400d*/
if ( v28 == 1937011827 ) /*0x100d4016*/
{
v29 = v17 + v3[1]; /*0x100d401d*/
v3[1] = v29; /*0x100d4024*/
*v3 = v16 - v17; /*0x100d4027*/
if ( v18 < 8 ) /*0x100d4029*/
return -3; /*0x100d4029*/
v30 = (_BYTE *)(v29 + 4); /*0x100d402f*/
v31 = v18 + v17; /*0x100d4035*/
if ( v3[11] < v31 || v3[12] < v31 || v3[13] < v31 || v3[14] < v31 || v3[15] < v31 ) /*0x100d4050*/
return -3; /*0x100d4050*/
v3[1] = v34; /*0x100d4056*/
*v3 = v16; /*0x100d4059*/
result = sub_100D2F20(); /*0x100d405b*/
if ( result >= 0 ) /*0x100d4062*/
{
result = sub_100D3030(); /*0x100d4064*/
if ( result >= 0 ) /*0x100d406b*/
{
result = sub_100D3150(); /*0x100d406d*/
if ( result >= 0 ) /*0x100d4074*/
{
v32 = (_BYTE *)v3[25]; /*0x100d4076*/
HIBYTE(v33) = *v32; /*0x100d407f*/
LOBYTE(v33) = v32[1]; /*0x100d4081*/
if ( v3[2] != ((unsigned __int8)v32[3] | (((unsigned __int8)v32[2] | (v33 << 8)) << 8)) ) /*0x100d4095*/
return -3; /*0x100d4095*/
return sub_100D3C30(a1: a2, a2: a3, a3: v30, a4: v18 - 4); /*0x100d40a7*/
}
}
}
return result; /*0x100d40b4*/
}
}
return -3; /*0x100d40b5*/
}
}
}
return result; /*0x100d40af*/
}
