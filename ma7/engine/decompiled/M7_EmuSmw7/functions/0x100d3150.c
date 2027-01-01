// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3150
// address: 0x100d3150
// end: 0x100d325d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3150()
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

v0 = (_DWORD *)dword_1099A5A8; /*0x100d3151*/
v1 = *(_DWORD *)dword_1099A5A8; /*0x100d315b*/
v2 = 0; /*0x100d315f*/
v21 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d3161*/
v3 = 0; /*0x100d3165*/
while ( 1 ) /*0x100d316a*/
{
v4 = v3 + v2; /*0x100d316a*/
if ( v4 + 8 >= *(_DWORD *)(dword_1099A5A8 + 60) ) /*0x100d3171*/
break; /*0x100d3171*/
if ( v4 + 8 >= v1 ) /*0x100d3179*/
break; /*0x100d3179*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d317f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x100d3182*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x100d3189*/
v8 = v4 + v5; /*0x100d318c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x100d318e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x100d319f*/
if ( v9 < 8 ) /*0x100d31a4*/
break; /*0x100d31a4*/
v10 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d31aa*/
v11 = v4 + 4; /*0x100d31af*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x100d31b2*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x100d31b5*/
v14 = v11 + v10; /*0x100d31ba*/
v2 = v11 + 4; /*0x100d31bc*/
v3 = v9 - 8; /*0x100d31bf*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x100d31c2*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x7374636F ) /*0x100d31d9*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1099A5A8 + 4)); /*0x100d31de*/
*(_DWORD *)(dword_1099A5A8 + 4) = v15; /*0x100d31e0*/
v16 = v15; /*0x100d31e3*/
*v0 = v1 - v2; /*0x100d31ec*/
if ( v3 >= 8 ) /*0x100d31ee*/
{
v17 = v3 + v2; /*0x100d31f0*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x100d320a*/
{
v18 = (unsigned __int8)v16[5]; /*0x100d320c*/
BYTE1(v18) = v16[4]; /*0x100d3210*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x100d3223*/
if ( v19 != 0 && v3 >= 4 * v19 + 8 ) /*0x100d3230*/
{
v0[18] = v3 - 8; /*0x100d3238*/
v0[25] = v16 + 8; /*0x100d323c*/
*v0 = v1; /*0x100d3244*/
v0[20] = v19; /*0x100d3247*/
v0[1] = v21; /*0x100d324a*/
return 0; /*0x100d3251*/
}
}
}
return -3; /*0x100d3230*/
}
}
return -3; /*0x100d323b*/
}
