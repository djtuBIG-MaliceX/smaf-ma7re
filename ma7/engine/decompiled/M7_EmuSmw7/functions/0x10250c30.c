// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250C30
// address: 0x10250c30
// end: 0x10251012
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10250C30@<eax>(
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

v6 = a5; /*0x10250c39*/
memset(v37, 0, 58); /*0x10250c4e*/
v7 = a1 & 2; /*0x10250c50*/
v33 = v7; /*0x10250c55*/
if ( v7 != 0 ) /*0x10250c59*/
{
v8 = a5; /*0x10250c5b*/
v6 = a5 + 27; /*0x10250c5d*/
}
else
{
v8 = nullptr; /*0x10250c62*/
}
v35 = *v6; /*0x10250c67*/
v9 = v6[2]; /*0x10250c6b*/
v34 = v9 & 7; /*0x10250c76*/
if ( (v9 & 7u) < 2 ) /*0x10250c7a*/
{
v32 = 2; /*0x10250ca1*/
if ( v7 != 0 ) /*0x10250ca6*/
{
v36 = 38; /*0x10250ca8*/
v10 = 44; /*0x10250cb0*/
}
else
{
v36 = 22; /*0x10250cb7*/
v10 = 17; /*0x10250cbf*/
}
}
else
{
v32 = 4; /*0x10250c7e*/
if ( v7 != 0 ) /*0x10250c83*/
{
v10 = 58; /*0x10250c85*/
v36 = 58; /*0x10250c8a*/
}
else
{
v36 = 42; /*0x10250c90*/
v10 = 31; /*0x10250c98*/
}
}
if ( a6 < v10 ) /*0x10250cc8*/
return 1; /*0x10250ccc*/
if ( (v9 & 0x10) != 0 ) /*0x10250ce1*/
{
v12 = 48; /*0x10250ce6*/
v13 = v6[1] & 0xF8; /*0x10250ce8*/
}
else
{
v12 = v6[2] & 0x30; /*0x10250cf2*/
if ( (v6[2] & 0x20) != 0 ) /*0x10250cf8*/
v13 = v6[1] & 0xF8; /*0x10250cfd*/
else
v13 = 0x80; /*0x10250d02*/
}
v14 = v13 | v6[1] & 3; /*0x10250d0b*/
v37[1] = v12 | (4 * v33) | v9 & 0xC7; /*0x10250d1e*/
v15 = 0; /*0x10250d22*/
v16 = 0; /*0x10250d24*/
v37[0] = v14; /*0x10250d28*/
v38 = v32; /*0x10250d31*/
do /*0x10250d86*/
{
v17 = &v6[v16]; /*0x10250d3c*/
v18 = v15; /*0x10250d3e*/
v37[v15 + 2] = v17[3] & 0xFB; /*0x10250d44*/
v37[v15 + 3] = v17[4]; /*0x10250d4b*/
v37[v15 + 4] = v17[5]; /*0x10250d52*/
v37[v15 + 5] = v17[6]; /*0x10250d59*/
v37[v15 + 6] = v17[7] & 0x77; /*0x10250d63*/
v19 = v17[9]; /*0x10250d67*/
v37[v15 + 11] = v17[8] & 0xF7; /*0x10250d70*/
v16 += 7; /*0x10250d78*/
v15 += 10; /*0x10250d7b*/
v20 = v38 == 1; /*0x10250d7d*/
v37[v18 + 8] = v19; /*0x10250d7e*/
--v38; /*0x10250d82*/
}
while ( !v20 ); /*0x10250d86*/
if ( v33 != 0 ) /*0x10250d8e*/
{
v21 = v8[17]; /*0x10250d94*/
v39 = v8[19]; /*0x10250da8*/
v37[2] |= (v21 >> 4) & 4; /*0x10250db2*/
v37[9] = (v21 >> 1) & 0x1F; /*0x10250dc3*/
v37[10] = (v21 << 7) | v8[18] & 0x7F; /*0x10250dd6*/
v37[19] = (v39 >> 1) & 0x1F; /*0x10250de1*/
v22 = (v39 << 7) | v8[20] & 0x7F; /*0x10250dee*/
v37[12] |= (v39 >> 4) & 4; /*0x10250df5*/
v37[20] = v22; /*0x10250df9*/
if ( v34 >= 2u ) /*0x10250dfd*/
{
v23 = v8[21]; /*0x10250dff*/
v40 = v8[23]; /*0x10250e13*/
v37[22] |= (v23 >> 4) & 4; /*0x10250e1d*/
v37[29] = (v23 >> 1) & 0x1F; /*0x10250e2e*/
v37[30] = (v23 << 7) | v8[22] & 0x7F; /*0x10250e41*/
v37[39] = (v40 >> 1) & 0x1F; /*0x10250e4c*/
v24 = (v40 << 7) | v8[24] & 0x7F; /*0x10250e59*/
v37[32] |= (v40 >> 4) & 4; /*0x10250e5b*/
v37[40] = v24; /*0x10250e5f*/
}
v25 = v15 + 2; /*0x10250e69*/
v37[v25++] = v8[1] & 0x1F; /*0x10250e6e*/
v37[v25] = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | (v8[25] >> 3) & 8; /*0x10250e91*/
v26 = v8[2] << 7; /*0x10250e9f*/
v37[++v25] = (v8[2] >> 1) & 0x1F; /*0x10250ea7*/
v37[++v25] = v26 | v8[3] & 0x7F; /*0x10250eb8*/
v27 = v8[4]; /*0x10250ebc*/
v37[++v25] = (v27 >> 1) & 0x1F; /*0x10250ecb*/
v37[++v25] = (v27 << 7) | v8[5] & 0x7F; /*0x10250edf*/
v28 = v8[6]; /*0x10250ee3*/
v37[++v25] = (v28 >> 1) & 0x1F; /*0x10250ef2*/
v37[++v25] = (v28 << 7) | v8[7] & 0x7F; /*0x10250f06*/
v29 = v8[8]; /*0x10250f0a*/
v37[++v25] = (v29 >> 1) & 0x1F; /*0x10250f19*/
v37[++v25] = (v29 << 7) | v8[9] & 0x7F; /*0x10250f2d*/
v30 = v8[10]; /*0x10250f31*/
v37[++v25] = (v30 >> 1) & 0x1F; /*0x10250f40*/
v37[++v25] = (v30 << 7) | v8[11] & 0x7F; /*0x10250f54*/
v37[++v25] = v8[12] & 0x1F; /*0x10250f63*/
v37[++v25] = v8[13] & 0x1F; /*0x10250f72*/
v31 = v25 + 1; /*0x10250f79*/
if ( (v8[26] & 1) != 0 ) /*0x10250f7e*/
{
v37[v31] = v8[14] & 0x1F | 0x80; /*0x10250f8c*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F | 0x80; /*0x10250f9e*/
}
else
{
v37[v31] = v8[14] & 0x1F; /*0x10250fad*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F; /*0x10250fbc*/
}
}
sub_10231EC0(a1: (int)v37, a2: v36); /*0x10250fca*/
sub_102312E0(a1: a2, a2: a3, a3: a4, a4: 0, a5: v35, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v37, a10: v36); /*0x10250ff4*/
return 0; /*0x10250cca*/
}
