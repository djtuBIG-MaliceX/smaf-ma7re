// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136A80
// address: 0x10136a80
// end: 0x10136ab2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136A80(int a1, int a2)
{
int v2; // ecx

v2 = *(_DWORD *)(a1 + 40); /*0x10136a8c*/
if ( a2 != 0 ) /*0x10136a8a*/
*(_BYTE *)(a1 + 116) &= ~1u; /*0x10136a8f*/
else
*(_BYTE *)(a1 + 116) |= 1u; /*0x10136aa2*/
*(_DWORD *)(a1 + 40) = v2 | 0x8000; /*0x10136a99*/
return 0; /*0x10136a9e*/
}
