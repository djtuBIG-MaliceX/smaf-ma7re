// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3030
// address: 0x100d3030
// end: 0x100d314f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3030()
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

v0 = (_DWORD *)dword_1099A5A8; /*0x100d3031*/
v1 = *(_DWORD *)dword_1099A5A8; /*0x100d303c*/
v2 = 0; /*0x100d3040*/
v23 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d3042*/
v3 = 0; /*0x100d3046*/
do /*0x100d30ba*/
{
v4 = v3 + v2; /*0x100d304b*/
if ( v4 + 8 >= *(_DWORD *)(dword_1099A5A8 + 60) ) /*0x100d3052*/
return -3; /*0x100d3052*/
if ( v4 + 8 >= v1 ) /*0x100d305a*/
return -3; /*0x100d305a*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d3060*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x100d3063*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x100d306a*/
v8 = v4 + v5; /*0x100d306d*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x100d306f*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x100d3080*/
if ( v9 < 8 ) /*0x100d3085*/
return -3; /*0x100d3085*/
v10 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d308b*/
v11 = v4 + 4; /*0x100d3090*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x100d3093*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x100d3096*/
v14 = v11 + v10; /*0x100d309b*/
v2 = v11 + 4; /*0x100d309d*/
v3 = v9 - 8; /*0x100d30a0*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d30a3*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x7374737A ); /*0x100d30ba*/
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1099A5A8 + 4)); /*0x100d30c1*/
*(_DWORD *)(dword_1099A5A8 + 4) = v15; /*0x100d30c8*/
*v0 = v1 - v2; /*0x100d30cb*/
if ( v3 < 8 ) /*0x100d30cd*/
return -3; /*0x100d30cd*/
v16 = v3 + v2; /*0x100d30cf*/
if ( v0[11] < v3 + v2 || v0[12] < v16 || v0[13] < v16 || v0[14] < v16 || v0[15] < v16 ) /*0x100d30e9*/
return -3; /*0x100d3147*/
HIBYTE(v17) = v15[4]; /*0x100d30f1*/
LOBYTE(v17) = v15[5]; /*0x100d30f4*/
v18 = (unsigned __int8)v15[7] | (((unsigned __int8)v15[6] | (v17 << 8)) << 8); /*0x100d3103*/
v0[21] = v18; /*0x100d3105*/
if ( v18 == 0 ) /*0x100d3108*/
{
v19 = (unsigned __int8)v15[10]; /*0x100d310a*/
HIBYTE(v20) = v15[8]; /*0x100d3110*/
v21 = v15 + 12; /*0x100d3113*/
LOBYTE(v20) = *(v21 - 3); /*0x100d3116*/
v0[22] = (unsigned __int8)*(v21 - 1) | ((v19 | (v20 << 8)) << 8); /*0x100d312a*/
v0[24] = v21; /*0x100d312d*/
v0[17] = v3 - 12; /*0x100d3130*/
}
*v0 = v1; /*0x100d3139*/
v0[1] = v23; /*0x100d313c*/
return 0; /*0x100d3137*/
}
