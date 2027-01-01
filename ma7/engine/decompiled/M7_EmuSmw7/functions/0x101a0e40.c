// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0E40
// address: 0x101a0e40
// end: 0x101a0fcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A0E40()
{
_DWORD *v0; // ecx
int v1; // edi
int v2; // edx
int v3; // ebp
int v4; // edx
int v5; // esi
unsigned __int16 v6; // ax
unsigned int v7; // ebp
int v8; // edx
unsigned __int16 v9; // ax
int v10; // ebx
int v11; // esi
int v12; // eax
int result; // eax
int v14; // ebx
int v15; // esi
int v16; // edx
int v17; // edi
int v18; // edx
int v19; // esi
unsigned __int16 v20; // ax
unsigned int v21; // edi
int v22; // edx
int v23; // eax
int v24; // eax
int v25; // eax
int v26; // ebx
int v27; // ebp
int v28; // esi
int v29; // eax
int v30; // ebx
int v31; // ebp
int v32; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_10A1AA78; /*0x101a0e41*/
v1 = *(_DWORD *)(dword_10A1AA78 + 52); /*0x101a0e4b*/
v2 = 0; /*0x101a0e4e*/
v3 = 0; /*0x101a0e50*/
do /*0x101a0eb1*/
{
v4 = v3 + v2; /*0x101a0e52*/
if ( v4 + 8 >= v1 ) /*0x101a0e59*/
return -3; /*0x101a0e59*/
if ( v4 + 8 >= *(_DWORD *)dword_10A1AA78 ) /*0x101a0e5d*/
return -3; /*0x101a0e5d*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a0e5f*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x101a0e69*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x101a0e6c*/
v7 = *(unsigned __int8 *)(v5 + v4 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x101a0e7f*/
if ( v7 < 8 ) /*0x101a0e84*/
return -3; /*0x101a0edf*/
v8 = v4 + 4; /*0x101a0e88*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x101a0e8b*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x101a0e8e*/
v11 = v8 + v5; /*0x101a0e93*/
v2 = v8 + 4; /*0x101a0e95*/
v3 = v7 - 8; /*0x101a0e98*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x101a0e9b*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D696E66 ); /*0x101a0eb1*/
v12 = *(_DWORD *)dword_10A1AA78 - v2; /*0x101a0ebe*/
*(_DWORD *)(dword_10A1AA78 + 4) += v2; /*0x101a0ec0*/
*v0 = v12; /*0x101a0ec3*/
v32 = v12; /*0x101a0ec5*/
if ( v3 < 0 ) /*0x101a0ec9*/
return v3; /*0x101a0ecd*/
v14 = v0[11] - v2; /*0x101a0ee8*/
v15 = v0[12] - v2; /*0x101a0eea*/
v0[13] = v1 - v2; /*0x101a0eec*/
v16 = 0; /*0x101a0eef*/
v0[11] = v14; /*0x101a0ef1*/
v0[12] = v15; /*0x101a0ef4*/
v0[14] = v3; /*0x101a0ef7*/
v17 = 0; /*0x101a0efa*/
while ( 1 ) /*0x101a0f00*/
{
v18 = v17 + v16; /*0x101a0f00*/
if ( v18 + 8 >= v3 ) /*0x101a0f07*/
break; /*0x101a0f07*/
if ( v18 + 8 >= v32 ) /*0x101a0f11*/
break; /*0x101a0f11*/
v19 = v0[1]; /*0x101a0f17*/
HIBYTE(v20) = *(_BYTE *)(v19 + v18); /*0x101a0f21*/
LOBYTE(v20) = *(_BYTE *)(v19 + v18 + 1); /*0x101a0f24*/
v21 = ((*(unsigned __int8 *)(v19 + v18 + 2) | (v20 << 8)) << 8) | *(unsigned __int8 *)(v19 + v18 + 3); /*0x101a0f35*/
if ( v21 < 8 ) /*0x101a0f3a*/
break; /*0x101a0f3a*/
v22 = v18 + 4; /*0x101a0f40*/
v23 = *(unsigned __int8 *)(v19 + v22 + 1); /*0x101a0f43*/
BYTE1(v23) = *(_BYTE *)(v19 + v22); /*0x101a0f48*/
v24 = *(unsigned __int8 *)(v22 + v19 + 3) | ((*(unsigned __int8 *)(v19 + v22 + 2) | (v23 << 8)) << 8); /*0x101a0f5e*/
v16 = v22 + 4; /*0x101a0f60*/
v17 = v21 - 8; /*0x101a0f63*/
if ( v24 == 1937007212 ) /*0x101a0f6b*/
{
v0[1] += v16; /*0x101a0f72*/
*v0 = v32 - v16; /*0x101a0f7d*/
result = v17; /*0x101a0f7f*/
if ( v17 < 0 ) /*0x101a0f81*/
return result; /*0x101a0f81*/
v25 = v0[11]; /*0x101a0f86*/
v26 = v0[13]; /*0x101a0f89*/
v27 = v0[12] - v16; /*0x101a0f8c*/
v0[12] = v27; /*0x101a0f8e*/
v28 = v27; /*0x101a0f91*/
v29 = v25 - v16; /*0x101a0f96*/
v30 = v26 - v16; /*0x101a0f98*/
v31 = v0[14] - v16; /*0x101a0f9a*/
v0[11] = v29; /*0x101a0f9e*/
v0[13] = v30; /*0x101a0fa1*/
v0[14] = v31; /*0x101a0fa4*/
v0[15] = v17; /*0x101a0fa9*/
if ( v29 >= 0 && v28 >= 0 && v30 >= 0 && v31 >= 0 ) /*0x101a0fb8*/
return 0; /*0x101a0fc1*/
return -3; /*0x101a0fb8*/
}
}
return -3; /*0x101a0ecb*/
}
