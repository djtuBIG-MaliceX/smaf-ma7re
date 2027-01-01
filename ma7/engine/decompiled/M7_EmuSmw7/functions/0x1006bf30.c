// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006BF30
// address: 0x1006bf30
// end: 0x1006c0ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006BF30()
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

v0 = (int *)dword_1095A340; /*0x1006bf33*/
v1 = *(_DWORD *)(dword_1095A340 + 60); /*0x1006bf3f*/
v2 = 0; /*0x1006bf44*/
v30 = *(_DWORD *)dword_1095A340; /*0x1006bf46*/
v29 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bf4a*/
v3 = 0; /*0x1006bf4e*/
while ( 1 ) /*0x1006bf50*/
{
v4 = v3 + v2; /*0x1006bf50*/
if ( v4 + 8 >= v1 ) /*0x1006bf57*/
break; /*0x1006bf57*/
if ( v4 + 8 >= *(_DWORD *)dword_1095A340 ) /*0x1006bf5f*/
break; /*0x1006bf5f*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bf65*/
v6 = *(unsigned __int8 *)(v5 + v4 + 1); /*0x1006bf68*/
BYTE1(v6) = *(_BYTE *)(v5 + v4); /*0x1006bf6d*/
v7 = *(unsigned __int8 *)(v4 + v5 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x1006bf85*/
if ( v7 < 8 ) /*0x1006bf8a*/
break; /*0x1006bf8a*/
v8 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bf90*/
v9 = v4 + 4; /*0x1006bf95*/
HIBYTE(v10) = *(_BYTE *)(v8 + v9); /*0x1006bf98*/
v11 = *(unsigned __int8 *)(v8 + v9 + 2); /*0x1006bf9b*/
v12 = v9 + v8; /*0x1006bfa0*/
v2 = v9 + 4; /*0x1006bfa2*/
v3 = v7 - 8; /*0x1006bfa5*/
LOBYTE(v10) = *(_BYTE *)(v12 + 1); /*0x1006bfa8*/
if ( (*(unsigned __int8 *)(v12 + 3) | ((v11 | (v10 << 8)) << 8)) == 0x73747473 ) /*0x1006bfbf*/
{
v13 = v2 + *(_DWORD *)(dword_1095A340 + 4); /*0x1006bfc6*/
v14 = *(_DWORD *)dword_1095A340 - v2; /*0x1006bfc8*/
*(_DWORD *)(dword_1095A340 + 4) = v13; /*0x1006bfcd*/
v15 = v13; /*0x1006bfd0*/
*v0 = v14; /*0x1006bfd2*/
if ( v3 >= 8 ) /*0x1006bfd4*/
{
v16 = v3 + v2; /*0x1006bfda*/
if ( v0[11] >= v3 + v2 && v0[12] >= v16 && v0[13] >= v16 && v0[14] >= v16 && v1 >= v16 ) /*0x1006c003*/
{
v17 = (_BYTE *)(v15 + 4); /*0x1006c009*/
v0[1] = v15 + 4; /*0x1006c011*/
*v0 = v14 - 4; /*0x1006c014*/
HIBYTE(v18) = *(_BYTE *)(v15 + 4); /*0x1006c016*/
LOBYTE(v18) = v17[1]; /*0x1006c01c*/
v19 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8); /*0x1006c02b*/
if ( v19 != 0 && v3 >= 8 * v19 + 8 ) /*0x1006c03c*/
{
v20 = 0; /*0x1006c048*/
v0[1] = (int)(v17 + 4); /*0x1006c04c*/
*v0 = v14 - 8; /*0x1006c04f*/
for ( i = v19; i != 0; --i ) /*0x1006c053*/
{
v22 = (unsigned __int8 *)v0[1]; /*0x1006c055*/
v23 = v22[6]; /*0x1006c058*/
HIBYTE(v24) = v22[4]; /*0x1006c05e*/
v25 = v22[2]; /*0x1006c061*/
v22 += 8; /*0x1006c065*/
LOBYTE(v24) = *(v22 - 3); /*0x1006c068*/
v26 = *(v22 - 1) | ((v23 | (v24 << 8)) << 8); /*0x1006c077*/
BYTE1(v23) = *(v22 - 8); /*0x1006c07b*/
LOBYTE(v23) = *(v22 - 7); /*0x1006c07e*/
v20 += (*(v22 - 5) | ((v25 | ((unsigned __int16)v23 << 8)) << 8)) * v26; /*0x1006c092*/
v27 = *v0 - 8; /*0x1006c096*/
v0[1] = (int)v22; /*0x1006c09a*/
*v0 = v27; /*0x1006c09d*/
}
if ( v20 == v0[9] ) /*0x1006c0a4*/
{
v0[1] = v29; /*0x1006c0b1*/
*v0 = v30; /*0x1006c0b4*/
return 0; /*0x1006c0bc*/
}
}
}
}
return -3; /*0x1006c0a4*/
}
}
return -3; /*0x1006c0ae*/
}
