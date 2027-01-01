// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2BA0
// address: 0x100d2ba0
// end: 0x100d2d73
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int sub_100D2BA0()
{
_DWORD *v0; // esi
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // ebx
_BYTE *v17; // edx
int v18; // eax
unsigned __int16 v19; // cx
int v20; // ebp
int v21; // ecx
int v22; // edi
int v23; // ecx
int v24; // eax
int v25; // edi
unsigned __int16 v26; // dx
int v27; // eax
unsigned int v28; // edi
int v29; // eax
int v30; // ecx
unsigned __int16 v31; // dx
int v32; // ebx
int v33; // eax
int v34; // ebp
int v35; // ebx
signed int result; // eax
int v37; // [esp+10h] [ebp-8h]
int v38; // [esp+14h] [ebp-4h]

v0 = (_DWORD *)dword_1099A5A8; /*0x100d2ba6*/
v1 = *(_DWORD *)(dword_1099A5A8 + 60); /*0x100d2bb1*/
v37 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2bb4*/
v2 = 0; /*0x100d2bb9*/
v38 = *(_DWORD *)dword_1099A5A8; /*0x100d2bbb*/
v3 = 0; /*0x100d2bbf*/
while ( 1 ) /*0x100d2bc1*/
{
v4 = v3 + v2; /*0x100d2bc1*/
if ( v4 + 8 >= v1 ) /*0x100d2bc8*/
break; /*0x100d2bc8*/
if ( v4 + 8 >= *(_DWORD *)dword_1099A5A8 ) /*0x100d2bd0*/
break; /*0x100d2bd0*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2bd6*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x100d2bd9*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x100d2be0*/
v8 = v4 + v5; /*0x100d2be3*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x100d2be5*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x100d2bf6*/
if ( v9 < 8 ) /*0x100d2bfb*/
break; /*0x100d2bfb*/
v10 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2c01*/
v11 = v4 + 4; /*0x100d2c06*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x100d2c09*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x100d2c0c*/
v14 = v11 + v10; /*0x100d2c11*/
v2 = v11 + 4; /*0x100d2c13*/
v3 = v9 - 8; /*0x100d2c16*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d2c19*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747364 ) /*0x100d2c30*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1099A5A8 + 4)); /*0x100d2c37*/
v16 = *(_DWORD *)dword_1099A5A8 - v2; /*0x100d2c39*/
*(_DWORD *)(dword_1099A5A8 + 4) = v15; /*0x100d2c3e*/
v17 = v15; /*0x100d2c41*/
*v0 = v16; /*0x100d2c43*/
if ( v3 >= 16 ) /*0x100d2c45*/
{
v18 = v3 + v2; /*0x100d2c4b*/
if ( v0[11] >= v3 + v2 && v0[12] >= v18 && v0[13] >= v18 && v0[14] >= v18 && v1 >= v18 ) /*0x100d2c74*/
{
HIBYTE(v19) = v17[4]; /*0x100d2c80*/
LOBYTE(v19) = v17[5]; /*0x100d2c83*/
if ( ((unsigned __int8)v17[7] | (((unsigned __int8)v17[6] | (v19 << 8)) << 8)) != 0 ) /*0x100d2c94*/
{
v20 = v3 - 8; /*0x100d2ca0*/
v21 = 0; /*0x100d2ca3*/
v0[1] = v17 + 8; /*0x100d2ca5*/
*v0 = v16 - 8; /*0x100d2ca8*/
v22 = 0; /*0x100d2caa*/
while ( 1 ) /*0x100d2cb0*/
{
v23 = v22 + v21; /*0x100d2cb0*/
if ( v23 + 8 >= v20 ) /*0x100d2cb7*/
break; /*0x100d2cb7*/
if ( v23 + 8 >= *v0 ) /*0x100d2cbf*/
break; /*0x100d2cbf*/
v24 = v0[1]; /*0x100d2cc5*/
v25 = *(unsigned __int8 *)(v24 + v23 + 2); /*0x100d2cc8*/
HIBYTE(v26) = *(_BYTE *)(v24 + v23); /*0x100d2ccf*/
v27 = v23 + v24; /*0x100d2cd2*/
LOBYTE(v26) = *(_BYTE *)(v27 + 1); /*0x100d2cd4*/
v28 = *(unsigned __int8 *)(v27 + 3) | ((v25 | (v26 << 8)) << 8); /*0x100d2ce5*/
if ( v28 < 8 ) /*0x100d2cea*/
break; /*0x100d2cea*/
v29 = v0[1]; /*0x100d2cec*/
v30 = v23 + 4; /*0x100d2cf1*/
HIBYTE(v31) = *(_BYTE *)(v29 + v30); /*0x100d2cf4*/
v32 = *(unsigned __int8 *)(v29 + v30 + 2); /*0x100d2cf7*/
v33 = v30 + v29; /*0x100d2cfc*/
v21 = v30 + 4; /*0x100d2cfe*/
v22 = v28 - 8; /*0x100d2d01*/
LOBYTE(v31) = *(_BYTE *)(v33 + 1); /*0x100d2d04*/
if ( (*(unsigned __int8 *)(v33 + 3) | ((v32 | (v31 << 8)) << 8)) == 0x6D703461 ) /*0x100d2d1b*/
{
v34 = v21 + v0[1]; /*0x100d2d22*/
v35 = *v0 - v21; /*0x100d2d24*/
v0[1] = v34; /*0x100d2d29*/
*v0 = v35; /*0x100d2d2e*/
if ( v22 < 28 ) /*0x100d2d32*/
return -3; /*0x100d2d32*/
v0[1] = v34 + 28; /*0x100d2d3e*/
*v0 = v35 - 28; /*0x100d2d41*/
result = sub_100D2750(a1: v22 - 28); /*0x100d2d43*/
if ( result >= 0 ) /*0x100d2d4d*/
{
v0[1] = v37; /*0x100d2d58*/
*v0 = v38; /*0x100d2d5b*/
return 0; /*0x100d2d5f*/
}
return result; /*0x100d2d65*/
}
}
}
}
}
return -3; /*0x100d2cea*/
}
}
return -3; /*0x100d2d57*/
}
