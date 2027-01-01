// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126350
// address: 0x10126350
// end: 0x101264d0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10126350(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-Ch] BYREF

v5 = &dword_109D0F68[128 * a2 + 4 * a3]; /*0x1012636e*/
if ( v5[2] != 0 ) /*0x10126378*/
{
if ( a1 != 0 ) /*0x10126386*/
{
if ( a1 == 1 ) /*0x10126389*/
{
v6 = 0; /*0x1012639c*/
}
else if ( a1 == 2 ) /*0x1012638c*/
{
v6 = 3; /*0x10126395*/
}
else
{
v6 = 2; /*0x1012638e*/
}
}
else
{
v6 = 1; /*0x101263a0*/
}
v7 = dword_109D1768 + 112 * v6; /*0x101263b1*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x101263b6*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x101263bc*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x101263c2*/
*(_BYTE *)(v7 + 56) = a2; /*0x101263c5*/
*(_DWORD *)(v7 + 4) = 1; /*0x101263d1*/
*(_DWORD *)(v7 + 28) = 1; /*0x101263d4*/
*(_BYTE *)(v7 + 63) = a3; /*0x101263db*/
*(_BYTE *)(v7 + 59) = a5; /*0x101263de*/
v10[2] = -28; /*0x101263e5*/
v10[4] = -28; /*0x101263e9*/
v8 = *((_BYTE *)v5 + 14); /*0x101263ed*/
v10[0] = -35; /*0x101263f6*/
v10[1] = v6 | 0x80; /*0x101263fb*/
v10[3] = -96; /*0x101263ff*/
v10[5] = -80; /*0x10126404*/
if ( v8 == 1 ) /*0x10126409*/
{
v10[6] = -32; /*0x1012640b*/
v10[7] = 0x80; /*0x10126410*/
v9 = 8; /*0x10126415*/
}
else
{
v9 = 6; /*0x1012641c*/
}
if ( sub_100FDFA0(a1: (int)v10, a2: v9) >= 0 && (int)sub_101661C0(a1: v6) >= 0 ) /*0x10126442*/
{
sub_100FF210(); /*0x10126453*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x10126463*/
{
sub_100FE9E0(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 1024); /*0x1012649a*/
sub_100FF170(); /*0x101264a6*/
*(_DWORD *)(v7 + 52) += 1024; /*0x101264ab*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x101264be*/
}
else
{
sub_100FE9E0(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x1012646b*/
*(_DWORD *)(v7 + 52) = 0; /*0x10126473*/
*(_DWORD *)(v7 + 20) = 0; /*0x1012647a*/
}
}
}
}
