// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250580
// address: 0x10250580
// end: 0x1025080a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10250580(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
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

if ( (*a3 & 0xF0) != 0 ) /*0x10250595*/
return 1; /*0x10250597*/
v6 = a3[4]; /*0x102505aa*/
memset(v32, 0, 42); /*0x102505b9*/
v7 = a3[3]; /*0x102505bd*/
v24 = (v7 >> 3) & 7; /*0x102505cb*/
v32[0] = v6 & 3 | 0x80; /*0x102505d7*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x102505eb*/
if ( (v7 & 7u) < 2 ) /*0x102505ef*/
{
v8 = 2; /*0x102505fa*/
v23 = 22; /*0x102505fc*/
}
else
{
v8 = 4; /*0x102505f1*/
v23 = 42; /*0x102505f3*/
}
v9 = v8; /*0x10250606*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x1025060f*/
return 1; /*0x10250612*/
v21 = 0; /*0x1025062b*/
v33 = 0; /*0x1025062f*/
do
{
v10 = &a3[v33]; /*0x10250645*/
v11 = v10[5]; /*0x10250648*/
v29 = v11 >> 4; /*0x10250650*/
v27 = (v11 & 8) != 0; /*0x1025065c*/
v28 = (v11 & 2) != 0; /*0x10250667*/
v20 = *(_WORD *)(v10 + 5) & 0xF01; /*0x10250670*/
v31 = v10[6] >> 4; /*0x1025067f*/
v19 = v10[7] >> 4; /*0x10250692*/
v30 = v10[7] & 0xF; /*0x10250696*/
v12 = v10[8]; /*0x102506a1*/
v25 = v12 & 3; /*0x102506a9*/
v13 = v10[9]; /*0x102506ad*/
v22 = v12 >> 2; /*0x102506b5*/
v26 = v13 >> 6; /*0x102506b9*/
v14 = (v13 & 8) != 0; /*0x102506c9*/
v15 = (v13 >> 4) & 3; /*0x102506cc*/
v16 = v13 & 7; /*0x102506cf*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v28 ) /*0x102506e4*/
v31 = 4; /*0x102506e6*/
v32[v21 + 2] = (v20 & 1) + 16 * v17; /*0x102506fc*/
v32[v21 + 3] = (16 * v31) ^ HIBYTE(v20) & 0xF; /*0x10250713*/
v32[v21 + 4] = (16 * v19) ^ v30 & 0xF; /*0x1025072a*/
v32[v21 + 5] = (4 * v22) ^ v25 & 3; /*0x10250744*/
v32[v21 + 6] = v27 + 2 * ((v26 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x1025076b*/
v32[v21 + 8] = v24 & 7 ^ (8 * v16); /*0x1025077f*/
--v9; /*0x10250796*/
v32[v21 + 11] = 16 * v29; /*0x10250797*/
v33 += 5; /*0x1025079b*/
v21 += 10; /*0x1025079f*/
v24 = 0; /*0x102507a3*/
}
while ( v9 != 0 );
sub_10231EC0(a1: (int)v32, a2: v23); /*0x102507b8*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x102507cc*/
*v18 = a3[1]; /*0x102507d3*/
v18[1] = a3[2] & 0x7F; /*0x102507dc*/
return sub_102312E0(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v23); /*0x1025059c*/
}
