// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FA390
// address: 0x101fa390
// end: 0x101fa5e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101FA390@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_10A6B300 != 1 ) /*0x101fa39f*/
return -2; /*0x101fa3a1*/
v2 = *(_WORD **)(dword_10A6B260 + 24 * a1 + 4); /*0x101fa3b4*/
v3 = &unk_10A6BA08; /*0x101fa3b9*/
v4 = v2; /*0x101fa3be*/
for ( i = 23; i != 0; --i ) /*0x101fa3c0*/
{
*v3 = v4[1]; /*0x101fa3c8*/
v6 = v3 + 1; /*0x101fa3cc*/
*v6 = *v4; /*0x101fa3cd*/
v3 = v6 + 1; /*0x101fa3cf*/
v4 += 2; /*0x101fa3d0*/
}
v7 = &unk_10A6B9D8; /*0x101fa3d6*/
v8 = v2 + 25; /*0x101fa3db*/
for ( j = 23; j != 0; --j ) /*0x101fa3de*/
{
*v7 = v8[1]; /*0x101fa3e6*/
v10 = v7 + 1; /*0x101fa3ea*/
*v10 = *v8; /*0x101fa3eb*/
v7 = v10 + 1; /*0x101fa3ed*/
v8 += 2; /*0x101fa3ee*/
}
v11 = 16 * v2[23]; /*0x101fa3fa*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x101fa3fe*/
v24[0] = HIBYTE(v11); /*0x101fa409*/
v12 = 16 * v2[48]; /*0x101fa411*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x101fa415*/
v25[0] = HIBYTE(v12); /*0x101fa421*/
if ( a1 >= 4 ) /*0x101fa425*/
{
v18 = 23 * (a1 - 4); /*0x101fa4ef*/
sub_101CD4C0(a1: v18 + 548, a2: (int)&unk_10A6BA08, a3: 0x2Eu); /*0x101fa500*/
sub_101CD4C0(a1: v18 + 594, a2: (int)&unk_10A6B9D8, a3: 0x2Eu); /*0x101fa513*/
}
else
{
v13 = byte_10A6A7DE[472 * a1]; /*0x101fa439*/
v22[0] = byte_10A6A7DF[472 * a1]; /*0x101fa43f*/
v14 = byte_10A6A7E1[472 * a1]; /*0x101fa443*/
v22[1] = v13; /*0x101fa449*/
v15 = byte_10A6A7E0[472 * a1]; /*0x101fa44d*/
v23[0] = v14; /*0x101fa453*/
v23[1] = v15; /*0x101fa466*/
sub_101CD4C0(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x101fa46a*/
sub_101CD4C0(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x101fa47e*/
if ( dword_10A6B34C == 0 ) /*0x101fa48d*/
{
sub_101CD4C0(a1: 23 * a1 + 364, a2: (int)&unk_10A6BA08, a3: 0x2Eu); /*0x101fa4a2*/
sub_101CD4C0(a1: 23 * a1 + 456, a2: (int)&unk_10A6B9D8, a3: 0x2Eu); /*0x101fa4b5*/
}
if ( dword_10A6A0B8 == 0 ) /*0x101fa4c4*/
{
v16 = (__int16)v2[50]; /*0x101fa4d3*/
v17 = (v16 * *(unsigned __int16 *)(dword_10A6B260 + 146)) >> 15; /*0x101fa4da*/
v20 = (v16 * *(unsigned __int16 *)(dword_10A6B260 + 146)) >> 23; /*0x101fa4e2*/
v21 = v17; /*0x101fa4e6*/
}
}
sub_101CD4C0(a1: dword_1078CE00[2 * a1], a2: (int)v24, a3: 2u); /*0x101fa52a*/
sub_101CD4C0(a1: dword_1078CE04[2 * a1], a2: (int)v25, a3: 2u); /*0x101fa53e*/
if ( dword_10A6A0B8 == 0 && a1 < 4 ) /*0x101fa556*/
{
sub_101CD4C0(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x101fa566*/
v19 = (__int16)v2[24] >> 1; /*0x101fa571*/
v20 = HIBYTE(v19); /*0x101fa58c*/
v21 = v19; /*0x101fa58c*/
sub_101CD4C0(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x101fa590*/
sub_101CD4C0(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x101fa5a4*/
sub_101CD4C0(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x101fa5b8*/
sub_101CD4C0(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x101fa5cc*/
}
sub_101F9410(a1); /*0x101fa5d6*/
return 0; /*0x101fa3a6*/
}
