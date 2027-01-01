// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B4F0
// address: 0x1011b4f0
// end: 0x1011b554
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1011B4F0(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1011b4f9*/
return -2; /*0x1011b4fb*/
v3 = *(_DWORD *)(a1 + 4); /*0x1011b503*/
if ( v3 == 0 ) /*0x1011b508*/
return -2; /*0x1011b50b*/
if ( a2 == 0 ) /*0x1011b519*/
return -2; /*0x1011b51d*/
*(_BYTE *)(v3 + 8) = 0; /*0x1011b524*/
*(_DWORD *)(v3 + 36) = 0; /*0x1011b527*/
*(_DWORD *)(v3 + 40) = 0; /*0x1011b52a*/
*(_DWORD *)v3 = 0; /*0x1011b52d*/
*(_DWORD *)(v3 + 4) = 0; /*0x1011b52f*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x1011b53a*/
if ( result >= 0 ) /*0x1011b541*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x1011b546*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x1011b54b*/
return 0; /*0x1011b54e*/
}
return result; /*0x1011b500*/
}
