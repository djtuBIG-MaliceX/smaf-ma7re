// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A1F0
// address: 0x1011a1f0
// end: 0x1011a294
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A1F0(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x1011a1f8*/
return -2; /*0x1011a1ff*/
v3 = *(_DWORD **)(a1 + 4); /*0x1011a201*/
if ( v3 == nullptr || a2 == 0 ) /*0x1011a215*/
return -2; /*0x1011a20e*/
*v3 = 0; /*0x1011a218*/
v3[1] = 0; /*0x1011a21a*/
v3[2] = 0; /*0x1011a21d*/
v4 = *(_DWORD *)(a2 + 12); /*0x1011a220*/
v5 = *(_DWORD *)(a2 + 8); /*0x1011a227*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x1011a233*/
return -2; /*0x1011a240*/
v6 = sub_10119DD0(a1: v5, a2: v4); /*0x1011a248*/
if ( v6 >= 0 ) /*0x1011a24f*/
{
sub_1011A0A0(a1: v5, a2: v4, a3: v3); /*0x1011a255*/
v7 = v3[10]; /*0x1011a25a*/
if ( v7 < 0x14 ) /*0x1011a260*/
return -22; /*0x1011a26b*/
if ( v7 > 0x7FFFFFF ) /*0x1011a271*/
return -23; /*0x1011a27c*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x1011a284*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x1011a28a*/
}
return v6; /*0x1011a1ff*/
}
