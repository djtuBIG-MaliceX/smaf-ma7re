// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C0D0
// address: 0x1006c0d0
// end: 0x1006c1e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C0D0()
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

v0 = (_DWORD *)dword_1095A340; /*0x1006c0d1*/
v1 = *(_DWORD *)dword_1095A340; /*0x1006c0db*/
v2 = 0; /*0x1006c0df*/
v21 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c0e1*/
v3 = 0; /*0x1006c0e5*/
while ( 1 ) /*0x1006c0ea*/
{
v4 = v3 + v2; /*0x1006c0ea*/
if ( v4 + 8 >= *(_DWORD *)(dword_1095A340 + 60) ) /*0x1006c0f1*/
break; /*0x1006c0f1*/
if ( v4 + 8 >= v1 ) /*0x1006c0f9*/
break; /*0x1006c0f9*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c0ff*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1006c102*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1006c109*/
v8 = v4 + v5; /*0x1006c10c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1006c10e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1006c11f*/
if ( v9 < 8 ) /*0x1006c124*/
break; /*0x1006c124*/
v10 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c12a*/
v11 = v4 + 4; /*0x1006c12f*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1006c132*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1006c135*/
v14 = v11 + v10; /*0x1006c13a*/
v2 = v11 + 4; /*0x1006c13c*/
v3 = v9 - 8; /*0x1006c13f*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1006c142*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747363 ) /*0x1006c159*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1095A340 + 4)); /*0x1006c15e*/
*(_DWORD *)(dword_1095A340 + 4) = v15; /*0x1006c160*/
v16 = v15; /*0x1006c163*/
*v0 = v1 - v2; /*0x1006c16c*/
if ( v3 >= 8 ) /*0x1006c16e*/
{
v17 = v3 + v2; /*0x1006c170*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1006c18a*/
{
v18 = (unsigned __int8)v16[5]; /*0x1006c18c*/
BYTE1(v18) = v16[4]; /*0x1006c190*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x1006c1a3*/
if ( v19 != 0 && v3 >= 12 * v19 + 8 ) /*0x1006c1b3*/
{
v0[16] = v3 - 8; /*0x1006c1bb*/
v0[23] = v16 + 8; /*0x1006c1bf*/
*v0 = v1; /*0x1006c1c7*/
v0[19] = v19; /*0x1006c1ca*/
v0[1] = v21; /*0x1006c1cd*/
return 0; /*0x1006c1d4*/
}
}
}
return -3; /*0x1006c1b3*/
}
}
return -3; /*0x1006c1be*/
}
