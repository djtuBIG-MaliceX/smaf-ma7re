// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ACC30
// address: 0x100acc30
// end: 0x100ad012
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100ACC30@<eax>(
char a1@<dl>,
int a2,
unsigned __int8 a3,
unsigned __int8 a4,
unsigned __int8 *a5,
unsigned int a6)
{
unsigned __int8 *v6; // ebp
char v7; // dl
unsigned __int8 *v8; // esi
unsigned __int8 v9; // al
unsigned int v10; // ecx
char v12; // dl
char v13; // cl
char v14; // bl
unsigned __int8 v15; // al
unsigned __int8 v16; // dl
unsigned __int8 *v17; // ecx
int v18; // edi
unsigned __int8 v19; // bl
bool v20; // zf
unsigned __int8 v21; // cl
char v22; // dl
unsigned __int8 v23; // cl
char v24; // dl
unsigned __int8 v25; // al
char v26; // cl
unsigned __int8 v27; // cl
unsigned __int8 v28; // cl
unsigned __int8 v29; // cl
unsigned __int8 v30; // cl
unsigned __int8 v31; // al
unsigned __int8 v32; // [esp+Ch] [ebp-48h]
char v33; // [esp+Dh] [ebp-47h]
unsigned __int8 v34; // [esp+Eh] [ebp-46h]
unsigned __int8 v35; // [esp+Fh] [ebp-45h]
unsigned int v36; // [esp+10h] [ebp-44h]
_BYTE v37[60]; // [esp+14h] [ebp-40h] BYREF
int v38; // [esp+68h] [ebp+14h]
unsigned __int8 v39; // [esp+68h] [ebp+14h]
unsigned __int8 v40; // [esp+68h] [ebp+14h]

v6 = a5; /*0x100acc39*/
memset(v37, 0, 58); /*0x100acc4e*/
v7 = a1 & 2; /*0x100acc50*/
v33 = v7; /*0x100acc55*/
if ( v7 != 0 ) /*0x100acc59*/
{
v8 = a5; /*0x100acc5b*/
v6 = a5 + 27; /*0x100acc5d*/
}
else
{
v8 = nullptr; /*0x100acc62*/
}
v35 = *v6; /*0x100acc67*/
v9 = v6[2]; /*0x100acc6b*/
v34 = v9 & 7; /*0x100acc76*/
if ( (v9 & 7u) < 2 ) /*0x100acc7a*/
{
v32 = 2; /*0x100acca1*/
if ( v7 != 0 ) /*0x100acca6*/
{
v36 = 38; /*0x100acca8*/
v10 = 44; /*0x100accb0*/
}
else
{
v36 = 22; /*0x100accb7*/
v10 = 17; /*0x100accbf*/
}
}
else
{
v32 = 4; /*0x100acc7e*/
if ( v7 != 0 ) /*0x100acc83*/
{
v10 = 58; /*0x100acc85*/
v36 = 58; /*0x100acc8a*/
}
else
{
v36 = 42; /*0x100acc90*/
v10 = 31; /*0x100acc98*/
}
}
if ( a6 < v10 ) /*0x100accc8*/
return 1; /*0x100acccc*/
if ( (v9 & 0x10) != 0 ) /*0x100acce1*/
{
v12 = 48; /*0x100acce6*/
v13 = v6[1] & 0xF8; /*0x100acce8*/
}
else
{
v12 = v6[2] & 0x30; /*0x100accf2*/
if ( (v6[2] & 0x20) != 0 ) /*0x100accf8*/
v13 = v6[1] & 0xF8; /*0x100accfd*/
else
v13 = 0x80; /*0x100acd02*/
}
v14 = v13 | v6[1] & 3; /*0x100acd0b*/
v37[1] = v12 | (4 * v33) | v9 & 0xC7; /*0x100acd1e*/
v15 = 0; /*0x100acd22*/
v16 = 0; /*0x100acd24*/
v37[0] = v14; /*0x100acd28*/
v38 = v32; /*0x100acd31*/
do /*0x100acd86*/
{
v17 = &v6[v16]; /*0x100acd3c*/
v18 = v15; /*0x100acd3e*/
v37[v15 + 2] = v17[3] & 0xFB; /*0x100acd44*/
v37[v15 + 3] = v17[4]; /*0x100acd4b*/
v37[v15 + 4] = v17[5]; /*0x100acd52*/
v37[v15 + 5] = v17[6]; /*0x100acd59*/
v37[v15 + 6] = v17[7] & 0x77; /*0x100acd63*/
v19 = v17[9]; /*0x100acd67*/
v37[v15 + 11] = v17[8] & 0xF7; /*0x100acd70*/
v16 += 7; /*0x100acd78*/
v15 += 10; /*0x100acd7b*/
v20 = v38 == 1; /*0x100acd7d*/
v37[v18 + 8] = v19; /*0x100acd7e*/
--v38; /*0x100acd82*/
}
while ( !v20 ); /*0x100acd86*/
if ( v33 != 0 ) /*0x100acd8e*/
{
v21 = v8[17]; /*0x100acd94*/
v39 = v8[19]; /*0x100acda8*/
v37[2] |= (v21 >> 4) & 4; /*0x100acdb2*/
v37[9] = (v21 >> 1) & 0x1F; /*0x100acdc3*/
v37[10] = (v21 << 7) | v8[18] & 0x7F; /*0x100acdd6*/
v37[19] = (v39 >> 1) & 0x1F; /*0x100acde1*/
v22 = (v39 << 7) | v8[20] & 0x7F; /*0x100acdee*/
v37[12] |= (v39 >> 4) & 4; /*0x100acdf5*/
v37[20] = v22; /*0x100acdf9*/
if ( v34 >= 2u ) /*0x100acdfd*/
{
v23 = v8[21]; /*0x100acdff*/
v40 = v8[23]; /*0x100ace13*/
v37[22] |= (v23 >> 4) & 4; /*0x100ace1d*/
v37[29] = (v23 >> 1) & 0x1F; /*0x100ace2e*/
v37[30] = (v23 << 7) | v8[22] & 0x7F; /*0x100ace41*/
v37[39] = (v40 >> 1) & 0x1F; /*0x100ace4c*/
v24 = (v40 << 7) | v8[24] & 0x7F; /*0x100ace59*/
v37[32] |= (v40 >> 4) & 4; /*0x100ace5b*/
v37[40] = v24; /*0x100ace5f*/
}
v25 = v15 + 2; /*0x100ace69*/
v37[v25++] = v8[1] & 0x1F; /*0x100ace6e*/
v37[v25] = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | (v8[25] >> 3) & 8; /*0x100ace91*/
v26 = v8[2] << 7; /*0x100ace9f*/
v37[++v25] = (v8[2] >> 1) & 0x1F; /*0x100acea7*/
v37[++v25] = v26 | v8[3] & 0x7F; /*0x100aceb8*/
v27 = v8[4]; /*0x100acebc*/
v37[++v25] = (v27 >> 1) & 0x1F; /*0x100acecb*/
v37[++v25] = (v27 << 7) | v8[5] & 0x7F; /*0x100acedf*/
v28 = v8[6]; /*0x100acee3*/
v37[++v25] = (v28 >> 1) & 0x1F; /*0x100acef2*/
v37[++v25] = (v28 << 7) | v8[7] & 0x7F; /*0x100acf06*/
v29 = v8[8]; /*0x100acf0a*/
v37[++v25] = (v29 >> 1) & 0x1F; /*0x100acf19*/
v37[++v25] = (v29 << 7) | v8[9] & 0x7F; /*0x100acf2d*/
v30 = v8[10]; /*0x100acf31*/
v37[++v25] = (v30 >> 1) & 0x1F; /*0x100acf40*/
v37[++v25] = (v30 << 7) | v8[11] & 0x7F; /*0x100acf54*/
v37[++v25] = v8[12] & 0x1F; /*0x100acf63*/
v37[++v25] = v8[13] & 0x1F; /*0x100acf72*/
v31 = v25 + 1; /*0x100acf79*/
if ( (v8[26] & 1) != 0 ) /*0x100acf7e*/
{
v37[v31] = v8[14] & 0x1F | 0x80; /*0x100acf8c*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F | 0x80; /*0x100acf9e*/
}
else
{
v37[v31] = v8[14] & 0x1F; /*0x100acfad*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F; /*0x100acfbc*/
}
}
sub_1008C3B0(a1: (int)v37, a2: v36); /*0x100acfca*/
sub_1008B7D0(a1: a2, a2: a3, a3: a4, a4: 0, a5: v35, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v37, a10: v36); /*0x100acff4*/
return 0; /*0x100accca*/
}
