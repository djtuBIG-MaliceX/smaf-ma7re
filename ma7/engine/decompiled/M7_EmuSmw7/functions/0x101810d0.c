// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101810D0
// address: 0x101810d0
// end: 0x101811bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101810D0(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x101810d7*/
return -2; /*0x101810d9*/
v4 = *(_DWORD *)(a1 + 4); /*0x101810e1*/
if ( v4 == 0 ) /*0x101810e6*/
return -2; /*0x101810e9*/
if ( a3 == 0 ) /*0x101810f7*/
return -2; /*0x101810fb*/
if ( *(_BYTE *)v4 != 1 ) /*0x10181105*/
return -1; /*0x10181109*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x1018111d*/
return -2; /*0x1018111d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x1018112c*/
if ( v5 < a2 ) /*0x10181131*/
return -2; /*0x10181122*/
*(_BYTE *)(v4 + 1820) = 0; /*0x10181135*/
*(_BYTE *)(v4 + 1821) = 0; /*0x1018113c*/
sub_10046E10(a1: v5, a2: v4); /*0x10181143*/
sub_10046E90(a1: a3); /*0x10181148*/
sub_10180740(a1, a2: a2 << 10, a3); /*0x10181154*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2825); /*0x1018115f*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2826); /*0x10181167*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2828); /*0x10181171*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2824); /*0x1018117b*/
v6 = (_BYTE *)(a3 + 8); /*0x1018117e*/
v7 = (_BYTE *)(v4 + 1312); /*0x10181184*/
for ( i = 16; i != 0; --i ) /*0x1018118a*/
{
v6[18] = *(v7 - 1); /*0x10181193*/
*v6 = *v7; /*0x10181198*/
v6[1] = v7[1]; /*0x1018119d*/
v7 += 16; /*0x101811a0*/
v6 += 26; /*0x101811a3*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x101811ab*/
*(_BYTE *)(v4 + 2830) = 0; /*0x101811af*/
return 0; /*0x101810de*/
}
