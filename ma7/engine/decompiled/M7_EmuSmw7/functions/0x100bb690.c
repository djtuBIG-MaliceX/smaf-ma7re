// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BB690
// address: 0x100bb690
// end: 0x100bb8e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BB690@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_10990510 != 1 ) /*0x100bb69f*/
return -2; /*0x100bb6a1*/
v2 = *(_WORD **)(dword_10990470 + 24 * a1 + 4); /*0x100bb6b4*/
v3 = &unk_10990C18; /*0x100bb6b9*/
v4 = v2; /*0x100bb6be*/
for ( i = 23; i != 0; --i ) /*0x100bb6c0*/
{
*v3 = v4[1]; /*0x100bb6c8*/
v6 = v3 + 1; /*0x100bb6cc*/
*v6 = *v4; /*0x100bb6cd*/
v3 = v6 + 1; /*0x100bb6cf*/
v4 += 2; /*0x100bb6d0*/
}
v7 = &unk_10990BE8; /*0x100bb6d6*/
v8 = v2 + 25; /*0x100bb6db*/
for ( j = 23; j != 0; --j ) /*0x100bb6de*/
{
*v7 = v8[1]; /*0x100bb6e6*/
v10 = v7 + 1; /*0x100bb6ea*/
*v10 = *v8; /*0x100bb6eb*/
v7 = v10 + 1; /*0x100bb6ed*/
v8 += 2; /*0x100bb6ee*/
}
v11 = 16 * v2[23]; /*0x100bb6fa*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x100bb6fe*/
v24[0] = HIBYTE(v11); /*0x100bb709*/
v12 = 16 * v2[48]; /*0x100bb711*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x100bb715*/
v25[0] = HIBYTE(v12); /*0x100bb721*/
if ( a1 >= 4 ) /*0x100bb725*/
{
v18 = 23 * (a1 - 4); /*0x100bb7ef*/
sub_100978F0(a1: v18 + 548, a2: (int)&unk_10990C18, a3: 0x2Eu); /*0x100bb800*/
sub_100978F0(a1: v18 + 594, a2: (int)&unk_10990BE8, a3: 0x2Eu); /*0x100bb813*/
}
else
{
v13 = byte_1098F9EE[472 * a1]; /*0x100bb739*/
v22[0] = byte_1098F9EF[472 * a1]; /*0x100bb73f*/
v14 = byte_1098F9F1[472 * a1]; /*0x100bb743*/
v22[1] = v13; /*0x100bb749*/
v15 = byte_1098F9F0[472 * a1]; /*0x100bb74d*/
v23[0] = v14; /*0x100bb753*/
v23[1] = v15; /*0x100bb766*/
sub_100978F0(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x100bb76a*/
sub_100978F0(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x100bb77e*/
if ( dword_1099055C == 0 ) /*0x100bb78d*/
{
sub_100978F0(a1: 23 * a1 + 364, a2: (int)&unk_10990C18, a3: 0x2Eu); /*0x100bb7a2*/
sub_100978F0(a1: 23 * a1 + 456, a2: (int)&unk_10990BE8, a3: 0x2Eu); /*0x100bb7b5*/
}
if ( dword_1098F2C8 == 0 ) /*0x100bb7c4*/
{
v16 = (__int16)v2[50]; /*0x100bb7d3*/
v17 = (v16 * *(unsigned __int16 *)(dword_10990470 + 146)) >> 15; /*0x100bb7da*/
v20 = (v16 * *(unsigned __int16 *)(dword_10990470 + 146)) >> 23; /*0x100bb7e2*/
v21 = v17; /*0x100bb7e6*/
}
}
sub_100978F0(a1: dword_10774578[2 * a1], a2: (int)v24, a3: 2u); /*0x100bb82a*/
sub_100978F0(a1: dword_1077457C[2 * a1], a2: (int)v25, a3: 2u); /*0x100bb83e*/
if ( dword_1098F2C8 == 0 && a1 < 4 ) /*0x100bb856*/
{
sub_100978F0(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x100bb866*/
v19 = (__int16)v2[24] >> 1; /*0x100bb871*/
v20 = HIBYTE(v19); /*0x100bb88c*/
v21 = v19; /*0x100bb88c*/
sub_100978F0(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x100bb890*/
sub_100978F0(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x100bb8a4*/
sub_100978F0(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x100bb8b8*/
sub_100978F0(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x100bb8cc*/
}
sub_100BA710(a1); /*0x100bb8d6*/
return 0; /*0x100bb6a6*/
}
