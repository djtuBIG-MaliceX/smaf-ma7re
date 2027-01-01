// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171F80
// address: 0x10171f80
// end: 0x10171fe4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171F80(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10171f86*/
return -2; /*0x10171f8d*/
v3 = *(_DWORD *)(a1 + 4); /*0x10171f8f*/
if ( v3 == 0 || a2 == 0 ) /*0x10171f9c*/
return -2; /*0x10171f9c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10171fa1*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x10171fb9*/
*(_DWORD *)(v3 + 36) = 0; /*0x10171fbd*/
*(_DWORD *)(v3 + 44) = 0; /*0x10171fc4*/
result = sub_10171DC0(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_DWORD *)(a2 + 8), a4: (_DWORD *)v3); /*0x10171fd3*/
if ( result < 0 ) /*0x10171fda*/
return result; /*0x10171fda*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10171fb0*/
{
return -2; /*0x10171fb8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x10171fdc*/
return 0; /*0x10171f8d*/
}
