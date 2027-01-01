// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009E960
// address: 0x1009e960
// end: 0x1009ed40
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1009E960()
{
unsigned int v0; // edi
int v1; // eax
int *v2; // esi
int *v3; // ebp
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned int v7; // ebx
char *v8; // esi
int v9; // eax
char v10; // dl
unsigned int v11; // ecx
int *v12; // ebp
int v13; // eax
_BYTE *v14; // eax
int v15; // edx
char v16; // cl
int v17; // eax
unsigned int v18; // eax
int v19; // eax
_BYTE *v20; // edi
int v21; // eax
_BYTE *v22; // ebp
char v23; // dl
char v24; // cl
unsigned __int16 v25; // cx
char v26; // bl
char v27; // dl
int v28; // eax
int v30; // [esp+10h] [ebp-Ch] BYREF
int v31; // [esp+14h] [ebp-8h]
unsigned int v32; // [esp+18h] [ebp-4h]

v32 = (unsigned __int8)byte_1077361C[0]; /*0x1009e973*/
v0 = 1; /*0x1009e978*/
v31 = 1; /*0x1009e982*/
byte_10773600 = 0; /*0x1009e986*/
v1 = sub_1009E0A0(a1: byte_1077361D, a2: (unsigned __int8)byte_1077361C[0], a3: (unsigned int *)&v30); /*0x1009e98d*/
if ( v1 < 0 ) /*0x1009e997*/
{
v3 = &dword_10773604[2 * (unsigned __int8)byte_10773600]; /*0x1009e9f6*/
*v3 = 0; /*0x1009e9fd*/
v2 = (int *)dword_10773748; /*0x1009ea04*/
}
else
{
v2 = (int *)dword_10773748; /*0x1009e999*/
v0 = v30; /*0x1009e9ae*/
v3 = dword_10773604; /*0x1009e9b2*/
dword_10773604[0] = (*(_BYTE *)(*(_DWORD *)dword_10773748 + v1 + 13) & 0x7F) /*0x1009e9db*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10773748 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_10773608 = dword_107735FC; /*0x1009e9e7*/
}
++byte_10773600; /*0x1009ea0a*/
v4 = *v2; /*0x1009ea10*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x1009ea2d*/
{
v5 = v30; /*0x1009ea2f*/
v6 = sub_1009E0A0(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x1009ea3c*/
if ( v6 >= 0 ) /*0x1009ea46*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_10773748 + v6 + 13) & 0x7F) /*0x1009ea80*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10773748 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x1009ea8a*/
}
v2 = (int *)dword_10773748; /*0x1009ea8c*/
}
v7 = v32; /*0x1009ea92*/
if ( v32 > v0 ) /*0x1009ea98*/
{
if ( v0 != 0 ) /*0x1009eaa0*/
{
v8 = &byte_1077361C[v0]; /*0x1009eaae*/
if ( byte_1077361C[v0] == 50 ) /*0x1009eab4*/
{
*v8 = 69; /*0x1009eab6*/
v31 = 0; /*0x1009eab9*/
}
v9 = sub_1009E0A0(a1: &byte_1077361C[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x1009eace*/
if ( v31 == 0 ) /*0x1009eadc*/
*v8 = 50; /*0x1009eade*/
v10 = v30; /*0x1009eae1*/
if ( v30 > 1 ) /*0x1009eae8*/
{
v11 = (unsigned int)dword_107735FC >> 1; /*0x1009eaf0*/
v3[1] = (unsigned int)dword_107735FC >> 1; /*0x1009eaf2*/
v12 = &dword_10773604[2 * (unsigned __int8)byte_10773600]; /*0x1009eb10*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_10773748 + 13) & 0x7F) /*0x1009eb3c*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_10773748 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_10773748 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_10773748 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_107735FC - v11; /*0x1009eb46*/
++byte_10773600; /*0x1009eb56*/
v7 = v32; /*0x1009eb5c*/
v0 += (unsigned __int8)(v10 - 1); /*0x1009eb60*/
}
v2 = (int *)dword_10773748; /*0x1009eb62*/
}
if ( v7 > v0 ) /*0x1009eb6a*/
{
v13 = sub_1009E0A0(a1: &byte_1077361C[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x1009eb7a*/
v2 = (int *)dword_10773748; /*0x1009eb7f*/
if ( v13 >= 0 ) /*0x1009eb8a*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_10773748 + v13); /*0x1009eb8e*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x1009eba3*/
v16 = v14[12]; /*0x1009eba7*/
v17 = v14[13] & 0x7F; /*0x1009ebb1*/
dword_10773618 = 0; /*0x1009ebb4*/
dword_10773614 = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x1009ebcf*/
++byte_10773600; /*0x1009ebd5*/
}
}
}
if ( dword_10772BBC > (unsigned int)dword_10772BD4 && dword_10773608 != 0 ) /*0x1009ebf2*/
{
v18 = (dword_10772BBC - dword_10772BD4) / (unsigned int)dword_10773608; /*0x1009ebfa*/
dword_10772BC0 = dword_10772BBC - dword_10773608 * (unsigned __int8)v18 - dword_10772BD4; /*0x1009ec06*/
}
else
{
LOBYTE(v18) = 0; /*0x1009ec0e*/
dword_10772BC0 = 0; /*0x1009ec10*/
}
byte_107736A0 = v18; /*0x1009ec20*/
if ( (unsigned __int8)byte_10773600 > (unsigned __int8)v18 && (v19 = dword_10773604[2 * (unsigned __int8)v18]) != 0 ) /*0x1009ec37*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x1009ec3f*/
v21 = v19 + 2; /*0x1009ec4b*/
word_1077374C = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x1009ec5d*/
v22 = (_BYTE *)(*v2 + v21); /*0x1009ec66*/
v21 += 2; /*0x1009ec73*/
word_1077374E = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x1009ec81*/
v23 = *(_BYTE *)(*v2 + v21); /*0x1009ec8c*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x1009ec94*/
v21 += 2; /*0x1009ec97*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x1009eca3*/
word_10773750 = v25; /*0x1009eca5*/
v26 = *(_BYTE *)(*v2 + v21); /*0x1009ecae*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x1009ecb6*/
v21 += 2; /*0x1009ecb9*/
word_10773752 = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x1009ecc7*/
word_10773754 = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x1009eceb*/
dword_10773758 = *v2 + v21 + 2; /*0x1009ecf8*/
if ( word_1077374C != 0 ) /*0x1009ecfd*/
v28 = 0; /*0x1009ed04*/
else
v28 = v25; /*0x1009ecff*/
}
else
{
v28 = dword_10772BC4; /*0x1009ed08*/
dword_10773758 = 0; /*0x1009ed0d*/
}
dword_10772BC4 = dword_10772BC0 + v28; /*0x1009ed2b*/
if ( dword_10772BC0 + v28 >= (unsigned int)(unsigned __int16)word_10773752 ) /*0x1009ed31*/
dword_10772BC4 = (unsigned __int16)word_10773752 - 1; /*0x1009ed34*/
return 0; /*0x1009ed24*/
}
