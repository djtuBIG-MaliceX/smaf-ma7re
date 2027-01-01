// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEFA0
// address: 0x100befa0
// end: 0x100bf120
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100BEFA0(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-Ch] BYREF

v5 = &dword_10990D00[128 * a2 + 4 * a3]; /*0x100befbe*/
if ( v5[2] != 0 ) /*0x100befc8*/
{
if ( a1 != 0 ) /*0x100befd6*/
{
if ( a1 == 1 ) /*0x100befd9*/
{
v6 = 0; /*0x100befec*/
}
else if ( a1 == 2 ) /*0x100befdc*/
{
v6 = 3; /*0x100befe5*/
}
else
{
v6 = 2; /*0x100befde*/
}
}
else
{
v6 = 1; /*0x100beff0*/
}
v7 = dword_10991500 + 112 * v6; /*0x100bf001*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x100bf006*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x100bf00c*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x100bf012*/
*(_BYTE *)(v7 + 56) = a2; /*0x100bf015*/
*(_DWORD *)(v7 + 4) = 1; /*0x100bf021*/
*(_DWORD *)(v7 + 28) = 1; /*0x100bf024*/
*(_BYTE *)(v7 + 63) = a3; /*0x100bf02b*/
*(_BYTE *)(v7 + 59) = a5; /*0x100bf02e*/
v10[2] = -28; /*0x100bf035*/
v10[4] = -28; /*0x100bf039*/
v8 = *((_BYTE *)v5 + 14); /*0x100bf03d*/
v10[0] = -35; /*0x100bf046*/
v10[1] = v6 | 0x80; /*0x100bf04b*/
v10[3] = -96; /*0x100bf04f*/
v10[5] = -80; /*0x100bf054*/
if ( v8 == 1 ) /*0x100bf059*/
{
v10[6] = -32; /*0x100bf05b*/
v10[7] = 0x80; /*0x100bf060*/
v9 = 8; /*0x100bf065*/
}
else
{
v9 = 6; /*0x100bf06c*/
}
if ( sub_10096D00(a1: (int)v10, a2: v9) >= 0 && (int)sub_101661C0(a1: v6) >= 0 ) /*0x100bf092*/
{
sub_10097EF0(a1: 1 << v6, a2: 0); /*0x100bf0a3*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x100bf0b3*/
{
sub_10097740(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 1024); /*0x100bf0ea*/
sub_10097E50(a1: v6, a2: 1 << v6, a3: 0); /*0x100bf0f6*/
*(_DWORD *)(v7 + 52) += 1024; /*0x100bf0fb*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x100bf10e*/
}
else
{
sub_10097740(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x100bf0bb*/
*(_DWORD *)(v7 + 52) = 0; /*0x100bf0c3*/
*(_DWORD *)(v7 + 20) = 0; /*0x100bf0ca*/
}
}
}
}
