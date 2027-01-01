// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2D20
// address: 0x101f2d20
// end: 0x101f2d84
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101F2D20(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x101f2d26*/
return -2; /*0x101f2d2d*/
v3 = *(_DWORD *)(a1 + 4); /*0x101f2d2f*/
if ( v3 == 0 || a2 == 0 ) /*0x101f2d3c*/
return -2; /*0x101f2d3c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101f2d41*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x101f2d59*/
*(_DWORD *)(v3 + 36) = 0; /*0x101f2d5d*/
*(_DWORD *)(v3 + 40) = 0; /*0x101f2d64*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x101f2d73*/
if ( result < 0 ) /*0x101f2d7a*/
return result; /*0x101f2d7a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x101f2d50*/
{
return -2; /*0x101f2d58*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x101f2d7c*/
return 0; /*0x101f2d2d*/
}
