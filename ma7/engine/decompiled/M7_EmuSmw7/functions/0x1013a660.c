// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A660
// address: 0x1013a660
// end: 0x1013a77f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013A660()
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

v0 = (_DWORD *)dword_109DA810; /*0x1013a661*/
v1 = *(_DWORD *)dword_109DA810; /*0x1013a66c*/
v2 = 0; /*0x1013a670*/
v23 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a672*/
v3 = 0; /*0x1013a676*/
do /*0x1013a6ea*/
{
v4 = v3 + v2; /*0x1013a67b*/
if ( v4 + 8 >= *(_DWORD *)(dword_109DA810 + 60) ) /*0x1013a682*/
return -3; /*0x1013a682*/
if ( v4 + 8 >= v1 ) /*0x1013a68a*/
return -3; /*0x1013a68a*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a690*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1013a693*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1013a69a*/
v8 = v4 + v5; /*0x1013a69d*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1013a69f*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1013a6b0*/
if ( v9 < 8 ) /*0x1013a6b5*/
return -3; /*0x1013a6b5*/
v10 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a6bb*/
v11 = v4 + 4; /*0x1013a6c0*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1013a6c3*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1013a6c6*/
v14 = v11 + v10; /*0x1013a6cb*/
v2 = v11 + 4; /*0x1013a6cd*/
v3 = v9 - 8; /*0x1013a6d0*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1013a6d3*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x7374737A ); /*0x1013a6ea*/
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_109DA810 + 4)); /*0x1013a6f1*/
*(_DWORD *)(dword_109DA810 + 4) = v15; /*0x1013a6f8*/
*v0 = v1 - v2; /*0x1013a6fb*/
if ( v3 < 8 ) /*0x1013a6fd*/
return -3; /*0x1013a6fd*/
v16 = v3 + v2; /*0x1013a6ff*/
if ( v0[11] < v3 + v2 || v0[12] < v16 || v0[13] < v16 || v0[14] < v16 || v0[15] < v16 ) /*0x1013a719*/
return -3; /*0x1013a777*/
HIBYTE(v17) = v15[4]; /*0x1013a721*/
LOBYTE(v17) = v15[5]; /*0x1013a724*/
v18 = (unsigned __int8)v15[7] | (((unsigned __int8)v15[6] | (v17 << 8)) << 8); /*0x1013a733*/
v0[21] = v18; /*0x1013a735*/
if ( v18 == 0 ) /*0x1013a738*/
{
v19 = (unsigned __int8)v15[10]; /*0x1013a73a*/
HIBYTE(v20) = v15[8]; /*0x1013a740*/
v21 = v15 + 12; /*0x1013a743*/
LOBYTE(v20) = *(v21 - 3); /*0x1013a746*/
v0[22] = (unsigned __int8)*(v21 - 1) | ((v19 | (v20 << 8)) << 8); /*0x1013a75a*/
v0[24] = v21; /*0x1013a75d*/
v0[17] = v3 - 12; /*0x1013a760*/
}
*v0 = v1; /*0x1013a769*/
v0[1] = v23; /*0x1013a76c*/
return 0; /*0x1013a767*/
}
