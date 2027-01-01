// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212170
// address: 0x10212170
// end: 0x1021228f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10212170()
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

v0 = (_DWORD *)dword_10A75398; /*0x10212171*/
v1 = *(_DWORD *)dword_10A75398; /*0x1021217c*/
v2 = 0; /*0x10212180*/
v23 = *(_DWORD *)(dword_10A75398 + 4); /*0x10212182*/
v3 = 0; /*0x10212186*/
do /*0x102121fa*/
{
v4 = v3 + v2; /*0x1021218b*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A75398 + 60) ) /*0x10212192*/
return -3; /*0x10212192*/
if ( v4 + 8 >= v1 ) /*0x1021219a*/
return -3; /*0x1021219a*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x102121a0*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x102121a3*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x102121aa*/
v8 = v4 + v5; /*0x102121ad*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x102121af*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x102121c0*/
if ( v9 < 8 ) /*0x102121c5*/
return -3; /*0x102121c5*/
v10 = *(_DWORD *)(dword_10A75398 + 4); /*0x102121cb*/
v11 = v4 + 4; /*0x102121d0*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x102121d3*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x102121d6*/
v14 = v11 + v10; /*0x102121db*/
v2 = v11 + 4; /*0x102121dd*/
v3 = v9 - 8; /*0x102121e0*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x102121e3*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x7374737A ); /*0x102121fa*/
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A75398 + 4)); /*0x10212201*/
*(_DWORD *)(dword_10A75398 + 4) = v15; /*0x10212208*/
*v0 = v1 - v2; /*0x1021220b*/
if ( v3 < 8 ) /*0x1021220d*/
return -3; /*0x1021220d*/
v16 = v3 + v2; /*0x1021220f*/
if ( v0[11] < v3 + v2 || v0[12] < v16 || v0[13] < v16 || v0[14] < v16 || v0[15] < v16 ) /*0x10212229*/
return -3; /*0x10212287*/
HIBYTE(v17) = v15[4]; /*0x10212231*/
LOBYTE(v17) = v15[5]; /*0x10212234*/
v18 = (unsigned __int8)v15[7] | (((unsigned __int8)v15[6] | (v17 << 8)) << 8); /*0x10212243*/
v0[21] = v18; /*0x10212245*/
if ( v18 == 0 ) /*0x10212248*/
{
v19 = (unsigned __int8)v15[10]; /*0x1021224a*/
HIBYTE(v20) = v15[8]; /*0x10212250*/
v21 = v15 + 12; /*0x10212253*/
LOBYTE(v20) = *(v21 - 3); /*0x10212256*/
v0[22] = (unsigned __int8)*(v21 - 1) | ((v19 | (v20 << 8)) << 8); /*0x1021226a*/
v0[24] = v21; /*0x1021226d*/
v0[17] = v3 - 12; /*0x10212270*/
}
*v0 = v1; /*0x10212279*/
v0[1] = v23; /*0x1021227c*/
return 0; /*0x10212277*/
}
