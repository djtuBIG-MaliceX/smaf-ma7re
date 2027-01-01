// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10189EF0
// address: 0x10189ef0
// end: 0x1018a143
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10189EF0@<eax>(unsigned int a1@<esi>)
{
_WORD *v2; // ebp
_BYTE *v3; // eax
_BYTE *v4; // ecx
int i; // edi
_BYTE *v6; // eax
_BYTE *v7; // eax
_BYTE *v8; // ecx
int j; // edi
_BYTE *v10; // eax
__int16 v11; // ax
__int16 v12; // ax
char v13; // dl
char v14; // cl
char v15; // dl
int v16; // ecx
int v17; // eax
int v18; // edi
__int16 v19; // ax
char v20; // [esp+0h] [ebp-14h] BYREF
char v21; // [esp+1h] [ebp-13h]
_BYTE v22[4]; // [esp+4h] [ebp-10h] BYREF
_BYTE v23[4]; // [esp+8h] [ebp-Ch] BYREF
_BYTE v24[4]; // [esp+Ch] [ebp-8h] BYREF
_BYTE v25[4]; // [esp+10h] [ebp-4h] BYREF

if ( a1 >= 4 && dword_10A109E0 != 1 ) /*0x10189eff*/
return -2; /*0x10189f01*/
v2 = *(_WORD **)(dword_10A10940 + 24 * a1 + 4); /*0x10189f14*/
v3 = &unk_10A110E8; /*0x10189f19*/
v4 = v2; /*0x10189f1e*/
for ( i = 23; i != 0; --i ) /*0x10189f20*/
{
*v3 = v4[1]; /*0x10189f28*/
v6 = v3 + 1; /*0x10189f2c*/
*v6 = *v4; /*0x10189f2d*/
v3 = v6 + 1; /*0x10189f2f*/
v4 += 2; /*0x10189f30*/
}
v7 = &unk_10A110B8; /*0x10189f36*/
v8 = v2 + 25; /*0x10189f3b*/
for ( j = 23; j != 0; --j ) /*0x10189f3e*/
{
*v7 = v8[1]; /*0x10189f46*/
v10 = v7 + 1; /*0x10189f4a*/
*v10 = *v8; /*0x10189f4b*/
v7 = v10 + 1; /*0x10189f4d*/
v8 += 2; /*0x10189f4e*/
}
v11 = 16 * v2[23]; /*0x10189f5a*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x10189f5e*/
v24[0] = HIBYTE(v11); /*0x10189f69*/
v12 = 16 * v2[48]; /*0x10189f71*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x10189f75*/
v25[0] = HIBYTE(v12); /*0x10189f81*/
if ( a1 >= 4 ) /*0x10189f85*/
{
v18 = 23 * (a1 - 4); /*0x1018a04f*/
sub_10165C60(a1: v18 + 548, a2: (int)&unk_10A110E8, a3: 0x2Eu); /*0x1018a060*/
sub_10165C60(a1: v18 + 594, a2: (int)&unk_10A110B8, a3: 0x2Eu); /*0x1018a073*/
}
else
{
v13 = byte_10A0FEBE[472 * a1]; /*0x10189f99*/
v22[0] = byte_10A0FEBF[472 * a1]; /*0x10189f9f*/
v14 = byte_10A0FEC1[472 * a1]; /*0x10189fa3*/
v22[1] = v13; /*0x10189fa9*/
v15 = byte_10A0FEC0[472 * a1]; /*0x10189fad*/
v23[0] = v14; /*0x10189fb3*/
v23[1] = v15; /*0x10189fc6*/
sub_10165C60(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x10189fca*/
sub_10165C60(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x10189fde*/
if ( dword_10A10A2C == 0 ) /*0x10189fed*/
{
sub_10165C60(a1: 23 * a1 + 364, a2: (int)&unk_10A110E8, a3: 0x2Eu); /*0x1018a002*/
sub_10165C60(a1: 23 * a1 + 456, a2: (int)&unk_10A110B8, a3: 0x2Eu); /*0x1018a015*/
}
if ( dword_10A0F798 == 0 ) /*0x1018a024*/
{
v16 = (__int16)v2[50]; /*0x1018a033*/
v17 = (v16 * *(unsigned __int16 *)(dword_10A10940 + 146)) >> 15; /*0x1018a03a*/
v20 = (v16 * *(unsigned __int16 *)(dword_10A10940 + 146)) >> 23; /*0x1018a042*/
v21 = v17; /*0x1018a046*/
}
}
sub_10165C60(a1: dword_10784B28[2 * a1], a2: (int)v24, a3: 2u); /*0x1018a08a*/
sub_10165C60(a1: dword_10784B2C[2 * a1], a2: (int)v25, a3: 2u); /*0x1018a09e*/
if ( dword_10A0F798 == 0 && a1 < 4 ) /*0x1018a0b6*/
{
sub_10165C60(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x1018a0c6*/
v19 = (__int16)v2[24] >> 1; /*0x1018a0d1*/
v20 = HIBYTE(v19); /*0x1018a0ec*/
v21 = v19; /*0x1018a0ec*/
sub_10165C60(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x1018a0f0*/
sub_10165C60(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x1018a104*/
sub_10165C60(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x1018a118*/
sub_10165C60(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x1018a12c*/
}
sub_10188F70(a1); /*0x1018a136*/
return 0; /*0x10189f06*/
}
