// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC580
// address: 0x100ac580
// end: 0x100ac80a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AC580(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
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

if ( (*a3 & 0xF0) != 0 ) /*0x100ac595*/
return 1; /*0x100ac597*/
v6 = a3[4]; /*0x100ac5aa*/
memset(v32, 0, 42); /*0x100ac5b9*/
v7 = a3[3]; /*0x100ac5bd*/
v24 = (v7 >> 3) & 7; /*0x100ac5cb*/
v32[0] = v6 & 3 | 0x80; /*0x100ac5d7*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x100ac5eb*/
if ( (v7 & 7u) < 2 ) /*0x100ac5ef*/
{
v8 = 2; /*0x100ac5fa*/
v23 = 22; /*0x100ac5fc*/
}
else
{
v8 = 4; /*0x100ac5f1*/
v23 = 42; /*0x100ac5f3*/
}
v9 = v8; /*0x100ac606*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x100ac60f*/
return 1; /*0x100ac612*/
v21 = 0; /*0x100ac62b*/
v33 = 0; /*0x100ac62f*/
do
{
v10 = &a3[v33]; /*0x100ac645*/
v11 = v10[5]; /*0x100ac648*/
v29 = v11 >> 4; /*0x100ac650*/
v27 = (v11 & 8) != 0; /*0x100ac65c*/
v28 = (v11 & 2) != 0; /*0x100ac667*/
v20 = *(_WORD *)(v10 + 5) & 0xF01; /*0x100ac670*/
v31 = v10[6] >> 4; /*0x100ac67f*/
v19 = v10[7] >> 4; /*0x100ac692*/
v30 = v10[7] & 0xF; /*0x100ac696*/
v12 = v10[8]; /*0x100ac6a1*/
v25 = v12 & 3; /*0x100ac6a9*/
v13 = v10[9]; /*0x100ac6ad*/
v22 = v12 >> 2; /*0x100ac6b5*/
v26 = v13 >> 6; /*0x100ac6b9*/
v14 = (v13 & 8) != 0; /*0x100ac6c9*/
v15 = (v13 >> 4) & 3; /*0x100ac6cc*/
v16 = v13 & 7; /*0x100ac6cf*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v28 ) /*0x100ac6e4*/
v31 = 4; /*0x100ac6e6*/
v32[v21 + 2] = (v20 & 1) + 16 * v17; /*0x100ac6fc*/
v32[v21 + 3] = (16 * v31) ^ HIBYTE(v20) & 0xF; /*0x100ac713*/
v32[v21 + 4] = (16 * v19) ^ v30 & 0xF; /*0x100ac72a*/
v32[v21 + 5] = (4 * v22) ^ v25 & 3; /*0x100ac744*/
v32[v21 + 6] = v27 + 2 * ((v26 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x100ac76b*/
v32[v21 + 8] = v24 & 7 ^ (8 * v16); /*0x100ac77f*/
--v9; /*0x100ac796*/
v32[v21 + 11] = 16 * v29; /*0x100ac797*/
v33 += 5; /*0x100ac79b*/
v21 += 10; /*0x100ac79f*/
v24 = 0; /*0x100ac7a3*/
}
while ( v9 != 0 );
sub_1008C3B0(a1: (int)v32, a2: v23); /*0x100ac7b8*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x100ac7cc*/
*v18 = a3[1]; /*0x100ac7d3*/
v18[1] = a3[2] & 0x7F; /*0x100ac7dc*/
return sub_1008B7D0(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v23); /*0x100ac59c*/
}
