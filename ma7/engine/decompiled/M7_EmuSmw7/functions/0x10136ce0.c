// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136CE0
// address: 0x10136ce0
// end: 0x10136d10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10136CE0(int a1, int a2)
{
int v2; // ecx

v2 = 472 * *(unsigned __int16 *)(a1 + 48) + a2 + 1628; /*0x10136cf2*/
*(_DWORD *)(a1 + 172) = v2; /*0x10136cf9*/
*(_DWORD *)(v2 + 4) = 0; /*0x10136d00*/
return sub_10136BB0(a1); /*0x10136d0f*/
}
