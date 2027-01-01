// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016CB30
// address: 0x1016cb30
// end: 0x1016cf10
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1016CB30()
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

v32 = (unsigned __int8)byte_10783BCC[0]; /*0x1016cb43*/
v0 = 1; /*0x1016cb48*/
v31 = 1; /*0x1016cb52*/
byte_10783BB0 = 0; /*0x1016cb56*/
v1 = sub_1016C270(a1: byte_10783BCD, a2: (unsigned __int8)byte_10783BCC[0], a3: (unsigned int *)&v30); /*0x1016cb5d*/
if ( v1 < 0 ) /*0x1016cb67*/
{
v3 = &dword_10783BB4[2 * (unsigned __int8)byte_10783BB0]; /*0x1016cbc6*/
*v3 = 0; /*0x1016cbcd*/
v2 = (int *)dword_10783CF8; /*0x1016cbd4*/
}
else
{
v2 = (int *)dword_10783CF8; /*0x1016cb69*/
v0 = v30; /*0x1016cb7e*/
v3 = dword_10783BB4; /*0x1016cb82*/
dword_10783BB4[0] = (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v1 + 13) & 0x7F) /*0x1016cbab*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_10783BB8 = dword_10783BAC; /*0x1016cbb7*/
}
++byte_10783BB0; /*0x1016cbda*/
v4 = *v2; /*0x1016cbe0*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x1016cbfd*/
{
v5 = v30; /*0x1016cbff*/
v6 = sub_1016C270(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x1016cc0c*/
if ( v6 >= 0 ) /*0x1016cc16*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v6 + 13) & 0x7F) /*0x1016cc50*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x1016cc5a*/
}
v2 = (int *)dword_10783CF8; /*0x1016cc5c*/
}
v7 = v32; /*0x1016cc62*/
if ( v32 > v0 ) /*0x1016cc68*/
{
if ( v0 != 0 ) /*0x1016cc70*/
{
v8 = &byte_10783BCC[v0]; /*0x1016cc7e*/
if ( byte_10783BCC[v0] == 50 ) /*0x1016cc84*/
{
*v8 = 69; /*0x1016cc86*/
v31 = 0; /*0x1016cc89*/
}
v9 = sub_1016C270(a1: &byte_10783BCC[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x1016cc9e*/
if ( v31 == 0 ) /*0x1016ccac*/
*v8 = 50; /*0x1016ccae*/
v10 = v30; /*0x1016ccb1*/
if ( v30 > 1 ) /*0x1016ccb8*/
{
v11 = (unsigned int)dword_10783BAC >> 1; /*0x1016ccc0*/
v3[1] = (unsigned int)dword_10783BAC >> 1; /*0x1016ccc2*/
v12 = &dword_10783BB4[2 * (unsigned __int8)byte_10783BB0]; /*0x1016cce0*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_10783CF8 + 13) & 0x7F) /*0x1016cd0c*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_10783CF8 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_10783CF8 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_10783CF8 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_10783BAC - v11; /*0x1016cd16*/
++byte_10783BB0; /*0x1016cd26*/
v7 = v32; /*0x1016cd2c*/
v0 += (unsigned __int8)(v10 - 1); /*0x1016cd30*/
}
v2 = (int *)dword_10783CF8; /*0x1016cd32*/
}
if ( v7 > v0 ) /*0x1016cd3a*/
{
v13 = sub_1016C270(a1: &byte_10783BCC[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x1016cd4a*/
v2 = (int *)dword_10783CF8; /*0x1016cd4f*/
if ( v13 >= 0 ) /*0x1016cd5a*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_10783CF8 + v13); /*0x1016cd5e*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x1016cd73*/
v16 = v14[12]; /*0x1016cd77*/
v17 = v14[13] & 0x7F; /*0x1016cd81*/
dword_10783BC8 = 0; /*0x1016cd84*/
dword_10783BC4 = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x1016cd9f*/
++byte_10783BB0; /*0x1016cda5*/
}
}
}
if ( dword_1078316C > (unsigned int)dword_10783184 && dword_10783BB8 != 0 ) /*0x1016cdc2*/
{
v18 = (dword_1078316C - dword_10783184) / (unsigned int)dword_10783BB8; /*0x1016cdca*/
dword_10783170 = dword_1078316C - dword_10783BB8 * (unsigned __int8)v18 - dword_10783184; /*0x1016cdd6*/
}
else
{
LOBYTE(v18) = 0; /*0x1016cdde*/
dword_10783170 = 0; /*0x1016cde0*/
}
byte_10783C50 = v18; /*0x1016cdf0*/
if ( (unsigned __int8)byte_10783BB0 > (unsigned __int8)v18 && (v19 = dword_10783BB4[2 * (unsigned __int8)v18]) != 0 ) /*0x1016ce07*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x1016ce0f*/
v21 = v19 + 2; /*0x1016ce1b*/
word_10783CFC = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x1016ce2d*/
v22 = (_BYTE *)(*v2 + v21); /*0x1016ce36*/
v21 += 2; /*0x1016ce43*/
word_10783CFE = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x1016ce51*/
v23 = *(_BYTE *)(*v2 + v21); /*0x1016ce5c*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x1016ce64*/
v21 += 2; /*0x1016ce67*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x1016ce73*/
word_10783D00 = v25; /*0x1016ce75*/
v26 = *(_BYTE *)(*v2 + v21); /*0x1016ce7e*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x1016ce86*/
v21 += 2; /*0x1016ce89*/
word_10783D02 = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x1016ce97*/
word_10783D04 = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x1016cebb*/
dword_10783D08 = *v2 + v21 + 2; /*0x1016cec8*/
if ( word_10783CFC != 0 ) /*0x1016cecd*/
v28 = 0; /*0x1016ced4*/
else
v28 = v25; /*0x1016cecf*/
}
else
{
v28 = dword_10783174; /*0x1016ced8*/
dword_10783D08 = 0; /*0x1016cedd*/
}
dword_10783174 = dword_10783170 + v28; /*0x1016cefb*/
if ( dword_10783170 + v28 >= (unsigned int)(unsigned __int16)word_10783D02 ) /*0x1016cf01*/
dword_10783174 = (unsigned __int16)word_10783D02 - 1; /*0x1016cf04*/
return 0; /*0x1016cef4*/
}
