// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D640
// address: 0x1018d640
// end: 0x1018d7a5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1018D640(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-8h] BYREF

v5 = &dword_10A111D0[128 * a2 + 4 * a3]; /*0x1018d652*/
if ( v5[2] != 0 ) /*0x1018d65f*/
{
if ( a1 != 0 ) /*0x1018d66d*/
{
if ( a1 == 1 ) /*0x1018d670*/
{
v6 = 0; /*0x1018d683*/
}
else if ( a1 == 2 ) /*0x1018d673*/
{
v6 = 3; /*0x1018d67c*/
}
else
{
v6 = 2; /*0x1018d675*/
}
}
else
{
v6 = 1; /*0x1018d687*/
}
v7 = dword_10A119D0 + 112 * v6; /*0x1018d698*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x1018d69d*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x1018d6a3*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x1018d6a9*/
*(_BYTE *)(v7 + 56) = a2; /*0x1018d6ac*/
*(_DWORD *)(v7 + 4) = 1; /*0x1018d6b8*/
*(_DWORD *)(v7 + 28) = 1; /*0x1018d6bb*/
*(_BYTE *)(v7 + 63) = a3; /*0x1018d6c2*/
*(_BYTE *)(v7 + 59) = a5; /*0x1018d6c5*/
v10[2] = -28; /*0x1018d6cc*/
v10[4] = -28; /*0x1018d6d0*/
v8 = *((_BYTE *)v5 + 14); /*0x1018d6d4*/
v10[0] = -35; /*0x1018d6dd*/
v10[1] = v6 | 0x80; /*0x1018d6e2*/
v10[3] = -96; /*0x1018d6e6*/
v10[5] = -80; /*0x1018d6eb*/
if ( v8 == 1 ) /*0x1018d6f0*/
{
v10[6] = -32; /*0x1018d6f2*/
v10[7] = 0x80; /*0x1018d6f7*/
v9 = 8; /*0x1018d6fc*/
}
else
{
v9 = 6; /*0x1018d703*/
}
if ( sub_10165180(a1: (int)v10, a2: v9) >= 0 && sub_101661C0(a1: v6) >= 0 ) /*0x1018d729*/
{
sub_10166280(); /*0x1018d73a*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x1018d74a*/
{
sub_10165AB0(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 1024); /*0x1018d778*/
sub_101661E0(); /*0x1018d784*/
*(_DWORD *)(v7 + 52) += 1024; /*0x1018d789*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x1018d79c*/
}
else
{
sub_10165AB0(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x1018d752*/
*(_DWORD *)(v7 + 52) = 0; /*0x1018d75a*/
*(_DWORD *)(v7 + 20) = 0; /*0x1018d761*/
}
}
}
}
