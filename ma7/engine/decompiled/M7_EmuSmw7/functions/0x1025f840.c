// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025F840
// address: 0x1025f840
// end: 0x1025fa93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025F840@<eax>(unsigned int a1@<esi>)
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

if ( a1 >= 4 && dword_10AAB4B8 != 1 ) /*0x1025f84f*/
return -2; /*0x1025f851*/
v2 = *(_WORD **)(dword_10AAB418 + 24 * a1 + 4); /*0x1025f864*/
v3 = &unk_10AABBC0; /*0x1025f869*/
v4 = v2; /*0x1025f86e*/
for ( i = 23; i != 0; --i ) /*0x1025f870*/
{
*v3 = v4[1]; /*0x1025f878*/
v6 = v3 + 1; /*0x1025f87c*/
*v6 = *v4; /*0x1025f87d*/
v3 = v6 + 1; /*0x1025f87f*/
v4 += 2; /*0x1025f880*/
}
v7 = &unk_10AABB90; /*0x1025f886*/
v8 = v2 + 25; /*0x1025f88b*/
for ( j = 23; j != 0; --j ) /*0x1025f88e*/
{
*v7 = v8[1]; /*0x1025f896*/
v10 = v7 + 1; /*0x1025f89a*/
*v10 = *v8; /*0x1025f89b*/
v7 = v10 + 1; /*0x1025f89d*/
v8 += 2; /*0x1025f89e*/
}
v11 = 16 * v2[23]; /*0x1025f8aa*/
v24[1] = 16 * *((_BYTE *)v2 + 46); /*0x1025f8ae*/
v24[0] = HIBYTE(v11); /*0x1025f8b9*/
v12 = 16 * v2[48]; /*0x1025f8c1*/
v25[1] = 16 * *((_BYTE *)v2 + 96); /*0x1025f8c5*/
v25[0] = HIBYTE(v12); /*0x1025f8d1*/
if ( a1 >= 4 ) /*0x1025f8d5*/
{
v18 = 23 * (a1 - 4); /*0x1025f99f*/
sub_1023C4F0(a1: v18 + 548, a2: (int)&unk_10AABBC0, a3: 0x2Eu); /*0x1025f9b0*/
sub_1023C4F0(a1: v18 + 594, a2: (int)&unk_10AABB90, a3: 0x2Eu); /*0x1025f9c3*/
}
else
{
v13 = byte_10AAA996[472 * a1]; /*0x1025f8e9*/
v22[0] = byte_10AAA997[472 * a1]; /*0x1025f8ef*/
v14 = byte_10AAA999[472 * a1]; /*0x1025f8f3*/
v22[1] = v13; /*0x1025f8f9*/
v15 = byte_10AAA998[472 * a1]; /*0x1025f8fd*/
v23[0] = v14; /*0x1025f903*/
v23[1] = v15; /*0x1025f916*/
sub_1023C4F0(a1: 643 - a1, a2: (int)v22, a3: 2u); /*0x1025f91a*/
sub_1023C4F0(a1: 650 - a1, a2: (int)v23, a3: 2u); /*0x1025f92e*/
if ( dword_10AAB504 == 0 ) /*0x1025f93d*/
{
sub_1023C4F0(a1: 23 * a1 + 364, a2: (int)&unk_10AABBC0, a3: 0x2Eu); /*0x1025f952*/
sub_1023C4F0(a1: 23 * a1 + 456, a2: (int)&unk_10AABB90, a3: 0x2Eu); /*0x1025f965*/
}
if ( dword_10AAA270 == 0 ) /*0x1025f974*/
{
v16 = (__int16)v2[50]; /*0x1025f983*/
v17 = (v16 * *(unsigned __int16 *)(dword_10AAB418 + 146)) >> 15; /*0x1025f98a*/
v20 = (v16 * *(unsigned __int16 *)(dword_10AAB418 + 146)) >> 23; /*0x1025f992*/
v21 = v17; /*0x1025f996*/
}
}
sub_1023C4F0(a1: dword_107950D0[2 * a1], a2: (int)v24, a3: 2u); /*0x1025f9da*/
sub_1023C4F0(a1: dword_107950D4[2 * a1], a2: (int)v25, a3: 2u); /*0x1025f9ee*/
if ( dword_10AAA270 == 0 && a1 < 4 ) /*0x1025fa06*/
{
sub_1023C4F0(a1: a1 + 670, a2: (int)&v20, a3: 2u); /*0x1025fa16*/
v19 = (__int16)v2[24] >> 1; /*0x1025fa21*/
v20 = HIBYTE(v19); /*0x1025fa3c*/
v21 = v19; /*0x1025fa3c*/
sub_1023C4F0(a1: 2 * a1 + 654, a2: (int)&v20, a3: 2u); /*0x1025fa40*/
sub_1023C4F0(a1: 2 * a1 + 655, a2: (int)&v20, a3: 2u); /*0x1025fa54*/
sub_1023C4F0(a1: 2 * a1 + 662, a2: (int)&v20, a3: 2u); /*0x1025fa68*/
sub_1023C4F0(a1: 2 * a1 + 663, a2: (int)&v20, a3: 2u); /*0x1025fa7c*/
}
sub_1025E8C0(a1); /*0x1025fa86*/
return 0; /*0x1025f856*/
}
