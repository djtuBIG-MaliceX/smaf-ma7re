// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2F20
// address: 0x100d2f20
// end: 0x100d3030
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D2F20()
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

v0 = (_DWORD *)dword_1099A5A8; /*0x100d2f21*/
v1 = *(_DWORD *)dword_1099A5A8; /*0x100d2f2b*/
v2 = 0; /*0x100d2f2f*/
v21 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2f31*/
v3 = 0; /*0x100d2f35*/
while ( 1 ) /*0x100d2f3a*/
{
v4 = v3 + v2; /*0x100d2f3a*/
if ( v4 + 8 >= *(_DWORD *)(dword_1099A5A8 + 60) ) /*0x100d2f41*/
break; /*0x100d2f41*/
if ( v4 + 8 >= v1 ) /*0x100d2f49*/
break; /*0x100d2f49*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2f4f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x100d2f52*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x100d2f59*/
v8 = v4 + v5; /*0x100d2f5c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x100d2f5e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x100d2f6f*/
if ( v9 < 8 ) /*0x100d2f74*/
break; /*0x100d2f74*/
v10 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2f7a*/
v11 = v4 + 4; /*0x100d2f7f*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x100d2f82*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x100d2f85*/
v14 = v11 + v10; /*0x100d2f8a*/
v2 = v11 + 4; /*0x100d2f8c*/
v3 = v9 - 8; /*0x100d2f8f*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d2f92*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747363 ) /*0x100d2fa9*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1099A5A8 + 4)); /*0x100d2fae*/
*(_DWORD *)(dword_1099A5A8 + 4) = v15; /*0x100d2fb0*/
v16 = v15; /*0x100d2fb3*/
*v0 = v1 - v2; /*0x100d2fbc*/
if ( v3 >= 8 ) /*0x100d2fbe*/
{
v17 = v3 + v2; /*0x100d2fc0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x100d2fda*/
{
v18 = (unsigned __int8)v16[5]; /*0x100d2fdc*/
BYTE1(v18) = v16[4]; /*0x100d2fe0*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x100d2ff3*/
if ( v19 != 0 && v3 >= 12 * v19 + 8 ) /*0x100d3003*/
{
v0[16] = v3 - 8; /*0x100d300b*/
v0[23] = v16 + 8; /*0x100d300f*/
*v0 = v1; /*0x100d3017*/
v0[19] = v19; /*0x100d301a*/
v0[1] = v21; /*0x100d301d*/
return 0; /*0x100d3024*/
}
}
}
return -3; /*0x100d3003*/
}
}
return -3; /*0x100d300e*/
}
