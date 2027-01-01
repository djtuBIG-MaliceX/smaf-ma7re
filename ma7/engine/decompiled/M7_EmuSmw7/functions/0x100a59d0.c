// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A59D0
// address: 0x100a59d0
// end: 0x100a59f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A59D0(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x100a59d6*/
return -2; /*0x100a59d6*/
v4 = *(_DWORD **)(a1 + 4); /*0x100a59d8*/
if ( v4 == nullptr ) /*0x100a59dd*/
return -2; /*0x100a59df*/
if ( *v4 != 1 ) /*0x100a59e8*/
return -1; /*0x100a59ea*/
v1 = *(_DWORD *)(a1 + 4); /*0x100a56b1*/
v2 = (_DWORD *)(v1 + 4324); /*0x100a56b4*/
for ( i = 16; i != 0; --i ) /*0x100a56ba*/
{
*v2 = -1; /*0x100a56c0*/
v2 += 2; /*0x100a56c6*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x100a56d1*/
return sub_100A50C0(a1); /*0x100a56e0*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x100a56d4*/
return sub_100A55E0(a1); /*0x100a56da*/
return -1; /*0x100a59e4*/
}
