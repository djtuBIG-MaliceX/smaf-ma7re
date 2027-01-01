// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102499D0
// address: 0x102499d0
// end: 0x102499f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102499D0(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x102499d6*/
return -2; /*0x102499d6*/
v4 = *(_DWORD **)(a1 + 4); /*0x102499d8*/
if ( v4 == nullptr ) /*0x102499dd*/
return -2; /*0x102499df*/
if ( *v4 != 1 ) /*0x102499e8*/
return -1; /*0x102499ea*/
v1 = *(_DWORD *)(a1 + 4); /*0x102497a1*/
v2 = (_DWORD *)(v1 + 4324); /*0x102497a4*/
for ( i = 16; i != 0; --i ) /*0x102497aa*/
{
*v2 = -1; /*0x102497b0*/
v2 += 2; /*0x102497b6*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x102497c1*/
return sub_102491B0(a1); /*0x102497d0*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x102497c4*/
return sub_102496D0(a1); /*0x102497ca*/
return -1; /*0x102499e4*/
}
