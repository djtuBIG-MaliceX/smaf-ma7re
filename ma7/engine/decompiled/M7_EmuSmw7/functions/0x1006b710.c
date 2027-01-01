// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B710
// address: 0x1006b710
// end: 0x1006b89d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006B710()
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

v0 = (_DWORD *)dword_1095A340; /*0x1006b711*/
v1 = *(_DWORD *)(dword_1095A340 + 52); /*0x1006b71b*/
v2 = 0; /*0x1006b71e*/
v3 = 0; /*0x1006b720*/
do /*0x1006b781*/
{
v4 = v3 + v2; /*0x1006b722*/
if ( v4 + 8 >= v1 ) /*0x1006b729*/
return -3; /*0x1006b729*/
if ( v4 + 8 >= *(_DWORD *)dword_1095A340 ) /*0x1006b72d*/
return -3; /*0x1006b72d*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006b72f*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x1006b739*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x1006b73c*/
v7 = *(unsigned __int8 *)(v5 + v4 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x1006b74f*/
if ( v7 < 8 ) /*0x1006b754*/
return -3; /*0x1006b7af*/
v8 = v4 + 4; /*0x1006b758*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x1006b75b*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x1006b75e*/
v11 = v8 + v5; /*0x1006b763*/
v2 = v8 + 4; /*0x1006b765*/
v3 = v7 - 8; /*0x1006b768*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x1006b76b*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D696E66 ); /*0x1006b781*/
v12 = *(_DWORD *)dword_1095A340 - v2; /*0x1006b78e*/
*(_DWORD *)(dword_1095A340 + 4) += v2; /*0x1006b790*/
*v0 = v12; /*0x1006b793*/
v32 = v12; /*0x1006b795*/
if ( v3 < 0 ) /*0x1006b799*/
return v3; /*0x1006b79d*/
v14 = v0[11] - v2; /*0x1006b7b8*/
v15 = v0[12] - v2; /*0x1006b7ba*/
v0[13] = v1 - v2; /*0x1006b7bc*/
v16 = 0; /*0x1006b7bf*/
v0[11] = v14; /*0x1006b7c1*/
v0[12] = v15; /*0x1006b7c4*/
v0[14] = v3; /*0x1006b7c7*/
v17 = 0; /*0x1006b7ca*/
while ( 1 ) /*0x1006b7d0*/
{
v18 = v17 + v16; /*0x1006b7d0*/
if ( v18 + 8 >= v3 ) /*0x1006b7d7*/
break; /*0x1006b7d7*/
if ( v18 + 8 >= v32 ) /*0x1006b7e1*/
break; /*0x1006b7e1*/
v19 = v0[1]; /*0x1006b7e7*/
HIBYTE(v20) = *(_BYTE *)(v19 + v18); /*0x1006b7f1*/
LOBYTE(v20) = *(_BYTE *)(v19 + v18 + 1); /*0x1006b7f4*/
v21 = ((*(unsigned __int8 *)(v19 + v18 + 2) | (v20 << 8)) << 8) | *(unsigned __int8 *)(v19 + v18 + 3); /*0x1006b805*/
if ( v21 < 8 ) /*0x1006b80a*/
break; /*0x1006b80a*/
v22 = v18 + 4; /*0x1006b810*/
v23 = *(unsigned __int8 *)(v19 + v22 + 1); /*0x1006b813*/
BYTE1(v23) = *(_BYTE *)(v19 + v22); /*0x1006b818*/
v24 = *(unsigned __int8 *)(v22 + v19 + 3) | ((*(unsigned __int8 *)(v19 + v22 + 2) | (v23 << 8)) << 8); /*0x1006b82e*/
v16 = v22 + 4; /*0x1006b830*/
v17 = v21 - 8; /*0x1006b833*/
if ( v24 == 1937007212 ) /*0x1006b83b*/
{
v0[1] += v16; /*0x1006b842*/
*v0 = v32 - v16; /*0x1006b84d*/
result = v17; /*0x1006b84f*/
if ( v17 < 0 ) /*0x1006b851*/
return result; /*0x1006b851*/
v25 = v0[11]; /*0x1006b856*/
v26 = v0[13]; /*0x1006b859*/
v27 = v0[12] - v16; /*0x1006b85c*/
v0[12] = v27; /*0x1006b85e*/
v28 = v27; /*0x1006b861*/
v29 = v25 - v16; /*0x1006b866*/
v30 = v26 - v16; /*0x1006b868*/
v31 = v0[14] - v16; /*0x1006b86a*/
v0[11] = v29; /*0x1006b86e*/
v0[13] = v30; /*0x1006b871*/
v0[14] = v31; /*0x1006b874*/
v0[15] = v17; /*0x1006b879*/
if ( v29 >= 0 && v28 >= 0 && v30 >= 0 && v31 >= 0 ) /*0x1006b888*/
return 0; /*0x1006b891*/
return -3; /*0x1006b888*/
}
}
return -3; /*0x1006b79b*/
}
