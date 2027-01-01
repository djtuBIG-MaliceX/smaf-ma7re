// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A1D0
// address: 0x1013a1d0
// end: 0x1013a3a3
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int sub_1013A1D0()
{
_DWORD *v0; // esi
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // ebx
_BYTE *v17; // edx
int v18; // eax
unsigned __int16 v19; // cx
int v20; // ebp
int v21; // ecx
int v22; // edi
int v23; // ecx
int v24; // eax
int v25; // edi
unsigned __int16 v26; // dx
int v27; // eax
unsigned int v28; // edi
int v29; // eax
int v30; // ecx
unsigned __int16 v31; // dx
int v32; // ebx
int v33; // eax
int v34; // ebp
int v35; // ebx
signed int result; // eax
int v37; // [esp+10h] [ebp-8h]
int v38; // [esp+14h] [ebp-4h]

v0 = (_DWORD *)dword_109DA810; /*0x1013a1d6*/
v1 = *(_DWORD *)(dword_109DA810 + 60); /*0x1013a1e1*/
v37 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a1e4*/
v2 = 0; /*0x1013a1e9*/
v38 = *(_DWORD *)dword_109DA810; /*0x1013a1eb*/
v3 = 0; /*0x1013a1ef*/
while ( 1 ) /*0x1013a1f1*/
{
v4 = v3 + v2; /*0x1013a1f1*/
if ( v4 + 8 >= v1 ) /*0x1013a1f8*/
break; /*0x1013a1f8*/
if ( v4 + 8 >= *(_DWORD *)dword_109DA810 ) /*0x1013a200*/
break; /*0x1013a200*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a206*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1013a209*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1013a210*/
v8 = v4 + v5; /*0x1013a213*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1013a215*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1013a226*/
if ( v9 < 8 ) /*0x1013a22b*/
break; /*0x1013a22b*/
v10 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a231*/
v11 = v4 + 4; /*0x1013a236*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1013a239*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1013a23c*/
v14 = v11 + v10; /*0x1013a241*/
v2 = v11 + 4; /*0x1013a243*/
v3 = v9 - 8; /*0x1013a246*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1013a249*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747364 ) /*0x1013a260*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_109DA810 + 4)); /*0x1013a267*/
v16 = *(_DWORD *)dword_109DA810 - v2; /*0x1013a269*/
*(_DWORD *)(dword_109DA810 + 4) = v15; /*0x1013a26e*/
v17 = v15; /*0x1013a271*/
*v0 = v16; /*0x1013a273*/
if ( v3 >= 16 ) /*0x1013a275*/
{
v18 = v3 + v2; /*0x1013a27b*/
if ( v0[11] >= v3 + v2 && v0[12] >= v18 && v0[13] >= v18 && v0[14] >= v18 && v1 >= v18 ) /*0x1013a2a4*/
{
HIBYTE(v19) = v17[4]; /*0x1013a2b0*/
LOBYTE(v19) = v17[5]; /*0x1013a2b3*/
if ( ((unsigned __int8)v17[7] | (((unsigned __int8)v17[6] | (v19 << 8)) << 8)) != 0 ) /*0x1013a2c4*/
{
v20 = v3 - 8; /*0x1013a2d0*/
v21 = 0; /*0x1013a2d3*/
v0[1] = v17 + 8; /*0x1013a2d5*/
*v0 = v16 - 8; /*0x1013a2d8*/
v22 = 0; /*0x1013a2da*/
while ( 1 ) /*0x1013a2e0*/
{
v23 = v22 + v21; /*0x1013a2e0*/
if ( v23 + 8 >= v20 ) /*0x1013a2e7*/
break; /*0x1013a2e7*/
if ( v23 + 8 >= *v0 ) /*0x1013a2ef*/
break; /*0x1013a2ef*/
v24 = v0[1]; /*0x1013a2f5*/
v25 = *(unsigned __int8 *)(v24 + v23 + 2); /*0x1013a2f8*/
HIBYTE(v26) = *(_BYTE *)(v24 + v23); /*0x1013a2ff*/
v27 = v23 + v24; /*0x1013a302*/
LOBYTE(v26) = *(_BYTE *)(v27 + 1); /*0x1013a304*/
v28 = *(unsigned __int8 *)(v27 + 3) | ((v25 | (v26 << 8)) << 8); /*0x1013a315*/
if ( v28 < 8 ) /*0x1013a31a*/
break; /*0x1013a31a*/
v29 = v0[1]; /*0x1013a31c*/
v30 = v23 + 4; /*0x1013a321*/
HIBYTE(v31) = *(_BYTE *)(v29 + v30); /*0x1013a324*/
v32 = *(unsigned __int8 *)(v29 + v30 + 2); /*0x1013a327*/
v33 = v30 + v29; /*0x1013a32c*/
v21 = v30 + 4; /*0x1013a32e*/
v22 = v28 - 8; /*0x1013a331*/
LOBYTE(v31) = *(_BYTE *)(v33 + 1); /*0x1013a334*/
if ( (*(unsigned __int8 *)(v33 + 3) | ((v32 | (v31 << 8)) << 8)) == 0x6D703461 ) /*0x1013a34b*/
{
v34 = v21 + v0[1]; /*0x1013a352*/
v35 = *v0 - v21; /*0x1013a354*/
v0[1] = v34; /*0x1013a359*/
*v0 = v35; /*0x1013a35e*/
if ( v22 < 28 ) /*0x1013a362*/
return -3; /*0x1013a362*/
v0[1] = v34 + 28; /*0x1013a36e*/
*v0 = v35 - 28; /*0x1013a371*/
result = sub_10139D80(a1: v22 - 28); /*0x1013a373*/
if ( result >= 0 ) /*0x1013a37d*/
{
v0[1] = v37; /*0x1013a388*/
*v0 = v38; /*0x1013a38b*/
return 0; /*0x1013a38f*/
}
return result; /*0x1013a395*/
}
}
}
}
}
return -3; /*0x1013a31a*/
}
}
return -3; /*0x1013a387*/
}
