// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113A60
// address: 0x10113a60
// end: 0x10113cea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10113A60(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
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

if ( (*a3 & 0xF0) != 0 ) /*0x10113a75*/
return 1; /*0x10113a77*/
v6 = a3[4]; /*0x10113a8a*/
memset(v32, 0, 42); /*0x10113a99*/
v7 = a3[3]; /*0x10113a9d*/
v24 = (v7 >> 3) & 7; /*0x10113aab*/
v32[0] = v6 & 3 | 0x80; /*0x10113ab7*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x10113acb*/
if ( (v7 & 7u) < 2 ) /*0x10113acf*/
{
v8 = 2; /*0x10113ada*/
v23 = 22; /*0x10113adc*/
}
else
{
v8 = 4; /*0x10113ad1*/
v23 = 42; /*0x10113ad3*/
}
v9 = v8; /*0x10113ae6*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x10113aef*/
return 1; /*0x10113af2*/
v21 = 0; /*0x10113b0b*/
v33 = 0; /*0x10113b0f*/
do
{
v10 = &a3[v33]; /*0x10113b25*/
v11 = v10[5]; /*0x10113b28*/
v29 = v11 >> 4; /*0x10113b30*/
v27 = (v11 & 8) != 0; /*0x10113b3c*/
v28 = (v11 & 2) != 0; /*0x10113b47*/
v20 = *(_WORD *)(v10 + 5) & 0xF01; /*0x10113b50*/
v31 = v10[6] >> 4; /*0x10113b5f*/
v19 = v10[7] >> 4; /*0x10113b72*/
v30 = v10[7] & 0xF; /*0x10113b76*/
v12 = v10[8]; /*0x10113b81*/
v25 = v12 & 3; /*0x10113b89*/
v13 = v10[9]; /*0x10113b8d*/
v22 = v12 >> 2; /*0x10113b95*/
v26 = v13 >> 6; /*0x10113b99*/
v14 = (v13 & 8) != 0; /*0x10113ba9*/
v15 = (v13 >> 4) & 3; /*0x10113bac*/
v16 = v13 & 7; /*0x10113baf*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v28 ) /*0x10113bc4*/
v31 = 4; /*0x10113bc6*/
v32[v21 + 2] = (v20 & 1) + 16 * v17; /*0x10113bdc*/
v32[v21 + 3] = (16 * v31) ^ HIBYTE(v20) & 0xF; /*0x10113bf3*/
v32[v21 + 4] = (16 * v19) ^ v30 & 0xF; /*0x10113c0a*/
v32[v21 + 5] = (4 * v22) ^ v25 & 3; /*0x10113c24*/
v32[v21 + 6] = v27 + 2 * ((v26 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x10113c4b*/
v32[v21 + 8] = v24 & 7 ^ (8 * v16); /*0x10113c5f*/
--v9; /*0x10113c76*/
v32[v21 + 11] = 16 * v29; /*0x10113c77*/
v33 += 5; /*0x10113c7b*/
v21 += 10; /*0x10113c7f*/
v24 = 0; /*0x10113c83*/
}
while ( v9 != 0 );
sub_100F3650(a1: (int)v32, a2: v23); /*0x10113c98*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x10113cac*/
*v18 = a3[1]; /*0x10113cb3*/
v18[1] = a3[2] & 0x7F; /*0x10113cbc*/
return sub_100F2A70(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v23); /*0x10113a7c*/
}
