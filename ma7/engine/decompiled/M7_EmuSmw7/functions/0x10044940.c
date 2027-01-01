// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044940
// address: 0x10044940
// end: 0x10044d04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10044940@<eax>(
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
unsigned __int8 v32; // [esp+Ch] [ebp-44h]
char v33; // [esp+Dh] [ebp-43h]
unsigned __int8 v34; // [esp+Eh] [ebp-42h]
unsigned __int8 v35; // [esp+Fh] [ebp-41h]
unsigned int v36; // [esp+10h] [ebp-40h]
_BYTE v37[60]; // [esp+14h] [ebp-3Ch] BYREF
int v38; // [esp+64h] [ebp+14h]
unsigned __int8 v39; // [esp+64h] [ebp+14h]
unsigned __int8 v40; // [esp+64h] [ebp+14h]

v6 = a5; /*0x10044944*/
memset(v37, 0, 58); /*0x10044955*/
v7 = a1 & 2; /*0x10044957*/
v33 = v7; /*0x1004495c*/
if ( v7 != 0 ) /*0x10044960*/
{
v8 = a5; /*0x10044962*/
v6 = a5 + 27; /*0x10044964*/
}
else
{
v8 = nullptr; /*0x10044969*/
}
v35 = *v6; /*0x1004496e*/
v9 = v6[2]; /*0x10044972*/
v34 = v9 & 7; /*0x1004497d*/
if ( (v9 & 7u) < 2 ) /*0x10044981*/
{
v32 = 2; /*0x100449a8*/
if ( v7 != 0 ) /*0x100449ad*/
{
v36 = 38; /*0x100449af*/
v10 = 44; /*0x100449b7*/
}
else
{
v36 = 22; /*0x100449be*/
v10 = 17; /*0x100449c6*/
}
}
else
{
v32 = 4; /*0x10044985*/
if ( v7 != 0 ) /*0x1004498a*/
{
v10 = 58; /*0x1004498c*/
v36 = 58; /*0x10044991*/
}
else
{
v36 = 42; /*0x10044997*/
v10 = 31; /*0x1004499f*/
}
}
if ( a6 < v10 ) /*0x100449cf*/
return 1; /*0x100449d3*/
if ( (v9 & 0x10) != 0 ) /*0x100449df*/
{
v12 = 48; /*0x100449e4*/
v13 = v6[1] & 0xF8; /*0x100449e6*/
}
else
{
v12 = v6[2] & 0x30; /*0x100449f0*/
if ( (v6[2] & 0x20) != 0 ) /*0x100449f6*/
v13 = v6[1] & 0xF8; /*0x100449fb*/
else
v13 = 0x80; /*0x10044a00*/
}
v14 = v13 | v6[1] & 3; /*0x10044a09*/
v37[1] = v12 | (4 * v33) | v9 & 0xC7; /*0x10044a1c*/
v15 = 0; /*0x10044a20*/
v16 = 0; /*0x10044a22*/
v37[0] = v14; /*0x10044a26*/
v38 = v32; /*0x10044a2f*/
do /*0x10044a84*/
{
v17 = &v6[v16]; /*0x10044a3a*/
v18 = v15; /*0x10044a3c*/
v37[v15 + 2] = v17[3] & 0xFB; /*0x10044a42*/
v37[v15 + 3] = v17[4]; /*0x10044a49*/
v37[v15 + 4] = v17[5]; /*0x10044a50*/
v37[v15 + 5] = v17[6]; /*0x10044a57*/
v37[v15 + 6] = v17[7] & 0x77; /*0x10044a61*/
v19 = v17[9]; /*0x10044a65*/
v37[v15 + 11] = v17[8] & 0xF7; /*0x10044a6e*/
v16 += 7; /*0x10044a76*/
v15 += 10; /*0x10044a79*/
v20 = v38 == 1; /*0x10044a7b*/
v37[v18 + 8] = v19; /*0x10044a7c*/
--v38; /*0x10044a80*/
}
while ( !v20 ); /*0x10044a84*/
if ( v33 != 0 ) /*0x10044a8c*/
{
v21 = v8[17]; /*0x10044a92*/
v39 = v8[19]; /*0x10044aa6*/
v37[2] |= (v21 >> 4) & 4; /*0x10044ab0*/
v37[9] = (v21 >> 1) & 0x1F; /*0x10044ac1*/
v37[10] = (v21 << 7) | v8[18] & 0x7F; /*0x10044ad4*/
v37[19] = (v39 >> 1) & 0x1F; /*0x10044adf*/
v22 = (v39 << 7) | v8[20] & 0x7F; /*0x10044aec*/
v37[12] |= (v39 >> 4) & 4; /*0x10044af3*/
v37[20] = v22; /*0x10044af7*/
if ( v34 >= 2u ) /*0x10044afb*/
{
v23 = v8[21]; /*0x10044afd*/
v40 = v8[23]; /*0x10044b11*/
v37[22] |= (v23 >> 4) & 4; /*0x10044b1b*/
v37[29] = (v23 >> 1) & 0x1F; /*0x10044b2c*/
v37[30] = (v23 << 7) | v8[22] & 0x7F; /*0x10044b3f*/
v37[39] = (v40 >> 1) & 0x1F; /*0x10044b4a*/
v24 = (v40 << 7) | v8[24] & 0x7F; /*0x10044b57*/
v37[32] |= (v40 >> 4) & 4; /*0x10044b59*/
v37[40] = v24; /*0x10044b5d*/
}
v25 = v15 + 2; /*0x10044b67*/
v37[v25++] = v8[1] & 0x1F; /*0x10044b6c*/
v37[v25] = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | (v8[25] >> 3) & 8; /*0x10044b8f*/
v26 = v8[2] << 7; /*0x10044b9d*/
v37[++v25] = (v8[2] >> 1) & 0x1F; /*0x10044ba5*/
v37[++v25] = v26 | v8[3] & 0x7F; /*0x10044bb6*/
v27 = v8[4]; /*0x10044bba*/
v37[++v25] = (v27 >> 1) & 0x1F; /*0x10044bc9*/
v37[++v25] = (v27 << 7) | v8[5] & 0x7F; /*0x10044bdd*/
v28 = v8[6]; /*0x10044be1*/
v37[++v25] = (v28 >> 1) & 0x1F; /*0x10044bf0*/
v37[++v25] = (v28 << 7) | v8[7] & 0x7F; /*0x10044c04*/
v29 = v8[8]; /*0x10044c08*/
v37[++v25] = (v29 >> 1) & 0x1F; /*0x10044c17*/
v37[++v25] = (v29 << 7) | v8[9] & 0x7F; /*0x10044c2b*/
v30 = v8[10]; /*0x10044c2f*/
v37[++v25] = (v30 >> 1) & 0x1F; /*0x10044c3e*/
v37[++v25] = (v30 << 7) | v8[11] & 0x7F; /*0x10044c52*/
v37[++v25] = v8[12] & 0x1F; /*0x10044c61*/
v37[++v25] = v8[13] & 0x1F; /*0x10044c70*/
v31 = v25 + 1; /*0x10044c77*/
if ( (v8[26] & 1) != 0 ) /*0x10044c7c*/
{
v37[v31] = v8[14] & 0x1F | 0x80; /*0x10044c8a*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F | 0x80; /*0x10044c9c*/
}
else
{
v37[v31] = v8[14] & 0x1F; /*0x10044cab*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F; /*0x10044cba*/
}
}
sub_10019E00(a1: (int)v37, a2: v36); /*0x10044cc8*/
sub_10019000(a1: a2, a2: a3, a3: a4, a4: 0, a5: v35, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v37, a10: v36); /*0x10044cf2*/
return 0; /*0x100449d1*/
}
