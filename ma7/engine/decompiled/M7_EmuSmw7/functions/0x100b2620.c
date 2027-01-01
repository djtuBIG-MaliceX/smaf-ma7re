// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2620
// address: 0x100b2620
// end: 0x100b270b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2620(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x100b2627*/
return -2; /*0x100b2629*/
v4 = *(_DWORD *)(a1 + 4); /*0x100b2631*/
if ( v4 == 0 ) /*0x100b2636*/
return -2; /*0x100b2639*/
if ( a3 == 0 ) /*0x100b2647*/
return -2; /*0x100b264b*/
if ( *(_BYTE *)v4 != 1 ) /*0x100b2655*/
return -1; /*0x100b2659*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x100b266d*/
return -2; /*0x100b266d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x100b267c*/
if ( v5 < a2 ) /*0x100b2681*/
return -2; /*0x100b2672*/
*(_BYTE *)(v4 + 1820) = 0; /*0x100b2685*/
*(_BYTE *)(v4 + 1821) = 0; /*0x100b268c*/
sub_10046E10(a1: v5, a2: v4); /*0x100b2693*/
sub_10046E90(a1: a3); /*0x100b2698*/
sub_100B1C90(a1, a2: a2 << 10, a3); /*0x100b26a4*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2825); /*0x100b26af*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2826); /*0x100b26b7*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2828); /*0x100b26c1*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2824); /*0x100b26cb*/
v6 = (_BYTE *)(a3 + 8); /*0x100b26ce*/
v7 = (_BYTE *)(v4 + 1312); /*0x100b26d4*/
for ( i = 16; i != 0; --i ) /*0x100b26da*/
{
v6[18] = *(v7 - 1); /*0x100b26e3*/
*v6 = *v7; /*0x100b26e8*/
v6[1] = v7[1]; /*0x100b26ed*/
v7 += 16; /*0x100b26f0*/
v6 += 26; /*0x100b26f3*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x100b26fb*/
*(_BYTE *)(v4 + 2830) = 0; /*0x100b26ff*/
return 0; /*0x100b262e*/
}
