// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10057240
// address: 0x10057240
// end: 0x100573a5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10057240(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-8h] BYREF

v5 = &dword_107EB1B0[128 * a2 + 4 * a3]; /*0x10057252*/
if ( v5[2] != 0 ) /*0x1005725f*/
{
if ( a1 != 0 ) /*0x1005726d*/
{
if ( a1 == 1 ) /*0x10057270*/
{
v6 = 0; /*0x10057283*/
}
else if ( a1 == 2 ) /*0x10057273*/
{
v6 = 3; /*0x1005727c*/
}
else
{
v6 = 2; /*0x10057275*/
}
}
else
{
v6 = 1; /*0x10057287*/
}
v7 = dword_107EB9B0 + 112 * v6; /*0x10057298*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x1005729d*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x100572a3*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x100572a9*/
*(_BYTE *)(v7 + 56) = a2; /*0x100572ac*/
*(_DWORD *)(v7 + 4) = 1; /*0x100572b8*/
*(_DWORD *)(v7 + 28) = 1; /*0x100572bb*/
*(_BYTE *)(v7 + 63) = a3; /*0x100572c2*/
*(_BYTE *)(v7 + 59) = a5; /*0x100572c5*/
v10[2] = -28; /*0x100572cc*/
v10[4] = -28; /*0x100572d0*/
v8 = *((_BYTE *)v5 + 14); /*0x100572d4*/
v10[0] = -35; /*0x100572dd*/
v10[1] = v6 | 0x80; /*0x100572e2*/
v10[3] = -96; /*0x100572e6*/
v10[5] = -80; /*0x100572eb*/
if ( v8 == 1 ) /*0x100572f0*/
{
v10[6] = -32; /*0x100572f2*/
v10[7] = 0x80; /*0x100572f7*/
v9 = 8; /*0x100572fc*/
}
else
{
v9 = 6; /*0x10057303*/
}
if ( sub_10024530(a1: (int)v10, a2: v9) >= 0 && (int)sub_101661C0(a1: v6) >= 0 ) /*0x10057329*/
{
sub_10025610(a1: 1 << v6, a2: 0); /*0x1005733a*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x1005734a*/
{
sub_10024E60(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 1024); /*0x10057378*/
sub_10025570(a1: v6, a2: 1 << v6, a3: 0); /*0x10057384*/
*(_DWORD *)(v7 + 52) += 1024; /*0x10057389*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x1005739c*/
}
else
{
sub_10024E60(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x10057352*/
*(_DWORD *)(v7 + 52) = 0; /*0x1005735a*/
*(_DWORD *)(v7 + 20) = 0; /*0x10057361*/
}
}
}
}
