// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1660
// address: 0x101a1660
// end: 0x101a17fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1660()
{
int *v0; // eax
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // ecx
int v6; // edx
unsigned int v7; // edi
int v8; // ecx
int v9; // esi
unsigned __int16 v10; // dx
int v11; // ebx
int v12; // ecx
int v13; // ecx
int v14; // ebx
int v15; // edx
int v16; // ecx
_BYTE *v17; // ecx
unsigned __int16 v18; // dx
int v19; // edx
int v20; // edi
int i; // ebp
unsigned __int8 *v22; // esi
int v23; // ecx
unsigned __int16 v24; // dx
int v25; // ebx
int v26; // edx
int v27; // edx
int v29; // [esp+10h] [ebp-8h]
int v30; // [esp+14h] [ebp-4h]

v0 = (int *)dword_10A1AA78; /*0x101a1663*/
v1 = *(_DWORD *)(dword_10A1AA78 + 60); /*0x101a166f*/
v2 = 0; /*0x101a1674*/
v30 = *(_DWORD *)dword_10A1AA78; /*0x101a1676*/
v29 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a167a*/
v3 = 0; /*0x101a167e*/
while ( 1 ) /*0x101a1680*/
{
v4 = v3 + v2; /*0x101a1680*/
if ( v4 + 8 >= v1 ) /*0x101a1687*/
break; /*0x101a1687*/
if ( v4 + 8 >= *(_DWORD *)dword_10A1AA78 ) /*0x101a168f*/
break; /*0x101a168f*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1695*/
v6 = *(unsigned __int8 *)(v5 + v4 + 1); /*0x101a1698*/
BYTE1(v6) = *(_BYTE *)(v5 + v4); /*0x101a169d*/
v7 = *(unsigned __int8 *)(v4 + v5 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x101a16b5*/
if ( v7 < 8 ) /*0x101a16ba*/
break; /*0x101a16ba*/
v8 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a16c0*/
v9 = v4 + 4; /*0x101a16c5*/
HIBYTE(v10) = *(_BYTE *)(v8 + v9); /*0x101a16c8*/
v11 = *(unsigned __int8 *)(v8 + v9 + 2); /*0x101a16cb*/
v12 = v9 + v8; /*0x101a16d0*/
v2 = v9 + 4; /*0x101a16d2*/
v3 = v7 - 8; /*0x101a16d5*/
LOBYTE(v10) = *(_BYTE *)(v12 + 1); /*0x101a16d8*/
if ( (*(unsigned __int8 *)(v12 + 3) | ((v11 | (v10 << 8)) << 8)) == 0x73747473 ) /*0x101a16ef*/
{
v13 = v2 + *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a16f6*/
v14 = *(_DWORD *)dword_10A1AA78 - v2; /*0x101a16f8*/
*(_DWORD *)(dword_10A1AA78 + 4) = v13; /*0x101a16fd*/
v15 = v13; /*0x101a1700*/
*v0 = v14; /*0x101a1702*/
if ( v3 >= 8 ) /*0x101a1704*/
{
v16 = v3 + v2; /*0x101a170a*/
if ( v0[11] >= v3 + v2 && v0[12] >= v16 && v0[13] >= v16 && v0[14] >= v16 && v1 >= v16 ) /*0x101a1733*/
{
v17 = (_BYTE *)(v15 + 4); /*0x101a1739*/
v0[1] = v15 + 4; /*0x101a1741*/
*v0 = v14 - 4; /*0x101a1744*/
HIBYTE(v18) = *(_BYTE *)(v15 + 4); /*0x101a1746*/
LOBYTE(v18) = v17[1]; /*0x101a174c*/
v19 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8); /*0x101a175b*/
if ( v19 != 0 && v3 >= 8 * v19 + 8 ) /*0x101a176c*/
{
v20 = 0; /*0x101a1778*/
v0[1] = (int)(v17 + 4); /*0x101a177c*/
*v0 = v14 - 8; /*0x101a177f*/
for ( i = v19; i != 0; --i ) /*0x101a1783*/
{
v22 = (unsigned __int8 *)v0[1]; /*0x101a1785*/
v23 = v22[6]; /*0x101a1788*/
HIBYTE(v24) = v22[4]; /*0x101a178e*/
v25 = v22[2]; /*0x101a1791*/
v22 += 8; /*0x101a1795*/
LOBYTE(v24) = *(v22 - 3); /*0x101a1798*/
v26 = *(v22 - 1) | ((v23 | (v24 << 8)) << 8); /*0x101a17a7*/
BYTE1(v23) = *(v22 - 8); /*0x101a17ab*/
LOBYTE(v23) = *(v22 - 7); /*0x101a17ae*/
v20 += (*(v22 - 5) | ((v25 | ((unsigned __int16)v23 << 8)) << 8)) * v26; /*0x101a17c2*/
v27 = *v0 - 8; /*0x101a17c6*/
v0[1] = (int)v22; /*0x101a17ca*/
*v0 = v27; /*0x101a17cd*/
}
if ( v20 == v0[9] ) /*0x101a17d4*/
{
v0[1] = v29; /*0x101a17e1*/
*v0 = v30; /*0x101a17e4*/
return 0; /*0x101a17ec*/
}
}
}
}
return -3; /*0x101a17d4*/
}
}
return -3; /*0x101a17de*/
}
