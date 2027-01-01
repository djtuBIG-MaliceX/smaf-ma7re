// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0EF0
// address: 0x101f0ef0
// end: 0x101f0f4c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101F0EF0(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x101f0ef6*/
return -2; /*0x101f0ef8*/
v3 = *(_DWORD *)(a1 + 4); /*0x101f0eff*/
if ( v3 == 0 ) /*0x101f0f04*/
return -2; /*0x101f0f04*/
if ( a2 == 0 ) /*0x101f0f13*/
return -2; /*0x101f0f13*/
v4 = *(_DWORD *)(a2 + 8); /*0x101f0f15*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x101f0f23*/
return -2; /*0x101f0f06*/
*(_DWORD *)(v3 + 4) = v4; /*0x101f0f25*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x101f0f2b*/
result = sub_101F0060(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x101f0f35*/
if ( result >= 0 ) /*0x101f0f3f*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x101f0f41*/
return 0; /*0x101f0f48*/
}
return result; /*0x101f0efd*/
}
