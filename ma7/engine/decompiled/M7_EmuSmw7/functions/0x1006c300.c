// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C300
// address: 0x1006c300
// end: 0x1006c40d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C300()
{
_DWORD *v0; // eax
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // ecx
int v6; // edi
unsigned __int16 v7; // dx
int v8; // ecx
unsigned int v9; // edi
int v10; // ecx
int v11; // esi
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // ecx
_BYTE *v15; // ecx
_BYTE *v16; // edx
int v17; // ecx
int v18; // ecx
int v19; // ecx
int v21; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_1095A340; /*0x1006c301*/
v1 = *(_DWORD *)dword_1095A340; /*0x1006c30b*/
v2 = 0; /*0x1006c30f*/
v21 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c311*/
v3 = 0; /*0x1006c315*/
while ( 1 ) /*0x1006c31a*/
{
v4 = v3 + v2; /*0x1006c31a*/
if ( v4 + 8 >= *(_DWORD *)(dword_1095A340 + 60) ) /*0x1006c321*/
break; /*0x1006c321*/
if ( v4 + 8 >= v1 ) /*0x1006c329*/
break; /*0x1006c329*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c32f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1006c332*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1006c339*/
v8 = v4 + v5; /*0x1006c33c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1006c33e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1006c34f*/
if ( v9 < 8 ) /*0x1006c354*/
break; /*0x1006c354*/
v10 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c35a*/
v11 = v4 + 4; /*0x1006c35f*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1006c362*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1006c365*/
v14 = v11 + v10; /*0x1006c36a*/
v2 = v11 + 4; /*0x1006c36c*/
v3 = v9 - 8; /*0x1006c36f*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1006c372*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x7374636F ) /*0x1006c389*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1095A340 + 4)); /*0x1006c38e*/
*(_DWORD *)(dword_1095A340 + 4) = v15; /*0x1006c390*/
v16 = v15; /*0x1006c393*/
*v0 = v1 - v2; /*0x1006c39c*/
if ( v3 >= 8 ) /*0x1006c39e*/
{
v17 = v3 + v2; /*0x1006c3a0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1006c3ba*/
{
v18 = (unsigned __int8)v16[5]; /*0x1006c3bc*/
BYTE1(v18) = v16[4]; /*0x1006c3c0*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x1006c3d3*/
if ( v19 != 0 && v3 >= 4 * v19 + 8 ) /*0x1006c3e0*/
{
v0[18] = v3 - 8; /*0x1006c3e8*/
v0[25] = v16 + 8; /*0x1006c3ec*/
*v0 = v1; /*0x1006c3f4*/
v0[20] = v19; /*0x1006c3f7*/
v0[1] = v21; /*0x1006c3fa*/
return 0; /*0x1006c401*/
}
}
}
return -3; /*0x1006c3e0*/
}
}
return -3; /*0x1006c3eb*/
}
