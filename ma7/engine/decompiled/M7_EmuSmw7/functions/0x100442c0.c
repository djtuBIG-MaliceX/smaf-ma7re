// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100442C0
// address: 0x100442c0
// end: 0x1004451e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100442C0(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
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
unsigned __int8 v19; // [esp+6h] [ebp-3Eh]
char v20; // [esp+7h] [ebp-3Dh]
unsigned __int8 v21; // [esp+8h] [ebp-3Ch]
bool v22; // [esp+9h] [ebp-3Bh]
__int16 v23; // [esp+Ah] [ebp-3Ah]
char v24; // [esp+Ch] [ebp-38h]
char v25; // [esp+Dh] [ebp-37h]
char v26; // [esp+Eh] [ebp-36h]
char v27; // [esp+Fh] [ebp-35h]
char v28; // [esp+11h] [ebp-33h]
bool v29; // [esp+12h] [ebp-32h]
char v30; // [esp+13h] [ebp-31h]
char v31; // [esp+14h] [ebp-30h]
_BYTE v32[44]; // [esp+18h] [ebp-2Ch] BYREF
unsigned __int8 v33; // [esp+50h] [ebp+Ch]

if ( (*a3 & 0xF0) != 0 ) /*0x100442cc*/
return 1; /*0x100442ce*/
v6 = a3[4]; /*0x100442d8*/
memset(v32, 0, 42); /*0x100442e7*/
v7 = a3[3]; /*0x100442eb*/
v20 = (v7 >> 3) & 7; /*0x100442f9*/
v32[0] = v6 & 3 | 0x80; /*0x10044305*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x10044319*/
if ( (v7 & 7u) < 2 ) /*0x1004431d*/
{
v8 = 2; /*0x10044328*/
v21 = 22; /*0x1004432a*/
}
else
{
v8 = 4; /*0x1004431f*/
v21 = 42; /*0x10044321*/
}
v9 = v8; /*0x10044334*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x1004433d*/
return 1; /*0x10044340*/
v19 = 0; /*0x10044350*/
v33 = 0; /*0x10044354*/
do
{
v10 = &a3[v33]; /*0x10044365*/
v11 = v10[5]; /*0x10044368*/
v30 = v11 >> 4; /*0x10044370*/
v29 = (v11 & 8) != 0; /*0x1004437c*/
v22 = (v11 & 2) != 0; /*0x10044387*/
v23 = *(_WORD *)(v10 + 5) & 0xF01; /*0x10044390*/
v31 = v10[6] >> 4; /*0x1004439f*/
v25 = v10[7] >> 4; /*0x100443b2*/
v24 = v10[7] & 0xF; /*0x100443b6*/
v12 = v10[8]; /*0x100443c1*/
v26 = v12 & 3; /*0x100443c9*/
v13 = v10[9]; /*0x100443cd*/
v27 = v12 >> 2; /*0x100443d5*/
v28 = v13 >> 6; /*0x100443d9*/
v14 = (v13 & 8) != 0; /*0x100443e9*/
v15 = (v13 >> 4) & 3; /*0x100443ec*/
v16 = v13 & 7; /*0x100443ef*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v22 ) /*0x10044404*/
v31 = 4; /*0x10044406*/
v32[v19 + 2] = (v23 & 1) + 16 * v17; /*0x1004441c*/
v32[v19 + 3] = (16 * v31) ^ HIBYTE(v23) & 0xF; /*0x10044433*/
v32[v19 + 4] = (16 * v25) ^ v24 & 0xF; /*0x1004444a*/
v32[v19 + 5] = (4 * v27) ^ v26 & 3; /*0x10044464*/
v32[v19 + 6] = v29 + 2 * ((v28 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x1004448b*/
v32[v19 + 8] = v20 & 7 ^ (8 * v16); /*0x1004449f*/
--v9; /*0x100444b6*/
v32[v19 + 11] = 16 * v30; /*0x100444b7*/
v33 += 5; /*0x100444bb*/
v19 += 10; /*0x100444bf*/
v20 = 0; /*0x100444c3*/
}
while ( v9 != 0 );
sub_10019E00(a1: (int)v32, a2: v21); /*0x100444d8*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x100444ec*/
*v18 = a3[1]; /*0x100444f3*/
v18[1] = a3[2] & 0x7F; /*0x100444fc*/
return sub_10019000(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v21); /*0x100442d3*/
}
