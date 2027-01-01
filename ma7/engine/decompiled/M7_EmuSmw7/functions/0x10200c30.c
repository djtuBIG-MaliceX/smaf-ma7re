// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200C30
// address: 0x10200c30
// end: 0x10200c4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200C30(int a1, int a2)
{
if ( *(_DWORD *)(dword_10A6FB48 + 4 * a1) != 0 ) /*0x10200c3d*/
return -3; /*0x10200c3f*/
*(_DWORD *)(dword_10A6FB48 + 4 * a1) = a2; /*0x10200c49*/
return 0; /*0x10200c44*/
}
