// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A31A0
// address: 0x100a31a0
// end: 0x100a31ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A31A0(int a1, int a2)
{
int v3; // esi
int v4; // edx

if ( a1 == 0 ) /*0x100a31a6*/
return -2; /*0x100a31a8*/
v3 = *(_DWORD *)(a1 + 4); /*0x100a31af*/
if ( v3 == 0 || a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x100a31ca*/
return -2; /*0x100a31e5*/
sub_100A3090(a1: v3); /*0x100a31cd*/
return sub_100A30F0(a1: *(_BYTE **)(v4 + 8), a2: *(_DWORD *)(v4 + 12), a3: v3); /*0x100a31ad*/
}
