// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A3B0
// address: 0x1013a3b0
// end: 0x1013a54a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013A3B0()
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

v0 = (int *)dword_109DA810; /*0x1013a3b3*/
v1 = *(_DWORD *)(dword_109DA810 + 60); /*0x1013a3bf*/
v2 = 0; /*0x1013a3c4*/
v30 = *(_DWORD *)dword_109DA810; /*0x1013a3c6*/
v29 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a3ca*/
v3 = 0; /*0x1013a3ce*/
while ( 1 ) /*0x1013a3d0*/
{
v4 = v3 + v2; /*0x1013a3d0*/
if ( v4 + 8 >= v1 ) /*0x1013a3d7*/
break; /*0x1013a3d7*/
if ( v4 + 8 >= *(_DWORD *)dword_109DA810 ) /*0x1013a3df*/
break; /*0x1013a3df*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a3e5*/
v6 = *(unsigned __int8 *)(v5 + v4 + 1); /*0x1013a3e8*/
BYTE1(v6) = *(_BYTE *)(v5 + v4); /*0x1013a3ed*/
v7 = *(unsigned __int8 *)(v4 + v5 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x1013a405*/
if ( v7 < 8 ) /*0x1013a40a*/
break; /*0x1013a40a*/
v8 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a410*/
v9 = v4 + 4; /*0x1013a415*/
HIBYTE(v10) = *(_BYTE *)(v8 + v9); /*0x1013a418*/
v11 = *(unsigned __int8 *)(v8 + v9 + 2); /*0x1013a41b*/
v12 = v9 + v8; /*0x1013a420*/
v2 = v9 + 4; /*0x1013a422*/
v3 = v7 - 8; /*0x1013a425*/
LOBYTE(v10) = *(_BYTE *)(v12 + 1); /*0x1013a428*/
if ( (*(unsigned __int8 *)(v12 + 3) | ((v11 | (v10 << 8)) << 8)) == 0x73747473 ) /*0x1013a43f*/
{
v13 = v2 + *(_DWORD *)(dword_109DA810 + 4); /*0x1013a446*/
v14 = *(_DWORD *)dword_109DA810 - v2; /*0x1013a448*/
*(_DWORD *)(dword_109DA810 + 4) = v13; /*0x1013a44d*/
v15 = v13; /*0x1013a450*/
*v0 = v14; /*0x1013a452*/
if ( v3 >= 8 ) /*0x1013a454*/
{
v16 = v3 + v2; /*0x1013a45a*/
if ( v0[11] >= v3 + v2 && v0[12] >= v16 && v0[13] >= v16 && v0[14] >= v16 && v1 >= v16 ) /*0x1013a483*/
{
v17 = (_BYTE *)(v15 + 4); /*0x1013a489*/
v0[1] = v15 + 4; /*0x1013a491*/
*v0 = v14 - 4; /*0x1013a494*/
HIBYTE(v18) = *(_BYTE *)(v15 + 4); /*0x1013a496*/
LOBYTE(v18) = v17[1]; /*0x1013a49c*/
v19 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8); /*0x1013a4ab*/
if ( v19 != 0 && v3 >= 8 * v19 + 8 ) /*0x1013a4bc*/
{
v20 = 0; /*0x1013a4c8*/
v0[1] = (int)(v17 + 4); /*0x1013a4cc*/
*v0 = v14 - 8; /*0x1013a4cf*/
for ( i = v19; i != 0; --i ) /*0x1013a4d3*/
{
v22 = (unsigned __int8 *)v0[1]; /*0x1013a4d5*/
v23 = v22[6]; /*0x1013a4d8*/
HIBYTE(v24) = v22[4]; /*0x1013a4de*/
v25 = v22[2]; /*0x1013a4e1*/
v22 += 8; /*0x1013a4e5*/
LOBYTE(v24) = *(v22 - 3); /*0x1013a4e8*/
v26 = *(v22 - 1) | ((v23 | (v24 << 8)) << 8); /*0x1013a4f7*/
BYTE1(v23) = *(v22 - 8); /*0x1013a4fb*/
LOBYTE(v23) = *(v22 - 7); /*0x1013a4fe*/
v20 += (*(v22 - 5) | ((v25 | ((unsigned __int16)v23 << 8)) << 8)) * v26; /*0x1013a512*/
v27 = *v0 - 8; /*0x1013a516*/
v0[1] = (int)v22; /*0x1013a51a*/
*v0 = v27; /*0x1013a51d*/
}
if ( v20 == v0[9] ) /*0x1013a524*/
{
v0[1] = v29; /*0x1013a531*/
*v0 = v30; /*0x1013a534*/
return 0; /*0x1013a53c*/
}
}
}
}
return -3; /*0x1013a524*/
}
}
return -3; /*0x1013a52e*/
}
