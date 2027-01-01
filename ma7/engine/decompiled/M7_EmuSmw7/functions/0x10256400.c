// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256400
// address: 0x10256400
// end: 0x1025645c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10256400(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x10256406*/
return -2; /*0x10256408*/
v3 = *(_DWORD *)(a1 + 4); /*0x1025640f*/
if ( v3 == 0 ) /*0x10256414*/
return -2; /*0x10256414*/
if ( a2 == 0 ) /*0x10256423*/
return -2; /*0x10256423*/
v4 = *(_DWORD *)(a2 + 8); /*0x10256425*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x10256433*/
return -2; /*0x10256416*/
*(_DWORD *)(v3 + 4) = v4; /*0x10256435*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x1025643b*/
result = sub_102555A0(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x10256445*/
if ( result >= 0 ) /*0x1025644f*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x10256451*/
return 0; /*0x10256458*/
}
return result; /*0x1025640d*/
}
