// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10242860
// address: 0x10242860
// end: 0x10242c40
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10242860()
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

v32 = (unsigned __int8)byte_10794174[0]; /*0x10242873*/
v0 = 1; /*0x10242878*/
v31 = 1; /*0x10242882*/
byte_10794158 = 0; /*0x10242886*/
v1 = sub_10241FA0(a1: byte_10794175, a2: (unsigned __int8)byte_10794174[0], a3: (unsigned int *)&v30); /*0x1024288d*/
if ( v1 < 0 ) /*0x10242897*/
{
v3 = &dword_1079415C[2 * (unsigned __int8)byte_10794158]; /*0x102428f6*/
*v3 = 0; /*0x102428fd*/
v2 = (int *)dword_107942A0; /*0x10242904*/
}
else
{
v2 = (int *)dword_107942A0; /*0x10242899*/
v0 = v30; /*0x102428ae*/
v3 = dword_1079415C; /*0x102428b2*/
dword_1079415C[0] = (*(_BYTE *)(*(_DWORD *)dword_107942A0 + v1 + 13) & 0x7F) /*0x102428db*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_10794160 = dword_10794154; /*0x102428e7*/
}
++byte_10794158; /*0x1024290a*/
v4 = *v2; /*0x10242910*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x1024292d*/
{
v5 = v30; /*0x1024292f*/
v6 = sub_10241FA0(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x1024293c*/
if ( v6 >= 0 ) /*0x10242946*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_107942A0 + v6 + 13) & 0x7F) /*0x10242980*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x1024298a*/
}
v2 = (int *)dword_107942A0; /*0x1024298c*/
}
v7 = v32; /*0x10242992*/
if ( v32 > v0 ) /*0x10242998*/
{
if ( v0 != 0 ) /*0x102429a0*/
{
v8 = &byte_10794174[v0]; /*0x102429ae*/
if ( byte_10794174[v0] == 50 ) /*0x102429b4*/
{
*v8 = 69; /*0x102429b6*/
v31 = 0; /*0x102429b9*/
}
v9 = sub_10241FA0(a1: &byte_10794174[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x102429ce*/
if ( v31 == 0 ) /*0x102429dc*/
*v8 = 50; /*0x102429de*/
v10 = v30; /*0x102429e1*/
if ( v30 > 1 ) /*0x102429e8*/
{
v11 = (unsigned int)dword_10794154 >> 1; /*0x102429f0*/
v3[1] = (unsigned int)dword_10794154 >> 1; /*0x102429f2*/
v12 = &dword_1079415C[2 * (unsigned __int8)byte_10794158]; /*0x10242a10*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_107942A0 + 13) & 0x7F) /*0x10242a3c*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_107942A0 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_107942A0 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_107942A0 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_10794154 - v11; /*0x10242a46*/
++byte_10794158; /*0x10242a56*/
v7 = v32; /*0x10242a5c*/
v0 += (unsigned __int8)(v10 - 1); /*0x10242a60*/
}
v2 = (int *)dword_107942A0; /*0x10242a62*/
}
if ( v7 > v0 ) /*0x10242a6a*/
{
v13 = sub_10241FA0(a1: &byte_10794174[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x10242a7a*/
v2 = (int *)dword_107942A0; /*0x10242a7f*/
if ( v13 >= 0 ) /*0x10242a8a*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_107942A0 + v13); /*0x10242a8e*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x10242aa3*/
v16 = v14[12]; /*0x10242aa7*/
v17 = v14[13] & 0x7F; /*0x10242ab1*/
dword_10794170 = 0; /*0x10242ab4*/
dword_1079416C = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x10242acf*/
++byte_10794158; /*0x10242ad5*/
}
}
}
if ( dword_10793714 > (unsigned int)dword_1079372C && dword_10794160 != 0 ) /*0x10242af2*/
{
v18 = (dword_10793714 - dword_1079372C) / (unsigned int)dword_10794160; /*0x10242afa*/
dword_10793718 = dword_10793714 - dword_10794160 * (unsigned __int8)v18 - dword_1079372C; /*0x10242b06*/
}
else
{
LOBYTE(v18) = 0; /*0x10242b0e*/
dword_10793718 = 0; /*0x10242b10*/
}
byte_107941F8 = v18; /*0x10242b20*/
if ( (unsigned __int8)byte_10794158 > (unsigned __int8)v18 && (v19 = dword_1079415C[2 * (unsigned __int8)v18]) != 0 ) /*0x10242b37*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x10242b3f*/
v21 = v19 + 2; /*0x10242b4b*/
word_107942A4 = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x10242b5d*/
v22 = (_BYTE *)(*v2 + v21); /*0x10242b66*/
v21 += 2; /*0x10242b73*/
word_107942A6 = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x10242b81*/
v23 = *(_BYTE *)(*v2 + v21); /*0x10242b8c*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x10242b94*/
v21 += 2; /*0x10242b97*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x10242ba3*/
word_107942A8 = v25; /*0x10242ba5*/
v26 = *(_BYTE *)(*v2 + v21); /*0x10242bae*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x10242bb6*/
v21 += 2; /*0x10242bb9*/
word_107942AA = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x10242bc7*/
word_107942AC = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x10242beb*/
dword_107942B0 = *v2 + v21 + 2; /*0x10242bf8*/
if ( word_107942A4 != 0 ) /*0x10242bfd*/
v28 = 0; /*0x10242c04*/
else
v28 = v25; /*0x10242bff*/
}
else
{
v28 = dword_1079371C; /*0x10242c08*/
dword_107942B0 = 0; /*0x10242c0d*/
}
dword_1079371C = dword_10793718 + v28; /*0x10242c2b*/
if ( dword_10793718 + v28 >= (unsigned int)(unsigned __int16)word_107942AA ) /*0x10242c31*/
dword_1079371C = (unsigned __int16)word_107942AA - 1; /*0x10242c34*/
return 0; /*0x10242c24*/
}
