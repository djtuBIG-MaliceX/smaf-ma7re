// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212290
// address: 0x10212290
// end: 0x1021239d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10212290()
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

v0 = (_DWORD *)dword_10A75398; /*0x10212291*/
v1 = *(_DWORD *)dword_10A75398; /*0x1021229b*/
v2 = 0; /*0x1021229f*/
v21 = *(_DWORD *)(dword_10A75398 + 4); /*0x102122a1*/
v3 = 0; /*0x102122a5*/
while ( 1 ) /*0x102122aa*/
{
v4 = v3 + v2; /*0x102122aa*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A75398 + 60) ) /*0x102122b1*/
break; /*0x102122b1*/
if ( v4 + 8 >= v1 ) /*0x102122b9*/
break; /*0x102122b9*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x102122bf*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x102122c2*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x102122c9*/
v8 = v4 + v5; /*0x102122cc*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x102122ce*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x102122df*/
if ( v9 < 8 ) /*0x102122e4*/
break; /*0x102122e4*/
v10 = *(_DWORD *)(dword_10A75398 + 4); /*0x102122ea*/
v11 = v4 + 4; /*0x102122ef*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x102122f2*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x102122f5*/
v14 = v11 + v10; /*0x102122fa*/
v2 = v11 + 4; /*0x102122fc*/
v3 = v9 - 8; /*0x102122ff*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x10212302*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x7374636F ) /*0x10212319*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A75398 + 4)); /*0x1021231e*/
*(_DWORD *)(dword_10A75398 + 4) = v15; /*0x10212320*/
v16 = v15; /*0x10212323*/
*v0 = v1 - v2; /*0x1021232c*/
if ( v3 >= 8 ) /*0x1021232e*/
{
v17 = v3 + v2; /*0x10212330*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1021234a*/
{
v18 = (unsigned __int8)v16[5]; /*0x1021234c*/
BYTE1(v18) = v16[4]; /*0x10212350*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x10212363*/
if ( v19 != 0 && v3 >= 4 * v19 + 8 ) /*0x10212370*/
{
v0[18] = v3 - 8; /*0x10212378*/
v0[25] = v16 + 8; /*0x1021237c*/
*v0 = v1; /*0x10212384*/
v0[20] = v19; /*0x10212387*/
v0[1] = v21; /*0x1021238a*/
return 0; /*0x10212391*/
}
}
}
return -3; /*0x10212370*/
}
}
return -3; /*0x1021237b*/
}
