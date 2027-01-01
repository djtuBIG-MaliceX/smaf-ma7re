// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171510
// address: 0x10171510
// end: 0x1017155c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171510(int a1, int a2)
{
int v3; // esi
int v4; // edx

if ( a1 == 0 ) /*0x10171516*/
return -2; /*0x10171518*/
v3 = *(_DWORD *)(a1 + 4); /*0x1017151f*/
if ( v3 == 0 || a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x1017153a*/
return -2; /*0x10171555*/
sub_100A3090(a1: v3); /*0x1017153d*/
return sub_10171460(a1: *(_BYTE **)(v4 + 8), a2: *(_DWORD *)(v4 + 12), a3: v3); /*0x1017151d*/
}
