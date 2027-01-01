// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A550
// address: 0x1013a550
// end: 0x1013a660
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013A550()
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

v0 = (_DWORD *)dword_109DA810; /*0x1013a551*/
v1 = *(_DWORD *)dword_109DA810; /*0x1013a55b*/
v2 = 0; /*0x1013a55f*/
v21 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a561*/
v3 = 0; /*0x1013a565*/
while ( 1 ) /*0x1013a56a*/
{
v4 = v3 + v2; /*0x1013a56a*/
if ( v4 + 8 >= *(_DWORD *)(dword_109DA810 + 60) ) /*0x1013a571*/
break; /*0x1013a571*/
if ( v4 + 8 >= v1 ) /*0x1013a579*/
break; /*0x1013a579*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a57f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1013a582*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1013a589*/
v8 = v4 + v5; /*0x1013a58c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1013a58e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1013a59f*/
if ( v9 < 8 ) /*0x1013a5a4*/
break; /*0x1013a5a4*/
v10 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013a5aa*/
v11 = v4 + 4; /*0x1013a5af*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1013a5b2*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1013a5b5*/
v14 = v11 + v10; /*0x1013a5ba*/
v2 = v11 + 4; /*0x1013a5bc*/
v3 = v9 - 8; /*0x1013a5bf*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1013a5c2*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747363 ) /*0x1013a5d9*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_109DA810 + 4)); /*0x1013a5de*/
*(_DWORD *)(dword_109DA810 + 4) = v15; /*0x1013a5e0*/
v16 = v15; /*0x1013a5e3*/
*v0 = v1 - v2; /*0x1013a5ec*/
if ( v3 >= 8 ) /*0x1013a5ee*/
{
v17 = v3 + v2; /*0x1013a5f0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1013a60a*/
{
v18 = (unsigned __int8)v16[5]; /*0x1013a60c*/
BYTE1(v18) = v16[4]; /*0x1013a610*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x1013a623*/
if ( v19 != 0 && v3 >= 12 * v19 + 8 ) /*0x1013a633*/
{
v0[16] = v3 - 8; /*0x1013a63b*/
v0[23] = v16 + 8; /*0x1013a63f*/
*v0 = v1; /*0x1013a647*/
v0[19] = v19; /*0x1013a64a*/
v0[1] = v21; /*0x1013a64d*/
return 0; /*0x1013a654*/
}
}
}
return -3; /*0x1013a633*/
}
}
return -3; /*0x1013a63e*/
}
