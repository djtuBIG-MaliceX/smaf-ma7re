// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017B3F0
// address: 0x1017b3f0
// end: 0x1017b7b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017B3F0@<eax>(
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

v6 = a5; /*0x1017b3f4*/
memset(v37, 0, 58); /*0x1017b405*/
v7 = a1 & 2; /*0x1017b407*/
v33 = v7; /*0x1017b40c*/
if ( v7 != 0 ) /*0x1017b410*/
{
v8 = a5; /*0x1017b412*/
v6 = a5 + 27; /*0x1017b414*/
}
else
{
v8 = nullptr; /*0x1017b419*/
}
v35 = *v6; /*0x1017b41e*/
v9 = v6[2]; /*0x1017b422*/
v34 = v9 & 7; /*0x1017b42d*/
if ( (v9 & 7u) < 2 ) /*0x1017b431*/
{
v32 = 2; /*0x1017b458*/
if ( v7 != 0 ) /*0x1017b45d*/
{
v36 = 38; /*0x1017b45f*/
v10 = 44; /*0x1017b467*/
}
else
{
v36 = 22; /*0x1017b46e*/
v10 = 17; /*0x1017b476*/
}
}
else
{
v32 = 4; /*0x1017b435*/
if ( v7 != 0 ) /*0x1017b43a*/
{
v10 = 58; /*0x1017b43c*/
v36 = 58; /*0x1017b441*/
}
else
{
v36 = 42; /*0x1017b447*/
v10 = 31; /*0x1017b44f*/
}
}
if ( a6 < v10 ) /*0x1017b47f*/
return 1; /*0x1017b483*/
if ( (v9 & 0x10) != 0 ) /*0x1017b48f*/
{
v12 = 48; /*0x1017b494*/
v13 = v6[1] & 0xF8; /*0x1017b496*/
}
else
{
v12 = v6[2] & 0x30; /*0x1017b4a0*/
if ( (v6[2] & 0x20) != 0 ) /*0x1017b4a6*/
v13 = v6[1] & 0xF8; /*0x1017b4ab*/
else
v13 = 0x80; /*0x1017b4b0*/
}
v14 = v13 | v6[1] & 3; /*0x1017b4b9*/
v37[1] = v12 | (4 * v33) | v9 & 0xC7; /*0x1017b4cc*/
v15 = 0; /*0x1017b4d0*/
v16 = 0; /*0x1017b4d2*/
v37[0] = v14; /*0x1017b4d6*/
v38 = v32; /*0x1017b4df*/
do /*0x1017b534*/
{
v17 = &v6[v16]; /*0x1017b4ea*/
v18 = v15; /*0x1017b4ec*/
v37[v15 + 2] = v17[3] & 0xFB; /*0x1017b4f2*/
v37[v15 + 3] = v17[4]; /*0x1017b4f9*/
v37[v15 + 4] = v17[5]; /*0x1017b500*/
v37[v15 + 5] = v17[6]; /*0x1017b507*/
v37[v15 + 6] = v17[7] & 0x77; /*0x1017b511*/
v19 = v17[9]; /*0x1017b515*/
v37[v15 + 11] = v17[8] & 0xF7; /*0x1017b51e*/
v16 += 7; /*0x1017b526*/
v15 += 10; /*0x1017b529*/
v20 = v38 == 1; /*0x1017b52b*/
v37[v18 + 8] = v19; /*0x1017b52c*/
--v38; /*0x1017b530*/
}
while ( !v20 ); /*0x1017b534*/
if ( v33 != 0 ) /*0x1017b53c*/
{
v21 = v8[17]; /*0x1017b542*/
v39 = v8[19]; /*0x1017b556*/
v37[2] |= (v21 >> 4) & 4; /*0x1017b560*/
v37[9] = (v21 >> 1) & 0x1F; /*0x1017b571*/
v37[10] = (v21 << 7) | v8[18] & 0x7F; /*0x1017b584*/
v37[19] = (v39 >> 1) & 0x1F; /*0x1017b58f*/
v22 = (v39 << 7) | v8[20] & 0x7F; /*0x1017b59c*/
v37[12] |= (v39 >> 4) & 4; /*0x1017b5a3*/
v37[20] = v22; /*0x1017b5a7*/
if ( v34 >= 2u ) /*0x1017b5ab*/
{
v23 = v8[21]; /*0x1017b5ad*/
v40 = v8[23]; /*0x1017b5c1*/
v37[22] |= (v23 >> 4) & 4; /*0x1017b5cb*/
v37[29] = (v23 >> 1) & 0x1F; /*0x1017b5dc*/
v37[30] = (v23 << 7) | v8[22] & 0x7F; /*0x1017b5ef*/
v37[39] = (v40 >> 1) & 0x1F; /*0x1017b5fa*/
v24 = (v40 << 7) | v8[24] & 0x7F; /*0x1017b607*/
v37[32] |= (v40 >> 4) & 4; /*0x1017b609*/
v37[40] = v24; /*0x1017b60d*/
}
v25 = v15 + 2; /*0x1017b617*/
v37[v25++] = v8[1] & 0x1F; /*0x1017b61c*/
v37[v25] = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | (v8[25] >> 3) & 8; /*0x1017b63f*/
v26 = v8[2] << 7; /*0x1017b64d*/
v37[++v25] = (v8[2] >> 1) & 0x1F; /*0x1017b655*/
v37[++v25] = v26 | v8[3] & 0x7F; /*0x1017b666*/
v27 = v8[4]; /*0x1017b66a*/
v37[++v25] = (v27 >> 1) & 0x1F; /*0x1017b679*/
v37[++v25] = (v27 << 7) | v8[5] & 0x7F; /*0x1017b68d*/
v28 = v8[6]; /*0x1017b691*/
v37[++v25] = (v28 >> 1) & 0x1F; /*0x1017b6a0*/
v37[++v25] = (v28 << 7) | v8[7] & 0x7F; /*0x1017b6b4*/
v29 = v8[8]; /*0x1017b6b8*/
v37[++v25] = (v29 >> 1) & 0x1F; /*0x1017b6c7*/
v37[++v25] = (v29 << 7) | v8[9] & 0x7F; /*0x1017b6db*/
v30 = v8[10]; /*0x1017b6df*/
v37[++v25] = (v30 >> 1) & 0x1F; /*0x1017b6ee*/
v37[++v25] = (v30 << 7) | v8[11] & 0x7F; /*0x1017b702*/
v37[++v25] = v8[12] & 0x1F; /*0x1017b711*/
v37[++v25] = v8[13] & 0x1F; /*0x1017b720*/
v31 = v25 + 1; /*0x1017b727*/
if ( (v8[26] & 1) != 0 ) /*0x1017b72c*/
{
v37[v31] = v8[14] & 0x1F | 0x80; /*0x1017b73a*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F | 0x80; /*0x1017b74c*/
}
else
{
v37[v31] = v8[14] & 0x1F; /*0x1017b75b*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F; /*0x1017b76a*/
}
}
sub_1015ACA0(a1: (int)v37, a2: v36); /*0x1017b778*/
sub_1015A0C0(a1: a2, a2: a3, a3: a4, a4: 0, a5: v35, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v37, a10: v36); /*0x1017b7a2*/
return 0; /*0x1017b481*/
}
