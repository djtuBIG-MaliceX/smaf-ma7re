// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182A50
// address: 0x10182a50
// end: 0x10182ab4
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10182A50(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10182a59*/
return -2; /*0x10182a5b*/
v3 = *(_DWORD *)(a1 + 4); /*0x10182a63*/
if ( v3 == 0 ) /*0x10182a68*/
return -2; /*0x10182a6b*/
if ( a2 == 0 ) /*0x10182a79*/
return -2; /*0x10182a7d*/
*(_BYTE *)(v3 + 8) = 0; /*0x10182a84*/
*(_DWORD *)(v3 + 36) = 0; /*0x10182a87*/
*(_DWORD *)(v3 + 40) = 0; /*0x10182a8a*/
*(_DWORD *)v3 = 0; /*0x10182a8d*/
*(_DWORD *)(v3 + 4) = 0; /*0x10182a8f*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x10182a9a*/
if ( result >= 0 ) /*0x10182aa1*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x10182aa6*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x10182aab*/
return 0; /*0x10182aae*/
}
return result; /*0x10182a60*/
}
