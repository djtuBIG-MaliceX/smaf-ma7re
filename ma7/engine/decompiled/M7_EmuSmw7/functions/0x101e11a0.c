// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E11A0
// address: 0x101e11a0
// end: 0x101e11ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E11A0(int a1, int a2)
{
int v3; // esi
int v4; // edx

if ( a1 == 0 ) /*0x101e11a6*/
return -2; /*0x101e11a8*/
v3 = *(_DWORD *)(a1 + 4); /*0x101e11af*/
if ( v3 == 0 || a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x101e11ca*/
return -2; /*0x101e11e5*/
sub_100A3090(a1: v3); /*0x101e11cd*/
return sub_101E10F0(a1: *(_BYTE **)(v4 + 8), a2: *(_DWORD *)(v4 + 12), a3: v3); /*0x101e11ad*/
}
