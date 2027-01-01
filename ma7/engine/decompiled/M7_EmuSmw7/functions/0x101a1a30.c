// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1A30
// address: 0x101a1a30
// end: 0x101a1b3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1A30()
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

v0 = (_DWORD *)dword_10A1AA78; /*0x101a1a31*/
v1 = *(_DWORD *)dword_10A1AA78; /*0x101a1a3b*/
v2 = 0; /*0x101a1a3f*/
v21 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1a41*/
v3 = 0; /*0x101a1a45*/
while ( 1 ) /*0x101a1a4a*/
{
v4 = v3 + v2; /*0x101a1a4a*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A1AA78 + 60) ) /*0x101a1a51*/
break; /*0x101a1a51*/
if ( v4 + 8 >= v1 ) /*0x101a1a59*/
break; /*0x101a1a59*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1a5f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x101a1a62*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x101a1a69*/
v8 = v4 + v5; /*0x101a1a6c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x101a1a6e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x101a1a7f*/
if ( v9 < 8 ) /*0x101a1a84*/
break; /*0x101a1a84*/
v10 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1a8a*/
v11 = v4 + 4; /*0x101a1a8f*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x101a1a92*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x101a1a95*/
v14 = v11 + v10; /*0x101a1a9a*/
v2 = v11 + 4; /*0x101a1a9c*/
v3 = v9 - 8; /*0x101a1a9f*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x101a1aa2*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x7374636F ) /*0x101a1ab9*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A1AA78 + 4)); /*0x101a1abe*/
*(_DWORD *)(dword_10A1AA78 + 4) = v15; /*0x101a1ac0*/
v16 = v15; /*0x101a1ac3*/
*v0 = v1 - v2; /*0x101a1acc*/
if ( v3 >= 8 ) /*0x101a1ace*/
{
v17 = v3 + v2; /*0x101a1ad0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x101a1aea*/
{
v18 = (unsigned __int8)v16[5]; /*0x101a1aec*/
BYTE1(v18) = v16[4]; /*0x101a1af0*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x101a1b03*/
if ( v19 != 0 && v3 >= 4 * v19 + 8 ) /*0x101a1b10*/
{
v0[18] = v3 - 8; /*0x101a1b18*/
v0[25] = v16 + 8; /*0x101a1b1c*/
*v0 = v1; /*0x101a1b24*/
v0[20] = v19; /*0x101a1b27*/
v0[1] = v21; /*0x101a1b2a*/
return 0; /*0x101a1b31*/
}
}
}
return -3; /*0x101a1b10*/
}
}
return -3; /*0x101a1b1b*/
}
