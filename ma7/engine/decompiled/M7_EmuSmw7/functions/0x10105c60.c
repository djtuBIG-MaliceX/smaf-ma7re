// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10105C60
// address: 0x10105c60
// end: 0x10106040
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10105C60()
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

v32 = (unsigned __int8)byte_1077B8F4[0]; /*0x10105c73*/
v0 = 1; /*0x10105c78*/
v31 = 1; /*0x10105c82*/
byte_1077B8D8 = 0; /*0x10105c86*/
v1 = sub_101053A0(a1: byte_1077B8F5, a2: (unsigned __int8)byte_1077B8F4[0], a3: (unsigned int *)&v30); /*0x10105c8d*/
if ( v1 < 0 ) /*0x10105c97*/
{
v3 = &dword_1077B8DC[2 * (unsigned __int8)byte_1077B8D8]; /*0x10105cf6*/
*v3 = 0; /*0x10105cfd*/
v2 = (int *)dword_1077BA20; /*0x10105d04*/
}
else
{
v2 = (int *)dword_1077BA20; /*0x10105c99*/
v0 = v30; /*0x10105cae*/
v3 = dword_1077B8DC; /*0x10105cb2*/
dword_1077B8DC[0] = (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v1 + 13) & 0x7F) /*0x10105cdb*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v1 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v1 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v1 + 10) & 0x7F) << 7)) << 7)) << 7);
dword_1077B8E0 = dword_1077B8D4; /*0x10105ce7*/
}
++byte_1077B8D8; /*0x10105d0a*/
v4 = *v2; /*0x10105d10*/
if ( ((*(_BYTE *)(*v2 + *v3) & 0x7F) << 7) + (*(_BYTE *)(*v2 + *v3 + 1) & 0x7F) == 2 ) /*0x10105d2d*/
{
v5 = v30; /*0x10105d2f*/
v6 = sub_101053A0(a1: (_BYTE *)(v4 + v1), a2: 1u, a3: (unsigned int *)&v30); /*0x10105d3c*/
if ( v6 >= 0 ) /*0x10105d46*/
{
*v3 = (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v6 + 13) & 0x7F) /*0x10105d80*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v6 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v6 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + v6 + 10) & 0x7F) << 7)) << 7)) << 7);
v0 += 1 - v5; /*0x10105d8a*/
}
v2 = (int *)dword_1077BA20; /*0x10105d8c*/
}
v7 = v32; /*0x10105d92*/
if ( v32 > v0 ) /*0x10105d98*/
{
if ( v0 != 0 ) /*0x10105da0*/
{
v8 = &byte_1077B8F4[v0]; /*0x10105dae*/
if ( byte_1077B8F4[v0] == 50 ) /*0x10105db4*/
{
*v8 = 69; /*0x10105db6*/
v31 = 0; /*0x10105db9*/
}
v9 = sub_101053A0(a1: &byte_1077B8F4[v0], a2: v7 - v0 + 1, a3: (unsigned int *)&v30); /*0x10105dce*/
if ( v31 == 0 ) /*0x10105ddc*/
*v8 = 50; /*0x10105dde*/
v10 = v30; /*0x10105de1*/
if ( v30 > 1 ) /*0x10105de8*/
{
v11 = (unsigned int)dword_1077B8D4 >> 1; /*0x10105df0*/
v3[1] = (unsigned int)dword_1077B8D4 >> 1; /*0x10105df2*/
v12 = &dword_1077B8DC[2 * (unsigned __int8)byte_1077B8D8]; /*0x10105e10*/
*v12 = (*(_BYTE *)(v9 + *(_DWORD *)dword_1077BA20 + 13) & 0x7F) /*0x10105e3c*/
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1077BA20 + 12) & 0x7F)
+ (((*(_BYTE *)(v9 + *(_DWORD *)dword_1077BA20 + 11) & 0x7F)
+ ((*(_BYTE *)(v9 + *(_DWORD *)dword_1077BA20 + 10) & 0x7F) << 7)) << 7)) << 7);
v12[1] = dword_1077B8D4 - v11; /*0x10105e46*/
++byte_1077B8D8; /*0x10105e56*/
v7 = v32; /*0x10105e5c*/
v0 += (unsigned __int8)(v10 - 1); /*0x10105e60*/
}
v2 = (int *)dword_1077BA20; /*0x10105e62*/
}
if ( v7 > v0 ) /*0x10105e6a*/
{
v13 = sub_101053A0(a1: &byte_1077B8F4[v0], a2: v7 - v0, a3: (unsigned int *)&v30); /*0x10105e7a*/
v2 = (int *)dword_1077BA20; /*0x10105e7f*/
if ( v13 >= 0 ) /*0x10105e8a*/
{
v14 = (_BYTE *)(*(_DWORD *)dword_1077BA20 + v13); /*0x10105e8e*/
v15 = (v14[11] & 0x7F) + ((v14[10] & 0x7F) << 7); /*0x10105ea3*/
v16 = v14[12]; /*0x10105ea7*/
v17 = v14[13] & 0x7F; /*0x10105eb1*/
dword_1077B8F0 = 0; /*0x10105eb4*/
dword_1077B8EC = v17 + (((v16 & 0x7F) + (v15 << 7)) << 7); /*0x10105ecf*/
++byte_1077B8D8; /*0x10105ed5*/
}
}
}
if ( dword_1077AE94 > (unsigned int)dword_1077AEAC && dword_1077B8E0 != 0 ) /*0x10105ef2*/
{
v18 = (dword_1077AE94 - dword_1077AEAC) / (unsigned int)dword_1077B8E0; /*0x10105efa*/
dword_1077AE98 = dword_1077AE94 - dword_1077B8E0 * (unsigned __int8)v18 - dword_1077AEAC; /*0x10105f06*/
}
else
{
LOBYTE(v18) = 0; /*0x10105f0e*/
dword_1077AE98 = 0; /*0x10105f10*/
}
byte_1077B978 = v18; /*0x10105f20*/
if ( (unsigned __int8)byte_1077B8D8 > (unsigned __int8)v18 && (v19 = dword_1077B8DC[2 * (unsigned __int8)v18]) != 0 ) /*0x10105f37*/
{
v20 = (_BYTE *)(*v2 + v19); /*0x10105f3f*/
v21 = v19 + 2; /*0x10105f4b*/
word_1077BA24 = ((*v20 & 0x7F) << 7) + (v20[1] & 0x7F); /*0x10105f5d*/
v22 = (_BYTE *)(*v2 + v21); /*0x10105f66*/
v21 += 2; /*0x10105f73*/
word_1077BA26 = ((*v22 & 0x7F) << 7) + (v22[1] & 0x7F); /*0x10105f81*/
v23 = *(_BYTE *)(*v2 + v21); /*0x10105f8c*/
v24 = *(_BYTE *)(*v2 + v21 + 1); /*0x10105f94*/
v21 += 2; /*0x10105f97*/
v25 = ((v23 & 0x7F) << 7) + (v24 & 0x7F); /*0x10105fa3*/
word_1077BA28 = v25; /*0x10105fa5*/
v26 = *(_BYTE *)(*v2 + v21); /*0x10105fae*/
v27 = *(_BYTE *)(*v2 + v21 + 1); /*0x10105fb6*/
v21 += 2; /*0x10105fb9*/
word_1077BA2A = ((v26 & 0x7F) << 7) + (v27 & 0x7F); /*0x10105fc7*/
word_1077BA2C = ((*(_BYTE *)(*v2 + v21) & 0x7F) << 7) + (*(_BYTE *)(*v2 + v21 + 1) & 0x7F); /*0x10105feb*/
dword_1077BA30 = *v2 + v21 + 2; /*0x10105ff8*/
if ( word_1077BA24 != 0 ) /*0x10105ffd*/
v28 = 0; /*0x10106004*/
else
v28 = v25; /*0x10105fff*/
}
else
{
v28 = dword_1077AE9C; /*0x10106008*/
dword_1077BA30 = 0; /*0x1010600d*/
}
dword_1077AE9C = dword_1077AE98 + v28; /*0x1010602b*/
if ( dword_1077AE98 + v28 >= (unsigned int)(unsigned __int16)word_1077BA2A ) /*0x10106031*/
dword_1077AE9C = (unsigned __int16)word_1077BA2A - 1; /*0x10106034*/
return 0; /*0x10106024*/
}
