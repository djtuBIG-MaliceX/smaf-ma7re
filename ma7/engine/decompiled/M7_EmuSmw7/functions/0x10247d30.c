// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247D30
// address: 0x10247d30
// end: 0x10247d94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247D30(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10247d36*/
return -2; /*0x10247d3d*/
v3 = *(_DWORD *)(a1 + 4); /*0x10247d3f*/
if ( v3 == 0 || a2 == 0 ) /*0x10247d4c*/
return -2; /*0x10247d4c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10247d51*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x10247d69*/
*(_DWORD *)(v3 + 36) = 0; /*0x10247d6d*/
*(_DWORD *)(v3 + 44) = 0; /*0x10247d74*/
result = sub_10247B70(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_BYTE **)(a2 + 8), a4: (_DWORD *)v3); /*0x10247d83*/
if ( result < 0 ) /*0x10247d8a*/
return result; /*0x10247d8a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10247d60*/
{
return -2; /*0x10247d68*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x10247d8c*/
return 0; /*0x10247d3d*/
}
