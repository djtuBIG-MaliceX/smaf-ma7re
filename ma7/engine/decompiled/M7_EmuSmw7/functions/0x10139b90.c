// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139B90
// address: 0x10139b90
// end: 0x10139d1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10139B90()
{
_DWORD *v0; // ecx
int v1; // edi
int v2; // edx
int v3; // ebp
int v4; // edx
int v5; // esi
unsigned __int16 v6; // ax
unsigned int v7; // ebp
int v8; // edx
unsigned __int16 v9; // ax
int v10; // ebx
int v11; // esi
int v12; // eax
int result; // eax
int v14; // ebx
int v15; // esi
int v16; // edx
int v17; // edi
int v18; // edx
int v19; // esi
unsigned __int16 v20; // ax
unsigned int v21; // edi
int v22; // edx
int v23; // eax
int v24; // eax
int v25; // eax
int v26; // ebx
int v27; // ebp
int v28; // esi
int v29; // eax
int v30; // ebx
int v31; // ebp
int v32; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_109DA810; /*0x10139b91*/
v1 = *(_DWORD *)(dword_109DA810 + 52); /*0x10139b9b*/
v2 = 0; /*0x10139b9e*/
v3 = 0; /*0x10139ba0*/
do /*0x10139c01*/
{
v4 = v3 + v2; /*0x10139ba2*/
if ( v4 + 8 >= v1 ) /*0x10139ba9*/
return -3; /*0x10139ba9*/
if ( v4 + 8 >= *(_DWORD *)dword_109DA810 ) /*0x10139bad*/
return -3; /*0x10139bad*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x10139baf*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x10139bb9*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x10139bbc*/
v7 = *(unsigned __int8 *)(v5 + v4 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x10139bcf*/
if ( v7 < 8 ) /*0x10139bd4*/
return -3; /*0x10139c2f*/
v8 = v4 + 4; /*0x10139bd8*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x10139bdb*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x10139bde*/
v11 = v8 + v5; /*0x10139be3*/
v2 = v8 + 4; /*0x10139be5*/
v3 = v7 - 8; /*0x10139be8*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x10139beb*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D696E66 ); /*0x10139c01*/
v12 = *(_DWORD *)dword_109DA810 - v2; /*0x10139c0e*/
*(_DWORD *)(dword_109DA810 + 4) += v2; /*0x10139c10*/
*v0 = v12; /*0x10139c13*/
v32 = v12; /*0x10139c15*/
if ( v3 < 0 ) /*0x10139c19*/
return v3; /*0x10139c1d*/
v14 = v0[11] - v2; /*0x10139c38*/
v15 = v0[12] - v2; /*0x10139c3a*/
v0[13] = v1 - v2; /*0x10139c3c*/
v16 = 0; /*0x10139c3f*/
v0[11] = v14; /*0x10139c41*/
v0[12] = v15; /*0x10139c44*/
v0[14] = v3; /*0x10139c47*/
v17 = 0; /*0x10139c4a*/
while ( 1 ) /*0x10139c50*/
{
v18 = v17 + v16; /*0x10139c50*/
if ( v18 + 8 >= v3 ) /*0x10139c57*/
break; /*0x10139c57*/
if ( v18 + 8 >= v32 ) /*0x10139c61*/
break; /*0x10139c61*/
v19 = v0[1]; /*0x10139c67*/
HIBYTE(v20) = *(_BYTE *)(v19 + v18); /*0x10139c71*/
LOBYTE(v20) = *(_BYTE *)(v19 + v18 + 1); /*0x10139c74*/
v21 = ((*(unsigned __int8 *)(v19 + v18 + 2) | (v20 << 8)) << 8) | *(unsigned __int8 *)(v19 + v18 + 3); /*0x10139c85*/
if ( v21 < 8 ) /*0x10139c8a*/
break; /*0x10139c8a*/
v22 = v18 + 4; /*0x10139c90*/
v23 = *(unsigned __int8 *)(v19 + v22 + 1); /*0x10139c93*/
BYTE1(v23) = *(_BYTE *)(v19 + v22); /*0x10139c98*/
v24 = *(unsigned __int8 *)(v22 + v19 + 3) | ((*(unsigned __int8 *)(v19 + v22 + 2) | (v23 << 8)) << 8); /*0x10139cae*/
v16 = v22 + 4; /*0x10139cb0*/
v17 = v21 - 8; /*0x10139cb3*/
if ( v24 == 1937007212 ) /*0x10139cbb*/
{
v0[1] += v16; /*0x10139cc2*/
*v0 = v32 - v16; /*0x10139ccd*/
result = v17; /*0x10139ccf*/
if ( v17 < 0 ) /*0x10139cd1*/
return result; /*0x10139cd1*/
v25 = v0[11]; /*0x10139cd6*/
v26 = v0[13]; /*0x10139cd9*/
v27 = v0[12] - v16; /*0x10139cdc*/
v0[12] = v27; /*0x10139cde*/
v28 = v27; /*0x10139ce1*/
v29 = v25 - v16; /*0x10139ce6*/
v30 = v26 - v16; /*0x10139ce8*/
v31 = v0[14] - v16; /*0x10139cea*/
v0[11] = v29; /*0x10139cee*/
v0[13] = v30; /*0x10139cf1*/
v0[14] = v31; /*0x10139cf4*/
v0[15] = v17; /*0x10139cf9*/
if ( v29 >= 0 && v28 >= 0 && v30 >= 0 && v31 >= 0 ) /*0x10139d08*/
return 0; /*0x10139d11*/
return -3; /*0x10139d08*/
}
}
return -3; /*0x10139c1b*/
}
