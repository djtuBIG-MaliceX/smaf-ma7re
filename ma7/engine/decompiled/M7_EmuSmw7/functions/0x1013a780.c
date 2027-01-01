// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A780
// address: 0x1013a780
// end: 0x1013a88d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013A780()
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

v0 = (_DWORD *)dword_109DA810; /*0x1013a781*/
v1 = *(_DWORD *)dword_109DA810; /*0x1013a78b*/
v2 = 0; /*0x1013a78f*/
v21 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a791*/
v3 = 0; /*0x1013a795*/
while ( 1 ) /*0x1013a79a*/
{
v4 = v3 + v2; /*0x1013a79a*/
if ( v4 + 8 >= *(_DWORD *)(dword_109DA810 + 60) ) /*0x1013a7a1*/
break; /*0x1013a7a1*/
if ( v4 + 8 >= v1 ) /*0x1013a7a9*/
break; /*0x1013a7a9*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a7af*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1013a7b2*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1013a7b9*/
v8 = v4 + v5; /*0x1013a7bc*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1013a7be*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1013a7cf*/
if ( v9 < 8 ) /*0x1013a7d4*/
break; /*0x1013a7d4*/
v10 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a7da*/
v11 = v4 + 4; /*0x1013a7df*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1013a7e2*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1013a7e5*/
v14 = v11 + v10; /*0x1013a7ea*/
v2 = v11 + 4; /*0x1013a7ec*/
v3 = v9 - 8; /*0x1013a7ef*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1013a7f2*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x7374636F ) /*0x1013a809*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_109DA810 + 4)); /*0x1013a80e*/
*(_DWORD *)(dword_109DA810 + 4) = v15; /*0x1013a810*/
v16 = v15; /*0x1013a813*/
*v0 = v1 - v2; /*0x1013a81c*/
if ( v3 >= 8 ) /*0x1013a81e*/
{
v17 = v3 + v2; /*0x1013a820*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1013a83a*/
{
v18 = (unsigned __int8)v16[5]; /*0x1013a83c*/
BYTE1(v18) = v16[4]; /*0x1013a840*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x1013a853*/
if ( v19 != 0 && v3 >= 4 * v19 + 8 ) /*0x1013a860*/
{
v0[18] = v3 - 8; /*0x1013a868*/
v0[25] = v16 + 8; /*0x1013a86c*/
*v0 = v1; /*0x1013a874*/
v0[20] = v19; /*0x1013a877*/
v0[1] = v21; /*0x1013a87a*/
return 0; /*0x1013a881*/
}
}
}
return -3; /*0x1013a860*/
}
}
return -3; /*0x1013a86b*/
}
