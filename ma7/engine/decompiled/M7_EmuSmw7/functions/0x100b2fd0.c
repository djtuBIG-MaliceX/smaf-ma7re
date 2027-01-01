// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2FD0
// address: 0x100b2fd0
// end: 0x100b301c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2FD0(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x100b2fd6*/
return -2; /*0x100b2fd8*/
v4 = *(_DWORD **)(a1 + 4); /*0x100b2fdf*/
if ( v4 == nullptr ) /*0x100b2fe4*/
return -2; /*0x100b2fe6*/
if ( a3 == 0 ) /*0x100b2ff4*/
return -2; /*0x100b2ff7*/
if ( *v4 != 1 ) /*0x100b3001*/
return -1; /*0x100b3004*/
sub_100B2900(a1: v4); /*0x100b300b*/
return sub_100B2D30(a1: a2, a2: a3, a3: (int)v4); /*0x100b2fdd*/
}
