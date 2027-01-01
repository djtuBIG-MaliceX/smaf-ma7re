// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B24D0
// address: 0x100b24d0
// end: 0x100b252c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_100B24D0(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x100b24d6*/
return -2; /*0x100b24d8*/
v3 = *(_DWORD *)(a1 + 4); /*0x100b24df*/
if ( v3 == 0 ) /*0x100b24e4*/
return -2; /*0x100b24e4*/
if ( a2 == 0 ) /*0x100b24f3*/
return -2; /*0x100b24f3*/
v4 = *(_DWORD *)(a2 + 8); /*0x100b24f5*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x100b2503*/
return -2; /*0x100b24e6*/
*(_DWORD *)(v3 + 4) = v4; /*0x100b2505*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x100b250b*/
result = sub_100B1670(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x100b2515*/
if ( result >= 0 ) /*0x100b251f*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x100b2521*/
return 0; /*0x100b2528*/
}
return result; /*0x100b24dd*/
}
