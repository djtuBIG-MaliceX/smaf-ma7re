// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180F80
// address: 0x10180f80
// end: 0x10180fdc
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10180F80(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x10180f86*/
return -2; /*0x10180f88*/
v3 = *(_DWORD *)(a1 + 4); /*0x10180f8f*/
if ( v3 == 0 ) /*0x10180f94*/
return -2; /*0x10180f94*/
if ( a2 == 0 ) /*0x10180fa3*/
return -2; /*0x10180fa3*/
v4 = *(_DWORD *)(a2 + 8); /*0x10180fa5*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x10180fb3*/
return -2; /*0x10180f96*/
*(_DWORD *)(v3 + 4) = v4; /*0x10180fb5*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x10180fbb*/
result = sub_10180120(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x10180fc5*/
if ( result >= 0 ) /*0x10180fcf*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x10180fd1*/
return 0; /*0x10180fd8*/
}
return result; /*0x10180f8d*/
}
