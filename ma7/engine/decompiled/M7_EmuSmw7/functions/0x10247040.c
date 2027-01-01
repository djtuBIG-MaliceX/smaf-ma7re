// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247040
// address: 0x10247040
// end: 0x1024708c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247040(int a1, int a2)
{
int v3; // esi
int v4; // edx

if ( a1 == 0 ) /*0x10247046*/
return -2; /*0x10247048*/
v3 = *(_DWORD *)(a1 + 4); /*0x1024704f*/
if ( v3 == 0 || a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x1024706a*/
return -2; /*0x10247085*/
sub_100A3090(a1: v3); /*0x1024706d*/
return sub_10246F90(a1: *(_BYTE **)(v4 + 8), a2: *(_DWORD *)(v4 + 12), a3: v3); /*0x1024704d*/
}
