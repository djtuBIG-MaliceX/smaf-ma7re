// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA9F0
// address: 0x101ea9f0
// end: 0x101eadd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EA9F0@<eax>(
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

v6 = a5; /*0x101ea9f9*/
memset(v37, 0, 58); /*0x101eaa0e*/
v7 = a1 & 2; /*0x101eaa10*/
v33 = v7; /*0x101eaa15*/
if ( v7 != 0 ) /*0x101eaa19*/
{
v8 = a5; /*0x101eaa1b*/
v6 = a5 + 27; /*0x101eaa1d*/
}
else
{
v8 = nullptr; /*0x101eaa22*/
}
v35 = *v6; /*0x101eaa27*/
v9 = v6[2]; /*0x101eaa2b*/
v34 = v9 & 7; /*0x101eaa36*/
if ( (v9 & 7u) < 2 ) /*0x101eaa3a*/
{
v32 = 2; /*0x101eaa61*/
if ( v7 != 0 ) /*0x101eaa66*/
{
v36 = 38; /*0x101eaa68*/
v10 = 44; /*0x101eaa70*/
}
else
{
v36 = 22; /*0x101eaa77*/
v10 = 17; /*0x101eaa7f*/
}
}
else
{
v32 = 4; /*0x101eaa3e*/
if ( v7 != 0 ) /*0x101eaa43*/
{
v10 = 58; /*0x101eaa45*/
v36 = 58; /*0x101eaa4a*/
}
else
{
v36 = 42; /*0x101eaa50*/
v10 = 31; /*0x101eaa58*/
}
}
if ( a6 < v10 ) /*0x101eaa88*/
return 1; /*0x101eaa8c*/
if ( (v9 & 0x10) != 0 ) /*0x101eaaa1*/
{
v12 = 48; /*0x101eaaa6*/
v13 = v6[1] & 0xF8; /*0x101eaaa8*/
}
else
{
v12 = v6[2] & 0x30; /*0x101eaab2*/
if ( (v6[2] & 0x20) != 0 ) /*0x101eaab8*/
v13 = v6[1] & 0xF8; /*0x101eaabd*/
else
v13 = 0x80; /*0x101eaac2*/
}
v14 = v13 | v6[1] & 3; /*0x101eaacb*/
v37[1] = v12 | (4 * v33) | v9 & 0xC7; /*0x101eaade*/
v15 = 0; /*0x101eaae2*/
v16 = 0; /*0x101eaae4*/
v37[0] = v14; /*0x101eaae8*/
v38 = v32; /*0x101eaaf1*/
do /*0x101eab46*/
{
v17 = &v6[v16]; /*0x101eaafc*/
v18 = v15; /*0x101eaafe*/
v37[v15 + 2] = v17[3] & 0xFB; /*0x101eab04*/
v37[v15 + 3] = v17[4]; /*0x101eab0b*/
v37[v15 + 4] = v17[5]; /*0x101eab12*/
v37[v15 + 5] = v17[6]; /*0x101eab19*/
v37[v15 + 6] = v17[7] & 0x77; /*0x101eab23*/
v19 = v17[9]; /*0x101eab27*/
v37[v15 + 11] = v17[8] & 0xF7; /*0x101eab30*/
v16 += 7; /*0x101eab38*/
v15 += 10; /*0x101eab3b*/
v20 = v38 == 1; /*0x101eab3d*/
v37[v18 + 8] = v19; /*0x101eab3e*/
--v38; /*0x101eab42*/
}
while ( !v20 ); /*0x101eab46*/
if ( v33 != 0 ) /*0x101eab4e*/
{
v21 = v8[17]; /*0x101eab54*/
v39 = v8[19]; /*0x101eab68*/
v37[2] |= (v21 >> 4) & 4; /*0x101eab72*/
v37[9] = (v21 >> 1) & 0x1F; /*0x101eab83*/
v37[10] = (v21 << 7) | v8[18] & 0x7F; /*0x101eab96*/
v37[19] = (v39 >> 1) & 0x1F; /*0x101eaba1*/
v22 = (v39 << 7) | v8[20] & 0x7F; /*0x101eabae*/
v37[12] |= (v39 >> 4) & 4; /*0x101eabb5*/
v37[20] = v22; /*0x101eabb9*/
if ( v34 >= 2u ) /*0x101eabbd*/
{
v23 = v8[21]; /*0x101eabbf*/
v40 = v8[23]; /*0x101eabd3*/
v37[22] |= (v23 >> 4) & 4; /*0x101eabdd*/
v37[29] = (v23 >> 1) & 0x1F; /*0x101eabee*/
v37[30] = (v23 << 7) | v8[22] & 0x7F; /*0x101eac01*/
v37[39] = (v40 >> 1) & 0x1F; /*0x101eac0c*/
v24 = (v40 << 7) | v8[24] & 0x7F; /*0x101eac19*/
v37[32] |= (v40 >> 4) & 4; /*0x101eac1b*/
v37[40] = v24; /*0x101eac1f*/
}
v25 = v15 + 2; /*0x101eac29*/
v37[v25++] = v8[1] & 0x1F; /*0x101eac2e*/
v37[v25] = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | (v8[25] >> 3) & 8; /*0x101eac51*/
v26 = v8[2] << 7; /*0x101eac5f*/
v37[++v25] = (v8[2] >> 1) & 0x1F; /*0x101eac67*/
v37[++v25] = v26 | v8[3] & 0x7F; /*0x101eac78*/
v27 = v8[4]; /*0x101eac7c*/
v37[++v25] = (v27 >> 1) & 0x1F; /*0x101eac8b*/
v37[++v25] = (v27 << 7) | v8[5] & 0x7F; /*0x101eac9f*/
v28 = v8[6]; /*0x101eaca3*/
v37[++v25] = (v28 >> 1) & 0x1F; /*0x101eacb2*/
v37[++v25] = (v28 << 7) | v8[7] & 0x7F; /*0x101eacc6*/
v29 = v8[8]; /*0x101eacca*/
v37[++v25] = (v29 >> 1) & 0x1F; /*0x101eacd9*/
v37[++v25] = (v29 << 7) | v8[9] & 0x7F; /*0x101eaced*/
v30 = v8[10]; /*0x101eacf1*/
v37[++v25] = (v30 >> 1) & 0x1F; /*0x101ead00*/
v37[++v25] = (v30 << 7) | v8[11] & 0x7F; /*0x101ead14*/
v37[++v25] = v8[12] & 0x1F; /*0x101ead23*/
v37[++v25] = v8[13] & 0x1F; /*0x101ead32*/
v31 = v25 + 1; /*0x101ead39*/
if ( (v8[26] & 1) != 0 ) /*0x101ead3e*/
{
v37[v31] = v8[14] & 0x1F | 0x80; /*0x101ead4c*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F | 0x80; /*0x101ead5e*/
}
else
{
v37[v31] = v8[14] & 0x1F; /*0x101ead6d*/
v37[(unsigned __int8)(v31 + 1)] = v8[15] & 0x1F; /*0x101ead7c*/
}
}
sub_101C1F70(a1: (int)v37, a2: v36); /*0x101ead8a*/
sub_101C1170(a1: a2, a2: a3, a3: a4, a4: 0, a5: v35, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v37, a10: v36); /*0x101eadb4*/
return 0; /*0x101eaa8a*/
}
