// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A250
// address: 0x1004a250
// end: 0x1004a33b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004A250(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x1004a257*/
return -2; /*0x1004a259*/
v4 = *(_DWORD *)(a1 + 4); /*0x1004a261*/
if ( v4 == 0 ) /*0x1004a266*/
return -2; /*0x1004a269*/
if ( a3 == 0 ) /*0x1004a277*/
return -2; /*0x1004a27b*/
if ( *(_BYTE *)v4 != 1 ) /*0x1004a285*/
return -1; /*0x1004a289*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x1004a29d*/
return -2; /*0x1004a29d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x1004a2ac*/
if ( v5 < a2 ) /*0x1004a2b1*/
return -2; /*0x1004a2a2*/
*(_BYTE *)(v4 + 1820) = 0; /*0x1004a2b5*/
*(_BYTE *)(v4 + 1821) = 0; /*0x1004a2bc*/
sub_10046E10(a1: v5, a2: v4); /*0x1004a2c3*/
sub_10046E90(a1: a3); /*0x1004a2c8*/
sub_100498C0(a1, a2: a2 << 10, a3); /*0x1004a2d4*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2825); /*0x1004a2df*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2826); /*0x1004a2e7*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2828); /*0x1004a2f1*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2824); /*0x1004a2fb*/
v6 = (_BYTE *)(a3 + 8); /*0x1004a2fe*/
v7 = (_BYTE *)(v4 + 1312); /*0x1004a304*/
for ( i = 16; i != 0; --i ) /*0x1004a30a*/
{
v6[18] = *(v7 - 1); /*0x1004a313*/
*v6 = *v7; /*0x1004a318*/
v6[1] = v7[1]; /*0x1004a31d*/
v7 += 16; /*0x1004a320*/
v6 += 26; /*0x1004a323*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x1004a32b*/
*(_BYTE *)(v4 + 2830) = 0; /*0x1004a32f*/
return 0; /*0x1004a25e*/
}
