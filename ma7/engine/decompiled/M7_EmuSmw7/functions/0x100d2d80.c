// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2D80
// address: 0x100d2d80
// end: 0x100d2f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D2D80()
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

v0 = (int *)dword_1099A5A8; /*0x100d2d83*/
v1 = *(_DWORD *)(dword_1099A5A8 + 60); /*0x100d2d8f*/
v2 = 0; /*0x100d2d94*/
v30 = *(_DWORD *)dword_1099A5A8; /*0x100d2d96*/
v29 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2d9a*/
v3 = 0; /*0x100d2d9e*/
while ( 1 ) /*0x100d2da0*/
{
v4 = v3 + v2; /*0x100d2da0*/
if ( v4 + 8 >= v1 ) /*0x100d2da7*/
break; /*0x100d2da7*/
if ( v4 + 8 >= *(_DWORD *)dword_1099A5A8 ) /*0x100d2daf*/
break; /*0x100d2daf*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2db5*/
v6 = *(unsigned __int8 *)(v5 + v4 + 1); /*0x100d2db8*/
BYTE1(v6) = *(_BYTE *)(v5 + v4); /*0x100d2dbd*/
v7 = *(unsigned __int8 *)(v4 + v5 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x100d2dd5*/
if ( v7 < 8 ) /*0x100d2dda*/
break; /*0x100d2dda*/
v8 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2de0*/
v9 = v4 + 4; /*0x100d2de5*/
HIBYTE(v10) = *(_BYTE *)(v8 + v9); /*0x100d2de8*/
v11 = *(unsigned __int8 *)(v8 + v9 + 2); /*0x100d2deb*/
v12 = v9 + v8; /*0x100d2df0*/
v2 = v9 + 4; /*0x100d2df2*/
v3 = v7 - 8; /*0x100d2df5*/
LOBYTE(v10) = *(_BYTE *)(v12 + 1); /*0x100d2df8*/
if ( (*(unsigned __int8 *)(v12 + 3) | ((v11 | (v10 << 8)) << 8)) == 0x73747473 ) /*0x100d2e0f*/
{
v13 = v2 + *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d2e16*/
v14 = *(_DWORD *)dword_1099A5A8 - v2; /*0x100d2e18*/
*(_DWORD *)(dword_1099A5A8 + 4) = v13; /*0x100d2e1d*/
v15 = v13; /*0x100d2e20*/
*v0 = v14; /*0x100d2e22*/
if ( v3 >= 8 ) /*0x100d2e24*/
{
v16 = v3 + v2; /*0x100d2e2a*/
if ( v0[11] >= v3 + v2 && v0[12] >= v16 && v0[13] >= v16 && v0[14] >= v16 && v1 >= v16 ) /*0x100d2e53*/
{
v17 = (_BYTE *)(v15 + 4); /*0x100d2e59*/
v0[1] = v15 + 4; /*0x100d2e61*/
*v0 = v14 - 4; /*0x100d2e64*/
HIBYTE(v18) = *(_BYTE *)(v15 + 4); /*0x100d2e66*/
LOBYTE(v18) = v17[1]; /*0x100d2e6c*/
v19 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8); /*0x100d2e7b*/
if ( v19 != 0 && v3 >= 8 * v19 + 8 ) /*0x100d2e8c*/
{
v20 = 0; /*0x100d2e98*/
v0[1] = (int)(v17 + 4); /*0x100d2e9c*/
*v0 = v14 - 8; /*0x100d2e9f*/
for ( i = v19; i != 0; --i ) /*0x100d2ea3*/
{
v22 = (unsigned __int8 *)v0[1]; /*0x100d2ea5*/
v23 = v22[6]; /*0x100d2ea8*/
HIBYTE(v24) = v22[4]; /*0x100d2eae*/
v25 = v22[2]; /*0x100d2eb1*/
v22 += 8; /*0x100d2eb5*/
LOBYTE(v24) = *(v22 - 3); /*0x100d2eb8*/
v26 = *(v22 - 1) | ((v23 | (v24 << 8)) << 8); /*0x100d2ec7*/
BYTE1(v23) = *(v22 - 8); /*0x100d2ecb*/
LOBYTE(v23) = *(v22 - 7); /*0x100d2ece*/
v20 += (*(v22 - 5) | ((v25 | ((unsigned __int16)v23 << 8)) << 8)) * v26; /*0x100d2ee2*/
v27 = *v0 - 8; /*0x100d2ee6*/
v0[1] = (int)v22; /*0x100d2eea*/
*v0 = v27; /*0x100d2eed*/
}
if ( v20 == v0[9] ) /*0x100d2ef4*/
{
v0[1] = v29; /*0x100d2f01*/
*v0 = v30; /*0x100d2f04*/
return 0; /*0x100d2f0c*/
}
}
}
}
return -3; /*0x100d2ef4*/
}
}
return -3; /*0x100d2efe*/
}
