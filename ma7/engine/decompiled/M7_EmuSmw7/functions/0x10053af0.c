// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053AF0
// address: 0x10053af0
// end: 0x10053d43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10053AF0@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_107EA9C0 != 1 ) /*0x10053aff*/
return -2; /*0x10053b01*/
v2 = *(_WORD **)(dword_107EA920 + 24 * a1 + 4); /*0x10053b14*/
v3 = &unk_107EB0C8; /*0x10053b19*/
v4 = v2; /*0x10053b1e*/
for ( i = 23; i != 0; --i ) /*0x10053b20*/
{
*v3 = v4[1]; /*0x10053b28*/
v6 = v3 + 1; /*0x10053b2c*/
*v6 = *v4; /*0x10053b2d*/
v3 = v6 + 1; /*0x10053b2f*/
v4 += 2; /*0x10053b30*/
}
v7 = &unk_107EB098; /*0x10053b36*/
v8 = v2 + 25; /*0x10053b3b*/
for ( j = 23; j != 0; --j ) /*0x10053b3e*/
{
*v7 = v8[1]; /*0x10053b46*/
v10 = v7 + 1; /*0x10053b4a*/
*v10 = *v8; /*0x10053b4b*/
v7 = v10 + 1; /*0x10053b4d*/
v8 += 2; /*0x10053b4e*/
}
v11 = 16 * v2[23]; /*0x10053b5a*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x10053b5e*/
v24[0] = HIBYTE(v11); /*0x10053b69*/
v12 = 16 * v2[48]; /*0x10053b71*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x10053b75*/
v25[0] = HIBYTE(v12); /*0x10053b81*/
if ( a1 >= 4 ) /*0x10053b85*/
{
v18 = 23 * (a1 - 4); /*0x10053c4f*/
sub_10025010(a1: v18 + 548, a2: (int)&unk_107EB0C8, a3: 0x2Eu); /*0x10053c60*/
sub_10025010(a1: v18 + 594, a2: (int)&unk_107EB098, a3: 0x2Eu); /*0x10053c73*/
}
else
{
v13 = byte_107E9E9E[472 * a1]; /*0x10053b99*/
v22[0] = byte_107E9E9F[472 * a1]; /*0x10053b9f*/
v14 = byte_107E9EA1[472 * a1]; /*0x10053ba3*/
v22[1] = v13; /*0x10053ba9*/
v15 = byte_107E9EA0[472 * a1]; /*0x10053bad*/
v23[0] = v14; /*0x10053bb3*/
v23[1] = v15; /*0x10053bc6*/
sub_10025010(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x10053bca*/
sub_10025010(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x10053bde*/
if ( dword_107EAA0C == 0 ) /*0x10053bed*/
{
sub_10025010(a1: 23 * a1 + 364, a2: (int)&unk_107EB0C8, a3: 0x2Eu); /*0x10053c02*/
sub_10025010(a1: 23 * a1 + 456, a2: (int)&unk_107EB098, a3: 0x2Eu); /*0x10053c15*/
}
if ( dword_107E9778 == 0 ) /*0x10053c24*/
{
v16 = (__int16)v2[50]; /*0x10053c33*/
v17 = (v16 * *(unsigned __int16 *)(dword_107EA920 + 146)) >> 15; /*0x10053c3a*/
v20 = (v16 * *(unsigned __int16 *)(dword_107EA920 + 146)) >> 23; /*0x10053c42*/
v21 = v17; /*0x10053c46*/
}
}
sub_10025010(a1: dword_1076C2A0[2 * a1], a2: (int)v24, a3: 2u); /*0x10053c8a*/
sub_10025010(a1: dword_1076C2A4[2 * a1], a2: (int)v25, a3: 2u); /*0x10053c9e*/
if ( dword_107E9778 == 0 && a1 < 4 ) /*0x10053cb6*/
{
sub_10025010(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x10053cc6*/
v19 = (__int16)v2[24] >> 1; /*0x10053cd1*/
v20 = HIBYTE(v19); /*0x10053cec*/
v21 = v19; /*0x10053cec*/
sub_10025010(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x10053cf0*/
sub_10025010(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x10053d04*/
sub_10025010(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x10053d18*/
sub_10025010(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x10053d2c*/
}
sub_10052B70(a1); /*0x10053d36*/
return 0; /*0x10053b06*/
}
