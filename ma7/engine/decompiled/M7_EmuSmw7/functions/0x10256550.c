// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256550
// address: 0x10256550
// end: 0x1025663b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10256550(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x10256557*/
return -2; /*0x10256559*/
v4 = *(_DWORD *)(a1 + 4); /*0x10256561*/
if ( v4 == 0 ) /*0x10256566*/
return -2; /*0x10256569*/
if ( a3 == 0 ) /*0x10256577*/
return -2; /*0x1025657b*/
if ( *(_BYTE *)v4 != 1 ) /*0x10256585*/
return -1; /*0x10256589*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x1025659d*/
return -2; /*0x1025659d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x102565ac*/
if ( v5 < a2 ) /*0x102565b1*/
return -2; /*0x102565a2*/
*(_BYTE *)(v4 + 1820) = 0; /*0x102565b5*/
*(_BYTE *)(v4 + 1821) = 0; /*0x102565bc*/
sub_10046E10(a1: v5, a2: v4); /*0x102565c3*/
sub_10046E90(a1: a3); /*0x102565c8*/
sub_10255BC0(a1, a2: a2 << 10, a3); /*0x102565d4*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2825); /*0x102565df*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2826); /*0x102565e7*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2828); /*0x102565f1*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2824); /*0x102565fb*/
v6 = (_BYTE *)(a3 + 8); /*0x102565fe*/
v7 = (_BYTE *)(v4 + 1312); /*0x10256604*/
for ( i = 16; i != 0; --i ) /*0x1025660a*/
{
v6[18] = *(v7 - 1); /*0x10256613*/
*v6 = *v7; /*0x10256618*/
v6[1] = v7[1]; /*0x1025661d*/
v7 += 16; /*0x10256620*/
v6 += 26; /*0x10256623*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x1025662b*/
*(_BYTE *)(v4 + 2830) = 0; /*0x1025662f*/
return 0; /*0x1025655e*/
}
