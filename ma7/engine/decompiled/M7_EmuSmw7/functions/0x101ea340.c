// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA340
// address: 0x101ea340
// end: 0x101ea5ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EA340(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
{
char v6; // dl
unsigned __int8 v7; // al
unsigned __int8 v8; // al
int v9; // edi
_BYTE *v10; // ecx
unsigned __int8 v11; // al
unsigned __int8 v12; // bl
unsigned __int8 v13; // dl
bool v14; // bl
char v15; // cl
char v16; // dl
char v17; // al
_BYTE *v18; // ecx
char v19; // [esp+6h] [ebp-42h]
__int16 v20; // [esp+7h] [ebp-41h]
unsigned __int8 v21; // [esp+9h] [ebp-3Fh]
char v22; // [esp+Ah] [ebp-3Eh]
unsigned __int8 v23; // [esp+Bh] [ebp-3Dh]
char v24; // [esp+Ch] [ebp-3Ch]
char v25; // [esp+Dh] [ebp-3Bh]
char v26; // [esp+Eh] [ebp-3Ah]
bool v27; // [esp+Fh] [ebp-39h]
bool v28; // [esp+10h] [ebp-38h]
char v29; // [esp+11h] [ebp-37h]
char v30; // [esp+12h] [ebp-36h]
char v31; // [esp+14h] [ebp-34h]
_BYTE v32[44]; // [esp+18h] [ebp-30h] BYREF
unsigned __int8 v33; // [esp+54h] [ebp+Ch]

if ( (*a3 & 0xF0) != 0 ) /*0x101ea355*/
return 1; /*0x101ea357*/
v6 = a3[4]; /*0x101ea36a*/
memset(v32, 0, 42); /*0x101ea379*/
v7 = a3[3]; /*0x101ea37d*/
v24 = (v7 >> 3) & 7; /*0x101ea38b*/
v32[0] = v6 & 3 | 0x80; /*0x101ea397*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x101ea3ab*/
if ( (v7 & 7u) < 2 ) /*0x101ea3af*/
{
v8 = 2; /*0x101ea3ba*/
v23 = 22; /*0x101ea3bc*/
}
else
{
v8 = 4; /*0x101ea3b1*/
v23 = 42; /*0x101ea3b3*/
}
v9 = v8; /*0x101ea3c6*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x101ea3cf*/
return 1; /*0x101ea3d2*/
v21 = 0; /*0x101ea3eb*/
v33 = 0; /*0x101ea3ef*/
do
{
v10 = &a3[v33]; /*0x101ea405*/
v11 = v10[5]; /*0x101ea408*/
v29 = v11 >> 4; /*0x101ea410*/
v27 = (v11 & 8) != 0; /*0x101ea41c*/
v28 = (v11 & 2) != 0; /*0x101ea427*/
v20 = *(_WORD *)(v10 + 5) & 0xF01; /*0x101ea430*/
v31 = v10[6] >> 4; /*0x101ea43f*/
v19 = v10[7] >> 4; /*0x101ea452*/
v30 = v10[7] & 0xF; /*0x101ea456*/
v12 = v10[8]; /*0x101ea461*/
v25 = v12 & 3; /*0x101ea469*/
v13 = v10[9]; /*0x101ea46d*/
v22 = v12 >> 2; /*0x101ea475*/
v26 = v13 >> 6; /*0x101ea479*/
v14 = (v13 & 8) != 0; /*0x101ea489*/
v15 = (v13 >> 4) & 3; /*0x101ea48c*/
v16 = v13 & 7; /*0x101ea48f*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v28 ) /*0x101ea4a4*/
v31 = 4; /*0x101ea4a6*/
v32[v21 + 2] = (v20 & 1) + 16 * v17; /*0x101ea4bc*/
v32[v21 + 3] = (16 * v31) ^ HIBYTE(v20) & 0xF; /*0x101ea4d3*/
v32[v21 + 4] = (16 * v19) ^ v30 & 0xF; /*0x101ea4ea*/
v32[v21 + 5] = (4 * v22) ^ v25 & 3; /*0x101ea504*/
v32[v21 + 6] = v27 + 2 * ((v26 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x101ea52b*/
v32[v21 + 8] = v24 & 7 ^ (8 * v16); /*0x101ea53f*/
--v9; /*0x101ea556*/
v32[v21 + 11] = 16 * v29; /*0x101ea557*/
v33 += 5; /*0x101ea55b*/
v21 += 10; /*0x101ea55f*/
v24 = 0; /*0x101ea563*/
}
while ( v9 != 0 );
sub_101C1F70(a1: (int)v32, a2: v23); /*0x101ea578*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x101ea58c*/
*v18 = a3[1]; /*0x101ea593*/
v18[1] = a3[2] & 0x7F; /*0x101ea59c*/
return sub_101C1170(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v23); /*0x101ea35c*/
}
