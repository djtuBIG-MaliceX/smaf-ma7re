// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C1E0
// address: 0x1006c1e0
// end: 0x1006c2ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C1E0()
{
_DWORD *v0; // ecx
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // esi
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // edx
unsigned __int16 v17; // dx
int v18; // edx
int v19; // esi
unsigned __int16 v20; // dx
_BYTE *v21; // eax
int v23; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_1095A340; /*0x1006c1e1*/
v1 = *(_DWORD *)dword_1095A340; /*0x1006c1ec*/
v2 = 0; /*0x1006c1f0*/
v23 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c1f2*/
v3 = 0; /*0x1006c1f6*/
do /*0x1006c26a*/
{
v4 = v3 + v2; /*0x1006c1fb*/
if ( v4 + 8 >= *(_DWORD *)(dword_1095A340 + 60) ) /*0x1006c202*/
return -3; /*0x1006c202*/
if ( v4 + 8 >= v1 ) /*0x1006c20a*/
return -3; /*0x1006c20a*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c210*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1006c213*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1006c21a*/
v8 = v4 + v5; /*0x1006c21d*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1006c21f*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1006c230*/
if ( v9 < 8 ) /*0x1006c235*/
return -3; /*0x1006c235*/
v10 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c23b*/
v11 = v4 + 4; /*0x1006c240*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1006c243*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1006c246*/
v14 = v11 + v10; /*0x1006c24b*/
v2 = v11 + 4; /*0x1006c24d*/
v3 = v9 - 8; /*0x1006c250*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1006c253*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x7374737A ); /*0x1006c26a*/
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1095A340 + 4)); /*0x1006c271*/
*(_DWORD *)(dword_1095A340 + 4) = v15; /*0x1006c278*/
*v0 = v1 - v2; /*0x1006c27b*/
if ( v3 < 8 ) /*0x1006c27d*/
return -3; /*0x1006c27d*/
v16 = v3 + v2; /*0x1006c27f*/
if ( v0[11] < v3 + v2 || v0[12] < v16 || v0[13] < v16 || v0[14] < v16 || v0[15] < v16 ) /*0x1006c299*/
return -3; /*0x1006c2f7*/
HIBYTE(v17) = v15[4]; /*0x1006c2a1*/
LOBYTE(v17) = v15[5]; /*0x1006c2a4*/
v18 = (unsigned __int8)v15[7] | (((unsigned __int8)v15[6] | (v17 << 8)) << 8); /*0x1006c2b3*/
v0[21] = v18; /*0x1006c2b5*/
if ( v18 == 0 ) /*0x1006c2b8*/
{
v19 = (unsigned __int8)v15[10]; /*0x1006c2ba*/
HIBYTE(v20) = v15[8]; /*0x1006c2c0*/
v21 = v15 + 12; /*0x1006c2c3*/
LOBYTE(v20) = *(v21 - 3); /*0x1006c2c6*/
v0[22] = (unsigned __int8)*(v21 - 1) | ((v19 | (v20 << 8)) << 8); /*0x1006c2da*/
v0[24] = v21; /*0x1006c2dd*/
v0[17] = v3 - 12; /*0x1006c2e0*/
}
*v0 = v1; /*0x1006c2e9*/
v0[1] = v23; /*0x1006c2ec*/
return 0; /*0x1006c2e7*/
}
