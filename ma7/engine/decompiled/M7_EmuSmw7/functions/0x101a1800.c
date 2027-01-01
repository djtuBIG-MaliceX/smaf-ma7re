// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1800
// address: 0x101a1800
// end: 0x101a1910
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1800()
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

v0 = (_DWORD *)dword_10A1AA78; /*0x101a1801*/
v1 = *(_DWORD *)dword_10A1AA78; /*0x101a180b*/
v2 = 0; /*0x101a180f*/
v21 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1811*/
v3 = 0; /*0x101a1815*/
while ( 1 ) /*0x101a181a*/
{
v4 = v3 + v2; /*0x101a181a*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A1AA78 + 60) ) /*0x101a1821*/
break; /*0x101a1821*/
if ( v4 + 8 >= v1 ) /*0x101a1829*/
break; /*0x101a1829*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a182f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x101a1832*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x101a1839*/
v8 = v4 + v5; /*0x101a183c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x101a183e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x101a184f*/
if ( v9 < 8 ) /*0x101a1854*/
break; /*0x101a1854*/
v10 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a185a*/
v11 = v4 + 4; /*0x101a185f*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x101a1862*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x101a1865*/
v14 = v11 + v10; /*0x101a186a*/
v2 = v11 + 4; /*0x101a186c*/
v3 = v9 - 8; /*0x101a186f*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x101a1872*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747363 ) /*0x101a1889*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A1AA78 + 4)); /*0x101a188e*/
*(_DWORD *)(dword_10A1AA78 + 4) = v15; /*0x101a1890*/
v16 = v15; /*0x101a1893*/
*v0 = v1 - v2; /*0x101a189c*/
if ( v3 >= 8 ) /*0x101a189e*/
{
v17 = v3 + v2; /*0x101a18a0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x101a18ba*/
{
v18 = (unsigned __int8)v16[5]; /*0x101a18bc*/
BYTE1(v18) = v16[4]; /*0x101a18c0*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x101a18d3*/
if ( v19 != 0 && v3 >= 12 * v19 + 8 ) /*0x101a18e3*/
{
v0[16] = v3 - 8; /*0x101a18eb*/
v0[23] = v16 + 8; /*0x101a18ef*/
*v0 = v1; /*0x101a18f7*/
v0[19] = v19; /*0x101a18fa*/
v0[1] = v21; /*0x101a18fd*/
return 0; /*0x101a1904*/
}
}
}
return -3; /*0x101a18e3*/
}
}
return -3; /*0x101a18ee*/
}
