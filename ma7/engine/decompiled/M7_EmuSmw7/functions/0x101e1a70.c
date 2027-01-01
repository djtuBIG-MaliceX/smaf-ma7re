// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1A70
// address: 0x101e1a70
// end: 0x101e1ad4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1A70(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x101e1a76*/
return -2; /*0x101e1a7d*/
v3 = *(_DWORD *)(a1 + 4); /*0x101e1a7f*/
if ( v3 == 0 || a2 == 0 ) /*0x101e1a8c*/
return -2; /*0x101e1a8c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101e1a91*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x101e1aa9*/
*(_DWORD *)(v3 + 36) = 0; /*0x101e1aad*/
*(_DWORD *)(v3 + 44) = 0; /*0x101e1ab4*/
result = sub_101E18B0(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_DWORD *)(a2 + 8), a4: (_DWORD *)v3); /*0x101e1ac3*/
if ( result < 0 ) /*0x101e1aca*/
return result; /*0x101e1aca*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x101e1aa0*/
{
return -2; /*0x101e1aa8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x101e1acc*/
return 0; /*0x101e1a7d*/
}
