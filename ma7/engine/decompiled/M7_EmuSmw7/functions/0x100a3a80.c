// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3A80
// address: 0x100a3a80
// end: 0x100a3ae4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3A80(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x100a3a86*/
return -2; /*0x100a3a8d*/
v3 = *(_DWORD *)(a1 + 4); /*0x100a3a8f*/
if ( v3 == 0 || a2 == 0 ) /*0x100a3a9c*/
return -2; /*0x100a3a9c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x100a3aa1*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x100a3ab9*/
*(_DWORD *)(v3 + 36) = 0; /*0x100a3abd*/
*(_DWORD *)(v3 + 44) = 0; /*0x100a3ac4*/
result = sub_100A38C0(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_DWORD *)(a2 + 8), a4: (_DWORD *)v3); /*0x100a3ad3*/
if ( result < 0 ) /*0x100a3ada*/
return result; /*0x100a3ada*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x100a3ab0*/
{
return -2; /*0x100a3ab8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x100a3adc*/
return 0; /*0x100a3a8d*/
}
